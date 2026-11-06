#include "common.h"
#include "m2c_macros.h"

extern "C" u32 *func_0012F214__00136570(s32, s32) __asm__("func_0012F214");
extern "C" u32 *func_00132818__00136570(s32, s32) __asm__("func_00132818");
extern "C" u32 *func_0013650C__00136570(s32, s32) __asm__("func_0013650C");
extern "C" u32 *func_0015D494__00136570(s32, s32) __asm__("func_0015D494");
extern "C" u32 *func_0015ECAC__00136570(s32, s32) __asm__("func_0015ECAC");
extern "C" u32 *func_001E4DB4__00136570(s32, s32) __asm__("func_001E4DB4");
extern "C" u32 *func_002373E4__00136570(s32, s32) __asm__("func_002373E4");
extern "C" u32 *func_002B5FA0__00136570(s32, s32) __asm__("func_002B5FA0");
extern "C" s32 func_003C7EA0__00136570(M2C_UNK) __asm__("func_003C7EA0");

extern "C" u32 *func_00136570(u32 arg0, s32 arg1) {
    u32 *var_2;

    switch (arg0) {
    case 0:
        var_2 = func_0013650C__00136570(func_003C7EA0__00136570(0xC), arg1);
block_3:
        if (var_2 != NULL) {
            *var_2 = arg0;
        }
        return var_2;
    case 1:
        var_2 = func_001E4DB4__00136570(func_003C7EA0__00136570(0x3B4), arg1);
        goto block_3;
    case 2:
        var_2 = func_002373E4__00136570(func_003C7EA0__00136570(0x368), arg1);
        goto block_3;
    case 3:
        var_2 = func_0015D494__00136570(func_003C7EA0__00136570(0xBC), arg1);
        goto block_3;
    case 4:
        var_2 = func_0015ECAC__00136570(func_003C7EA0__00136570(0xE4), arg1);
        goto block_3;
    case 5:
        var_2 = func_0012F214__00136570(func_003C7EA0__00136570(0x80), arg1);
        goto block_3;
    case 6:
        var_2 = func_00132818__00136570(func_003C7EA0__00136570(0x48), arg1);
        goto block_3;
    case 7:
        var_2 = func_002B5FA0__00136570(func_003C7EA0__00136570(0x1C), arg1);
        goto block_3;
    default:
        return NULL;
    }
}

struct Unk001366AC_0;
struct Unk001366AC_0 {
    char pad0[0x4];
    char f4;
};

extern "C" void func_001366AC(Unk001366AC_0* a4) {
    a4->f4 = 0;
}
