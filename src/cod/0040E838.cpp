#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003F8FB4__0040E838(void *) __asm__("func_003F8FB4");
extern "C" M2C_UNK D_00662448__0040E838 __asm__("D_00662448");

extern "C" void func_0040E838(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00662448__0040E838;
    func_003F8FB4__0040E838(arg0);
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E860(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040E87C);

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040E914);

extern "C" void func_0040EA2C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EA34);

extern "C" M2C_UNK D_005E4528__0040EB30 __asm__("D_005E4528");

extern "C" void func_0040EB30(void *arg0, M2C_UNK *arg1) {
    *arg1 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4528__0040EB30; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4528__0040EB30; sm2_s; }), M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EB54);

extern "C" M2C_UNK D_005E4550__0040EC50 __asm__("D_005E4550");

extern "C" void func_0040EC50(void *arg0, M2C_UNK *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    *arg1 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4550__0040EC50; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4550__0040EC50; sm2_s; }), M2C_UNK **, 4) = arg1;
}

extern "C" void func_0040EC74(void) {
}

extern "C" void func_0040EC7C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EC84);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_0040EDE0(s32, s32 arg1, s32 arg2) {
    if (arg1 == 0x58455450) {
        func_005148CC(arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code(...);
extern "C" u32 * D_0068065C__0040EE0C __asm__("D_0068065C");

extern "C" void func_0040EE0C() {
  int iVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  
  puVar2 = D_0068065C__0040EE0C;
  iVar1 = *(int *)*D_0068065C__0040EE0C;
  uVar4 = *D_0068065C__0040EE0C + 4;
  uVar3 = 0x10 - (uVar4 & 0xf);
  *D_0068065C__0040EE0C = uVar4;
  if (uVar3 < 0x10) {
    *puVar2 = uVar4 + uVar3;
  }
  uVar3 = 4 - (*D_0068065C__0040EE0C & 3);
  if (uVar3 < 4) {
    *D_0068065C__0040EE0C = *D_0068065C__0040EE0C + uVar3;
  }
  *D_0068065C__0040EE0C = *D_0068065C__0040EE0C + iVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EE0C);
#endif

extern "C" void func_0040EE98(void) {
}

extern "C" void func_0040EEA0(void) {
}

extern "C" M2C_UNK func_0040B9DC(M2C_UNK, M2C_UNK);

extern "C" void func_0040EEA8(void) {
    func_0040B9DC(1, 0xFFFF);
}

extern "C" M2C_UNK func_0040B9DC(M2C_UNK, M2C_UNK);

extern "C" void func_0040EEC8(void) {
    func_0040B9DC(0, 0xFFFF);
}

extern "C" s32 D_005F2A80;

extern "C" void func_0040EEE8(s32 arg0) {
    D_005F2A80 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EEF4);

extern "C" void func_0040F0FC(void) {
}

extern "C" M2C_UNK func_003C7F50(s32, s32);

extern "C" void func_0040F104(s32 arg0, s32 arg1) {
    func_003C7F50(arg1, arg0);
}

extern "C" M2C_UNK func_003C7F78();

extern "C" void func_0040F128(void) {
    func_003C7F78();
}

extern "C" void func_0040F144(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040F14C);

/* m2c --context */
extern "C" M2C_UNK D_006681C0__0040F244 __asm__("D_006681C0");
extern "C" M2C_UNK *D_00686C00__0040F244 __asm__("D_00686C00");

extern "C" void func_0040F244() {
    D_00686C00__0040F244 = &D_006681C0__0040F244;
}
