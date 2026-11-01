#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B598);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B6D8);

struct Unk0044B790_0;
struct Unk0044B790_0 {
    char pad0[0x34];
    int f34;
};

extern "C" void func_0044B790(Unk0044B790_0* a4) {
    a4->f34 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B798);

extern "C" M2C_UNK func_002F2934(s32);
extern "C" M2C_UNK func_002F2A58(s32);

extern "C" void func_0044B8D8(s32 arg0) {
    func_002F2934(arg0 + 0x20);
    func_002F2A58(arg0 + 0x28);
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B908);

extern "C" M2C_UNK func_0044B908();

extern "C" void func_0044B978(void) {
    func_0044B908();
}

extern "C" s32 func_0044B994(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x24))) {
        return M2C_FIELD(arg0, s32 *, 0x20) + ((arg1 & 0xFFFF) * 0x2C);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B9C8);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044BC80);

extern "C" s32 func_0044BFD0(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x14);
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044BFE8);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C0E8);

struct Unk0044C150_0;
struct Unk0044C150_0 {
    char pad0[0x18];
    int f18;
};

extern "C" int func_0044C150(int, Unk0044C150_0* a5, int a6) {
    a5->f18 = a6;
    return 1;
}

struct Unk0044C15C_0;
struct Unk0044C15C_0 {
    char pad0[0x18];
    int f18;
};

extern "C" int func_0044C15C(int, Unk0044C15C_0* a5) {
    return a5->f18;
}

struct Unk0044C164_0;
struct Unk0044C164_0 {
    char pad0[0x1C];
    int f1C;
};

extern "C" int func_0044C164(int, Unk0044C164_0* a5) {
    a5->f1C = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C170);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C214);

struct V3_0044C25C { f32 x, y, z;
  V3_0044C25C() {}
  V3_0044C25C(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0044C25C operator-(const V3_0044C25C &o) const { return V3_0044C25C(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0044C25C(s32 a0, V3_0044C25C *a, V3_0044C25C *b) {
    if (a != b) {
        V3_0044C25C d = *a - *b;
        return d.lenSq();
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C2B0);

/* m2c --context */
extern "C" s32 func_0044B994__0044C318(void *, s32) __asm__("func_0044B994");
extern "C" void func_0044C318(s32 arg0, void *arg1, s32 arg2) {
    s16 var_17;

    var_17 = M2C_FIELD(arg1, s16 *, 0xC);
    if (func_0044B994__0044C318((void *) arg0, (s32) var_17) == arg2) {
        var_17 = M2C_FIELD(arg1, s16 *, 0xE);
    }
    func_0044B994__0044C318((void *) arg0, (s32) var_17);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044B598", D_0066A424);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C378);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C4F0);

__asm__(".section .rodata\n"
        "dlabel D_0066A434\n"
        "    .float -3.402823466e+38\n"
        "enddlabel D_0066A434\n"
        ".section .text");
/* ghidra */
typedef void code_0044C534(...);
extern "C" float D_0066A434;
extern "C" s32 func_0044BC80__0044C534(void *, void *, s32, s32, f32) __asm__("func_0044BC80");

extern "C" void func_0044C534(void *param_1,s32 param_2,s32 param_3) {
  func_0044BC80__0044C534(param_1,(void *)param_2,param_3,0,D_0066A434);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C558);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C75C);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D074);

/* m2c --context */
extern "C" void func_003C7F0C__0044D844(s32) __asm__("func_003C7F0C");
extern "C" void func_0044D844(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x6E) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 != 0) {
            func_003C7F0C__0044D844(temp_4);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D8A4);

extern "C" s32 func_0044D92C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 4) * 0xC) + 0x70;
}

/* m2c --context */
extern "C" void func_003C7F0C__0044D940(s32) __asm__("func_003C7F0C");
extern "C" void func_0044D940(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;

    if (M2C_FIELD(arg0, u8 *, 0x16) & 1) {
        goto block_2;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return;
block_4:
    if (temp_4 == 0) {
        goto block_6;
    }
    func_003C7F0C__0044D940(temp_4);
block_6:
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4_2 == 0) {
        goto block_8;
    }
    func_003C7F0C__0044D940(temp_4_2);
block_8:
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_3 == 0) {
        goto block_10;
    }
    func_003C7F0C__0044D940(temp_4_3);
block_10:
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D9C4);

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044DC38);
