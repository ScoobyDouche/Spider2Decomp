#!/usr/bin/env python3
"""Translate captured VU1 microprograms to C.

Reads build/vu/<entry>_<hash>.bin (VU1 micro memory images written by
SM2_VUDUMP=1 runs of the port, see port/gpu/vurc.c) and writes one C file per
program to build/vurc/, plus build/vurc/index.c (the table vurc.c searches).

Each instruction becomes a vu_step() call with constant words, which the
compiler folds to that instruction's code (port/gpu/vu_impl.h), so the
translated program keeps the interpreter's semantics exactly (pipeline,
flag latency, Q/P timing). Branch delay slots are inlined after the branch;
JR goes through a switch over the program's instructions; anything unusual
(a branch or E bit in a delay slot, a target outside the program) continues
in the interpreter with the same state.

The output is derived from the game's code: it stays in build/.
"""
import glob
import os
import struct
import sys

IMASK = 0x7FF
E_BIT = 0x40000000
I_BIT = 0x80000000
MAC_READERS = {0x14, 0x16, 0x17, 0x18, 0x1A, 0x1B}     # FSEQ FSAND FSOR FMEQ FMAND FMOR
CLIP_READERS = {0x10, 0x12, 0x13, 0x1C}                # FCEQ FCAND FCOR FCGET


def s11(lo):
    x = lo & 0x7FF
    return x - 0x800 if x & 0x400 else x


def is_branch(lo, up):
    op = lo >> 25
    return not (up & I_BIT) and (op in (0x20, 0x21, 0x24, 0x25) or (0x28 <= op <= 0x2F and op not in (0x2A, 0x2B)))


def up_call(up):
    """The upper helper call (port/gpu/vu_impl.h up_group), or None for a NOP on vf0."""
    op = up & 0x3F
    fd, fs, ft = (up >> 6) & 31, (up >> 11) & 31, (up >> 16) & 31
    if op < 0x1C:
        g = 'up_bc'
    elif op < 0x3C:
        g = 'up_fmt'
    else:
        sp = (fd << 2) | (op & 3)
        if sp < 0x10 or 0x18 <= sp < 0x1C:
            g = 'up_abc'
        elif sp < 0x18:
            g = 'up_cvt'
        else:
            if sp == 0x2F and fs == 0 and ft == 0:
                return None                              # NOP
            g = 'up_acc'
    return '%s(v, 0x%08Xu, &o);' % (g, up)


def lo_call(lo, pc):
    """The lower helper call (vu_impl.h lo_group), or None."""
    op = lo >> 25
    g = None
    if op <= 0x09:
        g = 'lo_mem' if op in (0x00, 0x01, 0x04, 0x05, 0x08, 0x09) else None
    elif 0x10 <= op <= 0x1C:
        g = None if op == 0x19 else 'lo_flags'
    elif 0x20 <= op <= 0x2F:
        g = 'lo_branch'
    elif op == 0x40:
        f = lo & 0x3F
        if f < 0x3C:
            g = 'lo_iarith' if f in (0x30, 0x31, 0x32, 0x34, 0x35) else None
        else:
            sp = (((lo >> 6) & 31) << 2) | (f & 3)
            if (0x30 <= sp <= 0x43 and sp not in (0x32, 0x33)) or sp in (0x64, 0x68, 0x69, 0x6C, 0x7B):
                g = 'lo_sp'
            else:
                g = 'lo_efu'
    return '%s(v, 0x%08Xu, %du);' % (g, lo, pc) if g else None


def walk(w, entry):
    """Same walk as vurc.c: (instructions in the program, instructions explored as paths)."""
    inc, seen = set(), set()
    stack = [entry & IMASK]
    while stack:
        pc = stack.pop()
        while True:
            pc &= IMASK
            if pc in seen:
                break
            seen.add(pc)
            inc.add(pc)
            lo, up = w[pc]
            if up & E_BIT:
                inc.add((pc + 1) & IMASK)
                break
            if is_branch(lo, up):
                op = lo >> 25
                if op not in (0x24, 0x25):
                    stack.append((pc + 1 + s11(lo)) & IMASK)
                if op in (0x21, 0x25):
                    stack.append((pc + 2) & IMASK)
                if op in (0x20, 0x21, 0x24, 0x25):
                    inc.add((pc + 1) & IMASK)
                    break
            pc += 1
    return inc, seen


def mac_writer(up):
    """The upper instruction sets the MAC/status flags (vu_impl.h set_mac)."""
    op = up & 0x3F
    if op < 0x1C:
        return (op >> 2) not in (4, 5)                   # not MAX/MINI
    if op < 0x3C:
        return op in (0x1C, 0x1E, 0x2C, 0x2D, 0x2E) or 0x20 <= op <= 0x2A
    sp = (((up >> 6) & 31) << 2) | (op & 3)
    return sp < 0x10 or 0x18 <= sp < 0x1C or sp in (0x1C, 0x1E, 0x2C, 0x2D, 0x2E) or 0x20 <= sp <= 0x2A


