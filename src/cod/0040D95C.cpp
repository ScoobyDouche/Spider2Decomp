#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0040D95C", func_0040D95C);

extern "C" s32 func_0040D98C(s8 *arg0) {
    return *arg0 != 0;
}

extern "C" void func_0040D998(s8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 = 1;
        return;
    }
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040D95C", func_0040D9B0);

INCLUDE_ASM("asm/nonmatchings/cod/0040D95C", func_0040D9E0);

INCLUDE_ASM("asm/nonmatchings/cod/0040D95C", func_0040DA10);

extern "C" int func_0040DA40(void) {
    return 1;
}

extern "C" int func_0040DA48(void) {
    return 2;
}

extern "C" int func_0040DA50(void) {
    return 216;
}
