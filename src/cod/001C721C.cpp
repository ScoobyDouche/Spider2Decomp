#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C721C);

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7BC8);

/* m2c --context */
extern "C" s32 * func_00139810__001C7D78(s32) __asm__("func_00139810");
extern "C" s32 * func_001C09C8__001C7D78(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_006340C8__001C7D78 __asm__("D_006340C8");

extern "C" s32 *func_001C7D78(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0x2C;
    func_001C09C8__001C7D78(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006340C8__001C7D78;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__001C7D78(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_001395AC__001C7DD4(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C0A44__001C7DD4(void *, s32) __asm__("func_001C0A44");
extern "C" void func_001C7EC0__001C7DD4(void *) __asm__("func_001C7EC0");
extern "C" void func_001FAD10__001C7DD4(void *) __asm__("func_001FAD10");
extern "C" M2C_UNK D_006340C8__001C7DD4 __asm__("D_006340C8");

extern "C" void func_001C7DD4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006340C8__001C7DD4;
    temp_16 = arg0 + 0x2C;
    func_001C7EC0__001C7DD4(arg0);
    func_001FAD10__001C7DD4(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__001C7DD4(temp_4, 0xC);
    }
    func_001C0A44__001C7DD4(arg0, arg1);
}

extern "C" M2C_UNK func_001C0A84();
extern "C" M2C_UNK func_001C7EC0(s32);

extern "C" void func_001C7E44(s32 arg0) {
    func_001C0A84();
    func_001C7EC0(arg0);
}

extern "C" M2C_UNK func_001C0AB0();
extern "C" M2C_UNK func_001C7FD4(void *);

extern "C" void func_001C7E70(void *arg0) {
    void *temp_3;

    func_001C0AB0();
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    func_001C7FD4(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8), M2C_FIELD(arg0, void **, 0x34));
}

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7EC0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__001C7F40(s32) __asm__("func_00139810");
extern "C" void func_001C7F40(void *arg0, s32 arg1) {
    void *sp10;
    s32 *temp_2;
    s32 *temp_3;

    sp10 = M2C_FIELD(arg0, void **, 0x30);
    temp_2 = func_00139810__001C7F40(0xC);
    if ((temp_2 + 8) != 0) {
        M2C_FIELD(temp_2, s32 *, 8) = arg1;
    }
    temp_3 = M2C_FIELD(sp10, s32 **, 4);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) sp10;
    M2C_FIELD(temp_2, s32 **, 4) = temp_3;
    *temp_3 = temp_2;
    M2C_FIELD(sp10, s32 **, 4) = temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7F40);
#endif

/* m2c --context */
struct func_001C7F9C_V1B { char pad[16]; };
struct func_001C7F9C_V1 : func_001C7F9C_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001C7F9C(void *arg0, void *arg1, s32 arg2) {
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    return ((func_001C7F9C_V1 *)arg0)->f(M2C_FIELD(arg1, s32 *, 4)) ^ 1;
}

extern "C" int func_001C7FCC(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001C7FD4(...);
extern "C" void func_001395AC__001C7FD4(void *, s32) __asm__("func_001395AC");

extern "C" void func_001C7FD4__def(int param_1) __asm__("func_001C7FD4");
extern "C" void func_001C7FD4__def(int param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    if (piVar3 == *(int **)(param_1 + 0x30)) {
      return;
    }
  }
  else {
    (**(code_001C7FD4 **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x28) + 8),3);
    *(u32 *)(param_1 + 0x34) = 0;
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    if (piVar3 != (int *)0x0) {
      func_001395AC__001C7FD4(piVar3,0xc);
    }
    piVar3 = (int *)**(int **)(param_1 + 0x30);
    if (piVar3 == *(int **)(param_1 + 0x30)) {
      *(u32 *)(param_1 + 0x34) = 0;
      return;
    }
  }
  *(u32 *)(param_1 + 0x34) = *(u32 *)((int)piVar3 + 8);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C7FD4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C808C);

extern "C" void func_001C81F4(void) {
}

extern "C" M2C_UNK func_001C7EC0__001C81FC() __asm__("func_001C7EC0");
extern "C" void func_001C81FC(void)
{
  func_001C7EC0__001C81FC();
}

extern "C" M2C_UNK func_001596C4__001C8218(void *) __asm__("func_001596C4");
extern "C" M2C_UNK func_001C7EC0__001C8218(void *) __asm__("func_001C7EC0");
extern "C" M2C_UNK func_001C7FD4__001C8218(void *) __asm__("func_001C7FD4");
extern "C" s32 func_001C808C__001C8218(void *, f32) __asm__("func_001C808C");

extern "C" s32 func_001C8218(void *arg0, f32 fparg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    func_001596C4__001C8218(arg0);
    if (func_001C808C__001C8218(arg0, fparg0) == 0) {
        goto block_7;
    }
    goto loop_5;
block_2:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0x24) == 0) {
        goto block_4;
    }
    func_001C7EC0__001C8218(arg0);
    goto loop_5;
block_4:
    func_001C7FD4__001C8218(arg0);
loop_5:
    temp_5 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_5 == NULL) {
        goto block_7;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xCC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xC8), temp_5);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = temp_2;
    if (temp_2 == 0) {
        goto block_2;
    }
block_7:
    return M2C_FIELD(arg0, void **, 0x34) == NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C82C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__001C8338(...);
extern "C" u32 D_005DFF58__001C8338 __asm__("D_005DFF58");
extern "C" u32 D_005E0240__001C8338 __asm__("D_005E0240");
extern "C" void func_001C83D4__001C8338() __asm__("func_001C83D4");

extern "C" void func_001C8338(int param_1) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  
  func_001C83D4__001C8338();
  if ((*(int *)(param_1 + 0x18) >> 3 & 1U) == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    puVar2 = &D_005DFF58__001C8338;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    puVar2 = &D_005E0240__001C8338;
  }
  piVar3 = puVar2 + iVar1 * 3;
  iVar1 = *piVar3;
  *(u32 *)(param_1 + 0x44) = 0;
  *(int *)(param_1 + 0x40) = iVar1;
  if (*piVar3 != 0) {
    *(int *)(*piVar3 + 0x44) = param_1;
  }
  *piVar3 = param_1;
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar3[1] = param_1;
  }
  *(int **)(param_1 + 0x48) = piVar3;
  piVar3[2] = piVar3[2] + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C8338);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C83D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001C83D4__001C859C(void *) __asm__("func_001C83D4");
extern "C" M2C_UNK D_005DFC70__001C859C __asm__("D_005DFC70");

extern "C" void func_001C859C(void *arg0, s32 arg1) {
    s32 temp_2_3;
    s32 var_2;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_5 = 0;
    if (arg0 != NULL) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x48) == (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001C859C + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)));
    }
    if (var_5 == 0) {
        if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xDC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xD8), 0);
        }
        func_001C83D4__001C859C(arg0);
        temp_3 = (M2C_UNK *)((u8 *)&D_005DFC70__001C859C + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC));
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, void **, 0x40) = (void *) M2C_FIELD(temp_3, void **, 0);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, void **, 0x44) = arg0;
        }
        M2C_FIELD(temp_3, void **, 0) = arg0;
        if (M2C_FIELD(arg0, void **, 0x40) == NULL) {
            M2C_FIELD(temp_3, void **, 4) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_3;
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
    }
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (arg1 == 0) {
        var_2 = temp_2_3 | 4;
    } else {
        var_2 = temp_2_3 | 0x10;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C859C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C721C", func_001C869C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C721C", D_006318B0);
