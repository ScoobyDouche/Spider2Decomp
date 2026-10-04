#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020157C", func_0020157C);

struct Unk002015D8_0;
struct Unk002015D8_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002015D8(Unk002015D8_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0020157C", func_002015E0);

extern "C" M2C_UNK func_001C0A84__002016C4(void *) __asm__("func_001C0A84");

extern "C" void func_002016C4(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__002016C4(arg0);
}
