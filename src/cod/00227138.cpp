#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 251/251 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 D_006385A0__00227138[] __asm__("D_006385A0");
extern "C" u8 D_00639FA8__00227138[] __asm__("D_00639FA8");

extern "C" s32 func_0044AB7C__00227138(u8 *, s32) __asm__("func_0044AB7C");
extern "C" s32 func_00138C80__00227138(u8 *, u8 *, s32, s32) __asm__("func_00138C80");
extern "C" u64 func_0059FDF0__00227138(f32) __asm__("func_0059FDF0");
extern "C" s32 func_00457AD8__00227138(s32, ...) __asm__("func_00457AD8");
extern "C" void func_00457DD0__00227138(u8 *, s32) __asm__("func_00457DD0");

typedef unsigned int RegisterWord __attribute__((mode(word)));

extern "C" s32 func_00227138(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
    u8 temp[0x20];
    s32 prefix;
    s32 indent;
    RegisterWord climbUp;
    u64 offset;

    func_0044AB7C__00227138(temp, arg3);
    func_00138C80__00227138(temp + 0x10, arg1, arg2, arg3);

    if (*(s32 *)(temp + 0x14) < 3)
        prefix = (s32)D_006385A0__00227138;
    else
        prefix = *(s32 *)(temp + 0x10);

    indent = *(s32 *)temp;
    climbUp = 0;
    if (*(s8 *)(arg1 + 0x0C) != 0)
        climbUp = (RegisterWord)((u64)0x3FF << 52);

    offset = func_0059FDF0__00227138(*(f32 *)(arg1 + 0x08));

    func_00457AD8__00227138(arg0, 0, D_00639FA8__00227138, prefix, indent,
                  climbUp, arg2, indent, offset, arg2);

    func_00457DD0__00227138(temp + 0x10, 2);
    func_00457DD0__00227138(temp, 2);

    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227138", func_00227138);
#endif

extern "C" void func_00138CE0__0022725C(void *) __asm__("func_00138CE0");
extern "C" M2C_UNK D_0063D748__0022725C __asm__("D_0063D748");

extern "C" void *func_0022725C(void *arg0) {
    func_00138CE0__0022725C(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D748__0022725C;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    M2C_FIELD(arg0, f32 *, 8) = 1000.0f;
    return arg0;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" M2C_UNK func_00138D14__002272AC(void *, s32) __asm__("func_00138D14");
extern "C" M2C_UNK D_0063D748__002272AC __asm__("D_0063D748");

extern "C" void func_002272AC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D748__002272AC;
    func_00138D14__002272AC(arg0, arg1);
}

extern "C" M2C_UNK func_00138D44();

extern "C" void func_002272D4(void) {
    func_00138D44();
}

extern "C" M2C_UNK func_00138D60();

extern "C" void func_002272F0(void) {
    func_00138D60();
}

extern "C" M2C_UNK func_00138D7C();

extern "C" void func_0022730C(void *arg0, void *arg1) {
    u8 temp_3;
    u8 temp_5;

    func_00138D7C();
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_3 = M2C_FIELD(arg1, u8 *, 0xC);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xC) = temp_3;
    }
    temp_5 = M2C_FIELD(arg1, u8 *, 0xD);
    if (temp_5 != M2C_FIELD(arg0, u8 *, 0xD)) {
        M2C_FIELD(arg0, u8 *, 0xD) = temp_5;
    }
}

extern "C" void func_00227364(void) {
}
