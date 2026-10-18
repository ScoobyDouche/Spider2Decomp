#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7B48);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7C00);

extern "C" M2C_UNK func_002EDB24__002E7CE4(void *, M2C_UNK) __asm__("func_002EDB24");

struct func_002E7CE4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002E7CE4(void **arg0) {
    M2C_UNK var_5;
    void **temp_7;
    void *temp_2;
    void *temp_4;

    temp_7 = M2C_FIELD(*arg0, void ***, 0x16C);
    temp_2 = *temp_7;
    ((func_002E7CE4_V1 *)temp_7)->f(1, 0);
    temp_4 = *arg0;
    var_5 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0xA70) == 0.0f) {
        var_5 = 0;
    }
    func_002EDB24__002E7CE4(temp_4, var_5);
}

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7D50);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7E98);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7FA0);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8038);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E821C);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E83EC);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8674);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8864);

INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8A2C);
