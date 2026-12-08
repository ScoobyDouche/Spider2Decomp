#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034CDFC(...);
extern "C" s32 func_00457A7C__0034CDFC(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0034CDFC(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_00651D58__0034CDFC __asm__("D_00651D58");
extern "C" s32 func_0034CDFC(s32 param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  func_00457A7C__0034CDFC(puVar1 + 4);
  func_00457E60__0034CDFC(puVar1 + 4,((s32)&D_00651D58__0034CDFC));
  *puVar1 = 7;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[7] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CDFC);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__0034CE64(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__0034CE64(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0034CE64(void *arg0, s32 arg1) {
    func_003C7EF0__0034CE64(M2C_FIELD(arg0, s32 *, 0x1C));
    func_00457DD0__0034CE64((s32) (arg0 + 0x10), 2);
    if (arg1 & 1) {
        func_003C7EF0__0034CE64((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0034DB68__0034CEB8(void *, f32, f32) __asm__("func_0034DB68");
extern "C" f32 func_0034DE78__0034CEB8(void *, s32, f32) __asm__("func_0034DE78");
extern "C" void func_003C7F0C__0034CEB8(s32) __asm__("func_003C7F0C");
extern "C" s32 func_00457AB0__0034CEB8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034CEB8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034CEB8(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_004580C8__0034CEB8(void *, s32, s32) __asm__("func_004580C8");
extern "C" s32 func_003C7EC8__0034CEB8(s32) __asm__("func_003C7EC8");

extern "C" void func_0034CEB8(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    f32 sp0;
    s32 sp4;
    M2C_UNK sp10[4];
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_3;
    s32 var_4_2;
    s32 var_5;
    void *var_4;

    func_00457E14__0034CEB8((s32) (arg0 + 0x10), (void *) arg1);
    sp0 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    sp4 = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp0;
    M2C_FIELD(arg0, f32 *, 8) = sp0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_5 = 0;
    if (*M2C_FIELD(arg0, s8 **, 0x10) == 0) {
        goto block_6;
    }
    var_4 = arg0 + 0x10;
loop_2:
    var_5 = func_004580C8__0034CEB8(var_4, var_5, 0x7E);
    if (var_5 < 0) {
        goto block_4;
    }
    var_5 += 1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 2);
block_4:
    if (*M2C_FIELD(arg0, s8 **, 0x10) == 0) {
        goto block_6;
    }
    var_4 = arg0 + 0x10;
    if (var_5 >= 0) {
        goto loop_2;
    }
block_6:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_4 == 0) {
        goto block_8;
    }
    func_003C7F0C__0034CEB8(temp_4);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
block_8:
    temp_16 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_16 > 0) {
        goto block_10;
    }
    goto block_15;
block_10:
    temp_2 = func_003C7EC8__0034CEB8(temp_16 * 4);
    var_4_2 = temp_16 - 1;
    var_3 = temp_2;
    if (temp_16 == 0) {
        goto block_14;
    }
loop_13:
    M2C_FIELD(var_3, s16 *, 0) = 0;
    var_4_2 -= 1;
    M2C_FIELD(var_3, s16 *, 2) = 0;
    var_3 += 4;
    if (var_4_2 != -1) {
        goto loop_13;
    }
block_14:
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_2;
    func_0034DB68__0034CEB8(arg0, fparg0, fparg1);
    goto block_16;
block_15:
    func_00457AB0__0034CEB8((s32) sp10, (s32) M2C_FIELD(arg0, s8 **, 0x10), -1);
    M2C_FIELD(arg0, f32 *, 0xC) = func_0034DE78__0034CEB8(sp10, M2C_FIELD(arg0, s32 *, 0), fparg0);
block_16:
    func_00457DD0__0034CEB8(arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CEB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
/* ghidra */
struct code_0034D024 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u8 D_005E20A8__0034D024 __asm__("D_005E20A8");
extern "C" s32 func_00352E54__0034D024(void *, s32) __asm__("func_00352E54");
extern "C" void func_00457DD0__0034D024(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457F78__0034D024(s32, void *, s32, s32) __asm__("func_00457F78");
extern "C" void func_00511858__0034D024(void *, void *, s32, f32, f32, f32, f32, f32) __asm__("func_00511858");

extern "C" void func_0034D024(void *param_1,s32 param_2,s32 param_3,float param_4,float param_5,float param_6
                  ,float param_7,float param_8) {
  short sVar1;
  s32 lVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  s32 lVar10;
  int iVar11;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  void* (&apvStack_90)[4] = *(void* (*)[4])(_frame + 0x0);
  int &iStack_80 = *(int *)(_frame + 0x10);
  int &iStack_7c = *(int *)(_frame + 0x14);
  
  lVar10 = (s32)(int)apvStack_90;
  iStack_80 = (int)param_2;
  iStack_7c = (int)param_3;
  if (*(int *)((int)param_1 + 0x20) < 1) {
    lVar10 = func_00352E54__0034D024(&D_005E20A8__0034D024,(s32)*(int *)param_1);
    func_00511858__0034D024((void *)lVar10,*(void **)((int)param_1 + 0x10),(s32)iStack_80,
                  *(float *)((int)param_1 + 4),*(float *)((int)param_1 + 8),param_4,param_5,param_6)
    ;
  }
  else {
    pvVar6 = (void *)((int)param_1 + 0x10);
    lVar2 = func_00352E54__0034D024(&D_005E20A8__0034D024,(s32)*(int *)param_1);
    lVar5 = (s32)**(short **)((int)param_1 + 0x1c);
    if (lVar5 < 0) {
      lVar5 = (s32)((int)**(short **)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x14));
    }
    iVar7 = 0;
    func_00457F78__0034D024(lVar10,pvVar6,0,lVar5);
    func_00511858__0034D024((void *)lVar2,apvStack_90[0],(s32)iStack_80,*(float *)((int)param_1 + 4),
                  *(float *)((int)param_1 + 8),param_4,param_5,param_6);
    func_00457DD0__0034D024(lVar10,2);
    iVar3 = *(int *)((int)param_1 + 0x20);
    iVar11 = 0;
    if (0 < (iVar3 + 1) / 2) {
      iVar9 = 0;
      iVar8 = 0;
      do {
        if (iVar8 == iVar3 + -1) {
          lVar2 = (s32)*(int *)((int)param_1 + 0x14);
        }
        else {
          lVar2 = (s32)*(short *)(iVar7 * 8 + *(int *)((int)param_1 + 0x1c) + 4);
        }
        iVar3 = iVar7 * 8;
        lVar5 = func_00352E54__0034D024(&D_005E20A8__0034D024,4);
        sVar1 = *(short *)(iVar9 + *(int *)((int)param_1 + 0x1c));
        lVar4 = (s32)sVar1;
        if (lVar4 < 0) {
          lVar4 = (s32)((int)sVar1 + *(int *)((int)param_1 + 0x14));
        }
        if (lVar2 < 0) {
          lVar2 = (s32)((int)lVar2 + *(int *)((int)param_1 + 0x14));
        }
        func_00457F78__0034D024(lVar10,pvVar6,lVar4,(s32)((int)lVar2 - (int)lVar4));
        func_00511858__0034D024((void *)lVar5,apvStack_90[0],(s32)iStack_7c,
                      *(float *)((int)param_1 + 4) +
                      (float)(int)*(short *)(iVar3 + *(int *)((int)param_1 + 0x1c) + 2),
                      *(float *)((int)param_1 + 8) - param_8,param_4,param_7,param_7);
        func_00457DD0__0034D024(lVar10,2);
        if (iVar8 < *(int *)((int)param_1 + 0x20) + -1) {
          if (iVar8 == *(int *)((int)param_1 + 0x20) + -2) {
            lVar2 = (s32)*(int *)((int)param_1 + 0x14);
          }
          else {
            lVar2 = (s32)*(short *)(iVar3 + *(int *)((int)param_1 + 0x1c) + 8);
          }
          lVar5 = func_00352E54__0034D024(&D_005E20A8__0034D024,(s32)*(int *)param_1);
          sVar1 = *(short *)(iVar11 + *(int *)((int)param_1 + 0x1c) + 4);
          lVar4 = (s32)sVar1;
          if (lVar4 < 0) {
            lVar4 = (s32)((int)sVar1 + *(int *)((int)param_1 + 0x14));
          }
          if (lVar2 < 0) {
            lVar2 = (s32)((int)lVar2 + *(int *)((int)param_1 + 0x14));
          }
          func_00457F78__0034D024(lVar10,pvVar6,lVar4,(s32)((int)lVar2 - (int)lVar4));
          func_00511858__0034D024((void *)lVar5,apvStack_90[0],(s32)iStack_80,
                        *(float *)((int)param_1 + 4) +
                        (float)(int)*(short *)(iVar3 + *(int *)((int)param_1 + 0x1c) + 6),
                        *(float *)((int)param_1 + 8),param_4,param_5,param_6);
          func_00457DD0__0034D024(lVar10,2);
        }
        iVar3 = *(int *)((int)param_1 + 0x20);
        iVar7 = iVar7 + 1;
        iVar11 = iVar11 + 8;
        iVar9 = iVar9 + 8;
        iVar8 = iVar8 + 2;
      } while (iVar7 < (iVar3 + 1) / 2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D024);
#endif

extern "C" void func_0034D34C(void *arg0, f32 fparg0) {
    s32 temp_4;
    s32 var_5;
    void *temp_4_2;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            temp_4 = var_5 * 4;
            var_5 += 1;
            temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_4_2, s16 *, 2) = (s16) (s32) ((f32) M2C_FIELD(temp_4_2, s16 *, 2) * fparg0);
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0x20));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_0058C1C0__0034D3A0(s8 *) __asm__("func_0058C1C0");

extern "C" s32 func_0034D3A0(u8 *arg0, s8 *arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 temp_2;
    s32 var_7;
    s8 *var_5;
    u8 *var_4;
    u8 temp_6;

    temp_2 = func_0058C1C0__0034D3A0(arg1);
    var_7 = 0;
    if (temp_2 > 0) {
        var_5 = arg1;
        var_4 = arg0;
loop_2:
        temp_6 = *var_4;
        if ((s8) temp_6 != *var_5) {
            if (((u32) (temp_6 - 0x41) >= 0x1AU) || (*var_5 != ((s8) temp_6 + 0x20))) {
                return 0;
            }
            goto block_7;
        }
        if ((s8) temp_6 != 0) {
block_7:
            var_7 += 1;
            var_5 += 1;
            var_4 += 1;
            if (var_7 >= temp_2) {
                goto block_8;
            }
            goto loop_2;
        }
        goto block_8;
    }
block_8:
    *arg2 = arg3;
    *arg4 = temp_2;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D3A0);
#endif
