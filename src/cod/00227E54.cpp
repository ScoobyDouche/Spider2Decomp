#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227E54);

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227F68);

/* m2c --context */
extern "C" s32 func_001EB8D0__002280E0(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" M2C_UNK D_0063CDC8__002280E0 __asm__("D_0063CDC8");

extern "C" s32 *func_002280E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001EB8D0__002280E0(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__002280E0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001EBC44__00228124(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CDC8__00228124 __asm__("D_0063CDC8");

extern "C" void func_00228124(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__00228124;
    func_001EBC44__00228124(arg0);
}

extern "C" M2C_UNK (*D_005E06B4)();

extern "C" void func_0022814C(void) {
    D_005E06B4();
}

extern "C" M2C_UNK (*D_005E06B8)();

extern "C" void func_00228170(void) {
    D_005E06B8();
}

extern "C" void func_00228194(void) {
}

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0022819C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x184) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x184) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x188) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x18C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x18C) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x190) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x190) = temp_f0_4;
    if (temp_f0_4 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
    }
    func_001ECF58();
}

extern "C" M2C_UNK func_001EC830();
extern "C" void func_00228274(void *arg0);

extern "C" void func_0022822C(s32 arg0) {
    func_001EC830();
    func_00228274(arg0);
}

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00228258(void) {
    func_001ECDF4();
}

extern "C" void func_00228274(void *arg0)
{
  *((s32 *) (((s8 *) arg0) + 0x168)) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228280);

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228460);

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_002285CC);
