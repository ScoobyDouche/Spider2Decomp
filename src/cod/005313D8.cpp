#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u32 D_00612378__005313D8 __asm__("D_00612378");
extern "C" s32 D_00612380__005313D8[] __asm__("D_00612380");
extern "C" u32 *D_006123B8__005313D8 __asm__("D_006123B8");
extern "C" u8 D_006B98A0__005313D8[] __asm__("D_006B98A0");
extern "C" f32 D_006B9870__005313D8[] __asm__("D_006B9870");
extern "C" f32 D_006B9A50__005313D8[] __asm__("D_006B9A50");
extern "C" f32 D_0067C020__005313D8[] __asm__("D_0067C020");
extern "C" void func_00519D08__005313D8(u32 *) __asm__("func_00519D08");
extern "C" f32 D_006B9A10__005313D8[] __asm__("D_006B9A10");
extern "C" f32 D_006B9A30__005313D8[] __asm__("D_006B9A30");
extern "C" f32 D_006B9A40__005313D8[] __asm__("D_006B9A40");
extern "C" void func_00579568__005313D8(f32 *out, f32 *mtx, f32 *vec) __asm__("func_00579568");
static inline u32 step_005313D8(u32 s) { return s * 0x41C64E6D + 0x3039; }
static inline f32 unit_005313D8(u32 s) { return (f32)(s32)(s >> 16) * 1.52587890625e-05f; }
static inline f32 mix_005313D8(f32 a, f32 b, f32 t) { return (b * t - a * t) + a; }
static inline f32 dot_005313D8(f32 *a, f32 *b) { return (a[0] * b[0] + a[1] * b[1]) + D_0067C020__005313D8[0] * (a[2] * b[2]); }
static inline void upack_005313D8(f32 *v, u32 w, f32 *k) { v[0] = (f32)(s32)(w & 0x7FF) * k[0]; v[1] = (f32)(s32)((w >> 11) & 0x3FF) * k[1]; v[2] = (f32)(s32)(w >> 21) * k[2]; }
static inline void spack_005313D8(f32 *v, s32 w, f32 *k) { v[0] = (f32)((s32)((u32)w << 21) >> 21) * k[0]; v[1] = (f32)((s32)((u32)w << 11) >> 22) * k[1]; v[2] = (f32)(w >> 21) * k[2]; }
static inline f32 rate_005313D8(u8 *a) { f32 r = (f32)(s32)(f32)*(u8 *)(*(u8 **)(a + 4) + 0x32); return 0.0f < r ? r : 10.0f; }
static inline u32 packsub_005313D8(s32 a, s32 b) {
    u32 x = ((s32)((u32)a << 21) >> 21) - ((s32)((u32)b << 21) >> 21), y = ((s32)((u32)a << 11) >> 22) - ((s32)((u32)b << 11) >> 22);
    return (x & 0x7FF) | (y & 0x3FF) << 11 | (u32)((a >> 21) - (b >> 21)) << 21;
}
static inline void follow_005313D8(f32 *d, u8 *em, f32 now) {      /* how far the tracked point has moved since the emitter's base */
    u8 *trk = *(u8 **)(em + 0xB0);
    f32 fps = rate_005313D8(trk), t = now * fps, late = *(f32 *)(em + 0x80) * fps - t;
    f32 slack = (f32)*(s16 *)(*(u8 **)(em + 0x74) + 8) * 0.0078125f, a[3], b[3], fr;
    s32 k = (s32)t, base, i;
    fr = (t - (f32)k) + late * slack;
    trk += 0x24;
    base = *(s32 *)(em + 0xE0);
    spack_005313D8(a, packsub_005313D8(*(s32 *)(trk + ((k - 1) & 0x7F) * 4), base), D_006B9A10__005313D8);
    spack_005313D8(b, packsub_005313D8(*(s32 *)(trk + (k & 0x7F) * 4), base), D_006B9A10__005313D8);
    for (i = 0; i < 3; i++) d[i] = ((b[i] * fr - a[i] * fr) + D_0067C020__005313D8[i] * a[i]) * *(f32 *)(em + 0xC0 + i * 4);
}
extern "C" void func_005313D8(u8 *def, u8 *em) {
    u8 *tex = *(u8 **)(def + 0x1DC), *cam = D_006B98A0__005313D8;
    s32 *stat = D_00612380__005313D8;
    f32 scale[3], origin[3], life, each, spread, rate, reach, cycles, pace, t;
    u32 seed, keep, i, mask;
    s32 j;
    keep = step_005313D8(D_00612378__005313D8);
    seed = step_005313D8(keep);
    D_00612378__005313D8 = seed;
    life = mix_005313D8((f32)*(u16 *)(def + 0x19C) * 0.0625f, (f32)*(u16 *)(def + 0x19E) * 0.0625f, unit_005313D8(seed));
    upack_005313D8(scale, *(u32 *)(tex + 0x14), D_006B9A50__005313D8);
    spack_005313D8(origin, *(s32 *)(tex + 0x18), D_006B9A50__005313D8);
    rate = EE_DIV(1.0f, life);
    f32 hold = (f32)*(s16 *)(def + 0x1EE) * 0.0078125f;
    f32 lo = *(f32 *)(em + 0x50) + (f32)*(s16 *)(def + 0x1A8) * 0.0078125f, hi = *(f32 *)(em + 0x54) + (f32)*(s16 *)(def + 0x1AA) * 0.0078125f, span;
    lo = lo * lo;
    span = EE_DIV(1.0f, hi * hi - lo);
    spread = *(s8 *)(def + 0x1D4) == 0 && *(s8 *)(def + 0x1D3) == 0 ? rate : 0.0f;
    each = *(s8 *)(def + 0x1D4) == 0 && *(s8 *)(def + 0x1D3) == 1 ? rate : 0.0f;
    reach = *(f32 *)(em + 0x7C);
    if (reach == 0.0f) reach = 10000.0f;
    seed = step_005313D8(D_00612378__005313D8);
    D_00612378__005313D8 = seed;
    cycles = mix_005313D8((f32)*(s8 *)(def + 0x1D5), (f32)*(s8 *)(def + 0x1D6), unit_005313D8(seed));
    if (cycles == 0.0f) cycles = 10000.0f;
    seed = step_005313D8(seed);
    pace = mix_005313D8((f32)*(u16 *)(def + 0x1A4) * 0.0078125f, (f32)*(u16 *)(def + 0x1A6) * 0.0078125f, unit_005313D8(seed));
    seed = step_005313D8(seed);
    D_00612378__005313D8 = seed;
    t = mix_005313D8((f32)*(u16 *)(def + 0x1A0) * 0.0078125f, (f32)*(u16 *)(def + 0x1A2) * 0.0078125f, unit_005313D8(seed));
    pace = EE_DIV(1.0f, pace * t);
    mask = *(s8 *)(def + 0x1E0) != 0 ? 0 : 0xFFFFFFFF;
    for (i = 0; i < *(u16 *)(em + 0x86); i++) {
        f32 pos[3], begin, span1, time, turn, age, left, fps, part, fr, spin = 0.0f, fade = 1.0f, size = 1.0f;
        u32 back, x, cnt, k, *keys;
        u8 *clip, *p, *vis;
        s16 *q;
        s32 slot;
        stat[0]++;
        stat[4]++;
        back = step_005313D8(D_00612378__005313D8);
        seed = step_005313D8(back);
        tex = *(u8 **)(def + 0x1DC);
        p = *(u8 **)(tex + 0x20) + ((i + mask) & seed) % *(u32 *)(tex + 0x1C) * 12;
        seed = step_005313D8(seed);
        D_00612378__005313D8 = seed;
        begin = (f32)*(u16 *)p * 0.03333333507f;
        span1 = ((f32)*(u16 *)(p + 2) * 0.03333333507f - begin) * pace;
        time = ((*(f32 *)(em + 0x80) - begin * pace) - spread * (unit_005313D8(seed) * (f32)*(u16 *)(em + 0x86))) - each * (f32)(s32)i;
        turn = (f32)(s32)(EE_DIV(time, span1) + 100.0f) - 100.0f;
        age = time - turn * span1;
        if (cycles <= turn || reach < *(f32 *)(em + 0x80) - age) {
            stat[1]++;
            stat[5]++;
            *(u16 *)(em + 0x88) -= 1;
            D_00612378__005313D8 = back;
            continue;
        }
        if (stat[3] >= 0xC80) { D_00612378__005313D8 = back; continue; }
        if (turn < 0.0f) { D_00612378__005313D8 = back; stat[2]++; stat[6]++; continue; }
        vis = *(u8 **)(em + 0x70);
        fps = (f32)(s32)(f32)*(u8 *)(*(u8 **)(vis + 4) + 0x32);
        if (!(0.0f < fps)) fps = 10.0f;
        left = (f32)*(u16 *)(vis + 0x1C) * 0.009999999776f - age;
        slot = (s32)(left * fps) & 0x7F;
        if (!(*(u32 *)(vis + (slot >> 5) * 4 + 8) & (1u << (slot & 31)))) { D_00612378__005313D8 = back; continue; }
        cnt = *(u32 *)(p + 4);
        keys = *(u32 **)(p + 8);
        part = EE_DIV(age, span1);
        fr = part * (f32)(s32)(cnt - 1);
        k = (s32)fr;
        if (cnt < k + 2) upack_005313D8(pos, keys[k], D_006B9870__005313D8);
        else {
            f32 a[3], b[3];
            fr = fr - (f32)(s32)k;
            upack_005313D8(a, keys[k], D_006B9870__005313D8);
            upack_005313D8(b, keys[k + 1], D_006B9870__005313D8);
            for (j = 0; j < 3; j++) pos[j] = (b[j] * fr - a[j] * fr) + D_0067C020__005313D8[j] * a[j];
        }
        for (j = 0; j < 3; j++) pos[j] = pos[j] * scale[j] + D_0067C020__005313D8[j] * origin[j];
        x = step_005313D8(D_00612378__005313D8) ^ (u32)(s32)turn << 24;
        x ^= x >> 11;
        x ^= (x << 7) & 0x9D2C5680;
        x ^= (x << 15) & 0xEFC60000;
        D_00612378__005313D8 = x;
        if (*(s8 *)(def + 0x1AC) == 0) {
            fade = fade - EE_MAXS(0.0f, EE_MINS(fade, (dot_005313D8(pos, pos) - lo) * span));
            if (fade < 0.009999999776f) { D_00612378__005313D8 = back; continue; }
        }
        struct { f32 m[4][4], pad[8], v[4], out[4]; } l;
        f32 move[3];
        if (*(s8 *)(def + 0x1D7) == 1) {
            follow_005313D8(move, em, left);
            for (j = 0; j < 3; j++) pos[j] = pos[j] + move[j];
        } else if (*(s8 *)(def + 0x1D7) == 2) {
            u8 *bone = *(u8 **)(em + 0xF0);
            s32 at = (s32)(left * rate_005313D8(bone)) & 0x7F, row;
            bone += 0x224 + at * 12;
            for (row = 0; row < 3; row++) {
                s32 w = *(s32 *)(bone + row * 4);
                spack_005313D8(l.m[row], w, D_006B9A30__005313D8);
                for (j = 0; j < 3; j++) l.m[row][j] = l.m[row][j] * D_006B9A40__005313D8[j];
                l.m[row][3] = 0.0f;
            }
            follow_005313D8(l.m[3], em, left);
            l.m[3][3] = 1.0f;
            for (j = 0; j < 3; j++) l.v[j] = pos[j];
            l.v[3] = 1.0f;
            func_00579568__005313D8(l.out, l.m[0], l.v);
            for (j = 0; j < 3; j++) pos[j] = l.out[j];
        }
        {
            f32 to[3], dist, range = (f32)*(s16 *)(def + 0x1EC) * 0.0078125f;
            for (j = 0; j < 3; j++) to[j] = *(f32 *)(cam + 0xB0 + j * 4) - pos[j];
            dist = EE_SQRT(dot_005313D8(to, to));
            size = EE_DIV(dist - hold, EE_MAXS(dist, 9.999999747e-05f));
            for (j = 0; j < 3; j++) pos[j] = pos[j] + to[j] * (1.0f - size);
            if (0.009999999776f < range) size = size * EE_DIV(dist, range);
        }
        if (*(s8 *)(def + 0x1AC) == 1) {
            f32 to[3];
            for (j = 0; j < 3; j++) to[j] = pos[j] - *(f32 *)(cam + 0xB0 + j * 4);
            fade = EE_MAXS(0.0f, EE_MINS(1.0f, (dot_005313D8(to, to) - lo) * span));
            if (fade < 0.009999999776f) { D_00612378__005313D8 = back; continue; }
        }
        for (j = 0; j < 3; j++) pos[j] = pos[j] * *(f32 *)(em + 0xA0);
        x = D_00612378__005313D8;
        if (*(s32 *)(cam + 0x24) == *(s32 *)(cam + 0x20)) {            /* the batch is full: close its packet */
            u32 *out = D_006123B8__005313D8, first = out[0], qw;
            out[0] = first + 0x10;
            *(u32 *)out[0] = 0x60018000; out[0] += 4;
            *(u32 *)out[0] = *(u32 *)(cam + 0x24); out[0] += 4;
            *(u32 *)out[0] = (*(u32 *)(cam + 0x24) * *(u32 *)(cam + 0x1C)) << 16 | 0x69008001; out[0] += 4;
            out[0] += ((*(u32 *)(cam + 0x24) * *(u32 *)(cam + 0x1C) * 3 + 1) >> 1) * 4;
            *(u32 *)out[0] = *(u32 *)(cam + 0x10) >> 3 | 0x14000000; out[0] += 4;
            *(s32 *)(cam + 0x24) = 0;
            while (out[0] & 0xF) { *(u32 *)out[0] = 0; out[0] += 4; }
            qw = ((out[0] - first) >> 4) - 1;
            if (qw != 0) { *(u64 *)(first + 8) = 0; *(u64 *)first = (u64)qw | 0x10000000; }
            else out[0] = first;
            if (out[0] > 0x700018BF) func_00519D08__005313D8(out);
        }
        {
            s32 n = *(s32 *)(cam + 0x24);
            *(s32 *)(cam + 0x24) = n + 1;
            q = (s16 *)(D_006123B8__005313D8[0] + n * *(s32 *)(cam + 0x1C) * 6 + 0x1C);
        }
        q[0] = (s32)pos[0];
        q[1] = (s32)pos[1];
        q[2] = (s32)pos[2];
        q[3] = (s32)x >> 16;
        q[4] = (s32)(part * 128.0f);
        q[5] = (s32)(age * 128.0f);
        q[6] = (s32)(spin * 128.0f);
        q[7] = (s32)(fade * 128.0f);
        q[8] = (s32)(size * 128.0f);
        stat[3]++;
        stat[7]++;
        D_00612378__005313D8 = back;
    }
    D_00612378__005313D8 = keep;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005313D8", func_005313D8);
#endif
