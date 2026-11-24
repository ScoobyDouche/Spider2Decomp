#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FE1C);

/* m2c --context */
extern "C" void func_0034E098__0034FF38(void *) __asm__("func_0034E098");
extern "C" void func_0034FF38(void *arg0) {
    f32 temp_f0;
    void *temp_2;

    if (M2C_FIELD(arg0, s8 *, 0xA5) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x108) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, f32, f32), 0xFC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, f32 *, 0x104));
            temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC);
            M2C_FIELD(arg0, f32 *, 0x78) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x78) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x7C) > 0.0f)) {
            func_0034E098__0034FF38(arg0);
        }
    }
}

extern "C" void func_0034FFCC(void *arg0, f32 fparg0, f32 fparg1)
{
  *((u8 *) (((s8 *) arg0) + 0x108)) = 1;
  *((f32 *) (0x100 + ((u8 *) arg0))) = fparg0;
  *((f32 *) (((s8 *) arg0) + 0x104)) = fparg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FFE0);

extern "C" M2C_UNK func_00346754();
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_00350110(void *arg0) {
    func_00346754();
    func_003C7EF0(M2C_FIELD(arg0, s32 *, 0x50));
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" M2C_UNK func_00350180();

extern "C" void func_00350148(void) {
    func_00350180();
}

extern "C" M2C_UNK func_0035024C();

extern "C" void func_00350164(void) {
    func_0035024C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350180);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0035024C);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003502C0);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003504C4);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003505D0);

/* m2c --context */
extern "C" void func_0035069C(void *arg0, s32 arg1) {
    void *temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x144)(arg0 + M2C_FIELD(temp_2, s16 *, 0x140), arg1);
}

/* m2c --context */
struct func_003506DC_V1B { char pad[64]; };
struct func_003506DC_V1 : func_003506DC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void f(); };
extern "C" void func_003506DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void (*temp_5)(void *);
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    temp_3 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x144);
    ((func_003506DC_V1 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00350710(void *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f12;
    s8 temp_6;
    void *temp_2;
    void *temp_5;

    var_f12 = fparg0;
    M2C_FIELD(arg0, f32 *, 0x34) = var_f12;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    temp_6 = M2C_FIELD(arg0, s8 *, 0x24);
    temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
    if (temp_6 != 0) {
        var_f12 = fparg1;
    }
    M2C_FIELD((temp_2 + 0xB8), M2C_UNK (**)(void *, void *, s8, f32), 4)(temp_5 + M2C_FIELD(temp_2, s16 *, 0xB8), temp_5, temp_6, var_f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350710);
#endif

extern "C" s32 func_00350758(s32, u32 arg1, u8 arg2)
{
  u32 sp0;
  sp0 = arg1;
  *((s8 *) (0x3 + ((s8 *) (&sp0)))) = arg2 & 0xFF;
  return sp0;
}
