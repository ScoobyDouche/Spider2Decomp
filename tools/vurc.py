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



# -- static timing -------------------------------------------------------------
# What vu_impl.h does to the timing per instruction, ahead of time: the fields
# each instruction reads (operand stalls) and writes (ready 4 cycles on), Q/P
# issues and waits, flag pushes. Must match vu_impl.h exactly (SM2_VURC_CHECK
# compares cycle counts with the interpreter).

def comps(fld):
    return [c for c in range(4) if fld & (8 >> c)]


def up_timing(up):
    """(reads [(reg, fields)], write (reg, dest) or None, writes ACC) of an upper instruction."""
    if up_call(up) is None:
        return [], None
    op = up & 0x3F
    fd, fs, ft, dest = (up >> 6) & 31, (up >> 11) & 31, (up >> 16) & 31, (up >> 21) & 15
    reads, write = [], None
    if op < 0x3C:
        reads.append((fs, dest))
        if op < 0x1C:
            reads.append((ft, 8 >> (op & 3)))
            write = (fd, dest)
        else:
            if op >= 0x28:
                reads.append((ft, dest))
            if op in (0x1C, 0x1D, 0x1E, 0x1F) or 0x20 <= op <= 0x2D or op == 0x2F:
                write = (fd, dest)
            elif op == 0x2E:
                write = (fd, 0xE)                        # OPMSUB
        return reads, write
    sp = (fd << 2) | (op & 3)
    reads.append((fs, 0xE if sp == 0x1F else dest))
    if sp < 0x10 or 0x18 <= sp < 0x1C:
        reads.append((ft, 8 >> (sp & 3)))
    elif sp == 0x1F:
        reads.append((ft, 1))
    elif sp >= 0x28:
        reads.append((ft, dest))
    if 0x10 <= sp < 0x18 or sp == 0x1D:
        write = (ft, dest)                               # ITOF/FTOI, ABS
    return reads, write


EFU_LAT = {0x70: 11, 0x71: 18, 0x72: 18, 0x73: 24, 0x74: 54, 0x75: 54, 0x76: 12, 0x78: 12,
           0x79: 18, 0x7A: 12, 0x7C: 29, 0x7D: 54, 0x7E: 44}


def lo_timing(lo):
    """(reads, write, ('q'|'p', latency) issue, 'q'|'p' wait) of a lower instruction."""
    g = lo_call(lo, 0)
    if g is None:
        return [], None, None, None
    op = lo >> 25
    ft, fs = (lo >> 16) & 31, (lo >> 11) & 31
    dest, fsf, ftf = (lo >> 21) & 15, (lo >> 21) & 3, (lo >> 23) & 3
    if g.startswith('lo_mem'):
        if op == 0x00:
            return [], (ft, dest), None, None
        if op == 0x01:
            return [(fs, dest)], None, None, None
        return [], None, None, None
    if not (g.startswith('lo_sp') or g.startswith('lo_efu')):
        return [], None, None, None
    f = lo & 0x3F
    sp = (((lo >> 6) & 31) << 2) | (f & 3)
    if g.startswith('lo_efu'):
        return [(fs, 0xF)], None, ('p', EFU_LAT[sp]) if sp in EFU_LAT else None, None
    if sp == 0x30:
        return [(fs, dest)], (ft, dest), None, None
    if sp == 0x31:
        return [(fs, 0xF)], (ft, dest), None, None
    if sp in (0x34, 0x36, 0x3D, 0x40, 0x41, 0x64):
        return [], (ft, dest), None, None
    if sp in (0x35, 0x37):
        return [(fs, dest)], None, None, None
    if sp in (0x38, 0x39, 0x3A):
        return [(fs, 8 >> fsf), (ft, 8 >> ftf)], None, ('q', 13 if sp == 0x3A else 7), None
    if sp == 0x3B:
        return [], None, None, 'q'
    if sp == 0x3C:
        return [(fs, 8 >> fsf)], None, None, None
    if sp == 0x7B:
        return [], None, None, 'p'
    return [], None, None, None


class Unsupported(Exception):
    pass


MAXV = 8                                                 # entry-state copies of one block


