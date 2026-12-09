#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
extern "C" M2C_UNK func_0044AB7C__00227A90(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" M2C_UNK func_00457AD8__00227A90(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32) __asm__("func_00457AD8");
extern "C" M2C_UNK func_00457DD0__00227A90(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00608D78__00227A90 __asm__("D_00608D78");
extern "C" M2C_UNK D_006385A0__00227A90 __asm__("D_006385A0");
extern "C" M2C_UNK D_00639948__00227A90 __asm__("D_00639948");

extern "C" s32 func_00227A90(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *sp10[4];
    struct { M2C_UNK *p; s32 n; s32 c, d; } s20;
    M2C_UNK (*temp_8)(M2C_UNK **, void *, s32, s32);
    M2C_UNK *var_10;
    s32 *temp_8_2;
    void *temp_3;
    void *temp_3_2;

    func_0044AB7C__00227A90(sp10, arg3);
    temp_3 = M2C_FIELD(arg1, void **, 4);
    temp_8 = M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK **, void *, s32, s32), 0x5C);
    temp_8((M2C_UNK **)&s20, arg1 + M2C_FIELD(temp_3, s16 *, 0x58), arg2, arg3 + 2);
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    temp_8_2 = (s32 *)((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x18)) * 4) + (u8 *)&D_00608D78__00227A90);
    if (s20.n >= 3) {
        var_10 = s20.p;
    } else {
        var_10 = &D_006385A0__00227A90;
    }
    func_00457AD8__00227A90(arg0, 0, &D_00639948__00227A90, sp10[0], *temp_8_2, arg2, var_10, sp10[0], arg2);
    func_00457DD0__00227A90((M2C_UNK **)&s20, 2);
    func_00457DD0__00227A90(sp10, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227A90", func_00227A90);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00227A90", func_00227BA4);

extern "C" s8 func_0044B078__00227CAC(void *) __asm__("func_0044B078");
extern "C" u32 D_0063D610__00227CAC __asm__("D_0063D610");
extern "C" s32 D_006829A0__00227CAC __asm__("D_006829A0");
extern "C" void *func_00227CAC(void *arg0)
{
  void *temp_3;
  void *temp_6;
  func_0044B078__00227CAC(arg0);
  temp_6 = 8 + arg0;
  *((u32 **) (((s8 *) arg0) + 4)) = &D_0063D610__00227CAC;
  *((f32 *) (8 + ((u8 *) arg0))) = (f32) (*((f32 *) (0 + ((s8 *) (&D_006829A0__00227CAC)))));
  temp_3 = 0x14 + arg0;
  *((f32 *) (((s8 *) temp_6) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_006829A0__00227CAC)) + 4)));
  *((f32 *) (((u8 *) temp_6) + 8)) = (f32) (*((f32 *) (8 + ((s8 *) (&D_006829A0__00227CAC)))));
  *((f32 *) (((u8 *) arg0) + 0x14)) = (f32) (*((f32 *) (0 + ((u8 *) (&D_006829A0__00227CAC)))));
  *((f32 *) (((u8 *) temp_3) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_006829A0__00227CAC)) + 4)));
  *((f32 *) (((s8 *) temp_3) + 8)) = (f32) (*((f32 *) (((u8 *) (&D_006829A0__00227CAC)) + 8)));
  *((f32 *) (0x20 + ((u8 *) arg0))) = 1.0f;
  *((f32 *) (0x24 + ((u8 *) arg0))) = 1.0f;
  *((s8 *) (0x28 + ((s8 *) arg0))) = 0;
  *((u8 *) (((s8 *) arg0) + 0x29)) = 0;
  *((u8 *) (((s8 *) arg0) + 0x2A)) = 0;
  *((u8 *) (((u8 *) arg0) + 0x2B)) = 0;
  return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00227D44(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00227D44 __asm__("D_0066AAE0");

extern "C" void func_00227D44(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00227D44;
    if (temp_5 != 0) {
        func_003C7EF0__00227D44(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00227D74(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00227D90(void) {
    func_0044B090();
}

extern "C" void func_00227DAC(void *arg0, void *arg1) {
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_5_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    temp_2 = arg1 + 8;
    temp_3 = arg0 + 8;
    temp_5 = arg1 + 0x14;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_4 = arg0 + 0x14;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x28);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x28)) {
        M2C_FIELD(arg0, u8 *, 0x28) = temp_3_2;
    }
    temp_3_3 = M2C_FIELD(arg1, u8 *, 0x29);
    if (temp_3_3 != M2C_FIELD(arg0, u8 *, 0x29)) {
        M2C_FIELD(arg0, u8 *, 0x29) = temp_3_3;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    temp_3_4 = M2C_FIELD(arg1, u8 *, 0x2A);
    if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x2A)) {
        M2C_FIELD(arg0, u8 *, 0x2A) = temp_3_4;
    }
    temp_5_2 = M2C_FIELD(arg1, u8 *, 0x2B);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x2B)) {
        M2C_FIELD(arg0, u8 *, 0x2B) = temp_5_2;
    }
}

extern "C" void func_00227E4C(void) {
}
