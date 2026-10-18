#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F5CAC);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F63A4);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F654C);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F65EC);

extern "C" void func_001F6680(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F6688);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B48);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B68);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B88);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C00);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C20);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C58);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F6B14);

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_001F6FA4(void) {
    func_001E9D6C();
}

extern "C" void func_001E9DEC__001F6FC0(void *) __asm__("func_001E9DEC");
extern "C" void func_004141F0__001F6FC0(void *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_005E05AC__001F6FC0 __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F6FC0 __asm__("D_005E0604");

extern "C" void func_001F6FC0(void *arg0) {
    s32 sp[1];
    f32 sp4;

    func_001E9DEC__001F6FC0(arg0);
    func_004141F0__001F6FC0(sp, &sp4, D_005E05AC__001F6FC0);
    D_005E0604__001F6FC0 = sp4;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F700C);

extern "C" M2C_UNK func_001EBC44__001F7274(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_00633110__001F7274 __asm__("D_00633110");

extern "C" void func_001F7274(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633110__001F7274;
    func_001EBC44__001F7274(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F729C);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F77E0);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_001F78E0(void) {
    func_001ECDF4();
}

/* m2c --context */
struct func_001F78FC_V1B { char pad[16]; };
struct func_001F78FC_V1 : func_001F78FC_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001F78FC(void *arg0) {
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        var_2 = 0;
        if (((func_001F78FC_V1 *)arg0)->f(M2C_FIELD(arg0, s32 *, 0x178)) != 0) {
            goto block_2;
        }
    } else {
block_2:
        var_2 = 1;
    }
    return var_2;
}