def dead_flags(w, inc):
    """Instructions whose MAC/status flags nothing can read. A flag reader sees the
    flags landed 4 cycles after their instruction, so another flag writer at least
    4 instructions before it (every instruction takes a cycle or more) hides an
    earlier one. Backward over the program: D(x) = the distances (capped at 4) from
    x to a reader along paths no writer hides. Program ends, JR and the interpreter
    fallbacks count as readers (flags may be read there); reading the sticky status
    bits keeps everything."""
    def reader(pc):
        lo, up = w[pc]
        if up & I_BIT:
            return False
        op = lo >> 25
        return op in MAC_READERS

    for pc in inc:
        lo, up = w[pc]
        op = lo >> 25
        if reader(pc) and op != 0x18 and op != 0x1A and op != 0x1B:
            imm = ((lo >> 10) & 0x800) | (lo & 0x7FF)
            if op != 0x16 or imm & 0xFC0:                # FSEQ/FSOR, or FSAND of sticky bits
                return set()
    END = -1
    succ = {}
    for pc in inc:
        lo, up = w[pc]
        k1 = (pc + 1) & IMASK
        succ.setdefault(pc, set())
        if up & E_BIT:
            succ[pc].add(k1)
            succ.setdefault(k1, set()).add(END)
        elif is_branch(lo, up):
            succ[pc].add(k1)
            lo1, up1 = w[k1]
            s = succ.setdefault(k1, set())
            op = lo >> 25
            if (up1 & E_BIT) or is_branch(lo1, up1) or op in (0x24, 0x25):
                s.add(END)                               # interpreter, or JR's unknown target
            else:
                if op not in (0x20, 0x21):
                    s.add((pc + 2) & IMASK)
                s.add((pc + 1 + s11(lo)) & IMASK)
        else:
            succ[pc].add(k1)
    D = {pc: 0 for pc in succ}
    D[END] = 1                                           # bit d: a reader at distance d
    changed = True
    while changed:
        changed = False
        for pc in succ:
            out = 0
            for t in succ[pc]:
                out |= D.get(t, 1) if t in D else 1      # outside the program: assume a reader
            sh = ((out << 1) | (out >> 4 & 1) << 4) & 0x1F   # d -> min(d + 1, 4)
            if mac_writer(w[pc][1]):
                sh &= 0xF                                # distance >= 4: hidden by this writer
            new = sh | (1 if reader(pc) else 0)
            if new != D[pc]:
                D[pc] = new
                changed = True
    dead = set()
    for pc in succ:
        if pc == END or not mac_writer(w[pc][1]):
            continue
        out = 0
        for t in succ[pc]:
            out |= D.get(t, 1) if t in D else 1
        if not out:
            dead.add(pc)
    return dead


def fnv(w, inc):
    h = 14695981039346656037
    for pc in sorted(inc):
        for x in (pc, w[pc][0], w[pc][1]):
            for b in struct.pack('<I', x):
                h = ((h ^ b) * 1099511628211) & 0xFFFFFFFFFFFFFFFF
    return h


