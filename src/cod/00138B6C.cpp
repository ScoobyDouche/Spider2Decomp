#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
extern "C" M2C_UNK func_0044AB7C__00138B6C(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" M2C_UNK func_00457AD8__00138B6C(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32) __asm__("func_00457AD8");
extern "C" M2C_UNK func_00457DD0__00138B6C(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00608D78__00138B6C __asm__("D_00608D78");
extern "C" M2C_UNK D_006259C8__00138B6C __asm__("D_006259C8");
extern "C" M2C_UNK D_00627580__00138B6C __asm__("D_00627580");

extern "C" s32 func_00138B6C(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *sp10[4];
    struct { M2C_UNK *p; s32 n; s32 c, d; } s20;
    M2C_UNK (*temp_8)(M2C_UNK **, void *, s32, s32);
    M2C_UNK *var_10;
    s32 *temp_8_2;
    void *temp_3;
    void *temp_3_2;

    func_0044AB7C__00138B6C(sp10, arg3);
    temp_3 = M2C_FIELD(arg1, void **, 4);
    temp_8 = M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK **, void *, s32, s32), 0x5C);
    temp_8((M2C_UNK **)&s20, arg1 + M2C_FIELD(temp_3, s16 *, 0x58), arg2, arg3 + 2);
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    temp_8_2 = (s32 *)((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x18)) * 4) + (u8 *)&D_00608D78__00138B6C);
    if (s20.n >= 3) {
        var_10 = s20.p;
    } else {
        var_10 = &D_006259C8__00138B6C;
    }
    func_00457AD8__00138B6C(arg0, 0, &D_00627580__00138B6C, sp10[0], *temp_8_2, arg2, var_10, sp10[0], arg2);
    func_00457DD0__00138B6C((M2C_UNK **)&s20, 2);
    func_00457DD0__00138B6C(sp10, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00138B6C", func_00138B6C);
#endif

/* ghidra */
typedef void code_00138C80(...);
extern "C" s32 func_0044AB7C__00138C80(s32, s32) __asm__("func_0044AB7C");
extern "C" s32 func_00457AD8__00138C80(s32, ...) __asm__("func_00457AD8");
extern "C" void func_00457DD0__00138C80(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00627598;
extern "C" s32 func_00138C80(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u8 auStack_30 [16];
  
  func_0044AB7C__00138C80((s32)(int)auStack_30,param_4);
  func_00457AD8__00138C80(param_1,0,((s32)&D_00627598),param_3);
  func_00457DD0__00138C80((s32)(int)auStack_30,2);
  return param_1;
}

extern "C" M2C_UNK func_0044B078__00138CE0(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_00627718__00138CE0 __asm__("D_00627718");

extern "C" void *func_00138CE0(void *arg0) {
    func_0044B078__00138CE0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00627718__00138CE0;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00138D14(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00138D14 __asm__("D_0066AAE0");

extern "C" void func_00138D14(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00138D14;
    if (temp_5 != 0) {
        func_003C7EF0__00138D14(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00138D44(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00138D60(void) {
    func_0044B090();
}

extern "C" void func_00138D7C(void) {
}

extern "C" void func_00138D84(void) {
}
