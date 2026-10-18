#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B29C);

/* m2c --context */
struct func_0035B304_V1B { char pad[60]; };
struct func_0035B304_V1 : func_0035B304_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035B304(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035B304_V1 *)temp_6)->f(2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B334);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B458);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B78C);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BDD0);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035C6D0);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035D158);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035DB70);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035DC80);
