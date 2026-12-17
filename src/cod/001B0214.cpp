#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.79; ARM 24/24 states, cover 0.99 */
/* hand repair: frame from sp+0x10 (str, name, strings 0x40-0x60, buf 0x70, handles 0x90/0x94); stack arg 1; live a1-a3 */
extern "C" s32 func_00106CC4__001B0214(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_0013E0E4__001B0214(void *) __asm__("func_0013E0E4");
extern "C" void func_001ABCB4__001B0214(void *) __asm__("func_001ABCB4");
extern "C" void func_001AE51C__001B0214(void *) __asm__("func_001AE51C");
extern "C" void func_002FFD00__001B0214(void *, s32) __asm__("func_002FFD00");
extern "C" void func_003B2608__001B0214(void *, s32, s32) __asm__("func_003B2608");
extern "C" u8 *func_00419D04__001B0214(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__001B0214(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001B0214(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__001B0214(void *, void *) __asm__("func_00457E14");
extern "C" void func_00458338__001B0214(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__001B0214(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_00630D30__001B0214[] __asm__("D_00630D30");
extern "C" u8 D_00630CD8__001B0214[] __asm__("D_00630CD8");
typedef u8 *(*fn_001B0214)(void *, s32, s32, s32);
typedef f32 (*fnf_001B0214)(void *, s32, s32, s32);
typedef void (*fnv_001B0214)(void *, s32, s32, s32, f32);

static inline u8 *vc_001B0214(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001B0214)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* a2 = the object (lw $6 = c), returns into a0's buffer */
static inline void name_001B0214(u8 *c, void *out, s32 a3) {
    u8 *vt = *(u8 **)c;
    ((fn_001B0214)*(void **)(vt + 0x2E4))(out, (s32)(c + *(s16 *)(vt + 0x2E0)), (s32)c, a3);
}

extern "C" void func_001B0214(u8 *p) {
    u8 f[0x90] __attribute__((aligned(16)));
    u8 *s = f, *nm = f + 0x10, *b0 = f + 0x30, *b1 = f + 0x40, *b2 = f + 0x50, *buf = f + 0x60;
    func_001ABCB4__001B0214(p);
    func_00457AB0__001B0214(s, D_00630D30__001B0214, -1);
    u8 *o0 = *(u8 **)(p + 0x20);
    func_003B2608__001B0214(nm, *(s32 *)s, 1);
    s32 ok0 = func_00106CC4__001B0214(o0, nm, 2, 0xA05, 0, 0, 0, 0, 1);
    s32 r6 = 2, r7 = 0xA05;
    u8 *c = *(u8 **)(p + 0x20);
    if (vc_001B0214(c, 0, 0x2D0, (s32)c, r6, r7) != 0) {
        c = *(u8 **)(p + 0x20);
        name_001B0214(c, nm, r7);
        r6 = (s32)c;
        if (*(s8 *)nm != 0) {
            c = *(u8 **)(p + 0x20);
            name_001B0214(c, buf, r7);
            func_00457AB0__001B0214(b2, buf, -1);
            func_004583F4__001B0214(b1, b2, D_00630CD8__001B0214);
            func_00458338__001B0214(b0, b1, s);
            func_00457E14__001B0214(s, b0);
            func_00457DD0__001B0214(b0, 2);
            func_00457DD0__001B0214(b1, 2);
            func_00457DD0__001B0214(b2, 2);
            r6 = (s32)s;
        }
        c = *(u8 **)(p + 0x20);
        u8 *x = vc_001B0214(c, 0, 0x2D0, (s32)c, r6, r7);
        func_003B2608__001B0214(nm, *(s32 *)s, 1);
        s32 ok1 = func_00106CC4__001B0214(x, nm, 2, 0xA05, 0, 0, 0, 0, 1);
        r6 = 2; r7 = 0xA05;
        if (ok1 != 0 && ok0 != 0) {
            c = *(u8 **)(p + 0x20);
            u8 *y = *(u8 **)(vc_001B0214(c, 0, 0x2D0, (s32)c, r6, r7) + 4);
            *(u8 **)(f + 0x80) = vc_001B0214(y, 0, 0x488, 2, (s32)y, r7);
            u8 *h = func_00419D04__001B0214(f + 0x80);
            u8 *hv = *(u8 **)(h + 0x70);
            u8 *hs = h + *(s16 *)(hv + 0x18);
            u8 *z = func_0013E0E4__001B0214(p);
            u8 *zv = *(u8 **)z;
            s32 fz = *(s32 *)(zv + 0x48C);
            *(u8 **)(f + 0x84) = ((fn_001B0214)fz)(z + *(s16 *)(zv + 0x488), 2, fz, r7);
            u8 *g = func_00419D04__001B0214(f + 0x84);
            u8 *gv = *(u8 **)(g + 0x70);
            s32 fg = *(s32 *)(gv + 0x14);
            f32 t = ((fnf_001B0214)fg)(g + *(s16 *)(gv + 0x10), fg, fz, r7);
            ((fnv_001B0214)*(void **)(hv + 0x1C))(hs, fg, fz, r7, t);
            r6 = fz;
        }
    }
    u8 *o = func_0013E0E4__001B0214(p);
    u8 *ov = *(u8 **)o;
    s32 fp = *(s32 *)(ov + 0x22C);
    if (((fn_001B0214)fp)(o + *(s16 *)(ov + 0x228), fp, r6, r7) != 0) {
        o = func_0013E0E4__001B0214(p);
        ov = *(u8 **)o;
        fp = *(s32 *)(ov + 0x234);
        func_002FFD00__001B0214(((fn_001B0214)fp)(o + *(s16 *)(ov + 0x230), fp, r6, r7), 0);
    }
    func_001AE51C__001B0214(p);
    *(f32 *)(p + 0x16C) = *(s32 *)(p + 0x28) != 0 ? *(f32 *)(p + 0x1EC) : *(f32 *)(p + 0x1E8);
    func_00457DD0__001B0214(s, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B0214);
#endif

extern "C" void func_001B0524(void) {
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00142768 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own arg0, arg1 on to func_00142768 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B052C(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B052C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_00142768__001B052C(void *, void *, f32) __asm__("func_00142768");

extern "C" void func_001B052C(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f0;
    f32 var_f1;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    func_00142768__001B052C(arg0, arg1, fparg0);
    temp_2 = func_0013E0E4__001B052C(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001B052C(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0);
    spv0.x = temp_f2;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    spv0.y = 0.0f;
    spv0.z = temp_f1;
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f3);
        spv0.x = temp_f2 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_2_3 = func_0013E0E4__001B052C(arg0);
    if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
        func_0030AD58__001B052C(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    temp_f2_2 = M2C_FIELD(temp_2_4, f32 *, 0x20);
    spv10.x = temp_f2_2;
    temp_2_5 = temp_2_4 + 0x20;
    spv10.y = M2C_FIELD(temp_2_5, f32 *, 4);
    temp_f1_2 = M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f3_2 = (temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2);
    spv10.y = spv0.y;
    spv10.z = temp_f1_2;
    if (temp_f3_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f3_2);
        spv10.x = temp_f2_2 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) (M2C_FIELD(arg0, f32 *, 0x158) * ((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z)) * M2C_FIELD(arg0, f32 *, 0x164));
    if (M2C_FIELD(arg0, s8 *, 0x1DE) != 0) {
        var_f0 = -M2C_FIELD(arg0, f32 *, 0x1E8);
        var_f1 = (M2C_FIELD(arg1, f32 *, 0) * spv10.x) + (M2C_FIELD(arg1, f32 *, 4) * spv10.y) + (M2C_FIELD(arg1, f32 *, 8) * spv10.z);
    } else {
        var_f1 = M2C_FIELD(arg1, f32 *, 4);
        var_f0 = M2C_FIELD(arg0, f32 *, 0x1E8);
    }
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) (var_f0 * var_f1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B052C);
#endif

extern "C" s32 func_001ABCD8__001B0714(void *, s64 *, s32, f32) __asm__("func_001ABCD8");
extern "C" M2C_UNK func_003B2608__001B0714(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630D40__001B0714 __asm__("D_00630D40");
extern "C" M2C_UNK D_00630D50__001B0714 __asm__("D_00630D50");

extern "C" s32 func_001B0714(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001B0714(sp, &D_00630D40__001B0714, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x1E8) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001B0714(sp, &D_00630D50__001B0714, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x1EC) = fparg0;
    goto block_16;
block_14:
    return func_001ABCD8__001B0714(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D40);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D50);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D78);
