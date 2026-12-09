#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0010A084__00117C4C(void *, s64 *, s32, s32) __asm__("func_0010A084");
extern "C" M2C_UNK func_003B2608__00117C4C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__00117C4C(s32, M2C_UNK *, u32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006259C8__00117C4C __asm__("D_006259C8");
extern "C" M2C_UNK D_00626C18__00117C4C __asm__("D_00626C18");

extern "C" s32 func_00117C4C(void *arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    M2C_UNK *var_5_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00117C4C(sp, &D_00626C18__00117C4C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    var_5_2 = M2C_FIELD(arg0, M2C_UNK **, 0x29C);
    if (var_5_2 == NULL) {
        goto block_8;
    }
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_5_2 = &D_006259C8__00117C4C;
block_9:
    func_00457E60__00117C4C(arg2, var_5_2, var_6);
    return 1;
block_10:
    return func_0010A084__00117C4C(arg0, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117D1C);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117E0C);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" s32 func_003E6000__001186A8(s32, void *, M2C_UNK) __asm__("func_003E6000");
extern "C" s32 func_00439C14__001186A8(void *, f32 *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__001186A8(void *) __asm__("func_0058E6C8");
extern "C" void *D_005E2710__001186A8 __asm__("D_005E2710");
extern "C" M2C_UNK D_00680D28__001186A8 __asm__("D_00680D28");

extern "C" void *func_001186A8(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f3;

    sp10 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    sp10 += (((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f) * fparg0 * M2C_FIELD(arg2, f32 *, 0);
    sp14 += (((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f) * fparg0 * M2C_FIELD(arg2, f32 *, 4);
    temp_f0 = ((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f;
    sp20 = M2C_FIELD(arg1, f32 *, 0);
    sp24 = M2C_FIELD(arg1, f32 *, 4);
    sp28 = M2C_FIELD(arg1, f32 *, 8);
    sp30 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 0);
    sp34 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 4);
    sp38 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 8);
    sp18 += temp_f0 * fparg0 * M2C_FIELD(arg2, f32 *, 8);
    if (func_00439C14__001186A8(arg1, &sp10, func_003E6000__001186A8(M2C_FIELD(D_005E2710__001186A8, s32 *, 0x1C4), arg1, 0), 0x4003, &sp20, &sp30, 0, 0, 0) != 0) {
        temp_f1 = sp20 + sp30;
        temp_f3 = sp24 + sp34;
        sp10 = temp_f1;
        temp_f0_2 = sp28 + sp38;
        sp40 = temp_f1;
        sp44 = temp_f3;
        sp48 = temp_f0_2;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f3;
        M2C_FIELD(&sp10, f32 *, 8) = temp_f0_2;
    }
    M2C_FIELD(arg0, f32 *, 0) = sp10;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001186A8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118894);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118AB4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119388);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001195E4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001199A0);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119BAC);

INCLUDE_RODATA("asm/nonmatchings/cod/00117C4C", D_00626C74);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A254);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct v3_0011A544 { f32 x, y, z; };
extern "C" void func_00301E90__0011A544(void *, v3_0011A544 *, f32, f32, f32) __asm__("func_00301E90");
extern "C" void func_0030AD58__0011A544(void *) __asm__("func_0030AD58");
extern "C" f32 D_00626C9C__0011A544 __asm__("D_00626C9C");
extern "C" f32 D_00626CA0__0011A544 __asm__("D_00626CA0");
extern "C" v3_0011A544 D_00680D28__0011A544 __asm__("D_00680D28");

extern "C" void *func_0011A544(void *ret, u8 *arg1, f32 *pos, f32 fparg0) {
    u8 f[0x10] __attribute__((aligned(16)));
    v3_0011A544 &v = *(v3_0011A544 *)f;
    u8 *o = *(u8 **)(arg1 + 4);
    f32 *m, dx, dz, len, k;
    u8 *vt;
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0011A544(o);
    m = *(f32 **)(o + 0x30);
    dz = pos[2] - m[14];
    dx = pos[0] - m[12];
    v.y = 0.0f;
    v.z = dz;
    v.x = dx;
    len = sqrtf(dx * dx + dz * dz);
    if (D_00626C9C__0011A544 < len) {
        f32 inv = D_00626CA0__0011A544 / len;
        v.z = dz * inv;
        v.x = dx * inv;
    } else {
        v = D_00680D28__0011A544;
    }
    o = *(u8 **)(arg1 + 4);
    vt = *(u8 **)o;
    if (((s32 (*)(u8 *, u8 *, f32 *))*(void **)(vt + 0x22C))(o + *(s16 *)(vt + 0x228), o, pos) != 0) {
        o = *(u8 **)(arg1 + 4);
        vt = *(u8 **)o;
        k = *(f32 *)(((u8 *(*)(u8 *, u8 *))*(void **)(vt + 0x234))(o + *(s16 *)(vt + 0x230), o) + 0xC4);
    } else {
        k = D_00626CA0__0011A544;
    }
    func_00301E90__0011A544(ret, &v, fparg0, len, k);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A544);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A6B4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011BEB8);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011C1C8);
