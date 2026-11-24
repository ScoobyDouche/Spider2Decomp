#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200040);

/* m2c --context */
extern "C" void func_001C0A84__002001C8(void *) __asm__("func_001C0A84");
extern "C" void func_002001C8(void *arg0) {
    s32 temp_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x44);
    temp_3 = M2C_FIELD(temp_5, s32 *, 0x11C);
    if (temp_3 & 0x1000) {
        if (temp_3 & 0x2000) {
            temp_16 = M2C_FIELD(temp_5, void **, 0);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = temp_5 + M2C_FIELD(temp_16, s16 *, 0x588);
            temp_16_2 = temp_16 + 0x588;
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32), 4)(temp_17, M2C_FIELD(temp_3_2, s32 (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)));
        }
    }
    func_001C0A84__002001C8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200250);

struct Unk00200350_0;
struct Unk00200350_0 {
    char pad0[0x3C];
    int f3C;
    char pad40[0x8];
    int f48;
};

extern "C" void func_00200350(Unk00200350_0* a4) {
    a4->f3C = 0;
    a4->f48 = 0;
}

/* m2c --context */
extern "C" void * func_001FFD10__0020035C(void *, s32) __asm__("func_001FFD10");
extern "C" M2C_UNK D_0063F458__0020035C __asm__("D_0063F458");

extern "C" void *func_0020035C(void *arg0, s32 arg1) {
    func_001FFD10__0020035C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F458__0020035C;
    return arg0;
}

extern "C" M2C_UNK func_002001C8__ext() __asm__("func_002001C8");

extern "C" void func_00200398(void) {
    func_002001C8__ext();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002003B4(...);
extern "C" void func_00200250__002003B4() __asm__("func_00200250");

extern "C" void func_002003B4(int param_1) {
  float fVar1;
  
  func_00200250__002003B4();
  if (*(int *)(param_1 + 0x48) < 1) {
    fVar1 = *(float *)(param_1 + 0x3c);
  }
  else {
    fVar1 = (float)*(int *)(param_1 + 0x48) * *(float *)(*(int *)(param_1 + 0x44) + 0x144);
  }
  *(float *)(param_1 + 0x74) = fVar1;
  *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x74);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002003B4);
#endif
