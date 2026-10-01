#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00662FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663020);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663040);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663080);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006630A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006630C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663140);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006631A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006631C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006631E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663628);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663640);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663660);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663680);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006636A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663700);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663760);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006637A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006637C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663800);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663840);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00663DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00664378);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006648D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00664E90);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665418);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006659D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665A00);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665A28);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665AB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665B40);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00665BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666000);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006660A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006660C8);

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040B9DC);

extern "C" M2C_UNK func_003C7F50(s32);

extern "C" void func_0040D6DC(s32 *arg0) {
    func_003C7F50(*arg0);
}

extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0040D6F8(s32, s32 arg1) {
    func_003C7F78(arg1);
}

extern "C" int func_0040D714(void) {
    return 1;
}

extern "C" int func_0040D71C(void) {
    return 7;
}

struct Unk0040D724_0;
struct Unk0040D724_0 {
    char pad0[0x90];
    int f90;
};

extern "C" int func_0040D724(Unk0040D724_0* a4) {
    return (a4->f90 + 4);
}

extern "C" void func_0040D730(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x90);
    temp_2 = temp_3 + 4;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
}

struct Unk0040D75C_0;
struct Unk0040D75C_0 {
    char pad0[0x90];
    int f90;
};

extern "C" int func_0040D75C(Unk0040D75C_0* a4) {
    return (a4->f90 + 20);
}

extern "C" void func_0040D768(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x90);
    temp_2 = temp_3 + 0x14;
    M2C_FIELD(temp_3, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
}

extern "C" f32 func_0040D794(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0x24);
}

extern "C" M2C_UNK func_003F67D8(s32);

extern "C" void func_0040D7A0(void *arg0) {
    func_003F67D8(M2C_FIELD(arg0, s32 *, 0x90));
}

extern "C" f32 func_0040D7BC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0x28);
}

extern "C" M2C_UNK func_003F6828(s32);

extern "C" void func_0040D7C8(void *arg0) {
    func_003F6828(M2C_FIELD(arg0, s32 *, 0x90));
}

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040D7E4);

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040D80C);

extern "C" int func_0040D838(void) {
    return 152;
}

extern "C" void func_0040D840(void) {
}

extern "C" void func_0040D848(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040D850);

struct Unk0040D87C_0;
struct Unk0040D87C_1;
struct Unk0040D87C_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk0040D87C_1 {
    float f0;
    float f4;
    float f8;
};
extern "C" Unk0040D87C_0 D_00686500;

extern "C" Unk0040D87C_1* func_0040D87C(Unk0040D87C_1* a4) {
    a4->f0 = (&D_00686500)->f0;
    a4->f4 = (&D_00686500)->f4;
    a4->f8 = (&D_00686500)->f8;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040D8A4);

INCLUDE_ASM("asm/nonmatchings/cod/0040B9DC", func_0040D8AC);

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0040D8B4(void **arg0) {
    void *temp_16;

    temp_16 = *arg0;
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
}

extern "C" M2C_UNK D_00686500__0040D8F8 __asm__("D_00686500");
extern "C" M2C_UNK *func_0040D8F8(void)
{
  return &D_00686500__0040D8F8;
}

extern "C" int func_0040D904(void) {
    return 0;
}

extern "C" s32 func_0040D90C(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 5) != 0;
}

extern "C" int func_0040D918(void) {
    return 1;
}

struct Unk0040D920_0;
struct Unk0040D920_0 {
    char pad0[0x28];
    float f28;
};

extern "C" float func_0040D920(Unk0040D920_0* a4) {
    return a4->f28;
}

extern "C" void *func_0040D928(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x10);
    temp_3_2 = temp_3 + 0x10;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

extern "C" f32 func_0040D950(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x1C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006663B4);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006663D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666660);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666670);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666680);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666690);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006666A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006666B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006666C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006666D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006667C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666808);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666828);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666848);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_006668F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666938);

INCLUDE_RODATA("asm/nonmatchings/cod/0040B9DC", D_00666940);
