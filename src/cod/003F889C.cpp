#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_003F8830__003F889C(void *) __asm__("func_003F8830");
extern "C" M2C_UNK D_00665A28__003F889C __asm__("D_00665A28");

extern "C" s32 *func_003F889C(void *arg0) {
    func_003F8830__003F889C(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665A28__003F889C;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003F8858__003F88DC(void *, s32) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665A28__003F88DC __asm__("D_00665A28");

extern "C" void func_003F88DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665A28__003F88DC;
    func_003F8858__003F88DC(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 268/268 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_003F8894__003F8904(void *, void *, void *) __asm__("func_003F8894");
extern "C" void func_003B239C__003F8904(void *) __asm__("func_003B239C");
extern "C" u8 *func_003B2A8C__003F8904(void *, s32 *, s32) __asm__("func_003B2A8C");
extern "C" s32 D_005E54A0__003F8904 __asm__("D_005E54A0");
extern "C" u8 D_006864B0__003F8904[0x20] __asm__("D_006864B0");

extern "C" void func_003F8904(u8 *arg0, void *arg1, void *arg2, u8 *arg3) {
    func_003F8894__003F8904(arg0, arg1, arg2);
    arg0[5] = 0;
    if (D_005E54A0__003F8904 == 0) {
        func_003B239C__003F8904(D_006864B0__003F8904);
        D_005E54A0__003F8904 = 1;
    }
    u8 *src = M2C_FIELD(arg3, u8 **, 0x4);
    M2C_UCOPY(D_006864B0__003F8904, 0x0, src, 0x0, 8);
    M2C_UCOPY(D_006864B0__003F8904, 0x8, src, 0x8, 8);
    M2C_UCOPY(D_006864B0__003F8904, 0x10, src, 0x10, 8);
    M2C_UCOPY(D_006864B0__003F8904, 0x18, src, 0x18, 8);
    s32 zero = 0;
    M2C_FIELD(arg3, u8 **, 0x4) = src + 0x20;
    u8 *r = func_003B2A8C__003F8904(D_006864B0__003F8904, &zero, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = r;
    if (r[3] != 0x5A) {
        r[3] = 0x5A;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F889C", func_003F8904);
#endif

/* m2c --context */
extern "C" void * func_003F889C__003F89E8(void *) __asm__("func_003F889C");
extern "C" void *func_003C7EA0__003F89E8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_003F89E8(void *arg0, s32 arg1) {
    u8 temp_3;
    void *temp_2;

    temp_2 = func_003F889C__003F89E8(func_003C7EA0__003F89E8(0x14));
    M2C_FIELD(temp_2, s32 *, 0) = arg1;
    temp_3 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_3 != M2C_FIELD(temp_2, u8 *, 4)) {
        M2C_FIELD(temp_2, u8 *, 4) = temp_3;
    }
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return temp_2;
}

extern "C" int func_003F8A48(void) {
    return 2;
}
