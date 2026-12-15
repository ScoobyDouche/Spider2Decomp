#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001CE82C(void *arg0) {
    f32 var_f0;
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) || (temp_3 = M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x34), s32 *, 0xA8) != 0))) {
        var_f0 = 4.505f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE82C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE890);

/* m2c --context */
extern "C" void func_001C895C__001CEDF0(void *, s32) __asm__("func_001C895C");
struct func_001CEDF0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001CEDF0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    ((func_001CEDF0_V1 *)temp_2_2)->f();
    func_001C895C__001CEDF0(arg0, arg1);
}

extern "C" void func_001CEE78(void) {
}

extern "C" s32 func_001C89B8__001CEE80(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001CEE80(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631C10__001CEE80 __asm__("D_00631C10");

extern "C" s32 func_001CEE80(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001CEE80(sp, &D_00631C10__001CEE80, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    if ((s32) fparg0 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
block_9:
    return 1;
block_10:
    return func_001C89B8__001CEE80(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C10);

extern "C" s32 func_001C8A4C__001CEF50(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001CEF50(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631C10__001CEF50 __asm__("D_00631C10");

extern "C" s32 func_001CEF50(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001CEF50(sp, &D_00631C10__001CEF50, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    temp_2 = M2C_FIELD(arg0, s8 *, 0x58) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_9;
    }
    var_f1 += 4294967296.0f;
block_9:
    *arg2 = var_f1;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    return func_001C8A4C__001CEF50(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CF028(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CF044(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001C87AC__001CF060(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001CF060 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637420__001CF060 __asm__("D_00637420");
extern "C" M2C_UNK D_00681F50__001CF060 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001CF060 __asm__("D_00681F60");

extern "C" s32 *func_001CF060(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_4;
    void *temp_8;

    func_001C87AC__001CF060(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF060;
    temp_8 = arg0 + 0xB4;
    M2C_FIELD(arg0, s8 *, 0x9F) = 0;
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    M2C_FIELD(arg0, s8 *, 0xA2) = 0;
    M2C_FIELD(arg0, s8 *, 0xA3) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    M2C_FIELD(arg0, s8 *, 0xA7) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB4) = 0;
    if (D_005E1CB8__001CF060 == 0) {
        M2C_FIELD(arg0, s8 *, 0x9F) = 0;
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0xA0) = 0;
        temp_4 = arg0 + 0x58;
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 0);
        temp_2 = arg0 + 0x84;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001CF060, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001CF060, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x74) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 4.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0xB4) = 0x3FC00000;
        M2C_FIELD(arg0, s8 *, 0xA5) = 1;
        M2C_FIELD(arg0, f32 *, 0x6C) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0xA1) = 0;
        M2C_FIELD(arg0, s8 *, 0xA2) = 0;
        M2C_FIELD(arg0, s8 *, 0xA3) = 0;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s8 *, 0xA4) = 0;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, s8 *, 0xA6) = 1;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CF060);
#endif

extern "C" M2C_UNK func_001C8888__001CF1C8(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637420__001CF1C8 __asm__("D_00637420");

extern "C" void func_001CF1C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF1C8;
    func_001C8888__001CF1C8(arg0, arg1);
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00302E54__001CF1F0(void *) __asm__("func_00302E54");

extern "C" bool func_001CF1F0(s32 param_1,int *param_2) {
  s32 lVar1;
  s32 lVar2;
  bool bVar3;
  
  lVar1 = (**(code **)(*param_2 + 0x22c))((int)param_2 + (int)*(short *)(*param_2 + 0x228));
  if (lVar1 != 0) {
    lVar2 = (**(code **)(*param_2 + 0x234))((int)param_2 + (int)*(short *)(*param_2 + 0x230));
  } else {
    lVar2 = 0;
  }
  bVar3 = false;
  if (lVar2 != 0) {
    lVar1 = func_00302E54__001CF1F0(lVar2);
    bVar3 = lVar1 != 0;
  }
  return bVar3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C40);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C50);
