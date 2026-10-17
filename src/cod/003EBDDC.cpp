#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBDDC);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBEF8);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC050);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC170);

extern "C" M2C_UNK (*D_005E52C8)();

extern "C" void func_003EC218(void) {
    D_005E52C8();
}

extern "C" M2C_UNK (*D_005E52CC)();

extern "C" void func_003EC23C(void) {
    D_005E52CC();
}

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC260);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC288);

extern "C" void func_003EC318(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC320);

struct func_003EC3BC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
extern "C" void func_003EC3BC(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x74);
    ((func_003EC3BC_V1 *)arg0)->f( 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC3E8);

INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC448);

extern "C" void func_003EC5F0(s32 arg0, s32 arg1) {
    func_003EC614(arg1, arg0);
}

extern "C" void func_003EC614(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EBDDC", D_00661A50);
