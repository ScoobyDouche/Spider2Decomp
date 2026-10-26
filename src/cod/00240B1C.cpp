#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00240B1C", func_00240B1C);

/* m2c --context */
extern "C" void func_001F2528__0024116C(s32) __asm__("func_001F2528");
extern "C" s32 func_0030E600__0024116C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0024116C(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FDC8__0024116C(void *) __asm__("func_0040FDC8");
extern "C" void func_00430ACC__0024116C(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0024116C __asm__("D_005E2710");

extern "C" void func_0024116C(void *arg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_0040FDC8__0024116C(arg0 + 0x168);
    if (temp_2 != 0) {
        func_00430ACC__0024116C(D_005E2710__0024116C + 0xA8, (void *) temp_2);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    func_0030E600__0024116C(func_0030F1FC__0024116C(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x20C));
    func_001F2528__0024116C((s32) arg0);
}
