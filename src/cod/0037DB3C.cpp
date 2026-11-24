#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003B2608__0037DB3C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005E20F8__0037DB3C __asm__("D_005E20F8");
extern "C" M2C_UNK D_00651D58__0037DB3C __asm__("D_00651D58");

extern "C" s32 *func_0037DB3C(void *arg0) {
    s32 temp_2;

    func_003B2608__0037DB3C(arg0, (s32) &D_00651D58__0037DB3C, 0x2F);
    M2C_SFIELD(arg0, s32 *, 0x38) = 0;
    temp_2 = D_005E20F8__0037DB3C + 1;
    M2C_SFIELD(arg0, s32 *, 0x40) = 0;
    M2C_SFIELD(arg0, s32 *, 0x4C) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s32 *, 0x24) = 0;
    M2C_SFIELD(arg0, s32 *, 0x28) = 0;
    D_005E20F8__0037DB3C = temp_2;
    M2C_SFIELD(arg0, s32 *, 0x54) = temp_2;
    if (temp_2 == 0) {
        D_005E20F8__0037DB3C = 1;
        M2C_SFIELD(arg0, s32 *, 0x54) = 1;
    }
    M2C_SFIELD(arg0, s16 *, 0x5E) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK D_005E2100__0037DBB0 __asm__("D_005E2100");

extern "C" void func_0037DBB0(M2C_UNK *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4) = arg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00656C90__0037DBD4 __asm__("D_00656C90");

extern "C" s32 *func_0037DBD4(void *arg0) {
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656C90__0037DBD4;
    temp_3 = arg0 + 8;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DBD4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DC1C);
