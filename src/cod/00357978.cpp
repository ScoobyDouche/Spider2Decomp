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

INCLUDE_ASM("asm/nonmatchings/cod/00357978", func_00357D98);

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652738);

INCLUDE_RODATA("asm/nonmatchings/cod/00357978", D_00652748);
