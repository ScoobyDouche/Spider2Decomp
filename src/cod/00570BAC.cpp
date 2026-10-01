#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570BAC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570D4C);

extern "C" M2C_UNK func_004D3514();

extern "C" void func_00570D6C(void) {
    func_004D3514();
}

extern "C" M2C_UNK func_0058F890(s32, s32);

extern "C" void func_00570D88(s32 *arg0, s32 *arg1) {
    func_0058F890(*arg0, *arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570DA8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570EE8);

extern "C" s32 *func_00570EE8();

extern "C" s32 func_00570F5C(void) {
    s32 *temp_2;
    s32 var_3;

    temp_2 = func_00570EE8();
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = *temp_2;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570F88);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570FB4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571124);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571154);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571184);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005711E4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571374);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057142C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571478);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057153C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005715A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D430);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D438);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D440);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D448);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D450);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D458);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D460);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D468);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D470);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D478);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571788);

extern "C" M2C_UNK func_005733C8(s32);
extern "C" M2C_UNK func_00575CD8(s32);

extern "C" void func_00571A5C(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_2 != -1) && (temp_2 != 0x100)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4 != -1) {
            func_00575CD8(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_4_2 != -1) {
            func_005733C8(temp_4_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0x100;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571AD0);

extern "C" char D_00619E30;

extern "C" void* func_00571BDC(void) {
    return &D_00619E30;
}

extern "C" char D_00619D08;

extern "C" void* func_00571BE8(void) {
    return &D_00619D08;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571BF4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571C54);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571C70);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571CBC);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D488);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571D08);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571E8C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571F54);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572164);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572188);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572204);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572290);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005722EC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572348);

extern "C" M2C_UNK func_00572204();

extern "C" void func_00572434(void) {
    func_00572204();
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572450);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005724E0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057258C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572634);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005726A4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572734);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005727BC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572844);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005728CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D500);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D508);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005729DC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573110);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005731C4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005731E4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573248);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057329C);

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" f32 D_0061AFF0;
extern "C" M2C_UNK func_005731E4;

extern "C" void func_00573300(f32 fparg0) {
    D_0061AFF0 = fparg0;
    func_00572348(&func_005731E4);
}

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" M2C_UNK func_00573248;

extern "C" void func_00573328(void) {
    func_00572348(&func_00573248);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573348);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005733C8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573408);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057346C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574220);

extern "C" void func_0057450C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574514);

extern "C" M2C_UNK func_00576200(M2C_UNK *);
extern "C" M2C_UNK D_0061B000;

extern "C" void func_005745AC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00576200(&D_0061B000);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005745DC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005745FC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574764);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574858);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005748B4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574A0C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574B58);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574EA0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575350);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575398);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005753C0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005753E4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575408);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575448);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575634);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575758);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005758B0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057591C);

extern "C" M2C_UNK func_005758B0(M2C_UNK *);
extern "C" M2C_UNK func_0057591C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_0061E688;

extern "C" void func_00575940(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_005758B0(&D_0061E688);
            return;
        }
        func_0057591C(&D_0061E688, 2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575980);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005759A0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005759C0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005759F4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575A94);

extern "C" M2C_UNK func_005763FC(M2C_UNK *);
extern "C" M2C_UNK D_0061EBB8;

extern "C" void func_00575ACC(void) {
    func_005763FC(&D_0061EBB8);
}

extern "C" void func_00575AEC(void) {
}

extern "C" M2C_UNK func_0057644C();

extern "C" void func_00575AF4(void) {
    func_0057644C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B10);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B30);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B4C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B7C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575BA0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575BC4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575C90);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575CB4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575CD8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575CFC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D20);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D4C);

extern "C" M2C_UNK func_00575D4C(M2C_UNK, M2C_UNK);

extern "C" void func_00575DC0(void) {
    func_00575D4C(1, 0xFFFF);
}

extern "C" M2C_UNK func_00575758(M2C_UNK *);
extern "C" M2C_UNK func_00575E0C(M2C_UNK *);
extern "C" M2C_UNK D_0061E688;
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575DE0(void) {
    func_00575E0C(&D_006A5800);
    func_00575758(&D_0061E688);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575E0C);

extern "C" M2C_UNK func_00575F24(M2C_UNK *);
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575F04(void) {
    func_00575F24(&D_006A5800);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575F24);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575FB8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575FD8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576070);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576194);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005761F0);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576200);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576248);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576254);

struct Unk00576274_0;
struct Unk00576274_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_00576274(Unk00576274_0* a4, int a5) {
    a4->f14 = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057627C);

struct Unk0057629C_0;
struct Unk0057629C_0 {
    char pad0[0x1C];
    int f1C;
};

extern "C" void func_0057629C(Unk0057629C_0* a4, int a5) {
    a4->f1C = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005762A4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005762C8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005762D4);

extern "C" M2C_UNK func_005762D4(M2C_UNK, M2C_UNK);

extern "C" void func_005762FC(void) {
    func_005762D4(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057631C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005763FC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057644C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005766F8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057678C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768A4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768CC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005769AC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576A1C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576A44);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576B20);