def translate(w, entry, name):
    inc, exp = walk(w, entry)
    ops = [w[pc][0] >> 25 for pc in inc if not (w[pc][1] & I_BIT)]
    mac_live = any(op in MAC_READERS for op in ops)
    clip_live = any(op in CLIP_READERS for op in ops)
    dead = dead_flags(w, inc) if mac_live else set(inc) | set(exp)
    order = sorted(exp)

    def step(pc, var=None):
        """The code of vu_step() for instruction PC, with the group helpers called directly."""
        lo, up = w[pc]
        out = 'v->cycle++; pipes_land(v);'
        upc = up_call(up)
        if upc:
            out += ' { UpOut o; o.has = 0; o.reg = 0; o.nf = %d; ' % (pc in dead and mac_writer(up)) + upc
        if up & I_BIT:
            if upc:
                out += ' up_commit(v, &o, 0);'
            out += ' v->i = 0x%08Xu;' % lo
            if var:
                out += ' %s = -1;' % var
        else:
            loc = lo_call(lo, pc)
            if var:
                out += ' %s = %s' % (var, loc or '-1;')
            elif loc:
                out += ' ' + loc
            if upc:
                out += ' up_commit(v, &o, 0);'
        if upc:
            out += ' }'
        return out

    # Blocks start at the entry, branch targets and the instructions after
    # branches (fall-through, return points); at most MAXB instructions each.
    leaders = {entry}
    for k in order:
        lo, up = w[k]
        if up & E_BIT:
            continue
        if is_branch(lo, up):
            op = lo >> 25
            if op not in (0x24, 0x25):
                leaders.add((k + 1 + s11(lo)) & IMASK)
            leaders.add((k + 2) & IMASK)
    MAXB = 48

    def ends(pc):                                        # control leaves the block after PC
        lo, up = w[pc]
        return bool(up & E_BIT) or is_branch(lo, up)

    blocks = []                                          # (leader, [instructions])
    cur = None
    for k in order:
        if cur is None or k in leaders or len(cur[1]) >= MAXB or cur[1][-1] != ((k - 1) & IMASK) or ends(cur[1][-1]):
            cur = (k, [])
            blocks.append(cur)
            leaders.add(k)
        cur[1].append(k)
    leaders &= exp

    out = []
    emit = out.append
    emit('/* VU1 program at %d, translated by tools/vurc.py. */' % entry)
    emit('#define VU_MAC_LIVE %d' % mac_live)
    emit('#define VU_CLIP_LIVE %d' % clip_live)
    emit('#include "gpu/vu_impl.h"')
    emit('')

    def go(x):
        return 'return %d;' % x                         # the driver runs block X, or the interpreter

    for lead, ks in blocks:
        emit('static __attribute__((noinline)) int b%d(VU *v) {' % lead)
        emit('    int br, j2;')
        emit('    (void)br; (void)j2;')
        for i, k in enumerate(ks):
            lo, up = w[k]
            k1, k2 = (k + 1) & IMASK, (k + 2) & IMASK
            last = i == len(ks) - 1
            if up & E_BIT:
                emit('    ' + step(k))
                emit('    ' + step(k1))
                emit('    v->pc = %du;' % k2)
                emit('    vu_finish(v);')
                emit('    return -1;')
            elif is_branch(lo, up):
                lo1, up1 = w[k1]
                emit('    ' + step(k, 'br'))
                emit('    ' + step(k1, 'j2'))
                op = lo >> 25
                if up1 & E_BIT:
                    emit('    vu_interp(v, br >= 0 ? (u32)br : %du, -1, 1);' % k2)
                    emit('    return -1;')
                elif is_branch(lo1, up1):
                    emit('    vu_interp(v, br >= 0 ? (u32)br : %du, j2, 0);' % k2)
                    emit('    return -1;')
                elif op in (0x24, 0x25):
                    emit('    return br;')
                else:
                    t = (k + 1 + s11(lo)) & IMASK
                    if op in (0x20, 0x21):
                        emit('    ' + go(t))
                    else:
                        emit('    if (br >= 0) ' + go(t))
                        emit('    ' + go(k2))
            else:
                emit('    ' + step(k))
                if last:
                    emit('    ' + go(k1))
        emit('}')
        emit('')
    emit('void %s(VU *v) {' % name)
    emit('    int pc = %d;' % entry)
    emit('    while (pc >= 0) {')
    emit('        switch (pc) {')
    for lead, _ in blocks:
        emit('        case %d: pc = b%d(v); break;' % (lead, lead))
    emit('        default: vu_interp(v, (u32)pc, -1, 0); return;')
    emit('        }')
    emit('    }')
    emit('}')
    translate.dead += sum(1 for k in exp if k in dead and mac_writer(w[k][1]))
    translate.writers += sum(1 for k in exp if mac_writer(w[k][1]))
    return '\n'.join(out) + '\n', len(exp), mac_live, clip_live


def main():
    root = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..')
    src = os.path.join(root, 'build', 'vu')
    dst = os.path.join(root, 'build', 'vurc')
    os.makedirs(dst, exist_ok=True)
    progs = []
    for path in sorted(glob.glob(os.path.join(src, '*_*.bin'))):
        base = os.path.basename(path)[:-4]
        entry_s, hash_s = base.split('_')
        entry, want = int(entry_s), int(hash_s, 16)
        data = open(path, 'rb').read()
        w = [struct.unpack_from('<II', data, i * 8) for i in range(IMASK + 1)]
        inc, _ = walk(w, entry)
        got = fnv(w, inc)
        if got != want:
            sys.exit('%s: hash %016x, walk differs from vurc.c' % (path, got))
        name = 'vurc_%04d_%016x' % (entry, want)
        code, n, mac, clip = translate(w, entry, name)
        out = os.path.join(dst, name + '.c')
        if not os.path.exists(out) or open(out).read() != code:
            with open(out, 'w') as f:
                f.write(code)
        progs.append((entry, want, name, n, mac, clip))
    progs.sort()
    with open(os.path.join(dst, 'index.c'), 'w') as f:
        f.write('/* Generated by tools/vurc.py. */\n#include "gpu/vurc.h"\n\n')
        for p in progs:
            f.write('void %s(VU *v);\n' % p[2])
        f.write('\nconst VurcProg vurc_progs[] = {\n')
        for p in progs:
            f.write('    { %d, 0x%016xull, %s },\n' % (p[0], p[1], p[2]))
        f.write('};\nconst int vurc_count = %d;\n' % len(progs))
    for name in os.listdir(dst):                        # programs no longer captured
        if name.startswith('vurc_') and name[:-2] not in {p[2] for p in progs}:
            os.remove(os.path.join(dst, name))
    insts = sum(p[3] for p in progs)
    print('flag writers %d, flags never read %d' % (translate.writers, translate.dead))
    print('%d programs, %d instructions; MAC flags live in %d, clip in %d' %
          (len(progs), insts, sum(p[4] for p in progs), sum(p[5] for p in progs)))


translate.dead = translate.writers = 0

if __name__ == '__main__':
    main()
