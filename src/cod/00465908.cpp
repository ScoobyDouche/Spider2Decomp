#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_00465A48__ext() __asm__("func_00465A48");
extern "C" void *func_00465A48__ext1(M2C_UNK) __asm__("func_00465A48");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* m2c --context */
extern "C" s32 func_0058C4C0__00465908(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00609048__00465908 __asm__("D_00609048");
extern "C" s32 D_00609058__00465908 __asm__("D_00609058");
extern "C" s32 D_00609068__00465908 __asm__("D_00609068");
extern "C" s32 D_00609080__00465908 __asm__("D_00609080");
extern "C" M2C_UNK D_0066AE98__00465908 __asm__("D_0066AE98");

extern "C" s32 func_00465908(s32 arg0) {
    s32 var_4;
    s32 var_4_2;

    if (arg0 == 2) {
        goto block_7;
    }
    if (arg0 >= 3) {
        goto block_4;
    }
    if (arg0 == 1) {
        goto block_10;
    }
    return 0;
block_4:
    if (arg0 == 3) {
        goto block_11;
    }
    if (arg0 == 4) {
        goto block_15;
    }
    return 0;
block_7:
    var_4 = 0;
    if (D_00609080__00465908 != 0) {
        goto block_9;
    }
    var_4 = func_0058C4C0__00465908(D_00609058__00465908, &D_0066AE98__00465908, 0x400) == 0;
block_9:
    return var_4;
block_10:
    var_4_2 = D_00609048__00465908;
    goto block_16;
block_11:
    if (func_0058C4C0__00465908(D_00609048__00465908, &D_0066AE98__00465908, 0x400) == 0) {
        goto block_13;
    }
    return 0;
block_13:
    return func_0058C4C0__00465908(D_00609058__00465908, &D_0066AE98__00465908, 0x400) == 0;
block_15:
    var_4_2 = D_00609068__00465908;
block_16:
    return func_0058C4C0__00465908(var_4_2, &D_0066AE98__00465908, 0x400) == 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465908);
#endif

extern "C" s32 D_00609074;
extern "C" s32 D_00609078;
extern "C" s32 D_0060907C;

extern "C" s32 func_00465A0C(void) {
    s32 var_4;

    var_4 = 0;
    if ((D_00609074 != 0) || (D_00609078 != 0) || (D_0060907C != 0)) {
        var_4 = 1;
    }
    return var_4;
}

extern "C" s32 func_003B366C__00465A48(M2C_UNK) __asm__("func_003B366C");

extern "C" s32 func_00465A48(s32 arg0) {
    M2C_UNK var_4;
    s32 var_3;

    var_3 = 0;
    if ((arg0 == 1) || (arg0 == 3)) {
        var_4 = 3;
        goto block_7;
    }
    if (arg0 == 2) {
        var_4 = 4;
        goto block_7;
    }
    if (arg0 == 4) {
        var_4 = 5;
block_7:
        var_3 = func_003B366C__00465A48(var_4);
    }
    return var_3;
}

extern "C" void *func_00465A48__ext() __asm__("func_00465A48");

extern "C" void *func_00465A48__00465AA8(s32) __asm__("func_00465A48");
extern "C" s32 func_00465AA8(s32 arg0) {
    void *temp_2;

    temp_2 = func_00465A48__00465AA8(arg0);
    return (s32) (M2C_FIELD(temp_2, s32 *, 8) - M2C_FIELD(temp_2, s32 *, 4)) >> 2;
}

/* m2c --context */
extern "C" s32 func_003B366C__00465AD4(s32) __asm__("func_003B366C");
extern "C" void func_003B3C8C__00465AD4(void *) __asm__("func_003B3C8C");
extern "C" void func_00465E04__00465AD4(void *) __asm__("func_00465E04");
extern "C" void func_00465E5C__00465AD4(void *) __asm__("func_00465E5C");
extern "C" s32 D_00609074__00465AD4 __asm__("D_00609074");
extern "C" s32 D_00609088__00465AD4 __asm__("D_00609088");
extern "C" s32 D_00609090__00465AD4 __asm__("D_00609090");
extern "C" s32 D_00609098__00465AD4 __asm__("D_00609098");

extern "C" s32 func_00465AD4(s32 arg0) {
    switch (arg0) {
    case 1:
        D_00609088__00465AD4 = 0;
        break;
    case 4:
        if ((D_00609088__00465AD4 ^ 2) != 0) {
            if (D_00609088__00465AD4 == 0) D_00609088__00465AD4 = 1;
            func_00465E04__00465AD4((void *)3);
            D_00609088__00465AD4 = 2;
            D_00609074__00465AD4--;
        }
        break;
    case 8:
        if ((D_00609090__00465AD4 ^ 2) != 0) {
            func_00465E5C__00465AD4((void *)3);
            D_00609090__00465AD4 = 2;
        }
        break;
    case 16:
        D_00609090__00465AD4 = 0;
        D_00609098__00465AD4 = 0;
        break;
    case 32:
        if ((D_00609098__00465AD4 ^ 2) != 0) {
            func_003B3C8C__00465AD4((void *)func_003B366C__00465AD4(3));
            D_00609098__00465AD4 = 2;
            D_00609074__00465AD4++;
        }
        break;
    }
    return 0;
}

/* m2c --context */
extern "C" s32 func_003B366C__00465BE4(s32) __asm__("func_003B366C");
extern "C" void func_003B3C8C__00465BE4(void *) __asm__("func_003B3C8C");
extern "C" void func_00465E04__00465BE4(void *) __asm__("func_00465E04");
extern "C" void func_00465E5C__00465BE4(void *) __asm__("func_00465E5C");
extern "C" s32 D_00609078__00465BE4 __asm__("D_00609078");
extern "C" s32 D_006090A0__00465BE4 __asm__("D_006090A0");
extern "C" s32 D_006090A8__00465BE4 __asm__("D_006090A8");
extern "C" s32 D_006090B0__00465BE4 __asm__("D_006090B0");

extern "C" s32 func_00465BE4(s32 arg0) {
    switch (arg0) {
    case 1:
        D_006090A0__00465BE4 = 0;
        break;
    case 4:
        if ((D_006090A0__00465BE4 ^ 2) != 0) {
            if (D_006090A0__00465BE4 == 0) D_006090A0__00465BE4 = 1;
            func_00465E04__00465BE4((void *)4);
            D_006090A0__00465BE4 = 2;
            D_00609078__00465BE4--;
        }
        break;
    case 8:
        if ((D_006090A8__00465BE4 ^ 2) != 0) {
            func_00465E5C__00465BE4((void *)4);
            D_006090A8__00465BE4 = 2;
        }
        break;
    case 16:
        D_006090A8__00465BE4 = 0;
        D_006090B0__00465BE4 = 0;
        break;
    case 32:
        if ((D_006090B0__00465BE4 ^ 2) != 0) {
            func_003B3C8C__00465BE4((void *)func_003B366C__00465BE4(4));
            D_006090B0__00465BE4 = 2;
            D_00609078__00465BE4++;
        }
        break;
    }
    return 0;
}

/* m2c --context */
extern "C" s32 func_003B366C__00465CF4(s32) __asm__("func_003B366C");
extern "C" void func_003B3C8C__00465CF4(void *) __asm__("func_003B3C8C");
extern "C" void func_00465E04__00465CF4(void *) __asm__("func_00465E04");
extern "C" void func_00465E5C__00465CF4(void *) __asm__("func_00465E5C");
extern "C" s32 D_0060907C__00465CF4 __asm__("D_0060907C");
extern "C" s32 D_006090B8__00465CF4 __asm__("D_006090B8");
extern "C" s32 D_006090C0__00465CF4 __asm__("D_006090C0");
extern "C" s32 D_006090C8__00465CF4 __asm__("D_006090C8");

extern "C" s32 func_00465CF4(s32 arg0) {
    switch (arg0) {
    case 1:
        D_006090B8__00465CF4 = 0;
        break;
    case 4:
        if ((D_006090B8__00465CF4 ^ 2) != 0) {
            if (D_006090B8__00465CF4 == 0) D_006090B8__00465CF4 = 1;
            func_00465E04__00465CF4((void *)5);
            D_006090B8__00465CF4 = 2;
            D_0060907C__00465CF4--;
        }
        break;
    case 8:
        if ((D_006090C0__00465CF4 ^ 2) != 0) {
            func_00465E5C__00465CF4((void *)5);
            D_006090C0__00465CF4 = 2;
        }
        break;
    case 16:
        D_006090C0__00465CF4 = 0;
        D_006090C8__00465CF4 = 0;
        break;
    case 32:
        if ((D_006090C8__00465CF4 ^ 2) != 0) {
            func_003B3C8C__00465CF4((void *)func_003B366C__00465CF4(5));
            D_006090C8__00465CF4 = 2;
            D_0060907C__00465CF4++;
        }
        break;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003B366C__00465E04(s32) __asm__("func_003B366C");
extern "C" void func_003B5A68__00465E04(int *, int) __asm__("func_003B5A68");

extern "C" void func_00465E04(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  lVar2 = func_003B366C__00465E04(param_1);
  piVar1 = *(int **)((int)lVar2 + 4);
  iVar3 = *(int *)((int)lVar2 + 8) - (int)piVar1 >> 2;
  if (1 < iVar3) {
    func_003B5A68__00465E04(*(u32 *)(*piVar1 + 0x30),*(u32 *)(piVar1[iVar3 + -1] + 0x30));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465E04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003B366C__00465E5C(s32) __asm__("func_003B366C");
extern "C" void func_003B5AB4__00465E5C(int *, int) __asm__("func_003B5AB4");

extern "C" void func_00465E5C(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  lVar2 = func_003B366C__00465E5C(param_1);
  piVar1 = *(int **)((int)lVar2 + 4);
  iVar3 = *(int *)((int)lVar2 + 8) - (int)piVar1 >> 2;
  if (1 < iVar3) {
    func_003B5AB4__00465E5C(*(u32 *)(*piVar1 + 0x30),*(u32 *)(piVar1[iVar3 + -1] + 0x30));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465E5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 0.83 */
/* ghidra */
struct code_00465EB4 {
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
extern "C" u32 D_00609048__00465EB4 __asm__("D_00609048");
extern "C" u32 D_00609058__00465EB4 __asm__("D_00609058");
extern "C" u32 D_00609068__00465EB4 __asm__("D_00609068");
extern "C" int D_00609078__00465EB4 __asm__("D_00609078");
extern "C" int D_00609074__00465EB4 __asm__("D_00609074");
extern "C" int D_0060907C__00465EB4 __asm__("D_0060907C");
extern "C" void func_003B23C4__00465EB4(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B3564__00465EB4(s32, void *, s32) __asm__("func_003B3564");
extern "C" s32 func_003B366C__00465EB4(s32) __asm__("func_003B366C");
extern "C" s32 func_003B3A44__00465EB4(void *, s32) __asm__("func_003B3A44");
extern "C" s32 func_003B3A8C__00465EB4(void *, s32) __asm__("func_003B3A8C");
extern "C" void func_003B3FEC__00465EB4(void *, void *, s32, s32) __asm__("func_003B3FEC");
extern "C" s32 func_003B69B8__00465EB4(s32) __asm__("func_003B69B8");
extern "C" void func_003B69E8__00465EB4(s32, s32) __asm__("func_003B69E8");
extern "C" void func_003BCEE0__00465EB4(s32, s32) __asm__("func_003BCEE0");
extern "C" s32 func_00457AB0__00465EB4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457AD8__00465EB4(s32, ...) __asm__("func_00457AD8");
extern "C" void * func_00457CF8__00465EB4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00465EB4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__00465EB4(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__00465EB4(s32, s32) __asm__("func_0045801C");
extern "C" void * func_00458194__00465EB4(void *) __asm__("func_00458194");
extern "C" s32 func_0058C4C0__00465EB4(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_0066BF80__00465EB4 __asm__("D_0066BF80");
extern "C" u8 D_0066BFB0__00465EB4 __asm__("D_0066BFB0");
extern "C" u8 D_0066BFA8__00465EB4 __asm__("D_0066BFA8");
extern "C" u8 D_0066BFB8__00465EB4 __asm__("D_0066BFB8");
extern "C" void func_00465EB4__def(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6) __asm__("func_00465EB4");
extern "C" void func_00465EB4__def(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6) {
  int *piVar1;
  int iVar2;
  u32 *puVar3;
  s32 lVar4;
  u32 uVar5;
  s32 lVar6;
  void *pvVar7;
  u8 _frame[0x100] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_100)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_f0)[36] = *(u8 (*)[36])(_frame + 0x10);
  int &iStack_cc = *(int *)(_frame + 0x34);
  u32 (&auStack_b0)[4] = *(u32 (*)[4])(_frame + 0x50);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x60);
  u8 (&auStack_90)[31] = *(u8 (*)[31])(_frame + 0x70);
  u8 &uStack_71 = *(u8 *)(_frame + 0x8F);
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x90);
  int* &piStack_60 = *(int* *)(_frame + 0xA0);
  int &iStack_5c = *(int *)(_frame + 0xA4);
  void* &pvStack_58 = *(void* *)(_frame + 0xA8);
  
  pvVar7 = (void *)0x0;
  piStack_60 = param_1;
  func_00457CF8__00465EB4(auStack_100,param_1);
  func_00458194__00465EB4(auStack_100);
  if (param_3 == 2) {
    func_0058C4C0__00465EB4(auStack_100[0],D_00609058__00465EB4,0x400);
    lVar4 = 4;
  }
  else {
    if (param_3 < 3) {
      lVar4 = (s32)(int)auStack_f0;
      if (param_3 != 1) {
        pvStack_58 = (void *)0x18;
        goto LAB_00465fa8;
      }
    }
    else if (param_3 != 3) {
      lVar4 = (s32)(int)auStack_f0;
      if (param_3 != 4) {
        pvStack_58 = (void *)0x18;
        goto LAB_00465fa8;
      }
      func_0058C4C0__00465EB4(auStack_100[0],D_00609068__00465EB4,0x400);
      lVar4 = 5;
      goto LAB_00465f94;
    }
    func_0058C4C0__00465EB4(auStack_100[0],D_00609048__00465EB4,0x400);
    lVar4 = 3;
  }
LAB_00465f94:
  lVar6 = func_003B366C__00465EB4(lVar4);
  lVar4 = (s32)(int)auStack_f0;
  pvVar7 = (void *)lVar6;
  pvStack_58 = (void *)((int)pvVar7 + 0x18);
LAB_00465fa8:
  func_003B69B8__00465EB4(lVar4);
  iStack_5c = (int)pvVar7 + 4;
  func_003B3564__00465EB4(param_2,(void *)lVar4,0);
  lVar4 = func_003B3A44__00465EB4(pvVar7,(s32)iStack_cc);
  if (lVar4 == 0) {
    lVar4 = (s32)(int)auStack_b0;
    func_00457AD8__00465EB4(lVar4,0,((s32)&D_0066BF80__00465EB4),*piStack_60,param_2);
    piVar1 = *(int **)((int)pvStack_58 + 8);
    if ((piVar1 != (int *)0x0) && (uVar5 = 0, piVar1[1] - *piVar1 >> 2 != 0)) {
      lVar6 = (s32)(int)auStack_a0;
      iVar2 = *piVar1;
      while( true ) {
        iVar2 = *(int *)(iVar2 + uVar5 * 4);
        if (iVar2 == 0) {
          iVar2 = piVar1[1];
        }
        else if (*(int *)(iVar2 + 0x20) == 0) {
          func_0045801C__00465EB4(lVar4,((s32)&D_0066BFB0__00465EB4));
          iVar2 = piVar1[1];
        }
        else {
          func_00457AD8__00465EB4(lVar6,0,((s32)&D_0066BFA8__00465EB4));
          func_00457FF4__00465EB4(lVar4,lVar6);
          func_00457DD0__00465EB4(lVar6,2);
          iVar2 = piVar1[1];
        }
        uVar5 = uVar5 + 1;
        if ((u32)(iVar2 - *piVar1 >> 2) <= uVar5) break;
        iVar2 = *piVar1;
      }
    }
    func_00457DD0__00465EB4(lVar4,2);
  }
  func_003B3A8C__00465EB4(pvVar7,(s32)iStack_cc);
  func_003B23C4__00465EB4(auStack_90,(void *)param_2);
  uStack_71 = 0x13;
  func_003B3FEC__00465EB4(pvStack_58, auStack_90, (s32)((*(int *)(iStack_5c + 4) - *(int *)((int)pvVar7 + 4) >> 2) + -1), 0);
  if (param_3 == 2) {
    D_00609078__00465EB4 = D_00609078__00465EB4 + 1;
  }
  else if ((param_3 == 1) || (param_3 == 3)) {
    D_00609074__00465EB4 = D_00609074__00465EB4 + 1;
  }
  else if (param_3 == 4) {
    D_0060907C__00465EB4 = D_0060907C__00465EB4 + 1;
  }
  if ((param_3 == 1) || (param_3 == 3)) {
    lVar6 = (s32)(int)auStack_b0;
    func_00457AB0__00465EB4(lVar6,((s32)&D_0066BFB8__00465EB4),-1);
    func_00457FF4__00465EB4(lVar6,(s32)(int)auStack_100);
    puVar3 = auStack_70;
    func_00457AB0__00465EB4((s32)(int)puVar3,param_2,-1);
    func_00458194__00465EB4(puVar3);
    lVar4 = func_0058C4C0__00465EB4(auStack_70[0],auStack_b0[0],0x400);
    if (lVar4 == 0) {
      func_003BCEE0__00465EB4((s32)*piStack_60,0);
    }
    func_00457DD0__00465EB4((s32)(int)puVar3,2);
    func_00457DD0__00465EB4(lVar6,2);
  }
  func_003B69E8__00465EB4((s32)(int)auStack_f0,2);
  func_00457DD0__00465EB4((s32)(int)auStack_100,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465EB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.84 */
extern "C" void *func_003B366C__00466244(M2C_UNK) __asm__("func_003B366C");
extern "C" M2C_UNK func_00457CF8__00466244(void *, s32) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__00466244(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00458194__00466244(void *) __asm__("func_00458194");
extern "C" M2C_UNK func_004663CC__00466244(s32) __asm__("func_004663CC");
extern "C" M2C_UNK func_0058C4C0__00466244(s32, s32, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00609048__00466244 __asm__("D_00609048");
extern "C" s32 D_00609058__00466244 __asm__("D_00609058");
extern "C" s32 D_00609068__00466244 __asm__("D_00609068");

extern "C" void func_00466244__def(s32 arg0, s64 *arg1, s32 arg2) __asm__("func_00466244");
extern "C" void func_00466244__def(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[2];
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_00457CF8__00466244(sp, arg0);
    func_00458194__00466244(sp);
    switch (arg2) {
    case 3:
        
    case 1:
        func_0058C4C0__00466244((*(s32 *)((u8 *)sp + 0x0)), D_00609048__00466244, 0x400);
        var_5 = arg1;
        var_6 = 0;
        var_4 = M2C_FIELD(M2C_FIELD(func_003B366C__00466244(3), void **, 8), s64 **, -4);
loop_9:
        var_6 += 1;
        if (*var_4 == *var_5) {
            var_5 += 1;
            var_4 += 1;
            if (var_6 >= 4U) {

            } else {
                goto loop_9;
            }
        }
        break;
    case 2:
        func_0058C4C0__00466244((*(s32 *)((u8 *)sp + 0x0)), D_00609058__00466244, 0x400);
        var_5_2 = arg1;
        var_6_2 = 0;
        var_4_2 = M2C_FIELD(M2C_FIELD(func_003B366C__00466244(4), void **, 8), s64 **, -4);
loop_13:
        var_6_2 += 1;
        if (*var_4_2 == *var_5_2) {
            var_5_2 += 1;
            var_4_2 += 1;
            if (var_6_2 >= 4U) {

            } else {
                goto loop_13;
            }
        }
        break;
    case 4:
        func_0058C4C0__00466244((*(s32 *)((u8 *)sp + 0x0)), D_00609068__00466244, 0x400);
        var_5_3 = arg1;
        var_6_3 = 0;
        var_4_3 = M2C_FIELD(M2C_FIELD(func_003B366C__00466244(5), void **, 8), s64 **, -4);
loop_17:
        var_6_3 += 1;
        if (*var_4_3 == *var_5_3) {
            var_5_3 += 1;
            var_4_3 += 1;
            if (var_6_3 < 4U) {
                goto loop_17;
            }
        }
        break;
    }
    func_004663CC__00466244(arg2);
    func_00457DD0__00466244(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00466244);
#endif

/* m2c --context */
extern "C" s32 func_003B366C__004663CC(s32) __asm__("func_003B366C");
extern "C" void func_003B4288__004663CC(void *, s32) __asm__("func_003B4288");
extern "C" void func_003BCF34__004663CC(void) __asm__("func_003BCF34");
extern "C" s32 func_004407B0__004663CC(void) __asm__("func_004407B0");
extern "C" s32 D_00609074__004663CC __asm__("D_00609074");
extern "C" s32 D_00609078__004663CC __asm__("D_00609078");
extern "C" s32 D_0060907C__004663CC __asm__("D_0060907C");

extern "C" void func_004663CC(s32 arg0) {
    s32 temp_2;
    s32 var_4;
    s32 var_6;

    var_6 = 0;
    if ((arg0 == 1) || (arg0 == 3)) {
        var_4 = 3;
        goto block_7;
    }
    if (arg0 == 2) {
        var_4 = 4;
        goto block_7;
    }
    if (arg0 == 4) {
        var_4 = 5;
block_7:
        var_6 = func_003B366C__004663CC(var_4);
    }
    if (arg0 == 2) {
        D_00609078__004663CC -= 1;
    } else if ((arg0 == 1) || (arg0 == 3)) {
        D_00609074__004663CC -= 1;
    } else if (arg0 == 4) {
        D_0060907C__004663CC -= 1;
    }
    func_003B4288__004663CC(var_6 + 0x18, ((s32) (M2C_FIELD(var_6, s32 *, 8) - M2C_FIELD(var_6, s32 *, 4)) >> 2) - 1);
    temp_2 = func_004407B0__004663CC();
    if (temp_2 == 1) {
        if ((arg0 == temp_2) || (arg0 == 3)) {
            func_003BCF34__004663CC();
        }
    }
}

extern "C" M2C_UNK func_003B4F18(s32, M2C_UNK *);
extern "C" M2C_UNK func_00465EB4();
extern "C" M2C_UNK func_003D30D0;

extern "C" void func_004664DC(s32, s32, s32 arg2) {
    func_00465EB4();
    func_003B4F18(func_00465A48__ext1(arg2) + 0x18, &func_003D30D0);
}

extern "C" M2C_UNK func_00466244();

extern "C" void func_00466518(s32, s32, s32 arg2) {
    func_00466244();
    func_003B4F18(func_00465A48__ext1(arg2) + 0x18, &func_003D30D0);
}
