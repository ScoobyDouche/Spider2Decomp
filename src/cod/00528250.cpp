#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528250);

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528290);

extern "C" M2C_UNK func_00526FCC(M2C_UNK, M2C_UNK);

extern "C" void func_005282E4(void) {
    func_00526FCC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528304);

/* m2c --context */
extern "C" void **D_00612370__00528794 __asm__("D_00612370");

struct func_00528794_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32); };
extern "C" void func_00528794(void *arg0) {
    void *temp_2;

    temp_2 = *D_00612370__00528794;
    ((func_00528794_V1 *)D_00612370__00528794)->f(M2C_FIELD(arg0, s32 *, 0x15C));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00528250", D_0067B540);

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_005287C8);
