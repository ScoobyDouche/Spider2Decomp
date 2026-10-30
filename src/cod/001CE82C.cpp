#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE82C);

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

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CEE80);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C10);

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CEF50);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CF028(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CF044(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CF060);

extern "C" M2C_UNK func_001C8888__001CF1C8(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637420__001CF1C8 __asm__("D_00637420");

extern "C" void func_001CF1C8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF1C8;
    func_001C8888__001CF1C8(arg0);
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
