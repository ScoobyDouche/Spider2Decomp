#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002C9E4C);

extern "C" s32 func_002CA95C(s32, void *arg1) {
    s32 temp_5;

    if ((arg1 != NULL) && ((temp_5 = M2C_FIELD(arg1, s32 *, 0x74), (temp_5 == 0xC)) || (temp_5 == 0x14))) {
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code(...);

extern "C" u32 func_002CA988(s32 param_1,s32 param_2) {
  if (param_2 != 0) {
    switch(*(u32 *)((int)param_2 + 0x74)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      return 1;
    }
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CA9C8);

extern "C" s32 func_00108C30__002CAE48(s32, M2C_UNK) __asm__("func_00108C30");

extern "C" s32 func_002CAE48(void **arg0) {
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (arg0 != NULL) {
        temp_3_2 = *arg0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = *arg0;
            if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x230)), s32 *, 0xC) & 0x40000)) {
                temp_3_4 = *arg0;
                if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x20C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x208)) != 0) {
                    temp_3_5 = *arg0;
                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_5, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x210)), 0x24) == 0) {
                        temp_3_6 = *arg0;
                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_6, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x210)), 0x15) == 0) {
                            temp_3_7 = *arg0;
                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_7, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x210)), 0x16) == 0) {
                                temp_3_8 = *arg0;
                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_8, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x210)), 0x3B) == 0) {
                                    temp_3_9 = *arg0;
                                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_9, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x210)), 0x18) == 0) {
                                        temp_3_10 = *arg0;
                                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_10, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x210)), 0x17) == 0) {
                                            temp_3_11 = *arg0;
                                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_11, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x210)), 0x20) == 0) {
                                                temp_3_12 = *arg0;
                                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_12, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x210)), 0x23) == 0) {
                                                    temp_3 = *arg0;
                                                    return func_00108C30__002CAE48(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x210)), 0x3C) == 0;
                                                }
                                                goto block_13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        
        return 0;
    }
