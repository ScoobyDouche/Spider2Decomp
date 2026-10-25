#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E36A4);

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3B28);

extern "C" void func_001C8910__001E3BF4(void *) __asm__("func_001C8910");

extern "C" void func_001E3BF4(void *arg0) {
    func_001C8910__001E3BF4(arg0);
    M2C_FIELD(arg0, f32 *, 0x58) = 0.5f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3C28);

extern "C" void func_001E3DCC(void) {
}

extern "C" M2C_UNK func_001C89B8();

extern "C" void func_001E3DD4(void) {
    func_001C89B8();
}

extern "C" M2C_UNK func_001C8A4C();

extern "C" void func_001E3DF0(void) {
    func_001C8A4C();
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E3E0C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E3E28(void) {
    func_001C8BCC();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_001E3EB4__001E3E44(void *) __asm__("func_001E3EB4");

extern "C" bool func_001E3E44(s32 param_1) {
  bool bVar1;
  s32 lVar2;
  s32 uVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_1 != 0) {
    piVar4 = (int *)param_1;
    lVar2 = (**(code **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    bVar1 = false;
    if (lVar2 != 0) {
      uVar3 = (**(code **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      lVar2 = func_001E3EB4__001E3E44(uVar3);
      bVar1 = lVar2 != 0;
    }
  }
  return bVar1;
}

extern "C" s32 func_001E3EB4(void *arg0) {
    s32 var_3;
    void *temp_4;

    var_3 = 0;
    if (arg0 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x4C);
        if ((temp_4 != NULL) && (((s32) M2C_FIELD(temp_4, s32 *, 0x18) >> 3) & 1)) {
            var_3 = M2C_FIELD(temp_4, s32 *, 0x14) == 0xA;
        }
    }
    return var_3;
}

/* m2c --context */
extern "C" s32 * func_001D54E8__001E3EF0(void *) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001E3EF0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634D78__001E3EF0 __asm__("D_00634D78");
extern "C" M2C_UNK D_00681F60__001E3EF0 __asm__("D_00681F60");

extern "C" s32 *func_001E3EF0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;

    func_001D54E8__001E3EF0(arg0);
    M2C_SFIELD(arg0, s8 *, 0xF0) = 0;
    M2C_SFIELD(arg0, s8 *, 0xF1) = 0;
    M2C_SFIELD(arg0, s8 *, 0xF2) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00634D78__001E3EF0;
    M2C_SFIELD(arg0, s32 *, 0xB8) = 0;
    if (D_005E1CB8__001E3EF0 == 0) {
        M2C_SFIELD(arg0, s32 *, 0xB8) = 0;
        temp_4 = arg0 + 0xBC;
        temp_5 = arg0 + 0xC8;
        temp_6 = arg0 + 0xD4;
        temp_7 = arg0 + 0xE0;
        M2C_SFIELD(arg0, f32 *, 0xBC) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_4, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_4, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xC8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_5, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_5, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xD4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_6, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_6, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xE0) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_7, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_7, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, s32 *, 0xEC) = -1;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__001E3FC4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00634D78__001E3FC4 __asm__("D_00634D78");

extern "C" void func_001E3FC4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634D78__001E3FC4;
    func_001D564C__001E3FC4(arg0);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001E3FEC(void) {
    func_001D6E20();
}
