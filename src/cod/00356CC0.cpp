#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00356CC0", func_00356CC0);

INCLUDE_ASM("asm/nonmatchings/cod/00356CC0", func_0035702C);

/* m2c --context */
extern "C" void func_00351328__00357134(void *) __asm__("func_00351328");
struct func_00357134_V1B { char pad[76]; };
struct func_00357134_V1 : func_00357134_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_00357134(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_00351328__00357134(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_00357134_V1 *)temp_3)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/00356CC0", func_00357170);
