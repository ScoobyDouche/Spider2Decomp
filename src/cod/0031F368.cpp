#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F368);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F49C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F57C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F634);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F6AC);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F6D4);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F788);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FA04);

/* m2c --context */
extern "C" void func_0031FAB8(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (arg1 << 2)) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FACC);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FB58);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FE68);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FFC4);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649198);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320428);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003206D8);

/* m2c --context */
extern "C" void func_003206D8__00320DEC(void *, void *, void *, f32) __asm__("func_003206D8");
extern "C" void func_00320EE4__00320DEC(void *) __asm__("func_00320EE4");
extern "C" s32 func_0040FCB8__00320DEC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__00320DEC(void *) __asm__("func_0030AD58");

extern "C" void func_00320DEC(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    void *temp_16;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x130) = arg2;
    M2C_FIELD(arg0, f32 *, 0x134) = fparg0;
    if (fparg0 < 0.1f) {
        M2C_FIELD(arg0, f32 *, 0x134) = 0.1f;
    }
    temp_16 = arg0 + 0x12C;
    if ((func_0040FCB8__00320DEC(temp_16) == 0) || (func_0040FCB8__00320DEC((arg0 + 0x130)) == 0)) {
        func_00320EE4__00320DEC(arg0);
        return;
    }
    temp_2 = func_0040FCB8__00320DEC(temp_16);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2);
    }
    temp_18_2 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    temp_2_2 = func_0040FCB8__00320DEC((arg0 + 0x130));
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2_2);
    }
    func_003206D8__00320DEC(arg0, temp_18_2, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, M2C_FIELD(arg0, f32 *, 0x134));
}

struct Unk00320EE4_0;
struct Unk00320EE4_0 {
    char pad0[0x12C];
    int f12C;
    int f130;
};

extern "C" void func_00320EE4(Unk00320EE4_0* a4) {
    a4->f12C = 0;
    a4->f130 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320EF0);

extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" M2C_UNK func_0031E848(void *);

extern "C" void func_00320F48(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x140);
    if (temp_4 != 0) {
        func_0022D82C(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        func_0031E848(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320F88);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_00321334(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_16 != NULL) {
        func_004D3514(M2C_FIELD(temp_16, s32 *, 4));
        func_003C7EF0(temp_16);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032136C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00321F58);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032205C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322188);

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" void *func_0040FD8C(s32);

extern "C" f32 func_003222CC(s32 arg0) {
    void *temp_16;
    void *temp_17;
    void *temp_2;

    temp_17 = func_0040FD8C(arg0 + 4);
    temp_2 = func_0040FD8C(arg0 + 8);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_2);
    }
    temp_16 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_17);
    }
    return M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(M2C_FIELD(temp_17, void **, 0x30), f32 *, 0x34);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032235C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032251C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003225EC);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003226F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006491F0);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003228C0);

extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_00322AF8(s32 arg0) {
    func_003FC198(arg0 + 0x54);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322B14);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322BD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649244);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322E8C);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006492A4);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323144);

extern "C" M2C_UNK func_003C7EF0__00323204(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_00323204(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__00323204(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__00323204(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032324C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003232B8);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323628);

extern "C" M2C_UNK func_003C7EF0__003236B0(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_003236B0(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__003236B0(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__003236B0(arg0);
    }
}

extern "C" void func_003236F8(void *arg0, s32 arg1, s32 *arg2, f32 fparg0)
{
  *((s32 *) (((s8 *) arg0) + 4)) = arg1;
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) (*arg2);
  *((f32 *) (((s8 *) arg0) + 0xC)) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032370C);

extern "C" s32 func_00304244(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_003237CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x124) = func_00304244(func_003C7EA0(0x14), arg0);
}

/* m2c --context */
struct func_00323804_V1 { virtual ~func_00323804_V1(); };
struct func_00323804_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00323804(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00323804_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00323804_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x124) = NULL;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032386C);

extern "C" void func_0032391C(void) {
}
