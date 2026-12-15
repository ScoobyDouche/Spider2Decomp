#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__00151C4C(...);
extern "C" int D_005DF89C__00151C4C __asm__("D_005DF89C");
extern "C" s64 D_006812F0__00151C4C __asm__("D_006812F0");
extern "C" void func_003B239C__00151C4C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00151C4C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00151C4C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629580__00151C4C __asm__("D_00629580");
extern "C" u32 func_00151C4C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_70)[4] = *(s64 (*)[4])(_frame + 0x0);
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x20);
  
  plVar3 = alStack_70;
  if (D_005DF89C__00151C4C == 0) {
    func_003B239C__00151C4C(((s32)&D_006812F0__00151C4C));
    func_003B2608__00151C4C(((s32)&D_006812F0__00151C4C),((s32)&D_00629580__00151C4C),0x2f);
    D_005DF89C__00151C4C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__00151C4C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__00151C4C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_00151d04;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00151d04:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__00151C4C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__00151C4C(plVar3,plVar5);
      }
      plVar5 = &D_006812F0__00151C4C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_00151d60;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_00151d60:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151C4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 174/174 seeds, cover 1.00 */
extern "C" s32 func_00141C6C__00151D90(void *, s32, void *, void *, M2C_UNK, void *) __asm__("func_00141C6C");
extern "C" M2C_UNK func_001514D0__00151D90(void *, f32) __asm__("func_001514D0");
extern "C" M2C_UNK func_0030AD58__00151D90(void *) __asm__("func_0030AD58");

extern "C" void func_00151D90(void *arg0, f32 fparg0, s32 arg1, s32 arg2) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_18 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_18, s8 *, 0x144) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        sp0 = 0;
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68), arg1, arg2);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00151D90(temp_2);
        }
        temp_16 = arg0 + 0x54;
        if (func_00141C6C__00151D90(temp_18, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, M2C_FIELD(arg0, void **, 0x14) + 0xB8, temp_16, 0, sp) == 0) {
            temp_3_2 = arg0 + 0xA0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x144) = 0;
            M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
            M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
            M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
            sp0 = 1;
        }
        if (sp0 != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00151D90(temp_2_2);
            }
            temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
            temp_3_4 = arg0 + 0x48;
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
            temp_2_4 = temp_2_3 + 0x30;
            M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
            M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x144) != 0) {
        M2C_FIELD(arg0, s8 *, 0x69) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x69) = 1;
    }
    func_001514D0__00151D90(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151D90);
#endif

extern "C" M2C_UNK func_001503B0__00151EF8(void *, void *, s32, s32, s32, s32, f32) __asm__("func_001503B0");

extern "C" void func_00151EF8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    void *temp_2;

    func_001503B0__00151EF8(arg0, arg1, arg2, arg3, arg4, arg5, fparg0);
    temp_2 = arg0 + 0xA0;
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0014BAA0__00151F44(void *) __asm__("func_0014BAA0");
extern "C" void func_001503FC__00151F44(void *, s32, s32) __asm__("func_001503FC");
extern "C" void func_00151F44(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_8;

    temp_2 = func_0014BAA0__00151F44(arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xE4);
    temp_6(sp, temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0));
    temp_8 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_2 = M2C_FIELD(temp_8, void **, 0x150);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, void *, void *), 0x1DC)(temp_8 + M2C_FIELD(temp_2_2, s16 *, 0x1D8), 0, arg0 + 0xA0, sp, temp_8);
    func_001503FC__00151F44(arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151F44);
#endif
