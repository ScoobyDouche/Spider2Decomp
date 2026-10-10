#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_0035686C);

extern "C" void func_00351CE0__00356A20(void *, s32) __asm__("func_00351CE0");
extern "C" void func_0038BFD4__00356A20(s32) __asm__("func_0038BFD4");
extern "C" s32 D_005E20CC__00356A20 __asm__("D_005E20CC");

extern "C" void func_00356A20(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x75) == 0) && ((u32) (arg1 - 1) < 3U)) {
        func_0038BFD4__00356A20(D_005E20CC__00356A20);
        M2C_FIELD(arg0, s8 *, 0x75) = 1;
    }
    func_00351CE0__00356A20(arg0, arg1);
}

extern "C" M2C_UNK func_00356B40(s32, M2C_UNK);
extern "C" s32 func_00356B90();
extern "C" s32 func_004326D8(s32, M2C_UNK);
extern "C" s32 D_00608940;

extern "C" s32 func_00356A80(s32 arg0) {
    if (func_00356B90() != 0) {
        if (func_004326D8(D_00608940, 0x43) == 0) {
            func_00356B40(arg0, 0);
            return 1;
        }
        
        return 0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_00356AD8);

INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_00356B40);

extern "C" void *D_005E20CC;

extern "C" s32 func_00356B90(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x50) != 7) || (M2C_FIELD(M2C_FIELD(D_005E20CC, void **, 0x10), s8 *, 0x21) != 0)) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00356BC4(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4 = 0;
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 8) || (temp_3 == 6)) {
        var_4 = 1;
    }
    return var_4;
}
