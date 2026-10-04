#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_00631A08);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CB7BC);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CB9A8);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBA34);

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_001CBAC0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x70);
    if ((temp_4 != 0) && (M2C_FIELD(arg0, s8 *, 0x86) != 0)) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x74);
    if ((temp_4_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x87) != 0)) {
        func_003C7F0C(temp_4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_001C8BA0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBB30);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBC34);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC208);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC67C);

extern "C" M2C_UNK func_001C8888__001CC768(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637770__001CC768 __asm__("D_00637770");

extern "C" void func_001CC768(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637770__001CC768;
    func_001C8888__001CC768(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC790);
