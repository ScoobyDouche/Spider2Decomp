#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241720);

extern "C" M2C_UNK func_001CBAC0();

extern "C" void func_0024186C(void) {
    func_001CBAC0();
}

/* m2c --context */
extern "C" void func_001CBB30__00241888(void *, s32, s32, s32, void *) __asm__("func_001CBB30");
extern "C" void func_00241888(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_001CBB30__00241888(arg0, arg1, arg2, arg3, (void *) arg4);
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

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
