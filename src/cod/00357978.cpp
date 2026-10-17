#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357978);

INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357BA4);

INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357C5C);

extern "C" M2C_UNK func_00358330__00357D04(void *, M2C_UNK) __asm__("func_00358330");

extern "C" void func_00357D04(void *arg0) {
    func_00358330__00357D04(arg0, 0);
}

/* m2c --context */
extern "C" void func_003584B4__00357D20(void *) __asm__("func_003584B4");
extern "C" void func_00357D20(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    func_003584B4__00357D20(arg0);
}

/* m2c --context */
extern "C" void func_003584B4__00357D5C(void *) __asm__("func_003584B4");
extern "C" void func_00357D5C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    func_003584B4__00357D5C(arg0);
}

/* m2c --context */
struct func_00357D98_V1B { char pad[60]; };
struct func_00357D98_V1 : func_00357D98_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00357D98(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_00357D98_V1 *)temp_3)->f();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652738);

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652748);
