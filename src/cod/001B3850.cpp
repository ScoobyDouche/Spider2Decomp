#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B1528__001B3850(void *, s32) __asm__("func_001B1528");
extern "C" M2C_UNK func_00328B3C__001B3850(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3850 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006339C0__001B3850 __asm__("D_006339C0");

extern "C" void func_001B3850(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006339C0__001B3850;
    if (D_005E1CB8__001B3850 == 0) {
        func_00328B3C__001B3850((void *)"ai_locomotion_doc_ock_commander::~ai_locomotion_doc_ock_commander()");
    }
    func_001B1528__001B3850(arg0, arg1);
}

extern "C" s32 func_001BA98C__001B38AC(s32, void *, s32) __asm__("func_001BA98C");
extern "C" s32 func_001BB7E4__001B38AC(s32, void *, s32) __asm__("func_001BB7E4");
extern "C" s32 func_001BB934__001B38AC(s32, void *, s32) __asm__("func_001BB934");
extern "C" s32 func_001BC95C__001B38AC(s32, void *, s32) __asm__("func_001BC95C");
extern "C" s32 func_001BD160__001B38AC(s32, void *, s32) __asm__("func_001BD160");
extern "C" s32 func_003C7EA0__001B38AC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_001B38AC(void *arg0) {
    s32 temp_2;
    s32 var_18;
    void *var_17;

    var_17 = arg0 + 0xAC;
    var_18 = 3;
    M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    M2C_FIELD(arg0, s8 *, 0xC1) = 0;
    M2C_FIELD(arg0, s8 *, 0xC2) = 0;
    do {
        var_18 -= 1;
        M2C_FIELD(var_17, s32 *, -0x60) = func_001BB7E4__001B38AC(func_003C7EA0__001B38AC(0x10), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x50) = func_001BA98C__001B38AC(func_003C7EA0__001B38AC(0xE0), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x40) = func_001BB934__001B38AC(func_003C7EA0__001B38AC(0x3C), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x30) = func_001BC95C__001B38AC(func_003C7EA0__001B38AC(0x20), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        temp_2 = func_001BD160__001B38AC(func_003C7EA0__001B38AC(0x8C), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, -0x20) = temp_2;
        var_17 += 4;
    } while (var_18 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3850", func_001B3990);
