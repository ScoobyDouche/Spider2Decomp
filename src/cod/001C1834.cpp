#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1834);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1F80(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C1F9C(void) {
    func_001C0AB0();
}

struct Unk001C1FB8_0;
struct Unk001C1FB8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" void func_001C1FB8(Unk001C1FB8_0* a4, float f12) {
    a4->f2C = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1FC0);

/* m2c --context */
extern "C" void func_001596C4__001C20AC(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_001C1FC0__001C20AC(void *) __asm__("func_001C1FC0");
extern "C" s32 func_001C20AC(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_6)(void *, s32);
    s32 temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_001596C4__001C20AC(arg0, fparg0);
    temp_2 = func_001C1FC0__001C20AC(arg0);
    if (!((temp_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x2C) == 0))) {
        return 1;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    temp_2_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x53C);
    temp_6((char *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x538), temp_2);
    return 1;
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C2130(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C214C(void *arg0) {
    func_001C0AB0();
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_006344C8;
extern "C" s32 * func_001C0B54__001C2174() __asm__("func_001C0B54");

extern "C" s32 func_001C2174(s32 param_1) {
  int iVar1;
  
  func_001C0B54__001C2174();
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x78) = 0;
  *(u8 *)(iVar1 + 0x79) = 0;
  *(u8 *)(iVar1 + 0x7a) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_006344C8;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C21B4);
