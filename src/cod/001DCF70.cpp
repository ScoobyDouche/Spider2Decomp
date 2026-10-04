#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DCF70);

extern "C" M2C_UNK func_001C895C__001DD0F0(void *, s32) __asm__("func_001C895C");

extern "C" void func_001DD0F0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    func_001C895C__001DD0F0(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DD17C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DD198(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD1B4);

extern "C" M2C_UNK func_001D564C__001DD224(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635E38__001DD224 __asm__("D_00635E38");

extern "C" void func_001DD224(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD224;
    func_001D564C__001DD224(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD24C);

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD768);

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD7B8);

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD8A0);

extern "C" void func_001DD8EC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD8F4);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632280);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632290);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_006322A0);
