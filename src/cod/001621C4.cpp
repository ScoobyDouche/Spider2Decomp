#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001621C4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016317C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001636FC);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00163D20);

/* m2c --context */
extern "C" void func_001C0A84__00164370(void *) __asm__("func_001C0A84");
extern "C" void func_00164370(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__00164370(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0xA8));
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164418);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164598);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001646D0);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001647F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7DC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165580);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A800);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165688);

/* m2c --context */
extern "C" void * func_001C09C8__001657FC(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D908__001657FC __asm__("D_0062D908");

extern "C" void *func_001657FC(void *arg0, s32 arg1) {
    func_001C09C8__001657FC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D908__001657FC;
    return arg0;
}

struct Unk00165838_0;
struct Unk00165838_0 {
    char pad0[0x30];
    int f30;
    float f34;
    char pad38[0x4];
    int f3C;
    char pad40[0x4];
    int f44;
};

extern "C" void func_00165838(Unk00165838_0* a4, int a5, int a6, int a7, float f12) {
    a4->f30 = a5;
    a4->f34 = f12;
    a4->f3C = a6;
    a4->f44 = a7;
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016584C);

/* m2c --context */
extern "C" void func_001C0A84__001663FC(void *) __asm__("func_001C0A84");
extern "C" void func_001663FC(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__001663FC(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0x40));
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001664A4);

extern "C" void func_003B23C4(void *, void *);
extern "C" void func_00166590(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0x30; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

extern "C" void func_001665BC(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0xB0; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A868);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A870);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A878);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A880);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001665E8);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166854);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001668F0);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166B94);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166ED8);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016708C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016728C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00167440);
