#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E69F8);

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7024);

extern "C" M2C_UNK func_0043E7A8();
extern "C" M2C_UNK func_0044784C();

extern "C" void func_003E72E4(void) {
    func_0044784C();
    func_0043E7A8();
}

extern "C" M2C_UNK func_0043E8BC();
extern "C" M2C_UNK func_00447924();

extern "C" void func_003E7308(void) {
    func_0043E8BC();
    func_00447924();
}

extern "C" void func_003E732C(void) {
}

extern "C" void func_003E7334(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E733C);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003A7590__003E7534(s32, s32) __asm__("func_003A7590");

extern "C" int func_003E7534(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = func_003A7590__003E7534(*(u32 *)(param_1 + 0x60),0);
  iVar2 = *(int *)(param_1 + 0x6c);
  s32 sm2_b10 = !(iVar2 == iVar1);
  if (!(!sm2_b10)) {
    return iVar2;
  }
  iVar2 = func_003A7590__003E7534(*(u32 *)(param_1 + 0x60),param_2);
  return iVar2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E69F8", D_00661688);

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7584);

INCLUDE_RODATA("asm/nonmatchings/cod/003E69F8", D_006616C0);

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E78D0);

extern "C" M2C_UNK func_003FE898(M2C_UNK);
extern "C" void *D_00608314;

extern "C" void func_003E7D4C(s32, s32, s32 arg2) {
    if (arg2 == 0x2C6) {
        if (M2C_FIELD(D_00608314, s32 *, 0x54) != 0) {
            func_003FE898(0x2C7);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7D84);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0010B9A4__003E7F1C(void) __asm__("func_0010B9A4");
extern "C" void func_00352978__003E7F1C(void *) __asm__("func_00352978");
extern "C" void func_00352C40__003E7F1C(void *) __asm__("func_00352C40");
extern "C" void func_003A368C__003E7F1C(s32) __asm__("func_003A368C");
extern "C" void func_003E72E4__003E7F1C(s32) __asm__("func_003E72E4");
extern "C" void func_003E732C__003E7F1C(s32) __asm__("func_003E732C");
extern "C" void func_003E8B90__003E7F1C(void *) __asm__("func_003E8B90");
extern "C" void func_0043F63C__003E7F1C(void) __asm__("func_0043F63C");
extern "C" M2C_UNK D_005E20A8__003E7F1C __asm__("D_005E20A8");
extern "C" s32 D_005E2700__003E7F1C __asm__("D_005E2700");

extern "C" void func_003E7F1C(s32 arg0) {
    func_003A368C__003E7F1C(D_005E2700__003E7F1C);
    func_00352978__003E7F1C(&D_005E20A8__003E7F1C);
    func_00352C40__003E7F1C(&D_005E20A8__003E7F1C);
    func_003E72E4__003E7F1C(arg0);
    func_003E732C__003E7F1C(arg0);
    func_0043F63C__003E7F1C();
    func_003E8B90__003E7F1C((void *) arg0);
    func_0010B9A4__003E7F1C();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7F1C);
#endif

extern "C" M2C_UNK func_0010B9AC();
extern "C" M2C_UNK func_003A3694(s32);
extern "C" M2C_UNK func_0043F698();
extern "C" s32 D_005E2700;

extern "C" void func_003E7F90(void) {
    func_003A3694(D_005E2700);
    func_0010B9AC();
    func_0043F698();
}
