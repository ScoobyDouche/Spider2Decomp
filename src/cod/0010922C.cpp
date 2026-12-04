#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_0010922C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__001094C8(...);

extern "C" int func_001094C8__def(int param_1,s32 *param_2) __asm__("func_001094C8");
extern "C" int func_001094C8__def(int param_1,s32 *param_2) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s32 *plVar4;
  s32 *plVar5;
  u32 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + (u32)*(u16 *)(param_1 + 0x40) * 0x88;
  }
  do {
    if (iVar2 == iVar3) {
      return 0;
    }
    uVar6 = 0;
    plVar4 = (s32 *)(iVar2 + 0x10);
    plVar5 = param_2;
    do {
      uVar6 = uVar6 + 1;
      if (*plVar4 != *plVar5) {
        bVar1 = false;
        goto LAB_0010953c;
      }
      plVar5 = plVar5 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar6 < 4);
    bVar1 = true;
LAB_0010953c:
    if (bVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 0x88;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001094C8);
#endif

extern "C" s32 func_001094C8();
extern "C" M2C_UNK func_0012CC84(s32, s32);

extern "C" void func_0010956C(s32, s32, s32 arg2) {
    s32 temp_2;

    temp_2 = func_001094C8();
    if (temp_2 != 0) {
        func_0012CC84(temp_2, arg2);
    }
}

/* m2c --context */
extern "C" s32 func_001094C8__001095A0(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CC84__001095A0(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0012CD54__001095A0(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001095A0 __asm__("D_005DEBC0");

static inline s32 fa(s32 f) { return f & 0x40000; }
static inline s32 fb(s32 f) { return f & 0x40000000; }
extern "C" void func_001095A0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    void *temp_2_2;

    temp_2 = func_001094C8__001095A0(arg0, &D_005DEBC0__001095A0);
    if (temp_2 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
        { bool b = fa(temp_3) || fb(temp_3); var_5 = !b; }
        func_0012CC84__001095A0((void *) temp_2, var_5);
        func_0012CD54__001095A0((void *) temp_2, arg2);
        temp_2_2 = temp_2 + 0x38;
        M2C_FIELD(temp_2, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x20000);
}

/* m2c --context */
extern "C" void func_001095A0__00109660(void *, void *, s32) __asm__("func_001095A0");
extern "C" void func_0010B3AC__00109660(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_00109660(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (arg1 != 0) {
        func_0010B3AC__00109660(sp, (void *) arg1, 1);
        func_001095A0__00109660((void *) arg0, sp, arg2);
    }
}

/* m2c --context */
extern "C" s32 func_001094C8__001096AC(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CD54__001096AC(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001096AC __asm__("D_005DEBC0");

extern "C" void func_001096AC(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x20000) {
        temp_2 = func_001094C8__001096AC(arg0, &D_005DEBC0__001096AC);
        if (temp_2 != 0) {
            func_0012CD54__001096AC((void *) temp_2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFDFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_00109710);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626368);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626378);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626398);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263F0);
