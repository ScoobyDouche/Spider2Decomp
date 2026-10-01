#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147B44);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147D08);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147E00);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147EF8);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001480B8);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014815C);

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_00145C90();
extern "C" M2C_UNK func_002F1B14(s32);

extern "C" void func_001481EC(s32 arg0) {
    func_00145C90();
    func_002F1B14(arg0 + 0x168);
    func_00145A54(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148220);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001482A0);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014838C);

extern "C" s32 func_0014847C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_2 == NULL) {
        return 5;
    }
    return M2C_FIELD(temp_2, s32 *, 0x10);
}

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148498);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001484E8);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014851C);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014857C);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148880);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148C44);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148EA4);

struct Unk0014910C_S { int a, b, c, d, e; };
extern "C" Unk0014910C_S* func_0014910C(Unk0014910C_S* s) { s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; return s; }

INCLUDE_RODATA("asm/nonmatchings/cod/00147B44", D_00629804);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00149128);

INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00149168);