def translate_static(w, entry, name, blocks, leaders, exp, dead, mac_live, clip_live):
    """The program with its timing worked out, or None (then the dynamic translation)."""
    wid = {}                                             # flag writer pc -> snapshot slot

    def pushes(pc):
        lo, up = w[pc]
        if up_call(up) is None:
            return False
        op = up & 0x3F
        sp = (((up >> 6) & 31) << 2) | (op & 3)
        if op >= 0x3C and sp == 0x1F:
            return clip_live                             # CLIP
        return mac_live and mac_writer(up) and pc not in dead

    block_of = {lead: ks for lead, ks in blocks}
    variants = {}                                        # (lead, state) -> index
    order = []                                           # [(lead, state)]
    per_lead = {}

    def variant(lead, state):
        key = (lead, state)
        if key in variants:
            return variants[key]
        if lead not in block_of or per_lead.get(lead, 0) >= MAXV or len(order) >= 4 * len(blocks) + 64:
            return None
        per_lead[lead] = per_lead.get(lead, 0) + 1
        variants[key] = len(order)
        order.append(key)
        return variants[key]

    EMPTY = ((), None, None, ())

    def normal(t, vf, q, pq, fl):
        """The state relative to T (the cycle before the next instruction)."""
        vfs = tuple(sorted((rc, a - t) for rc, a in vf.items() if a > t))
        return (vfs, None if q is None else max(q - t, 0), None if pq is None else max(pq - t, 0),
                tuple((x, max(a - t, 0)) for x, a in fl))

    def materialize(t, vf, q, pq, fl, out):
        """Code that leaves exactly this pending state for the dynamic code."""
        out.append('v->cycle += %du;' % t)
        st = normal(t, vf, q, pq, fl)
        last = {}
        for (r, c), d in st[0]:
            out.append('vf_ready[%d][%d] = v->cycle + %du;' % (r, c, d))   # (vu_impl.h macro)
            last[r] = max(last.get(r, 0), d)
        for r, d in last.items():
            out.append('v->vf_last[%d] = v->cycle + %du;' % (r, d))
        pend = 0
        if st[1] is not None:
            out.append('v->q_at = v->cycle + %du;' % st[1]); pend |= 2
        if st[2] is not None:
            out.append('v->p_at = v->cycle + %du;' % st[2]); pend |= 4
        for i, (x, d) in enumerate(st[3]):
            out.append('v->fl[%d].at = v->cycle + %du; v->fl[%d].mac = fw[%d][0]; v->fl[%d].status = fw[%d][1]; '
                       'v->fl[%d].clip = fw[%d][2];' % (i, d, i, x, i, x, i, x))
        if st[3]:
            pend |= 1
        out.append('v->nfl = %d; v->pend = %d;' % (len(st[3]), pend))

    def gen(lead, state):
        """Body of block LEAD entered in STATE: (lines, [(next lead, next state) or special])."""
        out, t = [], 0
        vf = {rc: d for rc, d in state[0]}
        q, pq = state[1], state[2]
        fl = list(state[3])

        def land_start():
            nonlocal q, pq, fl
            k = 0
            while k < len(fl) and fl[k][1] <= t:
                k += 1
            if k:
                x = fl[k - 1][0]
                out.append('v->mac = fw[%d][0]; v->status = (v->status & 0x30) | (fw[%d][1] & ~0x30u); '
                           'v->clip = fw[%d][2];' % (x, x, x))
                fl = fl[k:]
            if q is not None and q <= t:
                out.append('v->q = v->q_next;'); q = None
            if pq is not None and pq <= t:
                out.append('v->p = v->p_next;'); pq = None

        def stall(reads):
            nonlocal t
            for r, fld in reads:
                if not r:
                    continue
                for c in comps(fld):
                    a = vf.get((r, c))
                    if a is not None and a > t:
                        t = a

        def written(wr):
            if wr and wr[0]:
                for c in comps(wr[1]):
                    vf[(wr[0], c)] = t + 4

        def instr(pc, var=None):
            """One instruction pair; VAR receives the lower's branch result."""
            nonlocal t, q, pq
            lo, up = w[pc]
            t += 1
            upc = up_call(up)
            ur, uw = up_timing(up)
            # the pair stalls as one (upper and lower operands, WAITQ/WAITP, a DIV
            # or EFU op behind the last one), then what is due by then lands:
            # `MADDq ... | WAITQ` uses the new Q
            if upc:
                stall(ur)
            if not up & I_BIT:
                lr, lw, iss, wait = lo_timing(lo)
                stall(lr)
                kind = wait or (iss[0] if iss else None)
                if kind == 'q' and q is not None and q > t:
                    t = q
                if kind == 'p' and pq is not None and pq > t:
                    t = pq
            land_start()
            line = []
            if upc:
                nf = 1 if (pc in dead and mac_writer(up)) else 0
                line.append('{ UpOut o; o.has = 0; o.reg = 0; o.nf = %d; %s' % (nf, upc))
                if pushes(pc):
                    if pc not in wid:
                        wid[pc] = len(wid)
                    x = wid[pc]
                    if any(e[0] == x for e in fl) or len(fl) >= 8:
                        raise Unsupported('flag writer again before it landed')
                    line.append('fw[%d][0] = mac_l; fw[%d][1] = stat_l; fw[%d][2] = clip_l;' % (x, x, x))   # (vu_impl.h macros)
                    fl.append((x, t + 4))
            if up & I_BIT:
                if upc:
                    line.append('up_commit(v, &o, 0);')
                    written(uw)
                line.append('v->i = 0x%08Xu;' % lo)
                if var:
                    line.append('%s = -1;' % var)
            else:
                loc = lo_call(lo, pc)
                if var:
                    line.append('%s = %s' % (var, loc or '-1;'))
                elif loc:
                    line.append(loc)
                if iss:
                    if iss[0] == 'q':
                        q = t + iss[1]
                    else:
                        pq = t + iss[1]
                written(lw)
                if upc:
                    line.append('up_commit(v, &o, 0);')
                    written(uw)
            if upc:
                line.append('}')
            out.append(' '.join(line))

        def leave(nxt_pc):
            return (nxt_pc, normal(t, vf, q, pq, fl), t)

        ks = block_of[lead]
        exits = []
        for i, k in enumerate(ks):
            lo, up = w[k]
            k1, k2 = (k + 1) & IMASK, (k + 2) & IMASK
            last = i == len(ks) - 1
            if up & E_BIT:
                instr(k)
                instr(k1)
                t += 64                                  # vu_finish: everything lands
                t2 = t
                if fl:
                    x = fl[-1][0]
                    out.append('v->mac = fw[%d][0]; v->status = (v->status & 0x30) | (fw[%d][1] & ~0x30u); '
                               'v->clip = fw[%d][2];' % (x, x, x))
                if q is not None:
                    out.append('v->q = v->q_next;')
                if pq is not None:
                    out.append('v->p = v->p_next;')
                out.append('v->pc = %du; v->cycle += %du; return -1;' % (k2, t2))
                return out, exits
            if is_branch(lo, up):
                lo1, up1 = w[k1]
                op = lo >> 25
                instr(k, 'br')
                if (up1 & E_BIT) or is_branch(lo1, up1):
                    raise Unsupported('branch or end in a delay slot')
                instr(k1, 'j2')
                if op in (0x24, 0x25):
                    exits.append(('jr', normal(t, vf, q, pq, fl), t))
                    out.append('@JR %d' % len(exits))
                    return out, exits
                tgt = (k + 1 + s11(lo)) & IMASK
                if op in (0x20, 0x21):
                    exits.append(leave(tgt))
                    out.append('@GO %d' % len(exits))
                else:
                    exits.append(leave(tgt))
                    out.append('@IF %d' % len(exits))
                    exits.append(leave(k2))
                    out.append('@GO %d' % len(exits))
                return out, exits
            instr(k)
            if last:
                exits.append(leave(k1))
                out.append('@GO %d' % len(exits))
                return out, exits
        raise Unsupported('block without an end')

    # JR targets: the return points of BAL/JALR in the program
    rets = sorted({(k + 2) & IMASK for k in exp if (w[k][0] >> 25) in (0x21, 0x25) and not (w[k][1] & I_BIT)}
                  & set(block_of))
    try:
        variant(entry, EMPTY)
        bodies = {}
        i = 0
        while i < len(order):
            lead, st = order[i]
            lines, exits = gen(lead, st)
            nexts = []
            for e in exits:
                if e[0] == 'jr':
                    nexts.append(('jr', e[1], e[2], {r: variant(r, e[1]) for r in rets}))
                else:
                    nexts.append(('go', e[0], e[1], e[2], variant(e[0], e[1])))
            bodies[i] = (lines, nexts)
            i += 1
    except Unsupported as e:
        translate_static.fallback += 1
        return None

    out = []
    emit = out.append
    emit('/* VU1 program at %d, translated by tools/vurc.py: timing worked out ahead (%d block copies). */'
         % (entry, len(order)))
    emit('#define VU_MAC_LIVE %d' % mac_live)
    emit('#define VU_CLIP_LIVE %d' % clip_live)
    emit('#define VU_STATIC 1')
    emit('#include "gpu/vu_impl.h"')
    emit('')
    emit('static u32 fw[%d][3];                  /* flag snapshots, by writer */' % max(1, len(wid)))
    emit('')

    def fallback(pc_expr, st, lines):
        """Hand over to the interpreter at PC in pending state ST (cycles already counted)."""
        vf = {rc: d for rc, d in st[0]}
        materialize(0, vf, st[1], st[2], list(st[3]), lines)
        lines.append('vu_interp(v, %s, -1, 0); return -2;' % pc_expr)

    for i, (lead, st) in enumerate(order):
        lines, nexts = bodies[i]
        emit('static __attribute__((noinline)) int vb%d(VU *v) {     /* block %d */' % (i, lead))
        emit('    int br, j2;')
        emit('    (void)br; (void)j2;')
        for ln in lines:
            if ln.startswith('@'):
                kind, n = ln.split()
                n = int(n) - 1
                nx = nexts[n]
                body = []
                if nx[0] == 'jr':
                    _, st2, cyc, table = nx
                    body.append('v->cycle += %du;' % cyc)
                    body.append('switch (br) {')
                    for r, idx in table.items():
                        if idx is not None:
                            body.append('case %d: return %d;' % (r, idx))
                    body.append('}')
                    fb = []
                    fallback('(u32)br', st2, fb)
                    body.extend(fb)
                else:
                    _, tpc, st2, cyc, idx = nx
                    body.append('v->cycle += %du;' % cyc)
                    if idx is not None:
                        body.append('return %d;' % idx)
                    else:
                        fb = []
                        fallback('%du' % tpc, st2, fb)
                        body.extend(fb)
                text = ' '.join(body)
                emit('    if (br >= 0) { %s }' % text if kind == '@IF' else '    { %s }' % text)
            else:
                emit('    ' + ln)
        emit('}')
        emit('')
    emit('void %s(VU *v) {' % name)
    emit('    int i = 0;')
    emit('    while (i >= 0) {')
    emit('        switch (i) {')
    for i in range(len(order)):
        emit('        case %d: i = vb%d(v); break;' % (i, i))
    emit('        }')
    emit('    }')
    emit('}')
    translate_static.done += 1
    return '\n'.join(out) + '\n'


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

    if not os.environ.get('VURC_DYNAMIC'):
        code = translate_static(w, entry, name, blocks, leaders, exp, dead, mac_live, clip_live)
        if code:
            translate.dead += sum(1 for k in exp if k in dead and mac_writer(w[k][1]))
            translate.writers += sum(1 for k in exp if mac_writer(w[k][1]))
            return code, len(exp), mac_live, clip_live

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
    print('timing worked out ahead in %d programs, %d left dynamic' % (translate_static.done, translate_static.fallback))
    print('%d programs, %d instructions; MAC flags live in %d, clip in %d' %
          (len(progs), insts, sum(p[4] for p in progs), sum(p[5] for p in progs)))


translate.dead = translate.writers = 0
translate_static.done = translate_static.fallback = 0

if __name__ == '__main__':
    main()
