#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DAD0C);

extern "C" void func_004DC600(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC634);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC710);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC818);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC8B4);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC9A4);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC9E4);

extern "C" void func_004DCA24(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DCA58(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DCA8C(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCADC);

extern "C" void func_004DCB64(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCB98);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCC80);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCD98);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCE44);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCF44);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD034);

extern "C" void func_004DD13C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DD170(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DD1A4(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD1F4);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B285;

extern "C" void func_004DD27C(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B285 = D_0060A530;
    }
}

extern "C" char D_00680634;

extern "C" void* func_004DD2A4(void) {
    return &D_00680634;
}

extern "C" int func_004DD2B0(void) {
    return 1;
}

extern "C" int func_004DD2B8(void) {
    return 1;
}

extern "C" void *func_004DD2C0(void)
{
  return (&D_00680634) + 1;
}

extern "C" int func_004DD2CC(void) {
    return 4;
}

extern "C" int func_004DD2D4(void) {
    return 4;
}

extern "C" char D_00680690;

extern "C" void* func_004DD2DC(void) {
    return &D_00680690;
}

extern "C" int func_004DD2E8(void) {
    return 12;
}

extern "C" int func_004DD2F0(void) {
    return 4;
}

extern "C" void *func_004DD2F8(void)
{
  return (&D_00680690) + 1;
}

extern "C" int func_004DD304(void) {
    return 16;
}

extern "C" int func_004DD30C(void) {
    return 4;
}

extern "C" void *func_004DD314(void)
{
  return 2 + (&D_00680690);
}

extern "C" int func_004DD320(void) {
    return 16;
}

extern "C" int func_004DD328(void) {
    return 16;
}

extern "C" void *func_004DD330(void)
{
  return 2 + (&D_00680634);
}

extern "C" int func_004DD33C(void) {
    return 32;
}

extern "C" int func_004DD344(void) {
    return 16;
}

extern "C" void *func_004DD34C(void)
{
  return (&D_00680690) + 3;
}

extern "C" int func_004DD358(void) {
    return 80;
}

extern "C" int func_004DD360(void) {
    return 16;
}

extern "C" void func_004DD368(void) {
}

extern "C" void func_004DD370(void) {
}

extern "C" void func_004DD378(void) {
}

extern "C" void func_004DD380(void) {
}

extern "C" void func_004DD388(void) {
}

extern "C" void func_004DD390(void) {
}

extern "C" void func_004DD398(void) {
}

extern "C" void func_004DD3A0(s32, s32 *arg1) {
    *arg1 += 1;
}

extern "C" void func_004DD3B0(void) {
    func_004DD27C(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_00516A3C__004DD3D0(void *, void *, s32, f32) __asm__("func_00516A3C");
extern "C" void func_004DD3D0(void *arg0, s32 arg1, f32 fparg0) {
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0xC);
    if (*M2C_FIELD(temp_5, s32 **, 8) & 2) {
        func_00516A3C__004DD3D0((void *) arg1, temp_5, 0, 1.0f);
        return;
    }
    func_00516A3C__004DD3D0((void *) arg1, temp_5, 0, fparg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD434);

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD4C8);

extern "C" void func_004DD740(void) {
}
