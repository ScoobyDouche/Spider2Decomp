#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9BE4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00103540__001D9E48(void *, void *) __asm__("func_00103540");
extern "C" void func_001D9BE4__001D9E48(void *, f32) __asm__("func_001D9BE4");
extern "C" M2C_UNK func_001D6E20__001D9E48(void *, f32) __asm__("func_001D6E20");
extern "C" s32 func_0058E6C8__001D9E48() __asm__("func_0058E6C8");

extern "C" void func_001D9E48(void *arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xBC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xBC) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    }
    if ((M2C_FIELD(arg0, f32 *, 0xBC) <= 0.0f) || (temp_3 = M2C_FIELD(arg0, void **, 0x10), (func_00103540__001D9E48(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), NULL) != 0))) {
        func_001D9BE4__001D9E48(arg0, fparg0);
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) ((((f32) func_0058E6C8__001D9E48() * 9.313226e-10f) - 1.0f) + 2.0f);
    }
    func_001D6E20__001D9E48(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9E48);
#endif

extern "C" void func_001D9F24(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 2.1f;
}

/* ghidra */
typedef s32 code(...);
extern "C" void func_00104D80__001D9F38(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D78F0__001D9F38() __asm__("func_001D78F0");

extern "C" void func_001D9F38(int param_1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  
  func_001D78F0__001D9F38();
  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x18) = *(u32 *)(iVar1 + 0x18) | 0x40000;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  (**(code **)(*piVar2 + 0x94))((int)piVar2 + (int)*(short *)(*piVar2 + 0x90));
  uVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_00104D80__001D9F38(uVar3,1);
  *(u32 *)(param_1 + 0xbc) = 0;
  return;
}

/* m2c --context */
extern "C" void func_00104D80__001D9FCC(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001D9FCC(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001D9FCC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x88));
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001D9FCC(M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), 1);
    func_001D7B8C__001D9FCC(arg0, arg1);
}

extern "C" void func_001DA074(void) {
}

extern "C" M2C_UNK func_001D7C90();

extern "C" void func_001DA07C(void) {
    func_001D7C90();
}

extern "C" M2C_UNK func_001D8098();

extern "C" void func_001DA098(void) {
    func_001D8098();
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DA0B4(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DA0D0(void) {
    func_001D84B0();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001D54E8__001DA0EC(void *) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001DA0EC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00636838__001DA0EC __asm__("D_00636838");

extern "C" void *func_001DA0EC(void *arg0) {
    func_001D54E8__001DA0EC(arg0);
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636838__001DA0EC;
    if (D_005E1CB8__001DA0EC == 0) {
        M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001DA0EC);
#endif

extern "C" M2C_UNK func_001D564C__001DA134(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636838__001DA134 __asm__("D_00636838");

extern "C" void func_001DA134(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636838__001DA134;
    func_001D564C__001DA134(arg0);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001DA15C(void) {
    func_001D6E20();
}
