#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0030F0D4(...);
extern "C" void * D_005E1AC0__0030F0D4 __asm__("D_005E1AC0");
extern "C" s32 func_0030F508__0030F0D4(s32, void *, s32) __asm__("func_0030F508");
extern "C" s32 func_00457AD8__0030F0D4(s32, ...) __asm__("func_00457AD8");
extern "C" void * func_00457CF8__0030F0D4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0030F0D4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0030F0D4(s32, s32) __asm__("func_00457FF4");

extern "C" u8 D_006489E0__0030F0D4 __asm__("D_006489E0");
extern "C" void func_0030F0D4(void *param_1,s32 param_2,void *param_3) {
  u32 uVar1;
  s32 uVar2;
  s32 lVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  func_00457CF8__0030F0D4(auStack_60,param_3);
  uVar1 = (**(code_0030F0D4 **)(*(int *)param_1 + 0x2b4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2b0));
  if (uVar1 <= (u32)param_2) {
    lVar3 = (s32)(int)auStack_50;
    uVar2 = (**(code_0030F0D4 **)(*(int *)param_1 + 0x2b4))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2b0));
    func_0030F508__0030F0D4((s32)(int)auStack_40,D_005E1AC0__0030F0D4,param_2 & 0xffff);
    func_00457AD8__0030F0D4(lVar3,0,((s32)&D_006489E0__0030F0D4),param_2,uVar2,param_2,auStack_40[0]);
    func_00457FF4__0030F0D4((s32)(int)auStack_60,lVar3);
    func_00457DD0__0030F0D4(lVar3,2);
    func_00457DD0__0030F0D4((s32)(int)auStack_40,2);
  }
  func_00457DD0__0030F0D4((s32)(int)auStack_60,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F0D4);
#endif

extern "C" M2C_UNK func_0030C7CC();
extern "C" M2C_UNK func_0030ED90(s32);

extern "C" void func_0030F1D0(s32 arg0) {
    func_0030C7CC();
    func_0030ED90(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* ghidra */
struct code__0030F1FC {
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
extern "C" int func_00139810__0030F1FC(int) __asm__("func_00139810");
extern "C" void * func_0030DE68__0030F1FC(void *, s32) __asm__("func_0030DE68");
extern "C" s32 func_003C7EA0__0030F1FC(s32) __asm__("func_003C7EA0");

extern "C" void * func_0030F1FC(int param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    iVar2 = func_003C7EA0__0030F1FC(8);
    *(u32 *)(iVar2 + 4) = 0;
    iVar3 = func_00139810__0030F1FC(0xc);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar2 + 4) = iVar3;
    *(int *)(param_1 + 0x60) = iVar2;
    iVar2 = *(int *)(param_1 + 0x60);
  }
  puVar1 = (u32 *)**(u32 **)(iVar2 + 4);
  while( true ) {
    if (puVar1 == *(u32 **)(iVar2 + 4)) {
      pvVar4 = (void *)func_003C7EA0__0030F1FC(0x18);
      pvVar4 = func_0030DE68__0030F1FC(pvVar4,param_2);
      iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 4);
      piVar5 = (int *)func_00139810__0030F1FC(0xc);
      if (piVar5 != (int *)0xfffffff8) {
        piVar5[2] = (int)pvVar4;
      }
      puVar1 = *(u32 **)(iVar2 + 4);
      *piVar5 = iVar2;
      piVar5[1] = (int)puVar1;
      *puVar1 = piVar5;
      *(int **)(iVar2 + 4) = piVar5;
      return pvVar4;
    }
    if (*(int *)((int)puVar1[2] + 4) == param_2) break;
    puVar1 = (u32 *)*puVar1;
  }
  return (void *)puVar1[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F1FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030E234__0030F300(void *, s32) __asm__("func_0030E234");
extern "C" void func_0030F300(void *arg0, s32 arg1) {
    void *sp0;
    void **sp10;
    s32 *temp_3;
    void *temp_4;
    void *temp_4_2;

    if (((u64) M2C_FIELD(arg0, u8 *, 8) >> 7) != 0) {
        goto block_10;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_4 == NULL) {
        goto block_9;
    }
    sp0 = *M2C_FIELD(temp_4, void ***, 4);
    sp10 = M2C_FIELD(temp_4, void ***, 4);
    goto loop_4;
block_3:
    sp0 = M2C_FIELD(sp0, void **, 0);
loop_4:
    if (sp0 == sp10) {
        goto block_9;
    }
    temp_4_2 = M2C_FIELD(sp0, void **, 8);
    if (M2C_FIELD(temp_4_2, s32 *, 4) == arg1) {
        goto block_7;
    }
    goto block_3;
block_7:
    func_0030E234__0030F300(temp_4_2, (s32) arg0);
block_9:
    temp_3 = arg0 + 0x64 + (((u32) arg1 > 0x1FU) ? 0 : 4);
    *temp_3 |= (u32) (1 << 0x1F) >> arg1;
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F300);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0030F3C0(s32) __asm__("func_00139810");
extern "C" void func_0033D018__0030F3C0(void *, s32) __asm__("func_0033D018");
extern "C" void func_0033D180__0030F3C0(void *, s32) __asm__("func_0033D180");
extern "C" M2C_UNK D_006512D0__0030F3C0 __asm__("D_006512D0");

extern "C" s32 *func_0030F3C0(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    void *temp_16;
    void *temp_18;
    void *temp_6;

    temp_16 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006512D0__0030F3C0;
    temp_18 = arg0 + 0x24;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030F3C0(0x18);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    temp_6 = arg0 + 0x14;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0033D018__0030F3C0(temp_6, 0x80);
    func_0033D180__0030F3C0(temp_18, 0x80);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F3C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 143/143 seeds, cover 0.95 */
/* ghidra */
typedef void code__0030F470(...);
extern "C" s32 func_0058BF5C__0030F470(s32, s32) __asm__("func_0058BF5C");

extern "C" u16 func_0030F470(int param_1,u32 param_2) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 != 0) {
    uVar1 = *(u32 *)(iVar3 + 0x10);
    while( true ) {
      lVar2 = func_0058BF5C__0030F470(uVar1,param_2);
      if (lVar2 < 0) {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
      if (iVar3 == 0) break;
      uVar1 = *(u32 *)(iVar3 + 0x10);
    }
  }
  if (iVar4 == *(int *)(param_1 + 8)) {
    iVar4 = *(int *)(param_1 + 8);
  }
  else {
    lVar2 = func_0058BF5C__0030F470(param_2,*(u32 *)(iVar4 + 0x10));
    if (-1 < lVar2) {
      return *(u16 *)(iVar4 + 0x14);
    }
    iVar4 = *(int *)(param_1 + 8);
  }
  return *(u16 *)(iVar4 + 0x14);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F470);
#endif
