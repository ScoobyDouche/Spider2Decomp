#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00158EB0", func_00158EB0);

extern "C" M2C_UNK func_00159E28__00159514(void *) __asm__("func_00159E28");

extern "C" void func_00159514(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 2);
    func_00159E28__00159514(arg0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00158EB0", D_00629EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00158EB0", D_00629EE0);
