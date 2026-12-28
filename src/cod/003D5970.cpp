#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003D5970(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    s16 temp_3;
    s16 temp_3_2;
    s32 temp_f0_2;
    u16 temp_4_2;
    void *temp_2;
    void *temp_4;

    temp_2 = arg0 + 0xC;
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    sp0 = temp_f5;
    sp8 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    sp4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    if (temp_f5 < 0.0f) {
        var_f0 = 0.0001f;
        goto block_3;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0 <= temp_f5) {
block_3:
        sp0 = var_f0;
    }
    if (sp8 < 0.0f) {
        var_f0_2 = 0.0001f;
        goto block_7;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x50);
    if (var_f0_2 <= sp8) {
block_7:
        sp8 = var_f0_2;
    }
    temp_4 = arg0 + 0xC;
    temp_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg3, s16 *, 0) = (s16) (s32) (temp_f0 * sp0 * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(arg3, s16 *, 2) = (s16) (s32) (temp_f0 * sp8 * M2C_FIELD(arg0, f32 *, 0x44));
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    sp0 = temp_f4;
    sp8 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_4, f32 *, 8);
    sp4 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_4, f32 *, 4);
    if (temp_f4 < 0.0f) {
        var_f0_3 = 0.0001f;
        goto block_11;
    }
    var_f0_3 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0_3 <= temp_f4) {
block_11:
        sp0 = var_f0_3;
    }
    if (sp8 < 0.0f) {
        var_f0_4 = 0.0001f;
        goto block_15;
    }
    var_f0_4 = M2C_FIELD(arg0, f32 *, 0x50);
    if (var_f0_4 <= sp8) {
block_15:
        sp8 = var_f0_4;
    }
    temp_f1 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    temp_f0_2 = (s32) (temp_f1 * sp0 * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(arg4, s16 *, 0) = (s16) temp_f0_2;
    M2C_FIELD(arg4, u16 *, 2) = (u16) (s32) (temp_f1 * sp8 * M2C_FIELD(arg0, f32 *, 0x44));
    temp_3 = M2C_FIELD(arg3, s16 *, 0);
    if ((s16) temp_f0_2 < temp_3) {
        M2C_FIELD(arg3, s16 *, 0) = (s16) temp_f0_2;
        M2C_FIELD(arg4, s16 *, 0) = temp_3;
    }
    temp_4_2 = M2C_FIELD(arg4, u16 *, 2);
    temp_3_2 = M2C_FIELD(arg3, s16 *, 2);
    if ((s16) temp_4_2 < temp_3_2) {
        M2C_FIELD(arg3, s16 *, 2) = (s16) temp_4_2;
        M2C_FIELD(arg4, u16 *, 2) = (u16) temp_3_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5970);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 495/495 seeds, cover 1.00; arm 24/24 states, cover 0.48 (drafted by LLM) */
extern "C" void func_003D5970__003D5B8C(void *, void *, void *, void *, void *) __asm__("func_003D5970");
extern "C" s32 func_003D5E08__003D5B8C(void *, void *, void *, s32, s32) __asm__("func_003D5E08");
extern "C" u8 D_005E4FB8__003D5B8C[] __asm__("D_005E4FB8");

extern "C" s32 func_003D5B8C(u8 *self, u8 *a, u8 *b, s32 arg)
{
    u8 frame[0x60];
    s32 i;
    s32 shift;
    s32 base;
    u32 index;
    s32 offset;
    u8 *entry;
    u8 *obj;
    u8 *vt;
    s32 result;

    *(f32 *)(frame + 0x20) = *(f32 *)(b + 0x00) - *(f32 *)(a + 0x00);
    *(f32 *)(frame + 0x24) = *(f32 *)(b + 0x04) - *(f32 *)(a + 0x04);
    *(f32 *)(frame + 0x28) = *(f32 *)(b + 0x08) - *(f32 *)(a + 0x08);

    func_003D5970__003D5B8C(self, a, b, frame, frame + 0x10);

    if (*(s16 *)(frame + 0x00) == *(s16 *)(frame + 0x10)) {
        i = *(s16 *)(frame + 0x02);
        while (i <= *(s16 *)(frame + 0x12)) {
            *(s16 *)(frame + 0x32) = (s16)i;
            *(s16 *)(frame + 0x30) = *(s16 *)(frame + 0x00);

            shift = *(s32 *)(self + 0x58);
            base = *(s16 *)(self + 0x08);
            index = ((u32)(s32)(s16)i << (shift & 31))
                  + (u32)(s32)*(s16 *)(frame + 0x30);
            offset = *(s16 *)(self + base * 4 + (index << 1));

            if (offset != 0) {
                entry = self + offset * 4;
                obj = *(u8 **)(D_005E4FB8__003D5B8C + ((entry[0] & 0x7F) << 2));
                vt = *(u8 **)obj;
                result = ((s32 (*)(void *, void *, void *, void *, s32))
                          *(u32 *)(vt + 0x0C))(
                              obj + *(s16 *)(vt + 0x08),
                              entry, a, b, arg);
                if (result != 0)
                    return result;
            }
            ++i;
        }
        return 0;
    }

    if (*(u16 *)(frame + 0x02) == *(u16 *)(frame + 0x12)) {
        i = *(s16 *)(frame + 0x00);
        while (i <= *(s16 *)(frame + 0x10)) {
            *(s16 *)(frame + 0x30) = (s16)i;
            *(s16 *)(frame + 0x32) = *(s16 *)(frame + 0x02);

            shift = *(s32 *)(self + 0x58);
            base = *(s16 *)(self + 0x08);
            index = ((u32)(s32)*(s16 *)(frame + 0x32) << (shift & 31))
                  + (u32)(s32)(s16)i;
            offset = *(s16 *)(self + base * 4 + (index << 1));

            if (offset != 0) {
                entry = self + offset * 4;
                obj = *(u8 **)(D_005E4FB8__003D5B8C + ((entry[0] & 0x7F) << 2));
                vt = *(u8 **)obj;
                result = ((s32 (*)(void *, void *, void *, void *, s32))
                          *(u32 *)(vt + 0x0C))(
                              obj + *(s16 *)(vt + 0x08),
                              entry, a, b, arg);
                if (result != 0)
                    return result;
            }
            ++i;
        }
        return 0;
    }

    *(f32 *)(frame + 0x40) = *(f32 *)(a + 0x00);
    *(f32 *)(frame + 0x44) = *(f32 *)(a + 0x08);
    *(f32 *)(frame + 0x50) = *(f32 *)(b + 0x00);
    *(f32 *)(frame + 0x54) = *(f32 *)(b + 0x08);

    return func_003D5E08__003D5B8C(self, frame + 0x40, frame + 0x50, 0, arg);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5B8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 1.00; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 *D_005E4FB8__003D5E08[] __asm__("D_005E4FB8");
extern "C" f32 D_00661114__003D5E08 __asm__("D_00661114");
extern "C" f32 D_00661118__003D5E08 __asm__("D_00661118");
extern "C" f32 D_0066111C__003D5E08 __asm__("D_0066111C");
extern "C" f32 D_00661120__003D5E08 __asm__("D_00661120");

struct Cell_003D5E08 { s16 x, z; };

/* v clamped to the grid, as a cell number */
static inline s16 cell_003D5E08(f32 v, f32 most, f32 many, f32 scale, f32 *least) {
    if (v < 0.0f) v = *least;
    else if (most <= v) v = most;
    return (s16)(s32)(many * v * scale);
}
static inline s16 sign_003D5E08(f32 v) { return 0.0f <= v ? (0.0f < v ? 1 : 0) : -1; }
/* the island listed for a cell, or none */
static inline u8 *entry_003D5E08(u8 *grid, Cell_003D5E08 *at) {
    u8 *base = grid + *(s16 *)(grid + 8) * 4;
    s32 which = *(s16 *)(base + ((at->z << (*(s32 *)(grid + 0x58) & 31)) + at->x) * 2);
    return which != 0 ? grid + which * 4 : 0;
}
static inline void mark_003D5E08(s32 *bits, Cell_003D5E08 *at) { bits[at->z] |= 1 << (at->x & 31); }
static inline void flat_003D5E08(f32 *to, f32 *p) {
    to[0] = p[0];
    to[1] = 0.0f;
    to[2] = p[1];
}
static inline s32 line_003D5E08(u8 **kinds, u8 *ent, f32 *a, f32 *b, void *visitor) {
    u8 *o = kinds[*ent & 0x7F];
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, void *, void *, void *, void *))*(u32 *)(vt + 0xC))(o + *(s16 *)(vt + 8), ent, a, b, visitor);
}
extern "C" s32 func_003D5E08(u8 *grid, f32 *from, f32 *to, s32 *bits, void *visitor) {
    struct {
        f32 p[4];
        f32 q[4];
        f32 r[4];
    } f __attribute__((aligned(16)));
    Cell_003D5E08 at, goal, step;
    f32 *origin = (f32 *)(grid + 0xC);
    f32 *size = (f32 *)(grid + 0x30);
    f32 *scale = (f32 *)(grid + 0x3C);
    f32 *most = (f32 *)(grid + 0x48);
    s32 many = *(s32 *)(grid + 0x54);
    f32 dx = to[0] - from[0];
    f32 dz = to[1] - from[1];
    f32 ax, az, tx, tz, gx, gz;
    s32 fixx, fixz, i, r;
    u8 *ent;

    at.x = cell_003D5E08(from[0] - origin[0], most[0], (f32)many, scale[0], &D_00661118__003D5E08);
    at.z = cell_003D5E08(from[1] - origin[2], most[2], (f32)many, scale[2], &D_00661118__003D5E08);
    goal.x = cell_003D5E08(to[0] - origin[0], most[0], (f32)many, scale[0], &D_00661118__003D5E08);
    goal.z = cell_003D5E08(to[1] - origin[2], most[2], (f32)many, scale[2], &D_00661118__003D5E08);
    step.x = sign_003D5E08(dx);
    step.z = sign_003D5E08(dz);
    ax = dx < 0.0f ? -dx : dx;
    az = dz < 0.0f ? -dz : dz;
    if (ax <= D_0066111C__003D5E08 && az <= D_0066111C__003D5E08) {
        u8 *o;
        u8 *vt;
        if (visitor == 0) {
            mark_003D5E08(bits, &at);
            return 0;
        }
        flat_003D5E08(f.p, from);
        ent = entry_003D5E08(grid, &at);
        if (ent == 0) return 0;
        o = D_005E4FB8__003D5E08[*ent & 0x7F];
        vt = *(u8 **)o;
        return ((s32 (*)(void *, void *, void *, void *))*(u32 *)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), ent, f.p, visitor);
    }
    tx = tz = D_00661114__003D5E08;
    fixx = fixz = 0;
    if (D_00661118__003D5E08 < ax) {
        f32 k = EE_DIV(D_00661120__003D5E08, dx);
        gx = size[0] * k;
        if (gx < 0.0f) gx = -gx;
        tx = (origin[0] + (f32)(0.0f < dx ? at.x + 1 : at.x) * size[0] - from[0]) * k;
    } else {
        gx = 0.0f;
        fixx = 1;
    }
    if (D_00661118__003D5E08 < az) {
        f32 k = EE_DIV(D_00661120__003D5E08, dz);
        gz = size[2] * k;
        if (gz < 0.0f) gz = -gz;
        tz = (origin[2] + (f32)(0.0f < dz ? at.z + 1 : at.z) * size[2] - from[1]) * k;
    } else {
        gz = 0.0f;
        fixz = 1;
    }
    for (i = 0; i < 0xC9; i++) {
        if (visitor != 0) {
            flat_003D5E08(f.p, from);
            flat_003D5E08(f.q, to);
            ent = entry_003D5E08(grid, &at);
            if (ent != 0) {
                r = line_003D5E08(D_005E4FB8__003D5E08, ent, f.p, f.q, visitor);
                if (r != 0) return r;
            }
        } else {
            mark_003D5E08(bits, &at);
        }
        if ((tx < tz || fixz != 0) && fixx == 0) {
            at.x += step.x;
            tx += gx;
            if (at.x < 0) {
                at.x = 0;
                fixx = 1;
            } else if (at.x >= *(s32 *)(grid + 0x54)) {
                fixx = 1;
                at.x = *(u16 *)(grid + 0x54) - 1;
            }
        } else if (fixz == 0) {
            at.z += step.z;
            tz += gz;
            if (at.z < 0) {
                at.z = 0;
                fixz = 1;
            } else if (at.z >= *(s32 *)(grid + 0x54)) {
                fixz = 1;
                at.z = *(u16 *)(grid + 0x54) - 1;
            }
        }
        if (((step.x > 0 ? at.x >= goal.x : at.x <= goal.x) && (step.z > 0 ? at.z >= goal.z : at.z <= goal.z)) || (fixz != 0 && fixx != 0)) {
            if (visitor == 0) {
                mark_003D5E08(bits, &at);
                return 0;
            }
            flat_003D5E08(f.p, from);
            flat_003D5E08(f.r, to);
            ent = entry_003D5E08(grid, &at);
            return ent != 0 ? line_003D5E08(D_005E4FB8__003D5E08, ent, f.p, f.r, visitor) : 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D5E08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003D5E08__003D6678(s32, f32 *, f32 *, s32, s32) __asm__("func_003D5E08");
extern "C" f32 func_00584310__003D6678(f32) __asm__("func_00584310");

extern "C" s32 func_003D6678(s32 arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f0 = EE_CLAMP(func_00584310__003D6678(M2C_FIELD(arg1, f32 *, 0x38) * 0.25f));
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_f20 = EE_CLAMP(EE_RSQRT(fparg0, 1.0f - (temp_f0 * temp_f0)));
    sp0 = temp_f1;
    sp4 = temp_f2;
    temp_f3 = EE_CLAMP(temp_f20 * M2C_FIELD(arg1, f32 *, 0));
    temp_f5 = EE_CLAMP(temp_f20 * M2C_FIELD(arg1, f32 *, 4));
    temp_f7 = EE_CLAMP(temp_f1 + temp_f3);
    temp_f8 = EE_CLAMP(temp_f2 + temp_f5);
    sp20 = temp_f3;
    temp_f4 = EE_CLAMP(temp_f1 + (temp_f20 * M2C_FIELD(arg1, f32 *, 8)));
    temp_f0_2 = EE_CLAMP(temp_f7 - temp_f1);
    temp_f3_2 = EE_CLAMP(temp_f8 - temp_f2);
    temp_f6 = EE_CLAMP(temp_f2 + (temp_f20 * M2C_FIELD(arg1, f32 *, 0xC)));
    sp24 = temp_f5;
    temp_f1_2 = EE_CLAMP(temp_f4 - temp_f1);
    sp30 = temp_f0_2;
    temp_f2_2 = EE_CLAMP(temp_f6 - temp_f2);
    sp34 = temp_f3_2;
    temp_f0_3 = EE_CLAMP(temp_f0_2 + temp_f1_2);
    sp40 = temp_f1_2;
    temp_f3_3 = EE_CLAMP(temp_f3_2 + temp_f2_2);
    sp44 = temp_f2_2;
    sp60 = temp_f0_3;
    sp10 = temp_f7;
    temp_f2_3 = EE_CLAMP(temp_f0_3 * 0.5f);
    temp_f1_3 = EE_CLAMP(temp_f3_3 * 0.5f);
    sp14 = temp_f8;
    sp20 = temp_f4;
    temp_f0_4 = EE_CLAMP((temp_f2_3 * temp_f2_3) + (temp_f1_3 * temp_f1_3));
    sp24 = temp_f6;
    sp64 = temp_f3_3;
    sp50 = temp_f2_3;
    sp54 = temp_f1_3;
    if (temp_f0_4 > 9.9999994e-11f) {
        temp_f0_5 = EE_RSQRT(1.0f, temp_f0_4);
        sp54 = EE_CLAMP(temp_f1_3 * temp_f0_5);
        sp50 = EE_CLAMP(temp_f2_3 * temp_f0_5);
    }
    sp50 = EE_CLAMP((sp50 * temp_f20) + sp0);
    sp54 = EE_CLAMP((sp54 * temp_f20) + sp4);
    func_003D5E08__003D6678(arg0, &sp10, &sp50, arg2, arg3);
    func_003D5E08__003D6678(arg0, &sp50, &sp20, arg2, arg3);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6678);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003D6840 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00661134__003D6840 __asm__("D_00661134");
extern "C" float D_00661138__003D6840 __asm__("D_00661138");
extern "C" u32 D_005E4FB8__003D6840 __asm__("D_005E4FB8");

extern "C" s32 func_003D6840(void *param_1,void *param_2,s32 param_3,float param_4) {
  int iVar1;
  short sVar2;
  s32 lVar3;
  short sVar4;
  u8 *pbVar5;
  s32 lVar6;
  s32 lVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  short &sStack_90 = *(short *)(_frame + 0x0);
  short &sStack_8e = *(short *)(_frame + 0x2);
  short &sStack_80 = *(short *)(_frame + 0x10);
  short &sStack_7e = *(short *)(_frame + 0x12);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_68 = *(float *)(_frame + 0x28);
  
  fVar9 = param_4 + D_00661134__003D6840;
  fStack_70 = (*(float *)param_2 - fVar9) - *(float *)((int)param_1 + 0xc);
  fStack_68 = (*(float *)((int)param_2 + 8) - fVar9) - *(float *)((int)param_1 + 0x14);
  if (fStack_70 < 0.0f) {
    fVar8 = D_00661138__003D6840;
LAB_003d692c:
    fStack_70 = fVar8;
  }
  else {
    fVar8 = *(float *)((int)param_1 + 0x48);
    if (*(float *)((int)param_1 + 0x48) <= fStack_70) goto LAB_003d692c;
  }
  if (fStack_68 < 0.0f) {
    fStack_68 = D_00661138__003D6840;
  }
  else if (*(float *)((int)param_1 + 0x50) <= fStack_68) {
    fStack_68 = *(float *)((int)param_1 + 0x50);
  }
  fVar8 = (float)*(int *)((int)param_1 + 0x54) * fStack_70;
  fStack_70 = (*(float *)param_2 + fVar9) - *(float *)((int)param_1 + 0xc);
  sVar2 = (short)(int)(fVar8 * *(float *)((int)param_1 + 0x3c));
  sVar4 = (short)(int)((float)*(int *)((int)param_1 + 0x54) * fStack_68 *
                      *(float *)((int)param_1 + 0x44));
  fStack_68 = (*(float *)((int)param_2 + 8) + fVar9) - *(float *)((int)param_1 + 0x14);
  if (fStack_70 < 0.0f) {
    fVar9 = D_00661138__003D6840;
  }
  else {
    fVar9 = *(float *)((int)param_1 + 0x48);
    if (fStack_70 < *(float *)((int)param_1 + 0x48)) goto LAB_003d6a18;
  }
  fStack_70 = fVar9;
LAB_003d6a18:
  if (fStack_68 < 0.0f) {
    fStack_68 = D_00661138__003D6840;
  }
  else if (*(float *)((int)param_1 + 0x50) <= fStack_68) {
    fStack_68 = *(float *)((int)param_1 + 0x50);
  }
  sStack_80 = (short)(int)((float)*(int *)((int)param_1 + 0x54) * fStack_70 *
                          *(float *)((int)param_1 + 0x3c));
  sStack_7e = (short)(int)((float)*(int *)((int)param_1 + 0x54) * fStack_68 *
                          *(float *)((int)param_1 + 0x44));
  sStack_90 = sVar2;
  if ((s32)(int)sStack_80 < (s32)sVar2) {
    sStack_90 = sStack_80;
    sStack_80 = sVar2;
  }
  sStack_8e = sVar4;
  if ((s32)(int)sStack_7e < (s32)sVar4) {
    sStack_8e = sStack_7e;
    sStack_7e = sVar4;
  }
  lVar7 = (s32)sStack_90;
  if (lVar7 <= sStack_80) {
    do {
      lVar6 = (s32)sStack_8e;
      if (lVar6 <= sStack_7e) {
        do {
          sVar2 = *(short *)((int)param_1 +
                            (((int)(short)lVar6 << (*(u32 *)((int)param_1 + 0x58) & 0x1f)) +
                            (int)(short)lVar7) * 2 + *(short *)((int)param_1 + 8) * 4);
          if (sVar2 == 0) {
            lVar3 = 0;
          }
          else {
            pbVar5 = (u8 *)((int)param_1 + sVar2 * 4);
            iVar1 = *(int *)(&D_005E4FB8__003D6840)[*pbVar5 & 0xffffff7f];
            lVar3 = (**(code_003D6840 **)(iVar1 + 0x14))
                              (param_4,(int)(&D_005E4FB8__003D6840)[*pbVar5 & 0xffffff7f] +
                                       (int)*(short *)(iVar1 + 0x10),pbVar5,param_2,param_3);
          }
          lVar6 = (s32)((int)lVar6 + 1);
          if (lVar3 != 0) {
            return lVar3;
          }
        } while (lVar6 <= sStack_7e);
      }
      lVar7 = (s32)((int)lVar7 + 1);
    } while (lVar7 <= sStack_80);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6840);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.85 */
/* m2c --context */
extern "C" M2C_UNK D_005E4FB8__003D6BF8 __asm__("D_005E4FB8");
extern "C" f32 D_0066113C__003D6BF8 __asm__("D_0066113C");

extern "C" s32 func_003D6BF8(void *arg0, void *arg1, s32 arg2) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f5;
    f32 var_f0;
    s16 temp_5_2;
    u8 *temp_5;
    void **temp_8;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0xC;
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC);
    spv10.x = temp_f5;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    if (temp_f5 < 0.0f) {
        var_f0 = D_0066113C__003D6BF8;
        goto block_3;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
    if (var_f0 <= temp_f5) {
block_3:
        spv10.x = var_f0;
    }
    if (spv10.z < 0.0f) {
        M2C_FIELD(&spv10.x, f32 *, 8) = (f32) D_0066113C__003D6BF8;
    } else {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x50);
        if (temp_f0 <= spv10.z) {
            spv10.z = temp_f0;
        }
    }
    temp_f0_2 = (f32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(sp, s16 *, 0) = (s16) (s32) (temp_f0_2 * spv10.x * M2C_FIELD(arg0, f32 *, 0x3C));
    M2C_FIELD(sp, s16 *, 2) = (s16) (s32) (temp_f0_2 * spv10.z * M2C_FIELD(arg0, f32 *, 0x44));
    temp_5_2 = *(s16 *)(((((*(s16 *)((u8 *)sp + 0x2)) << M2C_FIELD(arg0, s32 *, 0x58)) + (*(s16 *)((u8 *)sp + 0x0))) * 2) + ((M2C_FIELD(arg0, s16 *, 8) * 4) + arg0));
    if (temp_5_2 == 0) {
        return 0;
    }
    temp_5 = arg0 + (temp_5_2 * 4);
    temp_8 = *((M2C_UNK *)((u8 *)&D_005E4FB8__003D6BF8 + ((*temp_5 & 0x7F) * 4)));
    temp_3 = *temp_8;
    return M2C_FIELD(temp_3, s32 (**)(void *, u8 *, void *, s32), 0x1C)((u8 *)temp_8 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6BF8);
#endif

extern "C" M2C_UNK func_003D50DC();

extern "C" void func_003D6D78(void) {
    func_003D50DC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003D4F44__003D6D94(int, s32, s32, u32, s32, s32, s32) __asm__("func_003D4F44");

/* a0-a3 pass straight through; t0-t2 get param_6, param_7, 3 (Ghidra had the
   call with no arguments). Neither returns anything: the only caller ignores it. */
extern "C" void func_003D6D94(int param_1,s32 param_2,s32 param_3,u32 param_4, u32 param_5,s32 param_6,s32 param_7) {
  *(u32 *)(param_1 + 0x54) = param_4;
  func_003D4F44__003D6D94(param_1,param_2,param_3,param_4,param_6,param_7,3);
  *(u32 *)(param_1 + 100) = param_5;
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  *(u32 *)(param_1 + 0x6c) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6D94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
typedef void (*sfn_003D6DE4)(f32 *, u8 *, u8 *, u8 *);
typedef f32 (*ffn_003D6DE4)(u8 *, u8 *, u8 *, u8 *);

extern "C" void func_003D6DE4(u8 *p, u8 *o, f32 *out, f32 *out2) {
  f32 v[4] __attribute__((aligned(16)));
  u8 *vt;
  s32 m = *(s32 *)(p + 100);
  u8 *self1, *self;
  void *fn;
  if (m == 0) {
    vt = *(u8 **)o;
    self1 = o + *(s16 *)(vt + 0x368);
    ((sfn_003D6DE4)*(void **)(vt + 0x36c))(v, self1, (u8 *)out, (u8 *)out2);
    out[0] = v[0]; out[2] = v[2]; out[1] = v[1];
    vt = *(u8 **)o;
    self = o + *(s16 *)(vt + 0x360);
    fn = *(void **)(vt + 0x364);
  } else if (m == 1) {
    vt = *(u8 **)o;
    self1 = o + *(s16 *)(vt + 0x4d0);
    ((sfn_003D6DE4)*(void **)(vt + 0x4d4))(v, self1, (u8 *)out, (u8 *)out2);
    out[0] = v[0]; out[2] = v[2]; out[1] = v[1];
    vt = *(u8 **)o;
    self = o + *(s16 *)(vt + 0x4c8);
    fn = *(void **)(vt + 0x4cc);
  } else return;
  *out2 = ((ffn_003D6DE4)fn)(self, self1, (u8 *)out, (u8 *)out2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6DE4);
#endif

struct L_3D6 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D5B8C__003D6EB8(s32, s32, s32, s32) __asm__("func_003D5B8C");
extern "C" s32 func_003D6EB8(L_3D6 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D5B8C__003D6EB8(*p, arg1, arg2, arg3);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

struct L_3D6F { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" s32 func_003D6840__003D6F50(s32, void *, s32, f32) __asm__("func_003D6840");
extern "C" s32 func_003D6F50(L_3D6F *arg0, void *arg1, s32 arg2, f32 f) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            s32 r = func_003D6840__003D6F50(*p, arg1, arg2, f);
            if (r != 0) return r;
            p++;
        } while (++i < arg0->n);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003D6FE8(...);
extern "C" void * func_003D4F14__003D6FE8(void *) __asm__("func_003D4F14");
extern "C" void func_003D6D94__003D6FE8(int, s32, s32, u32, u32, s32, s32) __asm__("func_003D6D94");

extern "C" u8 D_006867F8__003D6FE8 __asm__("D_006867F8");
extern "C" void func_003D6FE8(int param_1,s32 param_2,u32 param_3,s32 param_4, s32 param_5,int *param_6) {
  int iVar1;
  s64 lVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  iVar1 = param_6[1] - *param_6 >> 2;
  *(int *)(param_1 + 0x414) = iVar1;
  if (0 < iVar1) {
    piVar4 = (int *)(param_1 + 0x400);
    do {
      iVar1 = *(int *)((int)param_2 + 4);
      lVar2 = (**(code_003D6FE8 **)(iVar1 + 0xc))((int)param_2 + (int)*(short *)(iVar1 + 8),0x74);
      if (lVar2 == 0) {
        *piVar4 = 0;
      }
      else {
        func_003D4F14__003D6FE8(lVar2);
        *piVar4 = (int)lVar2;
      }
      func_003D6D94__003D6FE8(lVar2,param_2,((s32)&D_006867F8__003D6FE8),*(u32 *)(*param_6 + iVar3 * 4),param_3,param_4,
                    param_5);
      *(int *)(*piVar4 + 0x70) = iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x414));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D6FE8);
#endif

struct L_3D70 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D6D78__003D70F8(s32) __asm__("func_003D6D78");
extern "C" void func_003D70F8(L_3D70 *arg0) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D6D78__003D70F8(*p);
            *p = 0;
            p++;
        } while (++i < arg0->n);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 0.98 (hand-written) */
struct Node_003D7158 {
    Node_003D7158 *free_next;   /* 0x0: free-list link */
    s32 key;                    /* 0x4 */
    Node_003D7158 *next;        /* 0x8: bucket chain */
};
extern "C" void func_003D7254__003D7158(void *, s32, Node_003D7158 *) __asm__("func_003D7254");
extern "C" Node_003D7158 *D_00686820[2];   /* [1]: free-list head */

extern "C" s32 func_003D7158(Node_003D7158 **tbl, s32 key) {
    struct {
        s32 key;                 /* sp+0: address taken (byte 1 indexes the bucket) */
        Node_003D7158 *found;    /* sp+4: left unset when the second search misses, as in the game */
    } f;
    Node_003D7158 *n, **pp;

    f.key = key;
    n = *(Node_003D7158 **)((u8 *)tbl + (((u32)key >> 6) & 0x3FC));
    while (n != NULL && n->key != f.key) {
        n = n->next;
    }
    if (n == NULL) {
        return 0;
    }
    func_003D7254__003D7158(tbl, f.key, n);
    pp = &tbl[((u8 *)&f.key)[1]];
    if (*pp != NULL) {
        if ((*pp)->key != f.key) {
            for (;;) {
                Node_003D7158 *q = (*pp)->next;
                pp = &(*pp)->next;
                if (q == NULL) {
                    goto out;
                }
                if (q->key == f.key) {
                    break;
                }
            }
        }
        if (*pp != NULL) {
            f.found = *pp;
            *pp = (*pp)->next;
        }
    }
out:
    f.found->free_next = D_00686820[1];
    D_00686820[1] = f.found;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D50F8__003D7254(void *, s32, void *) __asm__("func_003D50F8");
extern "C" void func_003D7254(s32 arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s16 &sp0 = *(s16 *)(_sm2f + 0x0);
    s16 &sp2 = *(s16 *)(_sm2f + 0x2);
    s16 &sp10 = *(s16 *)(_sm2f + 0x10);
    s16 &sp12 = *(s16 *)(_sm2f + 0x12);
    s16 &sp20 = *(s16 *)(_sm2f + 0x20);
    u16 &sp22 = *(u16 *)(_sm2f + 0x22);
    s16 temp_2;
    s16 temp_2_2;
    u8 temp_3;
    u8 temp_7;
    void *temp_16;

    temp_7 = M2C_FIELD(arg2, u8 *, 3);
    temp_3 = M2C_FIELD(arg2, u8 *, 1);
    temp_16 = M2C_FIELD((arg0 + (M2C_FIELD(arg2, s32 *, 0xC) << 2)), void **, 0x400);
    sp0 = (s16) M2C_FIELD(arg2, u8 *, 0);
    sp10 = (s16) M2C_FIELD(arg2, u8 *, 2);
    sp2 = (s16) temp_3;
    sp12 = (s16) temp_7;
    sp22 = (u16) temp_3;
    if ((s32) temp_7 >= (s32) temp_3) {
        do {
            sp20 = sp0;
            if (sp10 >= sp0) {
                do {
                    func_003D50F8__003D7254(temp_16, arg1, &sp20);
                    M2C_FIELD(temp_16, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x6C) - 1);
                    temp_2_2 = (u16) sp20 + 1;
                    sp20 = temp_2_2;
                } while (sp10 >= temp_2_2);
            }
            temp_2 = sp22 + 1;
            sp22 = temp_2;
        } while (sp12 >= temp_2);
    }
    M2C_FIELD(temp_16, s32 *, 0x68) = (s32) (M2C_FIELD(temp_16, s32 *, 0x68) - 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7254);
#endif

struct L_3D7 { char pad[0x400]; s32 arr[5]; s32 n; };
extern "C" void func_003D52E0__003D733C(s32, void *, s32) __asm__("func_003D52E0");
extern "C" void func_003D733C(L_3D7 *arg0, void *arg1, s32 arg2) {
    s32 i; s32 *p;
    i = 0;
    if (i < arg0->n) {
        p = arg0->arr;
        do {
            func_003D52E0__003D733C(*p, arg1, arg2);
            p++;
        } while (++i < arg0->n);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_0066113C);

#ifdef NON_MATCHING
/* equivalent: eq 652/652 seeds, cover 1.00; arm 24/24 states, cover 0.85 (drafted by LLM) */
extern "C" void func_003D5194__003D73B8(void *, s32, void *) __asm__("func_003D5194");
extern "C" void func_003D6DE4__003D73B8(void *, s32, void *, void *) __asm__("func_003D6DE4");
extern "C" void func_003D7254__003D73B8(void *, s32, void *) __asm__("func_003D7254");
extern "C" f32 D_00661198__003D73B8 __asm__("D_00661198");
extern "C" u8 D_00686820__003D73B8[] __asm__("D_00686820");

extern "C" void func_003D73B8(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 frame[0x80] __attribute__((aligned(16)));
    u8 *entry;
    u8 *node;
    u8 *slot;
    u8 *grid;
    u8 *pool;
    u8 *allocator;
    u8 *vt;
    u8 *block;
    u8 *first;
    u8 *cur;
    u8 *next;
    u8 *oldFree;
    u8 *bucket;
    s32 level;
    s32 minX, minZ, maxX, maxZ;
    s32 x, z;
    s32 count, stride, alignment;
    s32 i;
    f32 epsilon;
    f32 radius;
    f32 px, py, pz;
    f32 scale;
    f32 fx, fz;

    *(s32 *)(frame + 0x70) = arg1;
    entry = *(u8 **)(self + (((u32)arg1 >> 6) & 0x3FC));

    while (entry != 0 && *(s32 *)(entry + 0x4) != *(s32 *)(frame + 0x70))
        entry = *(u8 **)(entry + 0x8);

    node = entry;
    func_003D6DE4__003D73B8(*(void **)(self + 0x400), *(s32 *)(frame + 0x70),
                  frame, frame + 0x74);

    level = (s32)((u32)*(s32 *)(self + 0x414) - 1U);
    if (level < 0)
        return;

    epsilon = D_00661198__003D73B8;
    slot = self + 0x400 + ((u32)level << 2);

    for (;;)
    {
        radius = *(f32 *)(frame + 0x74);
        px = *(f32 *)(frame + 0x00) - radius;
        py = *(f32 *)(frame + 0x04) - radius;
        pz = *(f32 *)(frame + 0x08) - radius;

        *(f32 *)(frame + 0x40) = radius;
        *(f32 *)(frame + 0x30) = px;
        *(f32 *)(frame + 0x34) = py;
        *(f32 *)(frame + 0x38) = pz;
        *(f32 *)(frame + 0x44) = radius;
        *(f32 *)(frame + 0x48) = radius;

        grid = *(u8 **)slot;
        px -= *(f32 *)(grid + 0x0C);
        pz -= *(f32 *)(grid + 0x14);
        py -= *(f32 *)(grid + 0x10);

        *(f32 *)(frame + 0x50) = px;
        *(f32 *)(frame + 0x58) = pz;
        *(f32 *)(frame + 0x54) = py;

        if (px < 0.0f)
            *(f32 *)(frame + 0x50) = epsilon;
        else if (*(f32 *)(grid + 0x48) <= px)
            *(f32 *)(frame + 0x50) = *(f32 *)(grid + 0x48);

        pz = *(f32 *)(frame + 0x58);
        if (pz < 0.0f)
            *(f32 *)(frame + 0x58) = epsilon;
        else if (*(f32 *)(grid + 0x50) <= pz)
            *(f32 *)(frame + 0x58) = *(f32 *)(grid + 0x50);

        scale = (f32)*(s32 *)(grid + 0x54);
        fx = scale * *(f32 *)(frame + 0x50);
        fz = scale * *(f32 *)(frame + 0x58);
        fx *= *(f32 *)(grid + 0x3C);
        fz *= *(f32 *)(grid + 0x44);

        radius = *(f32 *)(frame + 0x74);
        px = *(f32 *)(frame + 0x00) + radius;
        pz = *(f32 *)(frame + 0x08) + radius;
        py = *(f32 *)(frame + 0x04) + radius;

        *(f32 *)(frame + 0x40) = radius;
        *(f32 *)(frame + 0x44) = radius;
        *(f32 *)(frame + 0x48) = radius;

        grid = *(u8 **)slot;
        *(f32 *)(frame + 0x30) = px;
        *(f32 *)(frame + 0x38) = pz;
        *(f32 *)(frame + 0x34) = py;
        *(s16 *)(frame + 0x10) = (s16)(s32)fx;
        *(s16 *)(frame + 0x12) = (s16)(s32)fz;

        px -= *(f32 *)(grid + 0x0C);
        pz -= *(f32 *)(grid + 0x14);
        py -= *(f32 *)(grid + 0x10);

        *(f32 *)(frame + 0x60) = px;
        *(f32 *)(frame + 0x68) = pz;
        *(f32 *)(frame + 0x64) = py;

        if (px < 0.0f)
            *(f32 *)(frame + 0x60) = epsilon;
        else if (*(f32 *)(grid + 0x48) <= px)
            *(f32 *)(frame + 0x60) = *(f32 *)(grid + 0x48);

        pz = *(f32 *)(frame + 0x68);
        if (pz < 0.0f)
            *(f32 *)(frame + 0x68) = epsilon;
        else if (*(f32 *)(grid + 0x50) <= pz)
            *(f32 *)(frame + 0x68) = *(f32 *)(grid + 0x50);

        scale = (f32)*(s32 *)(grid + 0x54);
        minX = *(s16 *)(frame + 0x10);
        minZ = *(s16 *)(frame + 0x12);

        fx = scale * *(f32 *)(frame + 0x60);
        fz = scale * *(f32 *)(frame + 0x68);
        fx *= *(f32 *)(grid + 0x3C);
        fz *= *(f32 *)(grid + 0x44);

        maxX = (s16)(s32)fx;
        maxZ = (s16)(s32)fz;
        *(s16 *)(frame + 0x20) = (s16)maxX;
        *(s16 *)(frame + 0x22) = (s16)maxZ;

        if ((s32)((u32)(maxX - minX + 1) *
                  (u32)(maxZ - minZ + 1)) < 5 || level == 0)
            break;

        --level;
        slot -= 4;
    }

    if (entry != 0)
    {
        if (*(s32 *)(entry + 0x0C) == level &&
            *(u8 *)(entry + 0x00) == minX &&
            *(u8 *)(entry + 0x01) == minZ &&
            *(u8 *)(entry + 0x02) == maxX &&
            *(u8 *)(entry + 0x03) == maxZ)
            return;

        func_003D7254__003D73B8(self, *(s32 *)(frame + 0x70), entry);
    }
    else
    {
        pool = D_00686820__003D73B8;

        if (*(u8 **)(pool + 0x04) == 0)
        {
            if (*(s32 *)(pool + 0x18) == 0 &&
                *(s32 *)(pool + 0x14) > 0)
            {
                node = 0;
                goto insert_node;
            }

            count = *(s32 *)(pool + 0x10);
            stride = *(s32 *)(pool + 0x08);
            allocator = *(u8 **)(pool + 0x1C);
            alignment = *(s32 *)(pool + 0x0C);
            vt = *(u8 **)(allocator + 0x04);

            block = ((u8 *(*)(void *, s32, s32, void *))
                     *(u32 *)(vt + 0x0C))(
                allocator + *(s16 *)(vt + 0x08),
                (s32)((u32)stride * (u32)count + (u32)alignment + 4U),
                alignment,
                allocator);

            *(u8 **)(block + 0x00) = *(u8 **)(pool + 0x00);
            *(u8 **)(pool + 0x00) = block;

            alignment = *(s32 *)(pool + 0x0C);
            count = *(s32 *)(pool + 0x10);
            stride = *(s32 *)(pool + 0x08);
            oldFree = *(u8 **)(pool + 0x04);

            first = (u8 *)(((u32)(block + 4) & (0U - (u32)alignment)) +
                           (u32)alignment);
            cur = first;

            for (i = (s32)((u32)count - 1U); i > 0; --i)
            {
                next = cur + stride;
                *(u8 **)cur = next;
                cur = next;
            }

            *(u8 **)cur = oldFree;
            i = *(s32 *)(pool + 0x14);
            *(u8 **)(pool + 0x04) = first;
            *(s32 *)(pool + 0x14) = (s32)((u32)i + 1U);
        }

        node = *(u8 **)(pool + 0x04);
        *(u8 **)(pool + 0x04) = *(u8 **)node;

    insert_node:
        bucket = self + ((u32)*(u8 *)(frame + 0x71) << 2);
        *(u8 **)(node + 0x08) = *(u8 **)bucket;
        *(u8 **)bucket = node;
    }

    arg1 = *(s32 *)(frame + 0x70);
    *(u8 *)(node + 0x00) = *(u8 *)(frame + 0x10);
    *(u8 *)(node + 0x01) = *(u8 *)(frame + 0x12);
    *(u8 *)(node + 0x02) = *(u8 *)(frame + 0x20);
    *(s32 *)(node + 0x0C) = level;
    *(u8 *)(node + 0x03) = *(u8 *)(frame + 0x22);
    *(s32 *)(node + 0x04) = arg1;

    grid = *(u8 **)slot;
    *(s32 *)(grid + 0x68) = (s32)((u32)*(s32 *)(grid + 0x68) + 1U);

    for (z = *(s16 *)(frame + 0x12); z <= *(s16 *)(frame + 0x22); ++z)
    {
        for (x = *(s16 *)(frame + 0x10); x <= *(s16 *)(frame + 0x20); ++x)
        {
            grid = *(u8 **)slot;
            *(s32 *)(grid + 0x6C) =
                (s32)((u32)*(s32 *)(grid + 0x6C) + 1U);
            *(s16 *)(frame + 0x30) = (s16)x;
            *(s16 *)(frame + 0x32) = (s16)z;
            func_003D5194__003D73B8(*(void **)slot, *(s32 *)(frame + 0x70),
                          frame + 0x30);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D73B8);
#endif

extern "C" M2C_UNK func_003D7930();

extern "C" s32 func_003D7908(s32 arg0) {
    func_003D7930();
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* hand repair from the asm: frame (dir sp+0, matrix 0x10..0x4F, out 0x50, tmp 0x60..0x94, sin/cos 0xA0/0xA4) */
extern "C" void func_00449180__003D7930(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_004141F0__003D7930(void *, void *, f32) __asm__("func_004141F0");
extern "C" f32 D_0066119C__003D7930 __asm__("D_0066119C");
extern "C" f32 D_006611A0__003D7930 __asm__("D_006611A0");
extern "C" f32 D_006611A4__003D7930 __asm__("D_006611A4");
extern "C" f32 D_006864F0__003D7930[3] __asm__("D_006864F0");
#define F_003D7930(o) (*(f32 *)(f + (o)))
#define W_003D7930(o) (*(s32 *)(f + (o)))

extern "C" void func_003D7930__def(f32 *p, f32 *a1, f32 *at, f32 ang) __asm__("func_003D7930");
extern "C" void func_003D7930__def(f32 *p, f32 *a1, f32 *at, f32 ang) {
    u8 f[0xB0] __attribute__((aligned(16)));
    p[14] = ang;
    f32 eps = D_0066119C__003D7930;
    f32 x = at[0], z = at[2];
    W_003D7930(4) = 0;
    F_003D7930(0) = x;
    F_003D7930(8) = z;
    f32 len = __builtin_sqrtf(x * x + z * z);
    if (len < eps) {
        F_003D7930(0) = D_006864F0__003D7930[0];
        F_003D7930(4) = D_006864F0__003D7930[1];
        F_003D7930(8) = D_006864F0__003D7930[2];
    } else {
        f32 k = D_006611A0__003D7930 / len;
        F_003D7930(8) = z * k;
        F_003D7930(0) = x * k;
    }
    f32 a = p[14] * D_006611A4__003D7930;
    W_003D7930(0x14) = 0; W_003D7930(0x18) = 0; W_003D7930(0x1C) = 0;
    f32 one = D_006611A0__003D7930;
    F_003D7930(0x4C) = one; F_003D7930(0x10) = one; F_003D7930(0x24) = one; F_003D7930(0x38) = one;
    W_003D7930(0x20) = 0; W_003D7930(0x28) = 0; W_003D7930(0x2C) = 0; W_003D7930(0x30) = 0;
    W_003D7930(0x34) = 0; W_003D7930(0x3C) = 0; W_003D7930(0x40) = 0; W_003D7930(0x44) = 0; W_003D7930(0x48) = 0;
    func_004141F0__003D7930(f + 0xA0, f + 0xA4, a);
    F_003D7930(0x10) = F_003D7930(0xA4);
    F_003D7930(0x18) = F_003D7930(0xA0);
    F_003D7930(0x30) = -F_003D7930(0xA0);
    F_003D7930(0x38) = F_003D7930(0xA4);
    func_00449180__003D7930(f + 0x50, f + 0x10, f);
    f32 d0 = F_003D7930(0) - F_003D7930(0x40), d1 = F_003D7930(4) - F_003D7930(0x44), d2 = F_003D7930(8) - F_003D7930(0x48);
    f32 r0 = F_003D7930(0x10) * d0 + F_003D7930(0x14) * d1 + F_003D7930(0x18) * d2;
    f32 r1 = F_003D7930(0x20) * d0 + F_003D7930(0x24) * d1 + F_003D7930(0x28) * d2;
    f32 r2 = F_003D7930(0x30) * d0 + F_003D7930(0x34) * d1 + F_003D7930(0x38) * d2;
    f32 ax = a1[0], ay = a1[1], az = a1[2];
    f32 o0 = F_003D7930(0x50), o1 = F_003D7930(0x54), o2 = F_003D7930(0x58);
    p[4] = ax;
    F_003D7930(0x80) = ax + r0;
    p[5] = a1[2];
    F_003D7930(0x78) = az + o2;
    F_003D7930(0x70) = ax + o0;
    F_003D7930(0x74) = ay + o1;
    F_003D7930(0x84) = ay + r1;
    F_003D7930(0x88) = az + r2;
    F_003D7930(0x60) = r0; F_003D7930(0x64) = r1; F_003D7930(0x68) = r2;
    p[6] = at[0];
    p[9] = -o0;
    p[7] = at[2];
    p[8] = o2;
    if (o2 * at[0] + p[9] * p[7] < 0.0f) { p[9] = o0; p[8] = -o2; }
    p[10] = -(p[8] * p[4] + p[9] * p[5]);
    f32 t0 = F_003D7930(0x60), t2 = F_003D7930(0x68);
    p[11] = t2;
    p[12] = -t0;
    if (t2 * p[6] + p[12] * p[7] < 0.0f) { p[12] = t0; p[11] = -t2; }
    f32 c = -(p[11] * p[4] + p[12] * p[5]);
    p[3] = F_003D7930(0x68);
    p[0] = F_003D7930(0x50);
    p[1] = F_003D7930(0x58);
    p[2] = F_003D7930(0x60);
    F_003D7930(0x90) = F_003D7930(0x60);
    F_003D7930(0x94) = F_003D7930(0x68);
    p[13] = c;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7930);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 1.00 */
/* ghidra */
typedef void code__003D7C80(...);
extern "C" u32 D_005E4ED8__003D7C80 __asm__("D_005E4ED8");
extern "C" u32 D_005E4EDC__003D7C80 __asm__("D_005E4EDC");
extern "C" s32 func_0040FD8C__003D7C80(void *) __asm__("func_0040FD8C");

extern "C" void func_003D7C80() {
  s32 lVar1;
  u32 uVar2;
  u32 *puVar3;
  
  do {
    uVar2 = 0;
    if (D_005E4ED8__003D7C80 == 0) {
      return;
    }
    puVar3 = &D_005E4EDC__003D7C80;
    while (lVar1 = func_0040FD8C__003D7C80(puVar3), lVar1 != 0) {
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
      if (D_005E4ED8__003D7C80 <= uVar2) {
        return;
      }
    }
    if ((int)uVar2 < (int)(D_005E4ED8__003D7C80 - 1)) {
      puVar3 = &D_005E4ED8__003D7C80 + uVar2;
      do {
        uVar2 = uVar2 + 1;
        puVar3[1] = puVar3[2];
        puVar3 = puVar3 + 1;
      } while ((int)uVar2 < (int)(D_005E4ED8__003D7C80 - 1));
    }
    D_005E4ED8__003D7C80 = D_005E4ED8__003D7C80 - 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7C80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.75 */
/* m2c --context */
extern "C" void func_003D7C80__003D7D48(void) __asm__("func_003D7C80");
extern "C" u32 D_005E4ED8__003D7D48 __asm__("D_005E4ED8");

extern "C" void func_003D7D48(void *arg0) {
    u32 *var_4;
    u32 var_3;

    func_003D7C80__003D7D48();
    var_3 = 0;
    if (D_005E4ED8__003D7D48 != 0) {
        var_4 = &D_005E4ED8__003D7D48 + 1;      /* the count, then the items */
loop_2:
        var_3 += 1;
        if (*var_4 != M2C_FIELD(arg0, s32 *, 0x38)) {
            var_4 += 1;
            if (var_3 >= (u32) D_005E4ED8__003D7D48) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x02000000);
        M2C_FIELD(&(&D_005E4ED8__003D7D48)[D_005E4ED8__003D7D48], s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        D_005E4ED8__003D7D48 += 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 1.00 */
/* ghidra */
typedef void code_003D7DD8(...);
extern "C" u32 D_005E4ED8__003D7DD8 __asm__("D_005E4ED8");
extern "C" u32 D_005E4EDC__003D7DD8 __asm__("D_005E4EDC");

extern "C" void func_003D7DD8(int param_1) {
  u32 uVar1;
  int *piVar2;
  u32 *puVar3;
  
  uVar1 = 0;
  if (D_005E4ED8__003D7DD8 != 0) {
    piVar2 = &D_005E4EDC__003D7DD8;
    do {
      if (*piVar2 == *(int *)(param_1 + 0x38)) break;
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < D_005E4ED8__003D7DD8);
  }
  if (uVar1 != D_005E4ED8__003D7DD8) {
    if ((int)uVar1 < (int)(D_005E4ED8__003D7DD8 - 1)) {
      puVar3 = &D_005E4ED8__003D7DD8 + uVar1;
      do {
        uVar1 = uVar1 + 1;
        puVar3[1] = puVar3[2];
        puVar3 = puVar3 + 1;
      } while ((int)uVar1 < (int)(D_005E4ED8__003D7DD8 - 1));
    }
    D_005E4ED8__003D7DD8 = D_005E4ED8__003D7DD8 - 1;
  }
  *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) & 0xfdffffff;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7DD8);
#endif

struct G_3D7E { u32 n; u32 a[1]; };
extern "C" u32 D_005E4ED8__003D7E80[] __asm__("D_005E4ED8");   /* no size given: a one-entry global would let the ARM compiler drop the loop */
extern "C" void func_003D7C80__003D7E80(void *) __asm__("func_003D7C80");
extern "C" void func_003D89B8__003D7E80(u32) __asm__("func_003D89B8");
extern "C" void func_003D7E80(void *arg0) {
    u32 i;
    func_003D7C80__003D7E80(arg0);
    for (i = 0; i < ((G_3D7E *)D_005E4ED8__003D7E80)->n; i++) func_003D89B8__003D7E80(((G_3D7E *)D_005E4ED8__003D7E80)->a[i]);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611A4);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_00319AE0__003D7EE8(void *, void *, void *) __asm__("func_00319AE0");
extern "C" void func_0031AD48__003D7EE8(void *, void *, void *, void *) __asm__("func_0031AD48");
extern "C" s32 D_005E4F84__003D7EE8 __asm__("D_005E4F84");
extern "C" M2C_UNK D_00686390__003D7EE8 __asm__("D_00686390");
extern "C" M2C_UNK D_006864E0__003D7EE8 __asm__("D_006864E0");
extern "C" M2C_UNK D_00686500__003D7EE8 __asm__("D_00686500");

extern "C" void func_003D7EE8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        if (D_005E4F84__003D7EE8 == 0) {
            temp_5 = (u8 *)&D_00686390__003D7EE8 + 0xC;
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 8);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0x18) = 1.0f;
            D_005E4F84__003D7EE8 = 1;
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 4);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003D7EE8, f32 *, 8);
            M2C_FIELD(&D_00686390__003D7EE8, f32 *, 0xC) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006864E0__003D7EE8, f32 *, 4);
        }
        if (arg1 != 0) {
            func_0031AD48__003D7EE8((void *) arg1, arg0, (void *) arg2, &D_00686390__003D7EE8);
            return;
        }
        func_00319AE0__003D7EE8(arg0, (void *) arg2, &D_00686390__003D7EE8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7EE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 0.98; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_0030AD58__003D7FB0(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__003D7FB0(void *) __asm__("func_003108AC");
extern "C" u8 *func_0031B8A0__003D7FB0(void *) __asm__("func_0031B8A0");
extern "C" void func_003D7EE8__003D7FB0(void *, void *, void *, f32) __asm__("func_003D7EE8");
extern "C" void func_004049E0__003D7FB0(void *, void *, s32, void *, f32) __asm__("func_004049E0");
extern "C" void func_00405FAC__003D7FB0(void *, void *) __asm__("func_00405FAC");
extern "C" void func_0040610C__003D7FB0(void *, void *) __asm__("func_0040610C");
extern "C" u8 *func_0040FE40__003D7FB0(void *) __asm__("func_0040FE40");
extern "C" void func_00433B98__003D7FB0(void *, void *, void *) __asm__("func_00433B98");
extern "C" u32 D_005E4578__003D7FB0[] __asm__("D_005E4578");
extern "C" s32 D_005E4F80__003D7FB0 __asm__("D_005E4F80");
struct Arena_003D7FB0 { s32 size, align; u8 *base, *cur; };
struct Pool_003D7FB0 { u8 *blocks, *free; s32 step, align, count, grown, more; u8 *from; };
extern "C" Pool_003D7FB0 D_005F2310__003D7FB0 __asm__("D_005F2310");
extern "C" Arena_003D7FB0 D_005F2A40__003D7FB0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D7FB0 __asm__("D_0060A4E4");
extern "C" f32 D_006611C0__003D7FB0 __asm__("D_006611C0");
extern "C" f32 D_006611C4__003D7FB0 __asm__("D_006611C4");
extern "C" f32 D_006611C8__003D7FB0 __asm__("D_006611C8");
extern "C" u8 D_00680600__003D7FB0[] __asm__("D_00680600");

struct Seen_003D7FB0 { u8 *body, *with; u8 last; u8 pad[3]; };
struct Spots_003D7FB0 { s32 n; struct { f32 x, y, z, w; } at[24]; };
static inline u8 *call_003D7FB0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 round_003D7FB0(s32 n) { return (n + D_005F2A40__003D7FB0.align - 1) & -D_005F2A40__003D7FB0.align; }
static inline u8 *take_003D7FB0(s32 n) {
    s32 size;
    if (D_005F2A40__003D7FB0.cur == D_005F2A40__003D7FB0.base) D_0060A4E4__003D7FB0 = 1;
    size = round_003D7FB0(n);
    D_005F2A40__003D7FB0.cur += size;
    return D_005F2A40__003D7FB0.cur - size;
}
static inline void give_003D7FB0(s32 n) {
    D_005F2A40__003D7FB0.cur -= round_003D7FB0(n);
    if (D_005F2A40__003D7FB0.cur == D_005F2A40__003D7FB0.base) D_0060A4E4__003D7FB0 = 0;
}
static inline u8 *new_003D7FB0(void) {
    Pool_003D7FB0 *p = &D_005F2310__003D7FB0;
    u8 *b, *vt, *o, *q, *old;
    s32 i;
    if (p->free == 0) {
        if (p->more == 0 && p->grown > 0) return 0;
        vt = *(u8 **)(p->from + 4);
        b = ((u8 *(*)(void *, s32))*(u32 *)(vt + 12))(p->from + *(s16 *)(vt + 8), p->step * p->count + p->align + 4);
        *(u8 **)b = p->blocks;
        p->blocks = b;
        old = p->free;
        o = (u8 *)(((s32)b + 4) & -p->align) + p->align;
        q = o;
        for (i = p->count - 1; i > 0; i--) {
            *(u8 **)q = q + p->step;
            q += p->step;
        }
        *(u8 **)q = old;
        p->free = o;
        p->grown++;
    }
    o = p->free;
    p->free = *(u8 **)o;
    return o;
}
/* the reflected bodies near a mirror: which are drawn, and a list of what they need */
extern "C" u8 *func_003D7FB0(u8 *self, f32 dt) {
    struct {
        f32 v[4], a[8], b[8];
        s32 id, ring;
        u8 *head;
    } f __attribute__((aligned(16)));
    u8 **list, *o, *who, *it, *ring, *x, *y, **pp, *vt;
    Seen_003D7FB0 *first, *w, *p, *end, tmp;
    Spots_003D7FB0 *spots;
    f32 *m, r, dx, dy, dz;
    s32 i, j, k, count, big, shut;
    u32 id;

    if (D_005E4F80__003D7FB0 == 0) return 0;
    f.head = 0;
    list = (u8 **)take_003D7FB0(D_005E4F80__003D7FB0 * 4);
    count = 0;
    for (i = 0; i < D_005E4F80__003D7FB0; i++) {
        id = D_005E4578__003D7FB0[i];
        if (id == 0) continue;
        x = *(u8 **)(D_00680600__003D7FB0 + 0xC) + (id & 0x3FFF) * 8;
        if (*(u32 *)(x + 4) != id) continue;
        o = *(u8 **)x;
        if (o == 0 || (*(s32 *)(o + 0x68) & 1) || *(s32 *)(o + 0x64) < 0 || func_003108AC__003D7FB0(o) == 0) continue;
        list[count++] = o;
    }
    first = w = (Seen_003D7FB0 *)take_003D7FB0(0x960);
    for (i = 0; i < count; i++) {
        o = list[i];
        big = call_003D7FB0(o, 0xA8) != 0 && call_003D7FB0(o, 0x3D8) != 0;
        if (big || call_003D7FB0(o, 0x228) != 0) {
            vt = *(u8 **)self;
            if (((s32 (*)(void *, void *))*(u32 *)(vt + 0xC))(self + *(s16 *)(vt + 8), o) != 0) {
                w->body = o;
                k = 0;
                if (big) {
                    x = call_003D7FB0(o, 0x3D8);
                    vt = *(u8 **)(x + 0xC);
                    k = ((s32 (*)(void *))*(u32 *)(vt + 0x64))(x + *(s16 *)(vt + 0x60)) == 1;
                }
                w->last = k;
                w->with = 0;
                w++;
            }
        }
        who = call_003D7FB0(o, 0xB8) != 0 ? o : 0;
        if (who != 0) {
            f.id = *(s32 *)(*(u8 **)(who + 0xD0) + 0x24);
            it = func_0040FE40__003D7FB0(&f.id);
        } else {
            it = *(s32 *)(o + 4) & 4 ? o : 0;
        }
        if (it == 0 || *(u8 **)(it + 0x10C) == 0) continue;
        ring = *(u8 **)(*(u8 **)(it + 0x10C) + 4);
        if (*(u8 **)ring == ring) continue;
        ring = *(u8 **)((who != 0 ? func_0031B8A0__003D7FB0(who) : *(u8 **)(it + 0x10C)) + 4);
        for (x = *(u8 **)ring; x != ring; x = *(u8 **)x) {
            w->with = who;
            w->body = *(u8 **)(x + 8);
            w->last = 0;
            w++;
        }
    }
    end = w;
    for (p = w - 1; p >= first; p--) {                       /* the marked ones go last */
        if (p->last != 0) {
            tmp = end[-1];
            end[-1] = *p;
            *p = tmp;
            end--;
        }
    }
    spots = (Spots_003D7FB0 *)take_003D7FB0(0x184);
    if (spots != 0) {
        for (i = 0; i < 24; i++) {
            spots->at[i].x = 0.0f;
            spots->at[i].y = 0.0f;
            spots->at[i].z = 0.0f;
            spots->at[i].w = 0.0f;
        }
        spots->n = 0;
    }
    for (p = w - 1; p >= first; p--) {
        if (p->last == 0) {
            o = p->with != 0 ? p->with : p->body;
            shut = 0;
            if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003D7FB0(o);
            m = *(f32 **)(o + 0x30);
            for (j = 0; (u32)j < (u32)spots->n; j++) {
                r = p->with != 0 && (*(s32 *)(p->with + 4) & 0x800) ? D_006611C8__003D7FB0 : D_006611C4__003D7FB0;
                if (call_003D7FB0(p->body, 0x228) != 0) {
                    shut = 1;
                    break;
                }
                dx = m[12] - spots->at[j].x;
                dy = m[13] - spots->at[j].y;
                dz = m[14] - spots->at[j].z;
                f.v[0] = dx;
                f.v[1] = dy;
                f.v[2] = dz;
                r = spots->at[j].w + r;
                if (dx * dx + dy * dy + dz * dz < r * r) {
                    shut = 1;
                    break;
                }
            }
            if (!shut) {
                func_003D7EE8__003D7FB0(p->body, p->with, m, dt);
                continue;
            }
        }
        x = new_003D7FB0();
        for (k = 0; k < 3; k++)
            for (j = 0; j < 16; j++) ((f32 *)x)[k * 16 + j] = j % 5 == 0 ? D_006611C0__003D7FB0 : 0.0f;
        func_004049E0__003D7FB0(x, p->body, 0, p->with, dt);
        *(u8 **)(x + 0x15C) = f.head;
        f.head = x;
        if (*(s32 *)(x + 0x134) != 0) {
            f.v[0] = 0.0f;
            f.v[1] = 0.0f;
            f.v[2] = 0.0f;
            f.v[3] = 0.0f;
            func_00405FAC__003D7FB0(f.a, x);
            func_0040610C__003D7FB0(f.b, x);
            func_00433B98__003D7FB0(f.a, f.b, f.v);
            j = spots->n;
            spots->at[j].x = f.v[0];
            spots->at[j].y = f.v[1];
            spots->at[j].z = f.v[2];
            spots->at[j].w = f.v[3];
            spots->n++;
        }
    }
    give_003D7FB0(0x184);
    give_003D7FB0(0x960);
    give_003D7FB0(D_005E4F80__003D7FB0 * 4);
    if (f.head != 0) {
        pp = &f.head;
        do {
            x = *pp;
            if (*(s32 *)(x + 0x134) != 0 && (u32)(D_005F2A40__003D7FB0.cur + round_003D7FB0(0x1FA0)) < (u32)(D_005F2A40__003D7FB0.base + D_005F2A40__003D7FB0.size)) {
                y = take_003D7FB0(0x170);
                for (i = 0; i < 0x170; i += 4) *(s32 *)(y + i) = *(s32 *)(x + i);
                *pp = y;
                *(u8 **)x = D_005F2310__003D7FB0.free;
                D_005F2310__003D7FB0.free = x;
            }
            pp = (u8 **)(*pp + 0x15C);
        } while (*pp != 0);
    }
    return f.head;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D7FB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 182/182 seeds, cover 0.99 */
/* ghidra */
struct code_003D89B8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E4F80__003D89B8 __asm__("D_005E4F80");
extern "C" u32 D_005E4578__003D89B8 __asm__("D_005E4578");
extern "C" void * func_0030B618__003D89B8(void *) __asm__("func_0030B618");
extern "C" s32 func_0040FD8C__003D89B8(void *) __asm__("func_0040FD8C");

extern "C" void func_003D89B8(s32 param_1) {
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  s32 lVar6;
  u32 uVar7;
  int *piVar8;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = (u32)param_1;
  lVar6 = func_0040FD8C__003D89B8(auStack_30);
  pvVar4 = (void *)lVar6;
  if ((*(u32 *)((int)pvVar4 + 4) & 0x8000) == 0) {
    uVar7 = *(u32 *)((int)pvVar4 + 8);
  }
  else {
    pvVar4 = func_0030B618__003D89B8(pvVar4);
    if (pvVar4 == (void *)0x0) {
      return;
    }
    uVar7 = *(u32 *)((int)pvVar4 + 8);
  }
  iVar3 = D_005E4F80__003D89B8;
  if ((uVar7 & 0x800000) == 0) {
    bVar2 = D_005E4F80__003D89B8 < 600;
    *(u32 *)((int)pvVar4 + 8) = uVar7 | 0x800040;
    if (bVar2) {
      D_005E4F80__003D89B8 = iVar3 + 1;
      (&D_005E4578__003D89B8)[iVar3] = *(u32 *)((int)pvVar4 + 0x38);
    }
    piVar1 = *(int **)((int)pvVar4 + 0x4c);
    bVar2 = false;
    if (piVar1 != (int *)0x0) {
      bVar2 = *piVar1 != piVar1[1];
    }
    if ((bVar2) && (piVar8 = (int *)*piVar1, piVar8 != (int *)piVar1[1])) {
      piVar5 = (int *)*piVar8;
      while( true ) {
        lVar6 = (**(code_003D89B8 **)(*piVar5 + 0xac))((int)piVar5 + (int)*(short *)(*piVar5 + 0xa8));
        if (lVar6 == 0) {
          piVar5 = (int *)piVar1[1];
        }
        else {
          func_003D89B8((s32)*(int *)(*piVar8 + 0x38));
          piVar5 = (int *)piVar1[1];
        }
        piVar8 = piVar8 + 1;
        if (piVar8 == piVar5) break;
        piVar5 = (int *)*piVar8;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D89B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003D8AD0(...);
extern "C" int D_005E4F80__003D8AD0 __asm__("D_005E4F80");
extern "C" u32 D_005E4578__003D8AD0 __asm__("D_005E4578");
extern "C" s32 func_0040FD8C__003D8AD0(void *) __asm__("func_0040FD8C");

struct func_003D8AD0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_003D8AD0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void f(); };
struct func_003D8AD0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void f(s32); };
extern "C" void func_003D8AD0() {
  s32 lVar1;
  int *piVar2;
  int iVar3;
  u32 *puVar4;
  
  iVar3 = 0;
  if (0 < D_005E4F80__003D8AD0) {
    puVar4 = &D_005E4578__003D8AD0;
    do {
      lVar1 = func_0040FD8C__003D8AD0(puVar4);
      if (lVar1 != 0) {
        piVar2 = (int *)lVar1;
        piVar2[2] = piVar2[2] & 0xff7fffff;
        lVar1 = ((func_003D8AD0_GV1 *)(piVar2))->f();
        if (lVar1 != 0) {
          ((func_003D8AD0_GV2 *)(piVar2))->f();
          ((func_003D8AD0_GV3 *)(piVar2))->f(0);
        }
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < D_005E4F80__003D8AD0);
  }
  D_005E4F80__003D8AD0 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8AD0);
#endif

struct Unk003D8BB0_0;
struct Unk003D8BB0_0 {
    int f0;
};

extern "C" Unk003D8BB0_0* func_003D8BB0(Unk003D8BB0_0* a4) {
    a4->f0 = 0;
    return a4;
}

extern "C" s32 D_005E4574__003D8BBC[] __asm__("D_005E4574");
extern "C" s32 *D_005E4F7C__003D8BBC __asm__("D_005E4F7C");
extern "C" s32 D_005E4F80__003D8BBC __asm__("D_005E4F80");
extern "C" s32 func_003D8BBC(s32 *arg0) {
    if (D_005E4F80__003D8BBC < 600) {
        s32 *p = D_005E4F7C__003D8BBC;
        s32 i = ++*arg0;
        if (p != 0) {
            return p[i - 1];
        }
        return D_005E4574__003D8BBC[i];
    }
    return 0;
}

extern "C" s32 D_005E4F80;

extern "C" s32 func_003D8C14(s32 *arg0) {
    return *arg0 >= D_005E4F80;
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* hand repair: unaligned load of p+0x2c, frame object rebuilt */
extern "C" s32 D_005E4FF0__003D8C2C __asm__("D_005E4FF0");
extern "C" u8 D_00663140__003D8C2C __asm__("D_00663140");
extern "C" s32 func_003D6BF8__003D8C2C(void *, void *, void *) __asm__("func_003D6BF8");
extern "C" void func_003D8F14__003D8C2C(void *, s32) __asm__("func_003D8F14");
struct una_003D8C2C { void *p; } __attribute__((packed));

extern "C" s32 func_003D8C2C(u8 *p1, f32 *p2, s32 a2, s32 a3, s32 a4, s32 a5, f32 f) {
    u8 fr[0x30] __attribute__((aligned(16)));
    *(u32 *)(fr + 0) = 0;
    *(void **)(fr + 4) = &D_00663140__003D8C2C;
    *(f32 *)(fr + 8) = p2[0];
    *(f32 *)(fr + 0xc) = p2[1];
    *(f32 *)(fr + 0x10) = p2[2];
    D_005E4FF0__003D8C2C++;
    *(s32 *)(fr + 0x18) = a2;
    *(f32 *)(fr + 0x14) = f;
    *(s32 *)(fr + 0x1c) = a3;
    *(s32 *)(fr + 0x24) = a4;
    *(s32 *)(fr + 0x28) = a5;
    *(s32 *)(fr + 0x20) = 0;
    func_003D6BF8__003D8C2C(((una_003D8C2C *)(p1 + 0x2c))->p, p2, fr);
    s32 r = *(s32 *)(fr + 0x20);
    func_003D8F14__003D8C2C(fr, 2);
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8C2C);
#endif

extern "C" M2C_UNK func_003D5B8C__003D8CC4(M2C_UNK, s32, s32, s32) __asm__("func_003D5B8C");

extern "C" void func_003D8CC4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D5B8C__003D8CC4(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)), arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D6840__003D8CE8(M2C_UNK, s32, s32, f32) __asm__("func_003D6840");

extern "C" void func_003D8CE8(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_003D6840__003D8CE8(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)), arg1, arg2, fparg0);
}

extern "C" M2C_UNK func_003D6BF8__003D8D0C(M2C_UNK, s32, s32) __asm__("func_003D6BF8");

extern "C" void func_003D8D0C(void *arg0, s32 arg1, s32 arg2) {
    func_003D6BF8__003D8D0C(M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x2C)), arg1, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D8D30(s32 arg0) {
    return (arg0 + 0x43) & 0xFFFFFFFC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* hand repair: packed struct, every field unaligned (lwl/lwr, swl/swr) */
static inline u32 ld_u32(u8 *p) { u32 v; __builtin_memcpy(&v, p, 4); return v; }
static inline void st_u32(u8 *p, u32 v) { __builtin_memcpy(p, &v, 4); }

extern "C" void func_003D8D44(u8 *s, s32 n, u32 *out) {
    u32 a = (n + 3) & ~3u;
    st_u32(s + 0x2C, a + ld_u32(s + 0x2C));
    st_u32(s + 0x3C, a + ld_u32(s + 0x3C));
    *out = ld_u32(s + 0x30);
    st_u32(s + 0x30, 0);
    st_u32(s + 0x34, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8D44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E4F88__003D8DA4 __asm__("D_005E4F88");
extern "C" M2C_UNK D_006660C8__003D8DA4 __asm__("D_006660C8");
extern "C" s32 D_006863B0__003D8DA4 __asm__("D_006863B0");

extern "C" s32 *func_003D8DA4() {
    if (D_005E4F88__003D8DA4 == 0) {
        M2C_FIELD(&D_006863B0__003D8DA4, s32 *, 0) = 4;
        M2C_FIELD(&D_006863B0__003D8DA4, M2C_UNK **, 4) = &D_006660C8__003D8DA4;
        D_005E4F88__003D8DA4 = 1;
    }
    return &D_006863B0__003D8DA4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8DDC __asm__("D_005F2A40");

extern "C" void func_003D8DDC() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0xC) = 0x70000000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 0) = 0x4000;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 4) = 0x10;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8DDC; sm2_s; }), s32 *, 8) = 0x70000000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8DDC);
#endif

extern "C" s32 D_005F2A48;

extern "C" void func_003D8E04(void) {
    D_005F2A48 = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E10 __asm__("D_005F2A40");

extern "C" void func_003D8E10() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 0xC) = (s32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E10; sm2_s; }), s32 *, 8);
}

/* m2c --context */
extern "C" M2C_UNK D_005F2A40__003D8E24 __asm__("D_005F2A40");

extern "C" s32 func_003D8E24(s32 arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) arg0 >= (u32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8)) {
        var_5 = (u32) arg0 < (u32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), u32 *, 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D8E24; sm2_s; }), s32 *, 0));
    }
    return var_5;
}

extern "C" M2C_UNK D_005F2A40__003D8E50 __asm__("D_005F2A40");

extern "C" void func_003D8E50(s32 arg0) {
    M2C_UCOPY(arg0, 0, &D_005F2A40__003D8E50, 0, 16);
}

extern "C" M2C_UNK D_005F2A40__003D8E80 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D8E80 __asm__("D_0060A4E4");

extern "C" void func_003D8E80(s32 arg0) {
    M2C_UCOPY(&D_005F2A40__003D8E80, 0, arg0, 0, 16);
    if ((M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003D8E80, s32 *, 8)) && (D_0060A4E4__003D8E80 != 0)) {
        D_0060A4E4__003D8E80 = 0;
    }
}

struct N_3D8ED0 { u8 *obj; N_3D8ED0 *next; };
struct P_3D8ED0 { s32 a; N_3D8ED0 *free; };
extern "C" P_3D8ED0 D_005E4F90__003D8ED0 __asm__("D_005E4F90");
extern "C" void func_003D8ED0(N_3D8ED0 **arg0) {
    N_3D8ED0 *n = *arg0;
    if (n != 0) {
        P_3D8ED0 *pool = &D_005E4F90__003D8ED0;
        do {
            *n->obj &= 0x7F;
            N_3D8ED0 *f = pool->free;
            N_3D8ED0 *next = n->next;
            n->obj = (u8 *)f;
            pool->free = n;
            n = next;
        } while (n != 0);
    }
}

/* m2c --context */
extern "C" void func_003C7EF0__003D8F14(s32) __asm__("func_003C7EF0");
extern "C" void func_003D8ED0__003D8F14(void *) __asm__("func_003D8ED0");
extern "C" M2C_UNK D_006660A8__003D8F14 __asm__("D_006660A8");

extern "C" void func_003D8F14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006660A8__003D8F14;
    func_003D8ED0__003D8F14(arg0);
    if (arg1 & 1) {
        func_003C7EF0__003D8F14((s32) arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D5970", D_006611C8);

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 0.95; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 *D_005E4FB8__003D8F64[] __asm__("D_005E4FB8");

extern "C" void func_003D8F64(void *, const void *list, f32 *lower, f32 *upper) {
    struct Node {
        u8 *item;
        Node *next;
    };
    struct { u32 owner; Node *head; } cursor;
    M2C_UCOPY(&cursor, 0, list, 0, 8);

    const f32 limit = 3.402823466e+38f;
    f32 low[4] __attribute__((aligned(16)));
    f32 high[4] __attribute__((aligned(16)));
    low[0] = low[1] = low[2] = limit;
    high[0] = high[1] = high[2] = -limit;
    for (Node *node = cursor.head; node; node = node->next) {
        u8 *item = node->item;
        u8 *handler = D_005E4FB8__003D8F64[*item & 0x7F];
        u8 *table = *(u8 **)handler;
        typedef void (*Bounds)(void *, u8 *, f32 *, f32 *);
        Bounds bounds = *(Bounds *)(table + 0x2C);
        bounds(handler + *(s16 *)(table + 0x28), item, low, high);

        for (int i = 0; i < 3; ++i)
            if (low[i] < lower[i]) lower[i] = low[i];
        for (int j = 0; j < 3; ++j)
            if (upper[j] < high[j]) upper[j] = high[j];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D8F64);
#endif

/* m2c --context */
extern "C" s32 func_003D91BC__003D915C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D915C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D91BC__003D915C((s32) arg0, (void *) arg1, (void *) arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D917C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D917C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D917C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003D91BC__003D919C(s32, void *, void *, s32) __asm__("func_003D91BC");
extern "C" void func_003D919C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003D91BC__003D919C((s32) arg0, (void *) arg1, (void *) arg3, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D91BC(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s16 *var_16;
    s32 temp_2;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    void *temp_3;

    var_17 = 0;
    var_20 = 0;
    var_16 = arg1 + 2;
loop_4:
    var_2 = var_17;
    if (var_20 < (s32) M2C_FIELD(arg1, u8 *, 1)) {
        temp_3 = M2C_FIELD(arg2, void **, 4);
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xC)(arg2 + M2C_FIELD(temp_3, s16 *, 8), arg1 + (*var_16 * 4));
        if (temp_2 != 0) {
            if (temp_2 == 1) {
                var_2 = 0;
            } else {
                var_2 = 3;
                if (temp_2 != 3) {
                    var_17 = 2;
                    goto block_3;
                }
            }
        } else {
block_3:
            var_16 += 1;
            var_20 += 1;
            goto loop_4;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D91BC);
#endif

extern "C" void func_003D9278(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_003D9280(int param_1) {
  return (u32)*(u16 *)(param_1 + 4) * 0x20 + param_1 + 0x13 & 0xfffffffc;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9280);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
typedef struct { u64 from; f32 most; } Limit_003D92B0;
typedef struct { u32 hash; char text[28]; } Name_003D92B0;
extern "C" u8 *func_0051E42C__003D92B0(void *, s32) __asm__("func_0051E42C");
extern "C" s32 func_0058B900__003D92B0(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003D92B0(s32) __asm__("func_0058B948");
extern "C" void *func_0058BBD4__003D92B0(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" char *func_0058C688__003D92B0(char *, const char *, u32) __asm__("func_0058C688");
extern "C" char *func_0058F980__003D92B0(char *) __asm__("func_0058F980");
extern "C" char *func_0058FB40__003D92B0(char *) __asm__("func_0058FB40");
extern "C" u32 D_005E54E0__003D92B0[] __asm__("D_005E54E0");
extern "C" u8 *D_005F2C68__003D92B0 __asm__("D_005F2C68");
static inline u64 now_003D92B0() {
    u8 *c = D_005F2C68__003D92B0;
    u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) += 1;
    *(u32 *)(c + 8) = t;
    return *(u64 *)(c + 8) >> 16;
}
static inline s32 late_003D92B0(Limit_003D92B0 *limit) {
    return limit->most <= (f32)(s32)(now_003D92B0() - limit->from) * 0.0002222222247f;
}
/* the picture of that name, or 0 */
static inline u8 *find_003D92B0(Name_003D92B0 *key, char *name) {
    s32 i;
    char *c;
    for (i = 3; i >= 0; i--) ((u64 *)key)[i] = 0;
    for (c = name; *c != 0; c++) {
        u32 h = key->hash << 5 | key->hash >> 27;
        key->hash = func_0058B900__003D92B0(*c) ? h ^ func_0058B948__003D92B0(*c) : h ^ *c;
    }
    func_0058C688__003D92B0(key->text, name, 0x1B);
    func_0058F980__003D92B0(key->text);
    return func_0051E42C__003D92B0(key, 1);
}
/* look up the pictures a list of roofs needs, a few at a time; 1: go on later */
extern "C" s32 func_003D92B0(u8 *file, u8 *data, s32 *out, u32 id, s32 *state) {
    struct { char name[256]; Name_003D92B0 key; } f __attribute__((aligned(16)));
    u32 i;
    if (state[0] == 2) return 0;
    if (state[0] == 0) {
        s32 at;
        state[0] = 1;
        at = ((s32)(data + ((file[5] << 8 | file[4]) << 5) + 0x13) & -4);
        M2C_UNALIGNED32(*(s32 *)file) = at + M2C_UNALIGNED32(*(s32 *)file);
        state[2] = at;
        state[5] = M2C_UNALIGNED32(*(s32 *)(file + 0xC));
        state[3] = 0;
        for (i = 0; i < D_005E54E0__003D92B0[0]; i++)
            if (D_005E54E0__003D92B0[i + 1] == id) { state[3] = 1; break; }
        state[4] = 0;
    }
    while ((u32)state[4] < (u32)M2C_UNALIGNED32(*(s32 *)(file + 8))) {
        u8 *e = (u8 *)(state[2] + state[4] * 0x34), *src, *p, *it;
        u32 k = *(u16 *)(e + 0x12);
        s32 n;
        if (state[3] != 0) e[1] = 0xFF;
        src = file + k * 32 + 0x10;
        if (e[0x22] == 0) *(u8 **)(e + 0x10) = func_0051E42C__003D92B0(src, 1);
        if (*(s32 *)(e + 0x14) != 0) {
            f.name[0] = 'R';
            f.name[1] = 'O';
            f.name[2] = 'O';
            f.name[3] = 'F';
            f.name[4] = 0;
            func_0058BBD4__003D92B0(f.name + 5, 0, 0xFB);
            f.name[4] = src[7];
            f.name[5] = 0;
            n = 5;
            if ((u32)(src[8] - '0') < 10) {
                f.name[5] = src[8];
                f.name[6] = 0;
                n = 6;
                p = src + 9;
                if (*p == 'X' || *p == 'x') {
                    p++;
                    while ((u32)(*p - '0') < 10) p++;
                }
                if (*p == 'A' || *p == 'a' || *p == 'B' || *p == 'b') {
                    f.name[6] = *p;
                    f.name[7] = 0;
                    n = 7;
                }
            }
            f.name[n] = '0';
            f.name[n + 1] = '0';
            f.name[n + 2] = '0';
            f.name[n + 3] = 0;
            it = find_003D92B0(&f.key, f.name);
            if (it == 0) {
                func_0058FB40__003D92B0(f.name);
                it = find_003D92B0(&f.key, f.name);
            }
            if (it == 0) {
                func_0058F980__003D92B0(f.name);
                it = find_003D92B0(&f.key, f.name);
            }
            *(s32 *)(it + 4) |= 0x2000000;
            *(u8 **)(e + 0x14) = it;
        }
        if (*(Limit_003D92B0 **)(state + 1) != 0 && late_003D92B0(*(Limit_003D92B0 **)(state + 1))) { state[4]++; return 1; }
        state[4]++;
    }
    *out = state[5];
    state[0] = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D92B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_001395AC__003D9864(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__003D9864(u32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003D9864(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003D9864(void *) __asm__("func_003C7EF0");
extern "C" f32 D_006611E8__003D9864 __asm__("D_006611E8");

/* a thing's box, seen from above */
struct Box_003D9864 {
    s32 id;
    f32 low[3], high[3];
};
struct Boxes_003D9864 {
    Box_003D9864 *first, *last;
    s32 pad8;
    Box_003D9864 *room;
};
struct Grid_003D9864 {
    s32 pad0[3];
    f32 corner[3];
    s32 pad18[9];
    f32 scale[3], size[3];
    s32 side;
};
static inline void free_003D9864(Boxes_003D9864 *v) {
    s32 size;
    if (v->first == 0) return;
    size = (v->room - v->first) * sizeof(Box_003D9864);
    if ((u32)size > 0x80) func_003C7EF0__003D9864(v->first);
    else func_001395AC__003D9864(v->first, size);
}
/* one more box in a cell, whose list doubles when full */
static inline void push_003D9864(Boxes_003D9864 *v, Box_003D9864 *box) {
    Box_003D9864 *old, *fresh, *to, *from;
    s32 n;
    if (v->last != v->room) {
        if (v->last != 0) *v->last = *box;
        v->last++;
        return;
    }
    old = v->last;
    n = old - v->first;
    n += n != 0 ? n : 1;
    fresh = 0;
    if (n != 0) fresh = (Box_003D9864 *)((u32)(n * 0x1C) > 0x80 ? func_003C7EA0__003D9864(n * 0x1C) : func_00139810__003D9864(n * 0x1C));
    to = fresh;
    for (from = v->first; from != old; from++) {
        if (to != 0) *to = *from;
        to++;
    }
    if (to != 0) *to = *box;
    to++;
    free_003D9864(v);
    v->first = fresh;
    v->last = to;
    v->room = fresh + n;
}
/* the column or row a place falls in, kept inside the grid */
static inline s16 cell_003D9864(Grid_003D9864 *g, f32 *at, s32 axis) {
    f32 x = at[axis] - g->corner[axis];
    if (x < 0.0f) x = D_006611E8__003D9864;
    else if (g->size[axis] <= x) x = g->size[axis];
    return (s16)(s32)((f32)g->side * x * g->scale[axis]);
}
/* sorts boxes into the cells they touch; says how many cells a box took, and how full the cells are */
extern "C" void func_003D9864(Grid_003D9864 *grid, Boxes_003D9864 *boxes, Boxes_003D9864 *cells, f32 *full, f32 *spread) {
    s32 count = boxes->last - boxes->first, total = 0, x, z, x0, x1, z0, z1;
    u32 i;

    for (i = 0; i < (u32)(boxes->last - boxes->first); i++) {
        x0 = cell_003D9864(grid, boxes->first[i].low, 0);
        z0 = cell_003D9864(grid, boxes->first[i].low, 2);
        x1 = cell_003D9864(grid, boxes->first[i].high, 0);
        z1 = cell_003D9864(grid, boxes->first[i].high, 2);
        for (z = z0; z <= z1; z++) {
            for (x = x0; x <= x1; x++) {
                push_003D9864(cells + (grid->side * z + x), boxes->first + i);
                total++;
            }
        }
    }
    if (spread != 0) *spread = EE_DIV((f32)total, (f32)count);
    if (full != 0) *full = EE_DIV((f32)total, (f32)(grid->side * grid->side));
    free_003D9864(boxes);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9864);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__003D9F68 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" u16 * func_003D9F68(s32 param_1,int param_2,int *param_3) {
  int iVar1;
  int *piVar2;
  int iVar3;
  u16 *puVar4;
  u16 *puVar5;
  u32 uVar6;
  
  uVar6 = ((param_3[1] - *param_3) * -0x49249249 >> 2) * 2 + *(int *)(param_2 + 4) + 1U &
          -*(int *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 0xc) + uVar6;
  *(int *)(param_2 + 0xc) = iVar3;
  puVar4 = (u16 *)(iVar3 - uVar6);
  iVar3 = param_3[1];
  iVar1 = *param_3;
  *(u8 *)puVar4 = 2;
  *(char *)((int)puVar4 + 1) = (char)((iVar3 - iVar1) * -0x49249249 >> 2);
  uVar6 = 0;
  if ((param_3[1] - *param_3) * -0x49249249 >> 2 != 0) {
    iVar3 = 0;
    puVar5 = puVar4;
    do {
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      piVar2 = (int *)(*param_3 + iVar3);
      iVar3 = iVar3 + 0x1c;
      *puVar5 = (short)(*piVar2 - (int)puVar4 >> 2);
    } while (uVar6 < (u32)((param_3[1] - *param_3) * -0x49249249 >> 2));
  }
  return puVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003D9F68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct Result_003DA044 {
    f32 value;
    s32 axis;
    s32 left;
    s32 right;
    s32 found;
};

struct Node_003DA044 {
    f32 pos;
    s32 isStart;
    s32 before;
    s32 after;
    Node_003DA044 *next;
};

extern "C" void *func_003C7EC8__003DA044(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__003DA044(void *) __asm__("func_003C7F0C");
extern "C" void func_0040E608__003DA044() __asm__("func_0040E608");
extern "C" void func_0040E640__003DA044() __asm__("func_0040E640");
extern "C" void func_0058DCD8__003DA044(void *, s32, s32, void *) __asm__("func_0058DCD8");
extern "C" u8 D_006611EC__003DA044[] __asm__("D_006611EC");

extern "C" void *func_003DA044(void *out, void *vec)
{
    Result_003DA044 r;
    u8 *v = (u8 *)vec;
    s32 i;
    u32 best = 0xFFFFFFFF;
    Node_003DA044 *nodes;

    r.found = 0;
    nodes = (Node_003DA044 *)func_003C7EC8__003DA044((((s32)((u32)(*(s32 *)(v + 4) - *(s32 *)(v + 0)) * 0xB6DB6DB7u) >> 2) << 1) * 0x14);

    for (i = 0; i < 2; i++) {
        u32 j;
        u8 *begin = *(u8 **)(v + 0);
        u32 n = (s32)((u32)(*(s32 *)(v + 4) - (s32)begin) * 0xB6DB6DB7u) >> 2;

        if (n != 0) {
            u8 *src = begin + (i * 4 + 0x10);
            Node_003DA044 *dst = nodes;
            for (j = 0; j < n; j++) {
                dst[0].pos = *(f32 *)(src - 0xC);
                dst[0].isStart = 1;
                dst[0].before = 0;
                dst[0].after = 0;
                dst[0].next = 0;
                f32 hi = *(f32 *)src;
                dst[1].isStart = 0;
                dst[1].pos = hi;
                dst[1].before = 0;
                dst[1].after = 0;
                dst[1].next = 0;
                src += 0x1C;
                dst += 2;
            }
        }

        func_0058DCD8__003DA044(nodes, ((s32)((u32)(*(s32 *)(v + 4) - *(s32 *)(v + 0)) * 0xB6DB6DB7u) >> 2) << 1, 0x14, (void *)func_0040E608__003DA044);

        s32 count = 0;
        u32 total = ((s32)((u32)(*(s32 *)(v + 4) - *(s32 *)(v + 0)) * 0xB6DB6DB7u) >> 2) << 1;
        u32 k;
        for (k = 0; k < total; k++) {
            if (k < total - 1) {
                nodes[k].next = &nodes[k + 1];
            }
            nodes[k].before = count;
            if (nodes[k].isStart == 0) {
                count++;
            }
        }

        {
            s32 m = (((s32)((u32)(*(s32 *)(v + 4) - *(s32 *)(v + 0)) * 0xB6DB6DB7u) >> 2) << 1) - 1;
            s32 starts = 0;
            for (; m >= 0; m--) {
                nodes[m].after = starts;
                if (nodes[m].isStart != 0) {
                    starts++;
                }
            }
        }

        func_0058DCD8__003DA044(nodes, ((s32)((u32)(*(s32 *)(v + 4) - *(s32 *)(v + 0)) * 0xB6DB6DB7u) >> 2) << 1, 0x14, (void *)func_0040E640__003DA044);

        {
            s32 a = nodes->before;
            s32 b = nodes->after;
            s32 diff = a - b;
            if (diff < 0) {
                diff = -diff;
            }
            if ((u32)diff < best) {
                f32 sum = nodes->pos + nodes->next->pos;
                best = diff;
                r.axis = i;
                r.left = a;
                r.right = b;
                r.found = 1;
                r.value = sum * *(f32 *)D_006611EC__003DA044;
            }
        }
    }

    if (nodes != 0) {
        func_003C7F0C__003DA044(nodes);
    }

    *(Result_003DA044 *)out = r;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA044);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.89; arm 24/24 states, cover 0.85 (structured inputs) */
extern "C" void func_001395AC__003DA318(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003DA318(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003DA318(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003DA318(void *, s32) __asm__("func_003C7EF0");
extern "C" s32 *func_003D9F68__003DA318(void *, void *, void *) __asm__("func_003D9F68");
extern "C" s32 func_003DA044__003DA318(void *, void *) __asm__("func_003DA044");
extern "C" u8 D_006631A0__003DA318[] __asm__("D_006631A0");
extern "C" u8 D_006631C0__003DA318[] __asm__("D_006631C0");

extern "C" s32 *func_003DA318(void *self, void *arg1, void *arg2)
{
    u32 storage[0x2C];
    u8 *frame = (u8 *)storage;
    u8 *arena = (u8 *)arg1;
    u8 *input = (u8 *)arg2;
    u8 *result;
    u32 index = 0;
    u32 count;
    s32 k;

    *(u8 **)(frame + 0x8C) = input;
    *(u8 **)(frame + 0x88) = arena;

    func_003DA044__003DA318(frame, input);

    input = *(u8 **)(frame + 0x8C);
    count = (u32)((s32)((*(u32 *)(input + 4) - *(u32 *)input) * 0xB6DB6DB7U) >> 2);

    *(u32 *)(frame + 0x20) = 0;
    *(u32 *)(frame + 0x24) = 0;
    *(u32 *)(frame + 0x2C) = 0;
    *(u32 *)(frame + 0x40) = 0;
    *(u8 **)(frame + 0xA8) = frame + 0x60;
    *(u32 *)(frame + 0x44) = 0;
    *(u32 *)(frame + 0x4C) = 0;
    *(u32 *)(frame + 0x50) = 0;
    *(u32 *)(frame + 0x54) = 0;
    *(u32 *)(frame + 0x5C) = 0;

    if (count)
    {
        *(u8 **)(frame + 0x90) = frame + 0x70;
        *(u8 **)(frame + 0x94) = frame + 0x74;
        *(u8 **)(frame + 0x98) = frame + 0x78;
        *(u8 **)(frame + 0xA0) = frame + 0x80;
        *(u8 **)(frame + 0x9C) = frame + 0x7C;
        *(u8 **)(frame + 0xA4) = frame + 0x84;

        do
        {
            u8 *item = *(u8 **)input + index * 0x1C;
            u32 axis = *(u32 *)(frame + 4) << 2;
            f32 plane = *(f32 *)frame;
            u8 *vec;
            u32 slot;
            u8 *finish;
            u8 *dst;
            u8 *buffer;
            u32 capacity;
            u32 copies;
            s32 growing;

            if (*(f32 *)(item + 0x10 + axis) <= plane)
            {
                vec = frame + 0x20;
                slot = 0;
            }
            else if (plane <= *(f32 *)(item + 4 + axis))
            {
                vec = frame + 0x40;
                slot = 8;
            }
            else
            {
                vec = frame + 0x50;
                slot = 0x10;
            }

            finish = *(u8 **)(vec + 4);
            growing = finish == *(u8 **)(vec + 0x0C);

            if (growing)
            {
                u32 length;
                u32 bytes;
                u8 *src;

                *(u32 *)(frame + 0x74 + slot) = 1;
                length = (u32)((s32)(((u32)finish - *(u32 *)vec) * 0xB6DB6DB7U) >> 2);
                *(u32 *)(frame + 0x70 + slot) = length;

                capacity = length + (length ? length : 1U);
                bytes = capacity * 0x1C;

                if (!capacity)
                    buffer = 0;
                else if (bytes <= 0x80)
                    buffer = (u8 *)func_00139810__003DA318(bytes);
                else
                    buffer = (u8 *)func_003C7EA0__003DA318(bytes);

                src = *(u8 **)vec;
                dst = buffer;
                ++index;

                while (src != finish)
                {
                    if (dst)
                    {
                        *(s32 *)(dst + 0x00) = *(s32 *)(src + 0x00);
                        *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                        *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                        *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
                        *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
                        *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
                        *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x18);
                    }

                    src += 0x1C;
                    dst = (u8 *)((u32)dst + 0x1C);
                }

                copies = *(u32 *)(frame + 0x74 + slot);
            }
            else
            {
                dst = finish;
                copies = 1;
            }

            while (copies)
            {
                --copies;

                if (dst)
                {
                    *(s32 *)(dst + 0x00) = *(s32 *)(item + 0x00);
                    *(f32 *)(dst + 0x04) = *(f32 *)(item + 0x04);
                    *(f32 *)(dst + 0x08) = *(f32 *)(item + 0x08);
                    *(f32 *)(dst + 0x0C) = *(f32 *)(item + 0x0C);
                    *(f32 *)(dst + 0x10) = *(f32 *)(item + 0x10);
                    *(f32 *)(dst + 0x14) = *(f32 *)(item + 0x14);
                    *(f32 *)(dst + 0x18) = *(f32 *)(item + 0x18);
                }

                dst = (u8 *)((u32)dst + 0x1C);
            }

            if (growing)
            {
                u8 *old = *(u8 **)vec;

                if (old)
                {
                    u32 oldCount = (u32)((s32)((*(u32 *)(vec + 0x0C) - (u32)old) * 0xB6DB6DB7U) >> 2);
                    u32 oldBytes = oldCount * 0x1C;

                    if (oldBytes <= 0x80)
                        func_001395AC__003DA318(old, oldBytes);
                    else
                        func_003C7EF0__003DA318(old, oldBytes);
                }

                *(u8 **)vec = buffer;
                *(u8 **)(vec + 4) = dst;
                *(u32 *)(vec + 0x0C) = (u32)buffer + capacity * 0x1C;
            }
            else
            {
                ++index;
                *(u32 *)(vec + 4) += 0x1C;
            }

            input = *(u8 **)(frame + 0x8C);
            count = (u32)((s32)((*(u32 *)(input + 4) - *(u32 *)input) * 0xB6DB6DB7U) >> 2);
        }
        while (index < count);
    }

    if ((u32)((s32)((*(u32 *)(frame + 0x24) - *(u32 *)(frame + 0x20)) * 0xB6DB6DB7U) >> 2) < 2 ||
        (u32)((s32)((*(u32 *)(frame + 0x44) - *(u32 *)(frame + 0x40)) * 0xB6DB6DB7U) >> 2) < 2)
    {
        *(u32 *)(frame + 0x60) = 0;
        *(u8 **)(frame + 0x64) = D_006631C0__003DA318;

        result = (u8 *)func_003D9F68__003DA318(frame + 0x60,
                                     *(u8 **)(frame + 0x88),
                                     *(u8 **)(frame + 0x8C));
    }
    else
    {
        u32 alignment;
        u32 size;
        u8 *right;
        u8 *middle;
        s32 rightOffset;
        s32 middleOffset;
        u32 bits;
        u8 axisByte;

        arena = *(u8 **)(frame + 0x88);
        alignment = *(u32 *)(arena + 4);
        result = *(u8 **)(arena + 0x0C);

        *(u8 **)(frame + 0x64) = D_006631A0__003DA318;
        *(u32 *)(frame + 0x60) = 0;

        size = (alignment + 0x0B) & (0U - alignment);
        *(u32 *)(arena + 0x0C) = (u32)result + size;

        func_003DA318(frame + 0x60, arena, frame + 0x20);

        right = (u8 *)func_003DA318(frame + 0x60,
                                    *(u8 **)(frame + 0x88),
                                    frame + 0x40);

        if (*(u32 *)(frame + 0x50) != *(u32 *)(frame + 0x54))
        {
            middle = (u8 *)func_003DA318(frame + 0x60,
                                         *(u8 **)(frame + 0x88),
                                         frame + 0x50);
        }
        else
        {
            middle = 0;
        }

        rightOffset = (s16)(((u32)right - (u32)result) >> 2);
        axisByte = *(u8 *)(frame + 4);
        bits = *(u32 *)frame;

        result[0] = 0x0D;
        result[1] = axisByte;

        if (*(u32 *)(frame + 0x50) == *(u32 *)(frame + 0x54))
            middle = result;

        middleOffset = (s16)(((u32)middle - (u32)result) >> 2);

        result[8] = (u8)bits;
        result[9] = (u8)(bits >> 8);
        result[10] = (u8)(bits >> 16);
        result[11] = (u8)(bits >> 24);
        result[3] = (u8)(rightOffset >> 8);
        result[2] = (u8)rightOffset;
        result[4] = (u8)middleOffset;
        result[5] = (u8)(middleOffset >> 8);
    }

    for (k = 2; k >= 0; --k)
    {
        u8 *vec = frame + (k == 2 ? 0x50 : (k == 1 ? 0x40 : 0x20));
        u8 *buffer = *(u8 **)vec;

        if (buffer)
        {
            u32 capacity = (u32)((s32)((*(u32 *)(vec + 0x0C) - (u32)buffer) * 0xB6DB6DB7U) >> 2);
            u32 bytes = capacity * 0x1C;

            if (bytes <= 0x80)
                func_001395AC__003DA318(buffer, bytes);
            else
                func_003C7EF0__003DA318(buffer, bytes);
        }
    }

    return (s32 *)result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DA318);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* ghidra */
struct code__003DB064 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" u16 * func_003DB064(int param_1,int param_2,int *param_3) {
  int iVar1;
  int *piVar2;
  u16 *puVar3;
  int iVar4;
  u16 *puVar5;
  u32 uVar6;
  
  uVar6 = ((param_3[1] - *param_3) * -0x49249249 >> 2) * 2 + *(int *)(param_2 + 4) + 1U &
          -*(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 0xc) + uVar6;
  *(int *)(param_2 + 0xc) = iVar4;
  puVar5 = (u16 *)(iVar4 - uVar6);
  iVar4 = param_3[1];
  iVar1 = *param_3;
  *(u8 *)puVar5 = 10;
  *(char *)((int)puVar5 + 1) = (char)((iVar4 - iVar1) * -0x49249249 >> 2);
  uVar6 = 0;
  if ((param_3[1] - *param_3) * -0x49249249 >> 2 != 0) {
    iVar4 = 0;
    puVar3 = puVar5;
    do {
      puVar3 = puVar3 + 1;
      uVar6 = uVar6 + 1;
      piVar2 = (int *)(*param_3 + iVar4);
      iVar4 = iVar4 + 0x1c;
      *puVar3 = (short)((*piVar2 - *(int *)(param_1 + 8)) * -0x3b13b13b >> 2);
    } while (uVar6 < (u32)((param_3[1] - *param_3) * -0x49249249 >> 2));
  }
  return puVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D5970", func_003DB064);
#endif

extern "C" int func_003DB154(void) {
    return 0;
}
