#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DBBA8);

INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC240);

INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC350);

/* m2c --context */
extern "C" void func_001096AC__001DC4CC(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001DC4CC(void *, s32) __asm__("func_001C895C");
extern "C" void func_001DC4CC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_2 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_001096AC__001DC4CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)));
    func_001C895C__001DC4CC(arg0, arg1);
}

extern "C" void func_001DC574(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC57C);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632200);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632210);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632220);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632230);