block_13:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_002CB038 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E0EB0__002CB038 __asm__("D_005E0EB0");
extern "C" float D_00644DE4__002CB038 __asm__("D_00644DE4");
extern "C" u8 D_00683A70__002CB038 __asm__("D_00683A70");
extern "C" void func_00209420__002CB038(void *) __asm__("func_00209420");
extern "C" s32 func_002F6DF4__002CB038(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__002CB038(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00644DD8__002CB038 __asm__("D_00644DD8");
extern "C" void func_002CB038(void *param_1) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  
  func_00209420__002CB038(param_1);
  piVar1 = (int *)(**(code_002CB038 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = (**(code_002CB038 **)(*piVar1 + 0x1c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x18));
  if (lVar3 != 0) {
    if (D_005E0EB0__002CB038 == 0) {
      func_003B2608__002CB038(&D_00683A70__002CB038,((s32)&D_00644DD8__002CB038),0x18);
      D_005E0EB0__002CB038 = 1;
    }
    piVar1 = (int *)(**(code_002CB038 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_002CB038 **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
    func_002F6DF4__002CB038(pvVar2, &D_00683A70__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038, D_00644DE4__002CB038);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB038);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB114(...);
extern "C" void * D_00683BF0__002CB114 __asm__("D_00683BF0");
extern "C" void * D_00683BF4__002CB114 __asm__("D_00683BF4");
extern "C" int D_00683BFC__002CB114 __asm__("D_00683BFC");
extern "C" void * D_00683BE0__002CB114 __asm__("D_00683BE0");
extern "C" int D_00683BEC__002CB114 __asm__("D_00683BEC");
extern "C" void * D_00683BD0__002CB114 __asm__("D_00683BD0");
extern "C" int D_00683BD4__002CB114 __asm__("D_00683BD4");
extern "C" int D_00683BDC__002CB114 __asm__("D_00683BDC");
extern "C" void func_001395AC__002CB114(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB114(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB114() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683BF0__002CB114; pvVar1 != D_00683BF4__002CB114; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683BF0__002CB114 != 0) {
    uVar3 = (u32)(((D_00683BFC__002CB114 - (int)D_00683BF0__002CB114) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BF0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114((s32)(int)D_00683BF0__002CB114);
    }
  }
  if ((s32)(int)D_00683BE0__002CB114 != 0) {
    uVar3 = (u32)((D_00683BEC__002CB114 - (int)D_00683BE0__002CB114 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BE0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114((s32)(int)D_00683BE0__002CB114);
    }
  }
  lVar4 = (s32)(int)D_00683BD0__002CB114;
  pvVar1 = D_00683BD0__002CB114;
  lVar2 = lVar4;
  while (lVar2 != D_00683BD4__002CB114) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683BDC__002CB114 - (int)D_00683BD0__002CB114) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB114(D_00683BD0__002CB114,uVar3);
    }
    else {
      func_003C7EF0__002CB114(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB114);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB270(...);
extern "C" void * D_00683C48__002CB270 __asm__("D_00683C48");
extern "C" void * D_00683C4C__002CB270 __asm__("D_00683C4C");
extern "C" int D_00683C54__002CB270 __asm__("D_00683C54");
extern "C" void * D_00683C38__002CB270 __asm__("D_00683C38");
extern "C" int D_00683C44__002CB270 __asm__("D_00683C44");
extern "C" void * D_00683C28__002CB270 __asm__("D_00683C28");
extern "C" int D_00683C2C__002CB270 __asm__("D_00683C2C");
extern "C" int D_00683C34__002CB270 __asm__("D_00683C34");
extern "C" void func_001395AC__002CB270(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB270(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB270() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683C48__002CB270; pvVar1 != D_00683C4C__002CB270; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683C48__002CB270 != 0) {
    uVar3 = (u32)(((D_00683C54__002CB270 - (int)D_00683C48__002CB270) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C48__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270((s32)(int)D_00683C48__002CB270);
    }
  }
  if ((s32)(int)D_00683C38__002CB270 != 0) {
    uVar3 = (u32)((D_00683C44__002CB270 - (int)D_00683C38__002CB270 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C38__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270((s32)(int)D_00683C38__002CB270);
    }
  }
  lVar4 = (s32)(int)D_00683C28__002CB270;
  pvVar1 = D_00683C28__002CB270;
  lVar2 = lVar4;
  while (lVar2 != D_00683C2C__002CB270) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683C34__002CB270 - (int)D_00683C28__002CB270) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB270(D_00683C28__002CB270,uVar3);
    }
    else {
      func_003C7EF0__002CB270(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB3CC(...);
extern "C" void * D_00683D38__002CB3CC __asm__("D_00683D38");
extern "C" void * D_00683D3C__002CB3CC __asm__("D_00683D3C");
extern "C" int D_00683D44__002CB3CC __asm__("D_00683D44");
extern "C" void * D_00683D28__002CB3CC __asm__("D_00683D28");
extern "C" int D_00683D34__002CB3CC __asm__("D_00683D34");
extern "C" void * D_00683D18__002CB3CC __asm__("D_00683D18");
extern "C" int D_00683D1C__002CB3CC __asm__("D_00683D1C");
extern "C" int D_00683D24__002CB3CC __asm__("D_00683D24");
extern "C" void func_001395AC__002CB3CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB3CC(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB3CC() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683D38__002CB3CC; pvVar1 != D_00683D3C__002CB3CC; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683D38__002CB3CC != 0) {
    uVar3 = (u32)(((D_00683D44__002CB3CC - (int)D_00683D38__002CB3CC) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D38__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC((s32)(int)D_00683D38__002CB3CC);
    }
  }
  if ((s32)(int)D_00683D28__002CB3CC != 0) {
    uVar3 = (u32)((D_00683D34__002CB3CC - (int)D_00683D28__002CB3CC >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D28__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC((s32)(int)D_00683D28__002CB3CC);
    }
  }
  lVar4 = (s32)(int)D_00683D18__002CB3CC;
  pvVar1 = D_00683D18__002CB3CC;
  lVar2 = lVar4;
  while (lVar2 != D_00683D1C__002CB3CC) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683D24__002CB3CC - (int)D_00683D18__002CB3CC) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB3CC(D_00683D18__002CB3CC,uVar3);
    }
    else {
      func_003C7EF0__002CB3CC(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB3CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 0.97 */
/* ghidra */
typedef void code__002CB528(...);
extern "C" void * D_00683DF0__002CB528 __asm__("D_00683DF0");
extern "C" void * D_00683DF4__002CB528 __asm__("D_00683DF4");
extern "C" int D_00683DFC__002CB528 __asm__("D_00683DFC");
extern "C" void * D_00683DE0__002CB528 __asm__("D_00683DE0");
extern "C" int D_00683DEC__002CB528 __asm__("D_00683DEC");
extern "C" void * D_00683DD0__002CB528 __asm__("D_00683DD0");
extern "C" int D_00683DD4__002CB528 __asm__("D_00683DD4");
extern "C" int D_00683DDC__002CB528 __asm__("D_00683DDC");
extern "C" void func_001395AC__002CB528(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002CB528(s32) __asm__("func_003C7EF0");

extern "C" void func_002CB528() {
  void *pvVar1;
  s32 lVar2;
  u32 uVar3;
  s32 lVar4;
  
  for (pvVar1 = D_00683DF0__002CB528; pvVar1 != D_00683DF4__002CB528; pvVar1 = (void *)((int)pvVar1 + 0xc)) {
  }
  if ((s32)(int)D_00683DF0__002CB528 != 0) {
    uVar3 = (u32)(((D_00683DFC__002CB528 - (int)D_00683DF0__002CB528) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DF0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528((s32)(int)D_00683DF0__002CB528);
    }
  }
  if ((s32)(int)D_00683DE0__002CB528 != 0) {
    uVar3 = (u32)((D_00683DEC__002CB528 - (int)D_00683DE0__002CB528 >> 2) << 2);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DE0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528((s32)(int)D_00683DE0__002CB528);
    }
  }
  lVar4 = (s32)(int)D_00683DD0__002CB528;
  pvVar1 = D_00683DD0__002CB528;
  lVar2 = lVar4;
  while (lVar2 != D_00683DD4__002CB528) {
    pvVar1 = (void *)((int)pvVar1 + 0xc);
    lVar2 = (s32)(int)pvVar1;
  }
  if (lVar4 != 0) {
    uVar3 = (u32)(((D_00683DDC__002CB528 - (int)D_00683DD0__002CB528) * -0x55555555 >> 2) * 0xc);
    if (uVar3 < 0x81) {
      func_001395AC__002CB528(D_00683DD0__002CB528,uVar3);
    }
    else {
      func_003C7EF0__002CB528(lVar4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB528);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB684);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E70);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E88);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ECC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EDC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EEC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EFC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F04);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F08);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F0C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F14);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F18);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F1C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F24);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F28);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F2C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F30);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F34);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F38);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F3C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F40);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F44);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F48);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F4C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F54);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F58);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F64);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F68);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F6C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", jtbl_00644F70);
