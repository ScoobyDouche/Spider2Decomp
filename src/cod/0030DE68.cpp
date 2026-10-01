#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DE68);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DED8);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DF94);

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033CF54(void *);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_0030E078(void *arg0) {
    s32 temp_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    if (temp_16 != NULL) {
        func_0033CF54(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E0D4);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E184);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E234);

extern "C" M2C_UNK func_0030FAFC(s32, s32 *);
extern "C" s32 D_005E1AC0;

extern "C" void func_0030E2E8(s32 *arg0) {
    s32 temp_3;

    temp_3 = *arg0;
    if (!(temp_3 & 2)) {
        *arg0 = temp_3 | 2;
        func_0030FAFC(D_005E1AC0, arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E324);

extern "C" void func_0030E340(s32 *arg0) {
    *arg0 &= 0xFFFFFFFC;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E358);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E51C);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E600);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E6CC);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E750);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E82C);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E938);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030EA38);
