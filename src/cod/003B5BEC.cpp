#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B6214__ext(void *) __asm__("func_003B6214");

INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5BEC);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003B5F48__003B5DC0(s32, s32) __asm__("func_003B5F48");

extern "C" u32 func_003B5DC0(s32 param_1,int param_2,s32 param_3) {
  u32 uVar1;
  
  func_003B5F48__003B5DC0(param_1,*(u8 *)(param_2 + 0x20));
  uVar1 = *(u32 *)(param_2 + 0x24);
  if (param_3 != 0) {
    *(u32 *)param_3 = *(u32 *)((int)param_1 + 0x50);
  }
  return uVar1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5E14);

/* m2c --context */
extern "C" s32 func_003B5F48(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 10:
    case 11:
    case 12:
        return arg0 + 0x10;
    case 2:
        return arg0 + 0x18;
    case 3:
        return arg0 + 0x20;
    case 4:
        return arg0 + 0x28;
    case 5:
        return arg0 + 0x30;
    case 6:
        return arg0 + 0x38;
    case 7:
        return arg0 + 0x40;
    case 8:
        return arg0 + 0x48;
    default:
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5FBC);

extern "C" M2C_UNK func_002F4954(s32);
extern "C" M2C_UNK func_002F4C9C(s32);
extern "C" M2C_UNK func_00328A90(s32);

extern "C" void func_003B6104(s32 arg0) {
    func_002F4954(arg0 + 8);
    func_002F4C9C(arg0 + 0x10);
    func_002F4C9C(arg0 + 0x18);
    func_002F4C9C(arg0 + 0x20);
    func_002F4C9C(arg0 + 0x28);
    func_002F4C9C(arg0 + 0x30);
    func_002F4C9C(arg0 + 0x38);
    func_002F4C9C(arg0 + 0x40);
    func_002F4C9C(arg0 + 0x48);
    func_00328A90(arg0);
}

extern "C" M2C_UNK func_003B239C(void *);
extern "C" M2C_UNK func_003B66E8();
extern "C" M2C_UNK D_0065C548;

extern "C" void *func_003B6174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_0065C548;
    func_003B66E8();
    func_003B239C(arg0 + 0x38);
    func_003B6214__ext(arg0);
    return arg0;
}

/* m2c --context */
extern "C" void func_003B625C__003B61B8(void *) __asm__("func_003B625C");
extern "C" void func_003B6718__003B61B8(void *, s32) __asm__("func_003B6718");
extern "C" void func_003C7EF0__003B61B8(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065C548__003B61B8 __asm__("D_0065C548");

extern "C" void func_003B61B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_0065C548__003B61B8;
    func_003B625C__003B61B8(arg0);
    func_003B6718__003B61B8(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0__003B61B8((s32) arg0);
    }
}

extern "C" void func_003B239C__003B6214(void *) __asm__("func_003B239C");
extern "C" void func_003B673C__003B6214(void *) __asm__("func_003B673C");

extern "C" void func_003B6214(void *arg0) {
    func_003B673C__003B6214(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_003B239C__003B6214(arg0 + 0x38);
}

struct Unk003B6254_0;
struct Unk003B6254_0 {
    char pad0[0x24];
    int f24;
};

extern "C" int func_003B6254(Unk003B6254_0* a4) {
    return a4->f24;
}

extern "C" M2C_UNK func_003B6214__ext(void *) __asm__("func_003B6214");
extern "C" M2C_UNK func_003C7F78(s32);
extern "C" M2C_UNK func_00575B7C(s32);

extern "C" void func_003B625C(void *arg0) {
    s32 temp_4;

    func_00575B7C(M2C_FIELD(arg0, s32 *, 0x24));
    temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    if (temp_4 != 0) {
        func_003C7F78(temp_4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_003B6214__ext(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B62AC);

INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B643C);

extern "C" M2C_UNK func_003B6508__ext() __asm__("func_003B6508");

extern "C" s32 func_003B64C8(s32 arg0) {
    func_003B6508__ext();
    return arg0;
}

struct Unk003B64F0_0;
struct Unk003B64F0_0 {
    int f0;
    int f4;
    int f8;
    int fC;
};

extern "C" Unk003B64F0_0* func_003B64F0(Unk003B64F0_0* a4, int a5, int a6, int a7, int a8) {
    a4->f0 = a5;
    a4->f4 = a6;
    a4->f8 = a7;
    a4->fC = a8;
    return a4;
}

/* m2c --context */
extern "C" s32 D_005F2BD4__003B6508 __asm__("D_005F2BD4");

extern "C" void func_003B6508(void *arg0) {
    M2C_SFIELD(arg0, s32 *, 0) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 4) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 8) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 0xC) = (s32) D_005F2BD4__003B6508;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE4);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE00);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE10);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE18);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE20);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE30);
