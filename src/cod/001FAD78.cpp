#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001FAD78", func_001FAD78);

extern "C" s32 func_001FB574(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1E0) != 0;
}

extern "C" void func_001FB580(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x1BC) = -1.0f;
}

extern "C" s32 func_001FB594(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x1BC) > 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

struct Unk001FB5B8_0;
struct Unk001FB5B8_0 {
    char pad0[0x1C0];
    float f1C0;
};

extern "C" float func_001FB5B8(Unk001FB5B8_0* a4) {
    return a4->f1C0;
}

struct Unk001FB5C0_0;
struct Unk001FB5C0_0 {
    char pad0[0x1C4];
    float f1C4;
};

extern "C" float func_001FB5C0(Unk001FB5C0_0* a4) {
    return a4->f1C4;
}

extern "C" void *func_001FB5C8(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x1A4);
    temp_5 = arg1 + 0x1A4;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" void func_001FB5EC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E1) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1E1) = 0;
}

extern "C" s32 func_001FB604(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1E1) != 0;
}

extern "C" void func_001FB610(void) {
}

extern "C" void func_001FB618(void) {
}

extern "C" void func_001FB620(void) {
}

extern "C" M2C_UNK func_00147028(s32, M2C_UNK);

extern "C" void func_001FB628(s32 *arg0, s32, s32 arg2) {
    func_00147028(*arg0, arg2);
}

extern "C" void func_001FB648(void) {
}

extern "C" void func_001FB650(void) {
}

extern "C" void func_001FB658(void) {
}

extern "C" void func_001FB660(s32 *arg0) {
    func_00147028(*arg0, 1);
}

extern "C" void func_001FB680(void) {
}

extern "C" void func_001FB688(void) {
}

extern "C" void func_001FB690(void) {
}

extern "C" void func_001FB698(void) {
}

extern "C" void func_001FB6A0(void) {
}

extern "C" int func_001FB6A8(void) {
    return 0;
}

extern "C" int func_001FB6B0(void) {
    return 1;
}

extern "C" char D_005E0530;

extern "C" void* func_001FB6B8(void) {
    return &D_005E0530;
}

extern "C" void func_001FB6C4(void) {
}

extern "C" void func_001FB6CC(void) {
}

extern "C" int func_001FB6D4(void) {
    return 0;
}

extern "C" void func_001FB6DC(void) {
}

extern "C" int func_001FB6E4(void) {
    return 0;
}

extern "C" int func_001FB6EC(void) {
    return 0;
}

extern "C" int func_001FB6F4(void) {
    return 0;
}

extern "C" int func_001FB6FC(void) {
    return 0;
}

extern "C" int func_001FB704(void) {
    return 1;
}

extern "C" int func_001FB70C(void) {
    return 1;
}

/* m2c --context */

extern "C" f32 func_001FB714() {
    return 1.0f;
}

struct Unk001FB724_0;
struct Unk001FB724_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_001FB724(Unk001FB724_0* a4, int a5) {
    a4->f14 = a5;
}

/* m2c --context */
struct func_001FB72C_V1B { char pad[16]; };
struct func_001FB72C_V1 : func_001FB72C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" void func_001FB72C(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_3 = M2C_FIELD(temp_5, void **, 0x10);
    ((func_001FB72C_V1 *)temp_5)->f();
}

/* m2c --context */
struct func_001FB758_V1B { char pad[16]; };
struct func_001FB758_V1 : func_001FB758_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
extern "C" void func_001FB758(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_3 = M2C_FIELD(temp_5, void **, 0x10);
    ((func_001FB758_V1 *)temp_5)->f();
}

extern "C" int func_001FB784(void) {
    return 1;
}

