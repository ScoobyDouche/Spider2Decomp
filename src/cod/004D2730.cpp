#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__ext(s32) __asm__("func_004D3514");

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2730);

extern "C" M2C_UNK func_004D2730(M2C_UNK, M2C_UNK);

extern "C" void func_004D2C58(void) {
    func_004D2730(1, 0xFFFF);
}

struct Unk004D2C78_0;
struct Unk004D2C78_0 {
    int f0;
    int f4;
};

extern "C" Unk004D2C78_0* func_004D2C78(Unk004D2C78_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2C88);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2D2C);

extern "C" M2C_UNK func_004D34D4(s32, M2C_UNK, M2C_UNK);

extern "C" void func_004D2DC0(s32, s32 arg1) {
    func_004D34D4((arg1 * 4) + 0x30, 4, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2DE8);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2E74);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3040);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D31FC);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D32BC);

extern "C" M2C_UNK D_0060A4E8__004D3308 __asm__("D_0060A4E8");

extern "C" void func_004D3308(s32 arg0) {
    M2C_UCOPY(&D_0060A4E8__004D3308, 0, arg0, 0, 32);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_0067749C);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774B8);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3358);

extern "C" M2C_UNK func_004D3514__ext(s32) __asm__("func_004D3514");
extern "C" M2C_UNK func_0058BBD4(s32 *, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK (*D_0060A4EC)();

extern "C" void func_004D3480(s32 *arg0) {
    if (D_0060A4EC != NULL) {
        D_0060A4EC();
        return;
    }
    func_004D3514__ext(*arg0);
    func_0058BBD4(arg0, 0, 0xC);
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D34D4);

extern "C" M2C_UNK func_0058CC50__004D3514() __asm__("func_0058CC50");
extern "C" M2C_UNK (*D_0060A4FC__004D3514)() __asm__("D_0060A4FC");

extern "C" void func_004D3514(void) {
    if (D_0060A4FC__004D3514 != NULL) {
        D_0060A4FC__004D3514();
        return;
    }
    func_0058CC50__004D3514();
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3550);

extern "C" int func_004D3590(void) {
    return 0;
}

extern "C" int func_004D3598(void) {
    return 1;
}

extern "C" s32 func_004D35A0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    return var_2;
}

extern "C" s32 func_004D35B4(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D35C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774E0);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3744);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D385C);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3944);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3980);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D39B4);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3B40);
