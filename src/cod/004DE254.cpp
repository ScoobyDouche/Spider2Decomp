#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE254);

struct Unk004DE30C_0;
struct Unk004DE30C_0 {
    char pad0[0x8];
    int f8;
};

extern "C" int func_004DE30C(Unk004DE30C_0* a4) {
    return a4->f8;
}

extern "C" s32 func_004DE314(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 8) + arg0), s32 *, 0x10);
}

extern "C" f32 func_004DE324(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 8) + arg0), f32 *, 0xC);
}

extern "C" s8 D_00680634;
extern "C" void *func_004DE334(void)
{
  return (&D_00680634) + 3;
}

extern "C" int func_004DE340(void) {
    return 4;
}

extern "C" int func_004DE348(void) {
    return 4;
}

extern "C" M2C_UNK func_004DE0CC(M2C_UNK, M2C_UNK);

extern "C" void func_004DE350(void) {
    func_004DE0CC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE370);

INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE540);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677F40);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677F98);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00678048);
