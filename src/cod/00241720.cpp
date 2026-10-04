#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241720);

extern "C" M2C_UNK func_001CBAC0();

extern "C" void func_0024186C(void) {
    func_001CBAC0();
}

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241888);

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_002418BC);

extern "C" M2C_UNK func_001CF1C8__00241904(void *) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_0063B638__00241904 __asm__("D_0063B638");

extern "C" void func_00241904(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B638__00241904;
    func_001CF1C8__00241904(arg0);
}

extern "C" int func_0024192C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241934);

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241960);

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241A3C);

extern "C" M2C_UNK func_001CF264();

extern "C" void func_00241A78(void) {
    func_001CF264();
}
