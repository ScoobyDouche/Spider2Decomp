#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00397B4C", func_00397B4C);

INCLUDE_ASM("asm/nonmatchings/cod/00397B4C", func_00397BA0);

extern "C" void func_00313884__00397C04(void *, s32) __asm__("func_00313884");
extern "C" void func_003C7F94__00397C04(s32) __asm__("func_003C7F94");
extern "C" s32 D_005E1CB8__00397C04 __asm__("D_005E1CB8");
extern "C" s32 D_005E2570__00397C04 __asm__("D_005E2570");
extern "C" M2C_UNK D_0065D8E0__00397C04 __asm__("D_0065D8E0");

extern "C" void func_00397C04(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065D8E0__00397C04;
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xD4));
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xD8));
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xDC));
    if (D_005E1CB8__00397C04 == 0) {
        D_005E2570__00397C04 = 0;
    }
    func_00313884__00397C04(arg0, arg1);
}
