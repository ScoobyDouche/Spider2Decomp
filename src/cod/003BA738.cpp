#include "common.h"
#include <stdarg.h>
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BA738);

INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BA9FC);

extern "C" M2C_UNK func_00457AB0__003BAAEC(void *, s32, M2C_UNK) __asm__("func_00457AB0");

extern "C" s32 func_003BAAEC(s32 arg0, s32 arg1) {
    func_00457AB0__003BAAEC(arg0, arg1 + 4, -1);
    return arg0;
}

struct Unk003BAB1C_0;
struct Unk003BAB1C_0 {
    char pad0[0x28];
    int f28;
};

extern "C" int func_003BAB1C(Unk003BAB1C_0* a4) {
    return a4->f28;
}

extern "C" s32 func_003BAB24(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + (arg1 * 0x24);
}

/* m2c --context */
extern "C" void func_003BAB38(void *arg0, void *arg1, s32 *arg2) {
    s32 temp_3;

    temp_3 = arg1 + 0x30;
    M2C_FIELD(arg1, s32 *, 0x2C) = temp_3;
    *arg2 = (temp_3 + (M2C_FIELD(arg0, s32 *, 0x28) * 0x24)) - (s32) arg1;
}

extern "C" void func_003BAB5C(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BAB84);

INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BABC0);

extern "C" M2C_UNK func_003B239C();
extern "C" M2C_UNK func_003BAC80(s32, M2C_UNK);

extern "C" s32 func_003BAC08(s32 arg0) {
    func_003B239C();
    func_003BAC80(arg0, 1);
    return arg0;
}

extern "C" M2C_UNK func_003BACD4();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003BAC3C(s32 arg0, s32 arg1) {
    func_003BACD4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
