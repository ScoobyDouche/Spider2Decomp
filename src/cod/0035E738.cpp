#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E738);

/* m2c --context */
struct func_0035E7D4_V1B { char pad[60]; };
struct func_0035E7D4_V1 : func_0035E7D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_0035E7D4(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_0035E7D4_V1 *)temp_3)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E800);

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E9D4);

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035EA88);

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035ED10);
