#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2514__0042DF9C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK D_00666940__0042DF9C __asm__("D_00666940");

extern "C" s32 func_0042DF9C(s32 arg0) {
    func_003B2514__0042DF9C(arg0, &D_00666940__0042DF9C);
    return arg0;
}

extern "C" void func_0042DFCC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042DFD4);

extern "C" s32 func_0042DFDC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x6C) == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042DFE8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E080);

extern "C" s32 func_003DD78C(s32, s32, f32);

extern "C" s32 func_0042E18C(void *arg0, s32 arg1) {
    return func_003DD78C(arg1, arg0 + 4, M2C_FIELD(arg0, f32 *, 0x10)) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E1B8);

extern "C" void func_0042E41C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E450);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E554);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E690);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E748);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E870);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042E980);

extern "C" void func_0042EAA8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EADC(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_0042EB10(s32, void *arg1, u8 **arg2, u8 **arg3) {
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

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EB60);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EBE8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042EC58);

extern "C" void func_0042ECB0(void) {
}

extern "C" void func_0042ECB8(void) {
}

extern "C" void func_0042ECC0(void) {
}

extern "C" void func_0042ECC8(u32, s32 *arg1)
{
  s32 temp_2;
  temp_2 = (3 + (*arg1)) & (~3);
  *arg1 = temp_2;
  *arg1 = temp_2 + (((*((s32 *) temp_2)) * 4) + 4);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ECF4(void) {
    func_0042D520(1, 0xFFFF);
}

extern "C" M2C_UNK func_0042D520(M2C_UNK, M2C_UNK);

extern "C" void func_0042ED14(void) {
    func_0042D520(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042ED34);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042F18C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668434);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668460);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668490);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006684D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668508);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668518);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FA1C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FB9C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0042FF9C);

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_0043000C(void) {
    func_0042FF9C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430028);

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430094(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_004300B0(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_004300CC(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_004300E8(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430104(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430120(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_0043013C(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430158(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430174(void) {
    func_0042FF9C();
}

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430190(void) {
    func_0042FF9C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004301AC);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004304B0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430518);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043058C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430600);

extern "C" M2C_UNK func_0042FF9C();

extern "C" void func_00430684(void) {
    func_0042FF9C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004306A0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004308C0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430ACC);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430BC0);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430C3C);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_00430DE8);

extern "C" void func_004310E4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004310EC);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004311D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_00668690);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004311FC);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004314D8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_004316FC);

extern "C" void func_00431994(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DF9C", func_0043199C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_0066869C);

INCLUDE_RODATA("asm/nonmatchings/cod/0042DF9C", D_006686D0);
