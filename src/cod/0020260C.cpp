#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020260C);

INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_002026B0);

INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020272C);

extern "C" M2C_UNK func_001C0A84__00202D4C(void *) __asm__("func_001C0A84");

extern "C" void func_00202D4C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__00202D4C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_00202DA0);