extern "C" int func_001FB78C(void) {
    return 0;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_001FB794(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x38, 2);
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FB7E4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FB834(void) {
    return 0;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_001FB83C(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x30, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FB880(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FB8D0(void) {
    return 1;
}

extern "C" M2C_UNK func_001C0A44__001FB8D8() __asm__("func_001C0A44");
extern "C" void func_001FB8D8(void)
{
  func_001C0A44__001FB8D8();
}

/* m2c --context */
extern "C" void func_001FB8F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FB944(void) {
    return 2;
}

extern "C" M2C_UNK func_001C0A44__001FB94C() __asm__("func_001C0A44");
extern "C" void func_001FB94C(void)
{
  func_001C0A44__001FB94C();
}

/* m2c --context */
extern "C" void func_001FB968(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FB9B8(void) {
    return 3;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_001FB9C0(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x38, 2);
    func_00457DD0(arg0 + 0x2C, 2);
    func_001C0A44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FBA10(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_001C0A44__001FBA60() __asm__("func_001C0A44");
extern "C" void func_001FBA60(void)
{
  func_001C0A44__001FBA60();
}

/* m2c --context */
extern "C" void func_001FBA7C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBACC(void) {
    return 4;
}

extern "C" M2C_UNK func_001C0A44__001FBAD4() __asm__("func_001C0A44");
extern "C" void func_001FBAD4(void)
{
  func_001C0A44__001FBAD4();
}

/* m2c --context */
extern "C" void func_001FBAF0(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBB40(void) {
    return 5;
}

extern "C" M2C_UNK func_001C0A44__001FBB48() __asm__("func_001C0A44");
extern "C" void func_001FBB48(void)
{
  func_001C0A44__001FBB48();
}

/* m2c --context */
extern "C" void func_001FBB64(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBBB4(void) {
    return 6;
}

extern "C" M2C_UNK func_001C0A44__001FBBBC() __asm__("func_001C0A44");
extern "C" void func_001FBBBC(void)
{
  func_001C0A44__001FBBBC();
}

/* m2c --context */
extern "C" void func_001FBBD8(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBC28(void) {
    return 7;
}

/* m2c --context */
extern "C" void func_001FBC30(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBC80(void) {
    return 8;
}

extern "C" s32 func_001FBC88(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x51) & 1) && (M2C_FIELD(arg0, f32 *, 0x44) <= 0.0f)) {
        var_3 = 1;
    }
    return var_3;
}

extern "C" void func_001FBCB8(void) {
}

extern "C" int func_001FBCC0(void) {
    return 1;
}

extern "C" int func_001FBCC8(void) {
    return 0;
}

extern "C" int func_001FBCD0(void) {
    return 0;
}

extern "C" int func_001FBCD8(void) {
    return 0;
}

extern "C" s32 func_001E6934(s32);

extern "C" s32 func_001FBCE0(void *arg0) {
    return func_001E6934(M2C_FIELD(arg0, s32 *, 0x100)) != 0;
}

/* m2c --context */
extern "C" s32 func_001E6934__001FBD00(void *) __asm__("func_001E6934");
extern "C" void func_001FBD00(void *arg0) {
    s64 sp[2];
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_001E6934__001FBD00(M2C_FIELD(arg0, void **, 0x100));
    if (temp_2 != 0) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), M2C_FIELD(temp_2, s32 *, 0x24));
        temp_2_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_2_3, s32 *, 0x330) = 0;
        M2C_FIELD(temp_2_3, s32 *, 0x350) = 0;
    }
}

extern "C" s32 func_001E6964(s32);

extern "C" s32 func_001FBD58(void *arg0) {
    return func_001E6964(M2C_FIELD(arg0, s32 *, 0x100)) != 0;
}

/* m2c --context */
extern "C" s32 func_001E6964__001FBD78(void *) __asm__("func_001E6964");
extern "C" void func_001FBD78(void *arg0) {
    s64 sp[2];
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_001E6964__001FBD78(M2C_FIELD(arg0, void **, 0x100));
    if (temp_2 != 0) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), M2C_FIELD(temp_2, s32 *, 0x24));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x334) = 0;
    }
}

extern "C" int func_001FBDCC(void) {
    return 1;
}

extern "C" s32 func_001FBDD4(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), u8 *, 0x51) & 1;
}

struct Unk001FBDE4_P { char pad[0x35C]; float x; };
struct Unk001FBDE4_S { char pad[0x100]; Unk001FBDE4_P* p; };

extern "C" int func_001FBDE4(Unk001FBDE4_S* s) {
    return s->p->x <= 0.0f;
}

extern "C" int func_001FBE0C(void) {
    return 1;
}

extern "C" s32 func_001FBE14(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x34C) != 0;
}

extern "C" s32 func_001FBE24(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x34C) != 0;
}

extern "C" int func_001FBE34(void) {
    return 1;
}

struct Unk001FBE3C_0;
struct Unk001FBE3C_0 {
    char pad0[0x13C];
    float f13C;
};

extern "C" float func_001FBE3C(Unk001FBE3C_0* a4) {
    return a4->f13C;
}

__asm__(".section .rodata\n"
        "    .float 9.313225746e-10\n"
        "    .float 1\n"
        "    .float 9.313225746e-10\n"
        "    .float 1\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.999999747e-05\n"
        "    .float 9.313225746e-10\n"
        "    .float 1\n"
        "    .float 0\n"
        "    .float 0\n"
        "    .float 0\n"
        ".section .text");

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638520);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638530);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638568);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_006385A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_006385D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638638);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638640);

INCLUDE_RODATA("asm/nonmatchings/cod/001FAD78", D_00638770);
