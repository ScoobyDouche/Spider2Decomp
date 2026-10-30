#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031ABB4);

extern "C" M2C_UNK func_002F4EF4(s32);
extern "C" M2C_UNK func_00319DEC(s32);
extern "C" M2C_UNK func_0031AC88();

extern "C" void func_0031AC48(s32 arg0) {
    func_0031AC88();
    func_002F4EF4(arg0 + 0xD8);
    func_00319DEC(arg0);
}

struct Unk0031AC7C_0;
struct Unk0031AC7C_0 {
    char pad0[0xE0];
    int fE0;
    int fE4;
};

extern "C" void func_0031AC7C(Unk0031AC7C_0* a4) {
    a4->fE0 = 0;
    a4->fE4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031AC88);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031AD48);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031AF28);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B0CC);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B288);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B324);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B38C);

/* m2c --context */
extern "C" void func_0031AF28__0031B400(void *, void *, s32) __asm__("func_0031AF28");
extern "C" s32 func_003244C0__0031B400(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B400(void *) __asm__("func_0040FE40");
extern "C" void func_0031B400(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B400(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031AF28__0031B400(arg0, func_003244C0__0031B400((void *) temp_2, arg1, 0), arg2);
    }
}

/* m2c --context */
extern "C" void func_0031B0CC__0031B468(void *, void *, s32) __asm__("func_0031B0CC");
extern "C" s32 func_003244C0__0031B468(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B468(void *) __asm__("func_0040FE40");
extern "C" void func_0031B468(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B468(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031B0CC__0031B468(arg0, func_003244C0__0031B468((void *) temp_2, arg1, 0), arg2);
    }
}

extern "C" s32 func_0031B288(void *, s32);
extern "C" s32 func_003244C0(s32, s32, M2C_UNK);
extern "C" s32 func_0040FE40(s32);

extern "C" s32 func_0031B4D0(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0040FE40(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 == 0) {
        return 0;
    }
    return func_0031B288(arg0, func_003244C0(temp_2, arg1, 0));
}

/* m2c --context */
extern "C" void func_0031B324__0031B530(void *, void *, void *) __asm__("func_0031B324");
extern "C" s32 func_003244C0__0031B530(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B530(void *) __asm__("func_0040FE40");
extern "C" void func_0031B530(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B530(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031B324__0031B530(arg0, func_003244C0__0031B530((void *) temp_2, arg1, 0), (void *) arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B598);

extern "C" s32 func_003244C0(s32, s32, M2C_UNK);
extern "C" s32 func_0040FE40(s32);

extern "C" s32 func_0031B60C(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0040FE40(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 == 0) {
        return 0;
    }
    return func_003244C0(temp_2, arg1, 0);
}

extern "C" M2C_UNK func_0031B8D8();

extern "C" void func_0031B654(void) {
    func_0031B8D8();
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B670);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B6F4);

/* ghidra */
typedef void code(...);
extern "C" f32 func_00315DAC__0031B778(void *) __asm__("func_00315DAC");
extern "C" s32 func_0040FE40__0031B778(void *) __asm__("func_0040FE40");

extern "C" void func_0031B778(s32 param_1)
{
  int iVar1;
  s32 lVar2;
  lVar2 = func_0040FE40__0031B778((*((int *) (0xd0 + ((int) param_1)))) + 0x24);
  if (!(lVar2 == 0))
  {
    iVar1 = *((int *) lVar2);
    (*(*((code **) (iVar1 + 0x4cc))))(((int) ((int *) lVar2)) + ((int) (*((short *) (iVar1 + 0x4c8)))));
  }
  else
  {
    func_00315DAC__0031B778(param_1);
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B7D4);

/* m2c --context */
extern "C" s32 func_0040FE40__0031B8A0(void *) __asm__("func_0040FE40");
extern "C" s32 func_0031B8A0(void *arg0) {
    if (!(func_0040FE40__0031B8A0(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xE0);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B8D8);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B94C);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BAB4);

extern "C" int func_0031BB50(void) {
    return 0;
}

extern "C" int func_0031BB58(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BB60);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BC38);

extern "C" M2C_UNK func_0031BFB0();

extern "C" void *func_0031BF5C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0031BFB0();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__0031BF8C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031BF8C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031BF8C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BFB0);

extern "C" s32 func_0040FCB8__0031C01C(s32) __asm__("func_0040FCB8");
extern "C" s32 func_0040FE7C__0031C01C(s32 *) __asm__("func_0040FE7C");

extern "C" s32 func_0031C01C(s32 *arg0) {
    s32 var_2;

    var_2 = 0;
    if ((func_0040FCB8__0031C01C(arg0 + 1) != 0) && ((*arg0 == 0) || (var_2 = 0, (func_0040FE7C__0031C01C(arg0) != 0)))) {
        var_2 = 1;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C07C);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C0CC);

extern "C" s32 func_0040FE7C__0031C2A0(void *) __asm__("func_0040FE7C");
extern "C" s32 func_0031C2A0(s32 *arg0) {
    if (*arg0 != 0) {
        s32 r = func_0040FE7C__0031C2A0(arg0);
        if (r != 0) return r;
    }
    return 0;
}

extern "C" s32 func_0031C01C__0031C2D4(void *) __asm__("func_0031C01C");
extern "C" s32 func_0040FCB8__0031C2D4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0031C2D4(char *arg0) {
    if (func_0031C01C__0031C2D4(arg0) != 0) {
        s32 r = func_0040FCB8__0031C2D4(arg0 + 4);
        if (r != 0) return r;
    }
    return 0;
}

/* m2c --context */
extern "C" s32 * func_00313808__0031C318(void *, s32, s32) __asm__("func_00313808");
extern "C" M2C_UNK D_0064E998__0031C318 __asm__("D_0064E998");

extern "C" s32 *func_0031C318(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0031C318(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xE0) = -1;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064E998__0031C318;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C370);

extern "C" void func_0031C418(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0031ABB4", D_006490E4);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C420);

extern "C" M2C_UNK func_0040FCB8(s32);

extern "C" void func_0031CAC0(s32 arg0) {
    func_0040FCB8(arg0 + 0xDC);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031CADC);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031CB94);

struct Unk0031CF58_0;
struct Unk0031CF58_0 {
    char pad0[0xD8];
    int fD8;
};

extern "C" int func_0031CF58(Unk0031CF58_0* a4) {
    return a4->fD8;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031CF60);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031D294);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031D3D0);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031DE24);

INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031DF68);
