#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 249/249 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0012A5DC__0012AAD0(s32, s32, s32, s32) __asm__("func_0012A5DC");
extern "C" void func_0012A68C__0012AAD0(void *, s32, f32) __asm__("func_0012A68C");
extern "C" void func_0012A778__0012AAD0(void *) __asm__("func_0012A778");
extern "C" s32 func_0012A8E4__0012AAD0(void *, void *) __asm__("func_0012A8E4");
extern "C" s32 func_0012B2EC__0012AAD0(f32, s32) __asm__("func_0012B2EC");
extern "C" void func_0012B4E4__0012AAD0(s32, s32) __asm__("func_0012B4E4");
extern "C" void func_003B2608__0012AAD0(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_006259C8__0012AAD0 __asm__("D_006259C8");

extern "C" s32 func_0012AAD0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6) {
    s64 sp[4];
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    func_003B2608__0012AAD0(sp, (s32) &D_006259C8__0012AAD0, 0x18);
    func_0012A5DC__0012AAD0((s32) arg0, arg1, (s32) sp, 0);
    if (arg1 != 2) {
        goto block_3;
    }
    if (func_0012A8E4__0012AAD0(arg0, sp) != 0) {
        goto block_3;
    }
    func_0012A5DC__0012AAD0((s32) arg0, 1, (s32) sp, 0);
    goto block_6;
block_3:
    if (arg1 != 3) {
        goto block_7;
    }
    if (func_0012A8E4__0012AAD0(arg0, sp) != 0) {
        goto block_7;
    }
    func_0012A5DC__0012AAD0((s32) arg0, 1, (s32) sp, 0);
block_6:
block_7:
    if (func_0012A8E4__0012AAD0(arg0, sp) == 0) {
        goto block_27;
    }
    if (!(fparg6 >= 0.0f)) {
        goto block_10;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg6;
    goto block_11;
block_10:
    func_0012A778__0012AAD0(arg0);
block_11:
    if (M2C_FIELD(arg0, s8 *, 0x7D) == 0) {
        goto block_18;
    }
    if (M2C_FIELD(arg0, f32 *, 0x78) <= 0.0f) {
        goto block_14;
    }
    if (!(fparg0 > 1.0f)) {
        goto block_18;
    }
block_14:
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void ***, 4);
    temp_3 = *temp_5;
    if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x84)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x80), temp_5) != 0) {
        goto block_19;
    }
    if (arg1 == 0x14) {
        goto block_19;
    }
    if (arg1 == 0x12) {
        goto block_19;
    }
    if (fparg0 >= 1000.0f) {
        goto block_19;
    }
block_18:
    if (arg1 != 0) {
        goto block_28;
    }
block_19:
    temp_5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void ***, 4);
    temp_3_2 = *temp_5_2;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void **), 0x1C)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x18), temp_5_2) == 0) {
        goto block_27;
    }
    if (func_0012B2EC__0012AAD0(fparg0, (s32) arg0) == 0) {
        goto block_28;
    }
    if (arg1 == 0) {
        goto block_24;
    }
    if (arg1 == M2C_FIELD(arg0, s32 *, 0x20)) {
        goto block_28;
    }
    if (arg1 != 0) {
        goto block_25;
    }
block_24:
    func_0012B4E4__0012AAD0((s32) arg0, 1);
    goto block_26;
block_25:
    func_0012A68C__0012AAD0(arg0, arg1, fparg0);
block_26:
    M2C_FIELD(arg0, f32 *, 0x64) = fparg5;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x58) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x60) = fparg4;
    return 1;
block_27:
block_28:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AAD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.91; ARM 24/24 states, cover 0.26 */
/* ghidra */
typedef s32 code_0012AD2C(...);
extern "C" float D_00626FF8__0012AD2C __asm__("D_00626FF8");
extern "C" s32 func_0012A874__0012AD2C(void *) __asm__("func_0012A874");
extern "C" s32 func_0012A8E4__0012AD2C(void *, void *) __asm__("func_0012A8E4");
extern "C" s32 func_0012B2EC__0012AD2C(void *, f32) __asm__("func_0012B2EC");
extern "C" void func_0012B4E4__0012AD2C(void *, s32) __asm__("func_0012B4E4");
extern "C" s32 func_002F6DF4__0012AD2C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F7184__0012AD2C(void *, void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F7184");
extern "C" void func_003B23C4__0012AD2C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003BABC0__0012AD2C(void *) __asm__("func_003BABC0");

extern "C" s32 func_0012AD2C(void *param_1,void *param_2,s32 param_3,void *param_4,float param_5, float param_6,float param_7,float param_8,float param_9,float param_10) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  s32 lVar5;
  s32 lVar6;
  s64 *plVar7;
  s64 *plVar8;
  u32 uVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if (param_4 != (void *)0x0) {
    *(u32 *)param_4 = 0;
  }
  lVar5 = 0;
  if (*(char *)((int)param_1 + 0x7d) != '\0') {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
    iVar2 = *piVar1;
    lVar5 = (**(code_0012AD2C **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else {
      lVar6 = func_0012A8E4__0012AD2C(param_1,param_2);
      lVar5 = 0;
      if ((lVar6 != 0) &&
         ((piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4), iVar2 = *piVar1,
          lVar5 = (**(code_0012AD2C **)(iVar2 + 0x84))((int)piVar1 + (int)*(short *)(iVar2 + 0x80)),
          lVar5 != 0 || (lVar5 = 0, D_00626FF8__0012AD2C <= param_5)))) {
        lVar6 = func_0012B2EC__0012AD2C(param_1,param_5);
        lVar5 = 0;
        if (lVar6 != 0) {
          lVar5 = func_0012A874__0012AD2C(param_1);
          func_0012B4E4__0012AD2C(param_1,1);
          auStack_60[0] = 0;
          uVar9 = 0;
          plVar7 = param_2;
          plVar8 = param_1;
          do {
            uVar9 = uVar9 + 1;
            if (*plVar7 != *plVar8) {
              bVar3 = true;
              goto LAB_0012ae6c;
            }
            plVar8 = plVar8 + 1;
            plVar7 = plVar7 + 1;
          } while (uVar9 < 4);
          bVar3 = false;
LAB_0012ae6c:
          if ((bVar3) || (lVar5 == 0)) {
            if (param_3 < 0) {
              piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
              iVar2 = *piVar1;
              pvVar4 = (void *)(**(code_0012AD2C **)(iVar2 + 0x24))
                                         ((int)piVar1 + (int)*(short *)(iVar2 + 0x20));
              lVar5 = func_002F6DF4__0012AD2C(pvVar4, param_2, param_6, param_7, param_8, param_9, param_10);
              auStack_60[0] = (u32)lVar5;
            }
            else {
              piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
              iVar2 = *piVar1;
              pvVar4 = (void *)(**(code_0012AD2C **)(iVar2 + 0x24))
                                         ((int)piVar1 + (int)*(short *)(iVar2 + 0x20));
              lVar5 = func_002F7184__0012AD2C(pvVar4, param_2, (void *)param_3, param_6, param_7, param_8, param_9, param_10);
              auStack_60[0] = (u32)lVar5;
            }
          }
          lVar6 = func_003BABC0__0012AD2C(auStack_60);
          lVar5 = 0;
          if (lVar6 != 0) {
            *(float *)((int)param_1 + 0x54) = param_6;
            *(float *)((int)param_1 + 0x58) = param_7;
            *(float *)((int)param_1 + 0x5c) = param_8;
            *(float *)((int)param_1 + 0x60) = param_9;
            *(float *)((int)param_1 + 100) = param_10;
            if (param_2 != param_1) {
              func_003B23C4__0012AD2C(param_1,param_2);
            }
            *(float *)((int)param_1 + 0x30) = param_5;
            *(u8 *)((int)param_1 + 0x3f) = 1;
            *(u32 *)((int)param_1 + 0x34) = 0;
            *(u32 *)((int)param_1 + 0x2c) = auStack_60[0];
            *(u8 *)((int)param_1 + 0x3c) = 1;
            if (param_4 != (void *)0x0) {
              *(u32 *)param_4 = auStack_60[0];
            }
            lVar5 = 1;
          }
        }
      }
    }
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AD2C);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: a decimal constant/field was read through an int type (cvt_lint.py) */
/* equivalent: eq 21/21 seeds, cover 0.80 */
/* ghidra */
struct code_0012AFA8 {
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
extern "C" float D_00626FFC__0012AFA8 __asm__("D_00626FFC");
extern "C" int D_005E244C__0012AFA8 __asm__("D_005E244C");
extern "C" float D_005DF62C__0012AFA8 __asm__("D_005DF62C");
extern "C" s32 func_0012B2EC__0012AFA8(void *, f32) __asm__("func_0012B2EC");
extern "C" void func_0012B4E4__0012AFA8(void *, s32) __asm__("func_0012B4E4");
extern "C" s32 func_0012B898__0012AFA8(void *, void *, s32, f32) __asm__("func_0012B898");
extern "C" s32 func_002F6D38__0012AFA8(s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6D38");
extern "C" void func_003B2514__0012AFA8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003BABC0__0012AFA8(void *) __asm__("func_003BABC0");
extern "C" void * func_003BACF0__0012AFA8(s32) __asm__("func_003BACF0");
extern "C" void func_003BC064__0012AFA8(void *) __asm__("func_003BC064");
extern "C" void func_003BC37C__0012AFA8(void *, f32) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__0012AFA8(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__0012AFA8(void *, f32) __asm__("func_003BC550");
extern "C" void func_003BC614__0012AFA8(void *, f32) __asm__("func_003BC614");
extern "C" void func_003BC6D8__0012AFA8(void *, f32) __asm__("func_003BC6D8");
extern "C" s32 func_003BD750__0012AFA8(s32, s32) __asm__("func_003BD750");
extern "C" s32 func_003BDA7C__0012AFA8(s32) __asm__("func_003BDA7C");
extern "C" void func_00457DD0__0012AFA8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0012AFA8(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_006269B8__0012AFA8 __asm__("D_006269B8");
struct func_0012AFA8_GV1 { virtual void v0(); virtual void v1(); virtual void f(); };
struct func_0012AFA8_GV2 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_0012AFA8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 f(); };
struct func_0012AFA8_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" s32 func_0012AFA8(s32 param_1,void *param_2,void *param_3,float param_4,float param_5, float param_6,float param_7,float param_8,float param_9) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  s32 lVar5;
  u8 *puVar6;
  void *pvVar7;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 (&auStack_58)[2] = *(u32 (*)[2])(_frame + 0x28);
  
  if (param_3 != (void *)0x0) {
    *(u32 *)param_3 = 0;
  }
  pvVar7 = (void *)param_1;
  piVar1 = *(int **)(*(int *)((int)pvVar7 + 0x6c) + 4);
  iVar2 = *piVar1;
  ((func_0012AFA8_GV1 *)(piVar1))->f();
  lVar4 = 0;
  if (*(char *)((int)pvVar7 + 0x7d) != '\0') {
    piVar1 = *(int **)(*(int *)((int)pvVar7 + 0x6c) + 4);
    iVar2 = *piVar1;
    lVar5 = ((func_0012AFA8_GV2 *)(piVar1))->f();
    lVar4 = 0;
    if ((lVar5 != 0) &&
       ((piVar1 = *(int **)(*(int *)((int)pvVar7 + 0x6c) + 4), iVar2 = *piVar1,
        lVar4 = ((func_0012AFA8_GV3 *)(piVar1))->f(), lVar4 != 0
        || (lVar4 = 0, D_00626FFC__0012AFA8 <= param_4)))) {
      lVar4 = func_0012B2EC__0012AFA8(pvVar7,param_4);
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        func_0012B4E4__0012AFA8(pvVar7,1);
        *(float *)((int)pvVar7 + 0x54) = param_5;
        puVar6 = auStack_70;
        uStack_5c = 0;
        *(float *)((int)pvVar7 + 0x58) = param_6;
        *(float *)((int)pvVar7 + 0x5c) = param_7;
        *(float *)((int)pvVar7 + 0x60) = param_8;
        *(float *)((int)pvVar7 + 100) = param_9;
        func_004583F4__0012AFA8(puVar6,(s32)(int)param_2,((s32)&D_006269B8__0012AFA8));
        pvVar3 = func_003BACF0__0012AFA8((s32)D_005E244C__0012AFA8);
        func_004583F4__0012AFA8(auStack_80,(s32)(int)puVar6,(s32)(int)pvVar3);
        lVar4 = func_0012B898__0012AFA8(*(void **)((int)pvVar7 + 0x74),auStack_80,0,D_005DF62C__0012AFA8);
        func_00457DD0__0012AFA8((s32)(int)auStack_80,2);
        func_00457DD0__0012AFA8((s32)(int)puVar6,2);
        if (lVar4 == 0) {
          piVar1 = *(int **)(*(int *)((int)pvVar7 + 0x6c) + 4);
          iVar2 = *piVar1;
          lVar4 = ((func_0012AFA8_GV4 *)(piVar1))->f();
          lVar4 = func_002F6D38__0012AFA8(lVar4,(s32)(int)param_2,param_5,param_6,param_7,param_8,param_9);
          uStack_5c = (u32)lVar4;
          lVar4 = func_003BABC0__0012AFA8(&uStack_5c);
          if (lVar4 == 0) {
            return 0;
          }
          func_003B2514__0012AFA8(pvVar7,(s32)*(int *)param_2);
          *(float *)((int)pvVar7 + 0x30) = param_4;
          *(u8 *)((int)pvVar7 + 0x3f) = 1;
          *(u8 *)((int)pvVar7 + 0x1f) = 0x18;
          *(u32 *)((int)pvVar7 + 0x34) = 0;
          *(u32 *)((int)pvVar7 + 0x2c) = uStack_5c;
          *(u8 *)((int)pvVar7 + 0x3c) = 1;
          if (param_3 != (void *)0x0) {
            *(u32 *)param_3 = uStack_5c;
          }
        }
        else {
          func_003B2514__0012AFA8(pvVar7,(s32)*(int *)param_2);
          *(float *)((int)pvVar7 + 0x30) = param_4;
          *(u8 *)((int)pvVar7 + 0x1f) = 0x18;
          lVar4 = func_003BDA7C__0012AFA8(param_1);
          uStack_60 = (u32)lVar4;
          lVar4 = func_003BD750__0012AFA8(0xf,lVar4);
          auStack_58[0] = (u32)lVar4;
          lVar4 = func_003BABC0__0012AFA8(auStack_58);
          if (lVar4 != 0) {
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC4EC__0012AFA8((void *)lVar4,*(float *)((int)pvVar7 + 0x54));
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC37C__0012AFA8((void *)lVar4,*(float *)((int)pvVar7 + 0x58));
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC6D8__0012AFA8((void *)lVar4,*(float *)((int)pvVar7 + 0x5c));
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC550__0012AFA8((void *)lVar4,*(float *)((int)pvVar7 + 0x60));
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC614__0012AFA8((void *)lVar4,*(float *)((int)pvVar7 + 100));
            lVar4 = func_003BABC0__0012AFA8(auStack_58);
            func_003BC064__0012AFA8((void *)lVar4);
            *(u32 *)((int)pvVar7 + 0x34) = 0;
            *(u32 *)((int)pvVar7 + 0x2c) = auStack_58[0];
            *(u8 *)((int)pvVar7 + 0x3f) = 1;
            *(u8 *)((int)pvVar7 + 0x3c) = 1;
          }
          if (param_3 != (void *)0x0) {
            *(u32 *)param_3 = auStack_58[0];
          }
        }
        lVar4 = 1;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AFA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0012B2EC(...);
extern "C" s32 func_00129E34__0012B2EC(void *) __asm__("func_00129E34");
extern "C" void func_0012B4E4__0012B2EC(void *, s32) __asm__("func_0012B4E4");

extern "C" u32 func_0012B2EC(float param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  u32 uVar4;
  s32 lVar5;
  int iVar6;
  
  iVar6 = (int)param_2;
  piVar1 = *(int **)(*(int *)(iVar6 + 0x6c) + 4);
  iVar2 = *piVar1;
  lVar5 = (**(code__0012B2EC **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
  uVar4 = 0;
  if (lVar5 != 0) {
    if (*(float *)(iVar6 + 0x30) < param_1) {
      func_0012B4E4__0012B2EC(param_2,1);
      bVar3 = *(float *)(iVar6 + 0x30) < param_1;
    }
    else {
      bVar3 = false;
    }
    uVar4 = 1;
    if (!bVar3) {
      lVar5 = func_00129E34__0012B2EC(param_2);
      uVar4 = 0;
      if (lVar5 == 0) {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B2EC);
#endif

extern "C" M2C_UNK func_003B2608__0012B380(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_0012B380(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__0012B380(sp, ((void *)"VOICE_ENABLED"), 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    temp_2 = M2C_FIELD(arg0, s8 *, 0x7D) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_7;
    }
    var_f1 += 4294967296.0f;
block_7:
    *arg2 = var_f1;
    return 1;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 0;
}

extern "C" M2C_UNK func_003B2608__0012B438(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_0012B438(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__0012B438(sp, ((void *)"ENABLE_VOICE"), 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    var_2 = 0;
    if (var_2_2 == 0) {
        return var_2;
    }
    if ((s32) fparg0 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x7D) = 1;
    goto block_9;
block_7:
    var_2_2 = 0;
    goto block_4;
block_8:
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
block_9:
    var_2 = 1;
block_10:
    return var_2;
}
__asm__(".section .rodata\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        ".section .text");

/* ghidra */
typedef s32 code_0012B4E4(...);
extern "C" void func_00129DD0__0012B4E4(int) __asm__("func_00129DD0");
extern "C" s32 func_00129E34__0012B4E4(int) __asm__("func_00129E34");
extern "C" void func_002F7784__0012B4E4(s32, u32) __asm__("func_002F7784");
extern "C" int func_003BABC0__0012B4E4(u32 *) __asm__("func_003BABC0");

extern "C" void func_0012B4E4(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  lVar4 = func_003BABC0__0012B4E4(iVar6 + 0x2c);
  if ((lVar4 != 0) && (lVar4 = func_00129E34__0012B4E4(param_1), lVar4 != 0)) {
    lVar4 = func_003BABC0__0012B4E4(iVar6 + 0x2c);
    if (lVar4 != 0) {
      piVar1 = *(int **)(*(int *)(iVar6 + 0x6c) + 4);
      iVar2 = *piVar1;
      uVar5 = (**(code_0012B4E4 **)(iVar2 + 0x24))((int)piVar1 + (int)*(short *)(iVar2 + 0x20));
      func_002F7784__0012B4E4(uVar5,*(u32 *)(iVar6 + 0x2c));
    }
    if (param_2 != 0) {
      uVar3 = *(u32 *)(iVar6 + 0x20);
      func_00129DD0__0012B4E4(param_1);
      *(u32 *)(iVar6 + 0x20) = uVar3;
      *(u8 *)(iVar6 + 0x3d) = 1;
    }
    else {
      *(u32 *)(iVar6 + 0x2c) = 0;
    }
  }
  return;
}

struct Unk0012B594_0;
struct Unk0012B594_0 {
    char pad0[0x74];
    int f74;
};

extern "C" int func_0012B594(Unk0012B594_0* a4) {
    return a4->f74;
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0012B59C {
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
extern "C" u8 D_006259C8__0012B59C[] __asm__("D_006259C8");
extern "C" s32 func_0058BA2C__0012B59C(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__0012B59C(s32) __asm__("func_0058C1C0");

extern "C" s64 * func_0012B59C(void *param_1,s32 param_2) {
  s64 *puVar1;
  s64 uVar2;
  int iVar3;
  s64 *puVar4;
  s64 *puVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s64 (&auStack_50)[3] = *(s64 (*)[3])(_frame + 0x0);
  s64 &uStack_38 = *(s64 *)(_frame + 0x18);
  
  puVar4 = auStack_50;
  iVar3 = 3;
  puVar1 = (s64 *)((int)param_1 + 0x28);
  do {
    *puVar1 = 0;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar3);
  *(int *)param_1 = (int)param_2;
  *(u32 *)((int)param_1 + 4) = 0;
  *(u32 *)((int)param_1 + 8) = 0;
  puVar5 = (s64 *)((int)param_1 + 0x10);
  uVar2 = func_0058C1C0__0012B59C((int)D_006259C8__0012B59C);
  iVar3 = 3;
  puVar1 = &uStack_38;
  do {
    *puVar1 = 0;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar3);
  func_0058BA2C__0012B59C(auStack_50,(int)D_006259C8__0012B59C,uVar2);
  iVar3 = 3;
  do {
    iVar3 = iVar3 + -1;
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (-1 < iVar3);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B59C);
#endif

extern "C" M2C_UNK func_003C7EF0__0012B67C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0012B67C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0012B67C(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00446A60__0012B6A0(void *, void *) __asm__("func_00446A60");
extern "C" void func_00457A7C__0012B6A0(void *, void *, void *, s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__0012B6A0(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0058BA2C__0012B6A0(void *, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__0012B6A0(s32) __asm__("func_0058C1C0");

extern "C" void func_0012B6A0(u8 *p, void *a, void *b, s32 parg3) {
  u8 f[0x50] __attribute__((aligned(16)));
  func_00457A7C__0012B6A0(f, a, b, parg3);
  func_00457A7C__0012B6A0(f + 0xc, a, b, parg3);
  func_00457A7C__0012B6A0(f + 0x18, a, b, parg3);
  func_00446A60__0012B6A0(f, a);
  s32 s = *(s32 *)(f + 0xc);
  s32 n = func_0058C1C0__0012B6A0(s);
  s64 *buf = (s64 *)(f + 0x30);
  s32 i;
  for (i = 3; i >= 0; i--) buf[i] = 0;
  func_0058BA2C__0012B6A0(buf, s, n);
  s64 *d = (s64 *)(p + 0x10);
  for (i = 0; i < 4; i++) d[i] = buf[i];
  func_00457DD0__0012B6A0(f + 0x18, 2);
  func_00457DD0__0012B6A0(f + 0xc, 2);
  func_00457DD0__0012B6A0(f, 2);
  func_00457DD0__0012B6A0(a, 2);
  func_00457DD0__0012B6A0(b, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B6A0);
#endif

extern "C" void func_0012B7D8(void) {
}

/* m2c --context */
extern "C" void func_0012B85C__0012B7E0(void *) __asm__("func_0012B85C");
extern "C" s32 func_0012BB60__0012B7E0(void *, s32, void *, f32) __asm__("func_0012BB60");
struct func_0012B7E0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual s32 f(); };
extern "C" void func_0012B7E0(void *arg0, f32 fparg0) {
    void **temp_5;
    void *temp_3;

    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + fparg0);
        temp_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x6C), void ***, 4);
        temp_3 = *temp_5;
        if (func_0012BB60__0012B7E0(M2C_FIELD(arg0, void **, 4), ((func_0012B7E0_V1 *)temp_5)->f(), M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, f32 *, 0x30)) != 0) {
            func_0012B85C__0012B7E0(arg0);
        }
    }
}

extern "C" M2C_UNK func_0031368C(s32);

extern "C" void func_0012B85C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0031368C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x6C), s32 *, 4) + 0xA8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.82 */
extern "C" void func_0012B7E0__0012B898(void *, f32) __asm__("func_0012B7E0");
extern "C" s32 func_0012BB50__0012B898(s32) __asm__("func_0012BB50");
extern "C" f32 func_0012C0A0__0012B898(s32) __asm__("func_0012C0A0");
extern "C" void func_0012C144__0012B898(s32) __asm__("func_0012C144");
extern "C" void func_003134A4__0012B898(s32, s32) __asm__("func_003134A4");
extern "C" void func_003B2514__0012B898(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__0012B898(void *, s32 *, s32, u8 *) __asm__("func_003B2A8C");
extern "C" u8 *func_00516738__0012B898(void *, s32) __asm__("func_00516738");
extern "C" s32 func_0058B900__0012B898(s32, s32, s32, s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0012B898(s32, s32, s32, s32) __asm__("func_0058B948");
extern "C" void func_0012B7E0__0012B898(void *, f32) __asm__("func_0012B7E0");
extern "C" void func_0058C688__0012B898(char *, const char *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0012B898(char *) __asm__("func_0058F980");

extern "C" s32 func_0012B898(u8 *self, s32 *arg1, s32 arg2, s32 r7, f32 k) {
    u8 f[0x50] __attribute__((aligned(16)));
    u8 *key = f;
    u32 &h = *(u32 *)(f + 0x20);
    char *name = (char *)(f + 0x24);
    s32 &z = *(s32 *)(f + 0x40);
    const char *s, *src = (const char *)(self + 0x10);
    s32 i;
    u8 *t, *o, *vt, *r;
    z = 0;
    s32 a1v = *arg1;
    func_003B2514__0012B898(key, a1v);
    key[0x1F] = 0x29;
    for (i = 3; i >= 0; i--) *(s64 *)(f + 0x20 + 8 * i) = 0;
    h = 0;
    for (s = src; *s != 0; s++) {
        u32 rr = (h >> 27) | (h << 5);
        s32 c = *s;
        c = func_0058B900__0012B898(c, a1v, arg2, r7) != 0 ? func_0058B948__0012B898(*s, a1v, arg2, r7) : *s;
        h = rr ^ c;
    }
    func_0058C688__0012B898(name, src, 0x1B);
    func_0058F980__0012B898(name);
    t = func_00516738__0012B898(&h, 1);
    *(u8 **)(self + 8) = t;
    if (t == 0) return 0;
    o = *(u8 **)(*(u8 **)(*(u8 **)self + 0x6C) + 4);
    vt = *(u8 **)o;
    r = ((u8 *(*)(u8 *, u8 *, u8 *))*(void **)(vt + 0x354))(o + *(s16 *)(vt + 0x350), vt, o);
    t = *(u8 **)(self + 8);
    if (*(s32 *)(t + 4) == 0) return 0;
    {
        u32 n = *(u32 *)(*(u8 **)(t + 8) + 4);
        u32 j;
        if (n != *(u32 *)(r + 8)) return 0;
        for (j = 0; j < n; j++) {
            if (*(s32 *)(*(u8 **)(*(u8 **)(r + 0xC) + j * 8 + 4) + 0x3C) == 0) {
                *(s32 *)(*(u8 **)(*(u8 **)(*(u8 **)(self + 8) + 8) + 8) + j * 0x88 + 4) = 0;
            }
            n = *(u32 *)(r + 8);
        }
    }
    {
        s32 q = func_003B2A8C__0012B898(key, &z, 0, r);
        if (q == 0) return 0;
        q = func_0012BB50__0012B898(q);
        *(s32 *)(self + 4) = q;
        func_0012C144__0012B898(q);
    }
    func_003134A4__0012B898(*(s32 *)(*(u8 **)(*(u8 **)self + 0x6C) + 4) + 0xA8, 2);
    *(f32 *)(self + 0x38) = k;
    *(s32 *)(self + 0x30) = 0;
    *(s32 *)(self + 0x34) = arg2;
    if (arg2 != 0) {
        func_0012B7E0__0012B898(self, func_0012C0A0__0012B898(*(s32 *)(self + 4)) + *(f32 *)(self + 0x38));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B898);
#endif

extern "C" f32 func_0012C0A0__0012BAC8(s32) __asm__("func_0012C0A0");
extern "C" s32 func_0012BAC8(void *arg0)
{
  s32 temp_4;
  if ((*((s32 *) (((s8 *) arg0) + 0x34))) == 0)
  {
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      if ((func_0012C0A0__0012BAC8(temp_4) + (*((f32 *) (((s8 *) arg0) + 0x38)))) < (*((f32 *) (((s8 *) arg0) + 0x30))))
      {
        *((s32 *) (((s8 *) arg0) + 0x34)) = 1;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

extern "C" s32 func_0012BB34(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_3 = M2C_FIELD(arg0, s32 *, 4) != 0;
    }
    return var_3;
}

struct Unk0012BB50_S { char pad[0x14]; int a, b; };
extern "C" Unk0012BB50_S* func_0012BB50(Unk0012BB50_S* s) { s->a = 0; s->b = 0; return s; }

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 1.00 */
extern "C" void func_00516A3C__0012BB60(s32, void *, u32, u8, u8, void *, f32) __asm__("func_00516A3C");
extern "C" f32 D_006270B0__0012BB60 __asm__("D_006270B0");

extern "C" s32 func_0012BB60(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f1;
    s32 temp_2;
    s32 temp_3;
    s32 temp_f0;
    s32 var_19;
    s32 var_19_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_6;
    s32 var_3_3;
    s32 var_6;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_6_4;
    s32 var_7_3;
    s32 var_8;
    s32 var_9;
    u32 temp_18;
    u32 var_20;
    u8 *temp_4;
    u8 *temp_4_2;
    u8 *temp_4_3;
    u8 *temp_4_4;
    u8 var_2_5;
    u8 var_2_7;
    u8 var_3;
    u8 var_3_2;
    u8 var_5;
    u8 var_5_2;
    u8 var_5_3;
    u8 var_5_4;
    u8 var_7;
    u8 var_7_2;
    u8 var_7_4;
    u8 var_8_2;
    u8 var_8_3;
    u8 var_8_4;
    void *temp_6;
    void *temp_6_2;
    void *var_16;
    void *var_9_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0) - 1;
    temp_f12 = fparg0 * (f32) M2C_FIELD(arg0, s32 *, 4);
    var_f1 = (f32) temp_2;
    if (temp_2 < 0) {
        var_f1 += 4294967296.0f;
    }
    var_2 = 1;
    if (!(var_f1 <= temp_f12)) {
        temp_f0 = (s32) temp_f12;
        var_19 = 0;
        var_16 = arg0 + 0x1C;
        var_20 = 1;
        temp_18 = temp_f0 + 1;
        temp_f20 = temp_f12 - (f32) temp_f0;
        do {
            var_6 = 0;
            var_8 = 0;
            var_5 = *M2C_FIELD(var_16, u8 **, 4);
            var_7 = 0;
            if ((u32) temp_f0 >= var_5) {
                var_2_2 = 0 & 1;
                do {
                    temp_4 = M2C_FIELD(var_16, u8 **, 4);
                    if (var_2_2 != 0) {
                        var_8 += *(temp_4 + var_6);
                    }
                    var_6 += 1;
                    var_7 = var_5;
                    var_5 = var_7 + *(temp_4 + var_6);
                    var_2_2 = var_6 & 1;
                } while ((u32) temp_f0 >= var_5);
            }
            if (var_6 & 1) {
                var_3 = *(s32 *)(M2C_FIELD(var_16, s32 *, 8) + (var_8 + (temp_f0 - var_7)));
            } else {
                var_3 = 0;
            }
            var_6_2 = 0;
            var_8_2 = 0;
            var_5_2 = *M2C_FIELD(var_16, u8 **, 4);
            var_7_2 = 0;
            if (temp_18 >= var_5_2) {
                var_2_3 = 0 & 1;
                do {
                    temp_4_2 = M2C_FIELD(var_16, u8 **, 4);
                    if (var_2_3 != 0) {
                        var_8_2 += *(temp_4_2 + var_6_2);
                    }
                    var_6_2 += 1;
                    var_7_2 = var_5_2;
                    var_5_2 = var_7_2 + *(temp_4_2 + var_6_2);
                    var_2_3 = var_6_2 & 1;
                } while (temp_18 >= var_5_2);
            }
            if (var_6_2 & 1) {
                var_8_2 += temp_18 - var_7_2;
                var_3_2 = *(s32 *)(M2C_FIELD(var_16, s32 *, 8) + var_8_2);
            } else {
                var_3_2 = 0;
            }
            temp_f12_2 = (((f32) var_3 + 0.5f) * 0.00390625f * (1.0f - temp_f20)) + (((f32) var_3_2 + 0.5f) * 0.00390625f * temp_f20);
            var_3_3 = 0;
            if ((s32) (temp_f12_2 * 256.0f) & 0xFF) {
                var_3_3 = var_20 < (u32) M2C_FIELD(arg2, u32 *, 4);
            }
            if (var_3_3 != 0) {
                func_00516A3C__0012BB60(arg1, arg2, var_20, var_7_2, var_8_2, var_16, temp_f12_2);
            }
            var_19 += 1;
            var_16 += 0xC;
            var_20 += 1;
        } while (var_19 < 0x13);
        var_19_2 = 0;
        temp_f21 = D_006270B0__0012BB60;
        var_6_3 = 0 * 0xC;
        do {
            var_7_3 = 0;
            var_9 = 0;
            var_8_3 = 0;
            temp_6 = var_6_3 + arg0 + 0x100;
            var_5_3 = *M2C_FIELD(temp_6, u8 **, 4);
            if ((u32) temp_f0 >= var_5_3) {
                var_2_4 = 0 & 1;
                do {
                    temp_4_3 = M2C_FIELD(temp_6, u8 **, 4);
                    if (var_2_4 != 0) {
                        var_9 += *(temp_4_3 + var_7_3);
                    }
                    var_7_3 += 1;
                    var_8_3 = var_5_3;
                    var_5_3 = var_8_3 + *(temp_4_3 + var_7_3);
                    var_2_4 = var_7_3 & 1;
                } while ((u32) temp_f0 >= var_5_3);
            }
            if (var_7_3 & 1) {
                var_2_5 = *(s32 *)(M2C_FIELD(temp_6, s32 *, 8) + (var_9 + (temp_f0 - var_8_3)));
            } else {
                var_2_5 = 8 | ((s32) ((D_006270B0__0012BB60 - (f32) 8) * 16.0f) * 0x10);
            }
            var_7_4 = 0;
            var_9_2 = NULL;
            temp_6_2 = (var_19_2 * 0xC) + arg0 + 0x100;
            var_8_4 = 0;
            var_5_4 = *M2C_FIELD(temp_6_2, u8 **, 4);
            if (temp_18 >= var_5_4) {
                var_2_6 = 0 & 1;
                do {
                    temp_4_4 = M2C_FIELD(temp_6_2, u8 **, 4);
                    if (var_2_6 != 0) {
                        var_9_2 += *(temp_4_4 + var_7_4);
                    }
                    var_7_4 += 1;
                    var_8_4 = var_5_4;
                    var_5_4 = var_8_4 + *(temp_4_4 + var_7_4);
                    var_2_6 = var_7_4 & 1;
                } while (temp_18 >= var_5_4);
            }
            if (var_7_4 & 1) {
                var_9_2 += temp_18 - var_8_4;
                var_2_7 = *(s32 *)(M2C_FIELD(temp_6_2, s32 *, 8) + var_9_2);
            } else {
                var_2_7 = 8 | ((s32) ((D_006270B0__0012BB60 - (f32) 8) * 16.0f) * 0x10);
            }
            var_6_4 = 0;
            temp_f12_3 = (((((f32) (((var_2_5 & 0xF) * 0x10) | ((u32) (var_2_5 & 0xFF) >> 4)) + 0.5f) * 0.0625f) - temp_f21) * (1.0f - temp_f20)) + (((((f32) (((var_2_7 & 0xF) * 0x10) | ((u32) (var_2_7 & 0xFF) >> 4)) + 0.5f) * 0.0625f) - temp_f21) * temp_f20);
            temp_f1 = temp_f12_3 + temp_f21;
            temp_3 = (s32) temp_f1 & 0xF;
            if (((temp_3 | ((s32) ((temp_f1 - (f32) temp_3) * 16.0f) * 0x10)) & 0xFF) != ((8 | ((s32) ((temp_f21 - (f32) 8) * 16.0f) * 0x10)) & 0xF8)) {
                var_6_4 = (u32) (var_19_2 + 0x14) < (u32) M2C_FIELD(arg2, u32 *, 4);
            }
            if (var_6_4 != 0) {
                func_00516A3C__0012BB60(arg1, arg2, var_19_2 + 0x14, var_7_4, var_8_4, var_9_2, temp_f12_3);
            }
            var_19_2 += 1;
            var_6_3 = var_19_2 * 0xC;
        } while (var_19_2 < 7);
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012BB60);
#endif

struct Unk0012C0A0_0;
struct Unk0012C0A0_0 {
    char pad0[0x8];
    float f8;
};

extern "C" float func_0012C0A0(Unk0012C0A0_0* a4) {
    return a4->f8;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0012C0A8(...);

extern "C" void func_0012C0A8(int param_1) {
  u16 *puVar1;
  u8 *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = 0;
  iVar3 = param_1;
  do {
    puVar1 = (u16 *)(iVar3 + 0x1e);
    *(int *)(iVar3 + 0x20) = *(int *)(param_1 + 0x14) + iVar7;
    iVar7 = iVar7 + (u32)*(u8 *)(iVar3 + 0x1c);
    *(int *)(iVar3 + 0x24) = *(int *)(param_1 + 0x18) + iVar6;
    iVar3 = iVar3 + 0xc;
    iVar6 = iVar6 + (u32)*puVar1;
  } while (iVar3 < param_1 + 0xe4);
  piVar5 = (int *)(param_1 + 0x108);
  piVar4 = (int *)(param_1 + 0x104);
  iVar3 = param_1;
  do {
    *piVar4 = *(int *)(param_1 + 0x14) + iVar7;
    piVar4 = piVar4 + 3;
    *piVar5 = *(int *)(param_1 + 0x18) + iVar6;
    piVar5 = piVar5 + 3;
    pbVar2 = (u8 *)(iVar3 + 0x100);
    iVar6 = iVar6 + (u32)*(u16 *)(iVar3 + 0x102);
    iVar3 = iVar3 + 0xc;
    iVar7 = iVar7 + (u32)*pbVar2;
  } while (iVar3 < param_1 + 0x54);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C0A8);
#endif

extern "C" M2C_UNK func_0012C0A8__0012C144(void *, s32) __asm__("func_0012C0A8");

extern "C" void func_0012C144(void *arg0) {
    s32 temp_3;
    s32 temp_5;

    temp_3 = arg0 + 0x154;
    temp_5 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_3 + temp_5);
    func_0012C0A8__0012C144(arg0, temp_5);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0012C174(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0012C174(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0012C174(void *) __asm__("func_0030B1E4");
extern "C" f32 *func_00449A54__0012C174(void *) __asm__("func_00449A54");
extern "C" void func_0030B3C0__0012C174(void *) __asm__("func_0030B3C0");
extern "C" f32 D_00680D28__0012C174[] __asm__("D_00680D28");
static inline void bone_0012C174(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_0012C174(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__0012C174(n); }
static inline void moved_0012C174(u8 *n) {
    u8 *vt;
    func_0030B168__0012C174(n, 0);
    func_0030B1E4__0012C174(n);
    vt = *(u8 **)n;
    (*(void (**)(u8 *))(vt + 0x5C))(n + *(s16 *)(vt + 0x58));
}
static inline void cross_0012C174(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
static inline f32 inverse_0012C174(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    return d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
}
static inline void square_0012C174(f32 *m) {                       /* make the three directions square and of length 1 */
    f32 s = inverse_0012C174(m);
    s32 i;
    for (i = 0; i < 4; i++) m[i] = m[i] * s;
    cross_0012C174(m + 8, m, m + 4);
    s = inverse_0012C174(m + 8);
    for (i = 8; i < 12; i++) m[i] = m[i] * s;
    cross_0012C174(m + 4, m + 8, m);
}
/* turn a thing by a matrix where it stands */
extern "C" void func_0012C174(u8 **self, f32 *by) {
    struct { f32 m[16], pos[4]; } f __attribute__((aligned(16)));
    u8 *node, *parent;
    f32 *m;
    s32 i;
    node = self[0];
    ready_0012C174(node);
    m = *(f32 **)(node + 0x30);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    node = self[0];
    if (node[0x5A] & 1) func_0030B3C0__0012C174(node);
    m = *(f32 **)(node + 0xC);
    for (i = 0; i < 3; i++) { f.pos[i] = m[12 + i]; f.m[12 + i] = D_00680D28__0012C174[i]; }
    bone_0012C174(f.m, by, f.m);
    parent = *(u8 **)(self[0] + 0x3C);
    if (parent != 0) {
        ready_0012C174(parent);
        bone_0012C174(f.m, func_00449A54__0012C174(*(void **)(parent + 0x30)), f.m);
    }
    square_0012C174(f.m);
    node = self[0];
    for (i = 0; i < 3; i++) f.m[12 + i] = f.pos[i];
    m = *(f32 **)(node + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    moved_0012C174(node);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C174);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0012CC78__0012C5D0(void *) __asm__("func_0012CC78");
extern "C" s32 func_00324558__0012C5D0(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0012C5D0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0012C5D0(void *, void *) __asm__("func_003B23C4");
extern "C" s64 D_005DF630__0012C5D0 __asm__("D_005DF630");
extern "C" s32 D_005DF674__0012C5D0 __asm__("D_005DF674");
extern "C" s64 D_00680BE0__0012C5D0 __asm__("D_00680BE0");
extern "C" M2C_UNK D_00680E60__0012C5D0 __asm__("D_00680E60");

extern "C" void func_0012C5D0(s32 *arg0, s32, void *arg2, s32, void *arg4) {
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_5;

    if (D_005DF674__0012C5D0 != 0) {
        goto block_4;
    }
    func_003B239C__0012C5D0(&D_00680BE0__0012C5D0);
    if (&D_00680E60__0012C5D0 == &D_00680BE0__0012C5D0) {
        goto block_3;
    }
    func_003B23C4__0012C5D0(&D_00680BE0__0012C5D0, &D_00680E60__0012C5D0);
block_3:
    D_005DF674__0012C5D0 = 1;
block_4:
    temp_3 = M2C_FIELD(arg4, s32 *, 4);
    var_6 = &D_005DF630__0012C5D0;
    var_5 = 0;
    M2C_UCOPY(&D_00680BE0__0012C5D0, 0, temp_3, 0, 32);
    var_4 = &D_00680BE0__0012C5D0;
    M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x20);
loop_5:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_10;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_5;
    }
    var_2 = 1;
block_8:
    if (var_2 == 0) {
        goto block_11;
    }
    var_2_2 = func_0012CC78__0012C5D0(arg2);
    goto block_13;
block_10:
    var_2 = 0;
    goto block_8;
block_11:
    if (!(M2C_FIELD(func_0012CC78__0012C5D0(arg2), s32 *, 4) & 4)) {
        goto block_14;
    }
    var_2_2 = func_00324558__0012C5D0(func_0012CC78__0012C5D0(arg2), (s32) &D_00680BE0__0012C5D0, 1);
block_13:
    *arg0 = var_2_2;
block_14:
    if (*arg0 != 0) {
        goto block_16;
    }
    *arg0 = func_0012CC78__0012C5D0(arg2);
block_16:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C5D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 237/237 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0012C8F4__0012C758(void *) __asm__("func_0012C8F4");
extern "C" s64 D_005DEBC0__0012C758 __asm__("D_005DEBC0");
extern "C" void *D_005DF678__0012C758 __asm__("D_005DF678");
extern "C" void *D_005DF688__0012C758 __asm__("D_005DF688");
extern "C" void *D_005DF698__0012C758 __asm__("D_005DF698");
extern "C" void *D_005DF6A8__0012C758 __asm__("D_005DF6A8");
extern "C" void *D_005DF6B8__0012C758 __asm__("D_005DF6B8");
extern "C" void *D_005DF6C8__0012C758 __asm__("D_005DF6C8");
extern "C" s32 D_00608318__0012C758 __asm__("D_00608318");

extern "C" void func_0012C758__def(void *arg0) __asm__("func_0012C758");
extern "C" void func_0012C758__def(void *arg0) {
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    s8 temp_2;
    u32 var_6;
    void **var_4_2;

    if (D_00608318__0012C758 != 0) {
        goto block_32;
    }
    func_0012C8F4__0012C758(arg0);
    var_6 = 0;
    var_5 = &D_005DEBC0__0012C758;
    var_4 = arg0 + 0x10;
loop_2:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_11;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_2;
    }
    var_2 = 1;
block_5:
    temp_2 = M2C_FIELD(arg0, s8 *, 0x81);
    if (var_2 == 0) {
        goto block_18;
    }
    if (temp_2 == 0) {
        goto block_15;
    }
    if (M2C_FIELD(arg0, s8 *, 0x80) == 0) {
        goto block_12;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF698__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF698__0012C758;
    if (D_005DF698__0012C758 == NULL) {
        goto block_10;
    }
    M2C_FIELD(D_005DF698__0012C758, void **, 4) = arg0;
block_10:
    D_005DF698__0012C758 = arg0;
    goto block_29;
block_11:
    var_2 = 0;
    goto block_5;
block_12:
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF688__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF688__0012C758;
    if (D_005DF688__0012C758 == NULL) {
        goto block_14;
    }
    M2C_FIELD(D_005DF688__0012C758, void **, 4) = arg0;
block_14:
    D_005DF688__0012C758 = arg0;
    goto block_29;
block_15:
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF678__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF678__0012C758;
    if (D_005DF678__0012C758 == NULL) {
        goto block_17;
    }
    M2C_FIELD(D_005DF678__0012C758, void **, 4) = arg0;
block_17:
    D_005DF678__0012C758 = arg0;
    goto block_29;
block_18:
    if (temp_2 == 0) {
        goto block_26;
    }
    if (M2C_FIELD(arg0, s8 *, 0x80) == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF6C8__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF6C8__0012C758;
    if (D_005DF6C8__0012C758 == NULL) {
        goto block_22;
    }
    M2C_FIELD(D_005DF6C8__0012C758, void **, 4) = arg0;
block_22:
    D_005DF6C8__0012C758 = arg0;
    goto block_29;
block_23:
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF6B8__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF6B8__0012C758;
    if (D_005DF6B8__0012C758 == NULL) {
        goto block_25;
    }
    M2C_FIELD(D_005DF6B8__0012C758, void **, 4) = arg0;
block_25:
    D_005DF6B8__0012C758 = arg0;
    goto block_29;
block_26:
    M2C_FIELD(arg0, void **, 0) = (void *) D_005DF6A8__0012C758;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_4_2 = &D_005DF6A8__0012C758;
    if (D_005DF6A8__0012C758 == NULL) {
        goto block_28;
    }
    M2C_FIELD(D_005DF6A8__0012C758, void **, 4) = arg0;
block_28:
    D_005DF6A8__0012C758 = arg0;
block_29:
    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        goto block_31;
    }
    M2C_FIELD(var_4_2, void **, 4) = arg0;
block_31:
    M2C_FIELD(arg0, void ***, 8) = var_4_2;
    M2C_FIELD(var_4_2, s32 *, 8) = (s32) (M2C_FIELD(var_4_2, s32 *, 8) + 1);
block_32:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C758);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.96 */
/* ghidra */
struct code__0012C8F4 {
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
extern "C" u32 D_005DF678__0012C8F4 __asm__("D_005DF678");
extern "C" u32 D_005DF688__0012C8F4 __asm__("D_005DF688");
extern "C" u32 D_005DF698__0012C8F4 __asm__("D_005DF698");
extern "C" u32 D_005DF6A8__0012C8F4 __asm__("D_005DF6A8");
extern "C" u32 D_005DF6B8__0012C8F4 __asm__("D_005DF6B8");
extern "C" u32 D_005DF6C8__0012C8F4 __asm__("D_005DF6C8");

extern "C" void func_0012C8F4__def(s32 param_1) __asm__("func_0012C8F4");
extern "C" void func_0012C8F4__def(s32 param_1) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1;
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF678__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
  }
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF688__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
  }
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF698__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
  }
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF6A8__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
  }
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF6B8__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
  }
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (u32 *)piVar4[2] == &D_005DF6C8__0012C8F4;
  }
  if ((bVar1) && (param_1 != 0)) {
    piVar2 = (int *)piVar4[1];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)piVar4[2];
    }
    *piVar2 = *piVar4;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = piVar4[2];
    }
    *(int *)(iVar3 + 4) = piVar4[1];
    *(int *)(piVar4[2] + 8) = *(int *)(piVar4[2] + 8) + -1;
    piVar4[2] = 0;
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C8F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code_0012CB9C {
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
extern "C" void func_0012C8F4__0012CB9C(void *) __asm__("func_0012C8F4");
extern "C" void func_003C7EF0__0012CB9C(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0012CB9C(s32) __asm__("func_003C7F0C");

extern "C" void func_0012CB9C(s32 param_1, u32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  func_0012C8F4__0012CB9C((void *)param_1);
  if (*(char *)(iVar3 + 0x37) == '\0') {
    iVar1 = *(int *)(iVar3 + 0x30);
    if (iVar1 != 0) {
      for (iVar2 = iVar1 + *(int *)(iVar1 + -0x10) * 0x18; iVar1 != iVar2; iVar2 = iVar2 + -0x18) {
      }
      func_003C7F0C__0012CB9C(iVar1 + -0x10);
    }
    *(u16 *)(iVar3 + 0x34) = 0;
  }
  else {
    *(u16 *)(iVar3 + 0x34) = 0;
  }
  *(u32 *)(iVar3 + 0x30) = 0;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0012CB9C(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CB9C);
#endif

extern "C" M2C_UNK func_0012C8F4(s32);
extern "C" M2C_UNK func_002F083C(s32);

extern "C" void func_0012CC48(s32 arg0) {
    func_002F083C(arg0 + 0x30);
    func_0012C8F4(arg0);
}

struct Unk0012CC78_0;
struct Unk0012CC78_1;
struct Unk0012CC78_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012CC78_1 {
    char pad0[0x44];
    Unk0012CC78_0* f44;
};

extern "C" int func_0012CC78(Unk0012CC78_1* a4) {
    return a4->f44->f4;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270C4);

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0012C758__0012CC84(void *) __asm__("func_0012C758");
extern "C" void func_0012CD94__0012CC84(void *) __asm__("func_0012CD94");
extern "C" void func_0012CC84(void *arg0, s32 arg1) {
    void *sp0;
    void *sp10;
    void *temp_2;
    void *temp_4;
    void *var_3;

    if ((M2C_FIELD(arg0, s8 *, 0x81) != 0) != arg1) {
        temp_4 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x78) = -1.0f;
        sp0 = temp_4;
        if (temp_4 != NULL) {
            var_3 = temp_4 + (M2C_FIELD((arg0 + 0x30), u16 *, 4) * 0x18);
        } else {
            var_3 = NULL;
        }
        sp10 = var_3;
        if (sp0 != var_3) {
            do {
                M2C_FIELD(sp0, s32 *, 0xC) = 0;
                M2C_FIELD(sp0, s32 *, 0x10) = 0;
                temp_2 = sp0 + 0x18;
                sp0 = temp_2;
            } while (temp_2 != sp10);
        }
        func_0012CD94__0012CC84(arg0);
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x81) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x81) = 0;
        }
        func_0012C758__0012CC84(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CC84);
#endif

extern "C" M2C_UNK func_0012C758();

extern "C" void func_0012CD54(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x80) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x80) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x80) = 0;
        }
        func_0012C758();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0012CC78__0012CD94(void *) __asm__("func_0012CC78");
extern "C" void func_0030AD58__0012CD94(void *) __asm__("func_0030AD58");
extern "C" void func_0012CD94(void *arg0) {
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0x70);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__0012CD94(temp_16);
    }
    temp_19 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2 = func_0012CC78__0012CD94(arg0);
    temp_18 = temp_19 + 0x30;
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0012CD94(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_3 = arg0 + 0x38;
    temp_2_3 = temp_2_2 + 0x20;
    temp_f5 = M2C_FIELD(temp_2_2, f32 *, 0x20) * 5.0f;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8) * 5.0f;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4) * 5.0f;
    spv10.x = temp_f5;
    spv10.z = temp_f3;
    spv10.y = temp_f4;
    temp_f0 = M2C_FIELD(temp_18, f32 *, 8) + temp_f3;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(temp_19, f32 *, 0x30) + temp_f5);
    sp8 = temp_f0;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_18, f32 *, 4) + temp_f4);
    M2C_FIELD(temp_3, f32 *, 8) = temp_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CD94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CE8C);

#ifdef NON_MATCHING
/* equivalent: eq 78/78 seeds, cover 0.99 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0012C758__0012E48C(void *) __asm__("func_0012C758");
extern "C" void func_002F0860__0012E48C(void *, s32, s32, void *, s32) __asm__("func_002F0860");
extern "C" s32 func_00324558__0012E48C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0012E48C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0012E48C(void *, void *) __asm__("func_003B23C4");
extern "C" s64 D_005DF630__0012E48C __asm__("D_005DF630");
extern "C" s64 D_005DF650__0012E48C __asm__("D_005DF650");
extern "C" s32 D_005DF6D4__0012E48C __asm__("D_005DF6D4");
extern "C" s64 D_00680C00__0012E48C __asm__("D_00680C00");
extern "C" M2C_UNK D_00680E60__0012E48C __asm__("D_00680E60");

extern "C" void func_0012E48C(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_3;
    s64 *var_6_2;
    s64 *var_7;
    u32 var_5_2;
    u32 var_6;
    u32 var_6_3;
    void *temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    M2C_FIELD(arg0, s8 *, 0x87) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, void **, 0x44) = arg2;
    M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    if (D_005DF6D4__0012E48C != 0) {
        goto block_4;
    }
    func_003B239C__0012E48C(&D_00680C00__0012E48C);
    if (&D_00680E60__0012E48C == &D_00680C00__0012E48C) {
        goto block_3;
    }
    func_003B23C4__0012E48C(&D_00680C00__0012E48C, &D_00680E60__0012E48C);
block_3:
    D_005DF6D4__0012E48C = 1;
block_4:
    temp_3 = M2C_FIELD(arg4, s32 *, 4);
    var_6 = 0;
    M2C_UCOPY(&D_00680C00__0012E48C, 0, temp_3, 0, 32);
    temp_18 = arg0 + 0x30;
    var_4 = &D_00680C00__0012E48C;
    var_5 = &D_005DF630__0012E48C;
    M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x20);
loop_5:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_12;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_5;
    }
    var_2 = 1;
block_8:
    if (var_2 != 0) {
        goto block_10;
    }
    goto block_15;
block_10:
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), void **, 4);
    goto block_17;
block_12:
    var_2 = 0;
    goto block_8;
block_13:
    var_2_2 = 0;
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_29;
block_15:
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), void **, 4);
    if (!(M2C_FIELD(temp_4, s32 *, 4) & 4)) {
        goto block_17;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = func_00324558__0012E48C(temp_4, (s32) &D_00680C00__0012E48C, 1);
block_17:
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        goto block_19;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), void **, 4);
block_19:
    temp_3_2 = M2C_FIELD(arg4, s32 *, 4);
    var_6_2 = &D_005DF650__0012E48C;
    var_5_2 = 0;
    M2C_UCOPY(&D_00680C00__0012E48C, 0, temp_3_2, 0, 32);
    var_4_2 = &D_00680C00__0012E48C;
    M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x20);
loop_20:
    var_5_2 += 1;
    if (*var_4_2 != *var_6_2) {
        goto block_13;
    }
    var_6_2 += 1;
    var_4_2 += 1;
    if (var_5_2 < 4U) {
        goto loop_20;
    }
    var_2_2 = 1;
block_23:
    if (var_2_2 == 0) {
        goto block_25;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
block_25:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x44);
    var_7 = &D_005DF630__0012E48C;
    var_6_3 = 0;
    var_5_3 = &D_00680C00__0012E48C;
loop_26:
    var_6_3 += 1;
    if (*var_5_3 != *var_7) {
        goto block_14;
    }
    var_7 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_26;
    }
    var_2_3 = 1;
block_29:
    if (var_2_3 != 0) {
        goto block_31;
    }
    temp_4_3 = M2C_FIELD(temp_4_2, void **, 4);
    goto block_33;
block_31:
    var_2_4 = (s32) M2C_FIELD(temp_4_2, void **, 4);
    goto block_35;
block_33:
    if (!(M2C_FIELD(temp_4_3, s32 *, 4) & 4)) {
        goto block_36;
    }
    var_2_4 = func_00324558__0012E48C(temp_4_3, (s32) &D_00680C00__0012E48C, 1);
block_35:
    M2C_FIELD(arg0, s32 *, 0x6C) = var_2_4;
block_36:
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    func_002F0860__0012E48C(temp_18, arg1, (s32) temp_18, arg4, (s32) arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0012C758__0012E48C(arg0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E48C);
#endif

extern "C" M2C_UNK func_0012EEC0(M2C_UNK *);
extern "C" M2C_UNK D_005DF678;
extern "C" M2C_UNK D_005DF688;
extern "C" M2C_UNK D_005DF698;

extern "C" void func_0012E778(void) {
    func_0012EEC0(&D_005DF688);
    func_0012EEC0(&D_005DF698);
    func_0012EEC0(&D_005DF678);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void *func_0012CC78__0012E7B0(s32) __asm__("func_0012CC78");
extern "C" M2C_UNK func_0030AD58__0012E7B0(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__0012E7B0 __asm__("D_005E2710");

extern "C" s32 func_0012E7B0(s32 *arg0, s32 *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_17;
    s32 temp_19;
    s32 var_2;
    void *temp_16;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    temp_17 = *arg0;
    temp_16 = M2C_FIELD(D_005E2710__0012E7B0, void **, 0x1C8);
    temp_19 = *arg1;
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_2;
    }
    func_0030AD58__0012E7B0(temp_16);
block_2:
    temp_18 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2 = func_0012CC78__0012E7B0(temp_17);
    temp_17_2 = temp_18 + 0x30;
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_4;
    }
    func_0030AD58__0012E7B0(temp_2);
block_4:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_18, f32 *, 0x30) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f1 = M2C_FIELD(temp_17_2, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_17_2, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    spv0.x = temp_f2;
    spv0.y = temp_f1;
    spv0.z = temp_f0;
    temp_f20 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    temp_2_4 = func_0012CC78__0012E7B0(temp_19);
    if (!(M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__0012E7B0(temp_2_4);
block_6:
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    temp_f1_2 = M2C_FIELD(temp_18, f32 *, 0x30) - M2C_FIELD(temp_2_5, f32 *, 0x30);
    temp_2_6 = temp_2_5 + 0x30;
    temp_f2_2 = M2C_FIELD(temp_17_2, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
    temp_f0_2 = M2C_FIELD(temp_17_2, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
    spv0.x = temp_f1_2;
    spv0.y = temp_f0_2;
    spv0.z = temp_f2_2;
    temp_f1_3 = (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2) + (temp_f2_2 * temp_f2_2);
    if (temp_f20 < temp_f1_3) {
        goto block_9;
    }
    var_2 = 1;
    if (temp_f1_3 < temp_f20) {
        goto block_10;
    }
    return 0;
block_9:
    var_2 = -1;
block_10:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E7B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0012E7B0__0012E91C(void *, void *) __asm__("func_0012E7B0");
extern "C" void func_0012EE1C__0012E91C(void *, s32) __asm__("func_0012EE1C");
extern "C" M2C_UNK D_005DF688__0012E91C __asm__("D_005DF688");
extern "C" M2C_UNK D_005DF698__0012E91C __asm__("D_005DF698");
extern "C" M2C_UNK D_005DF6B8__0012E91C __asm__("D_005DF6B8");
extern "C" M2C_UNK D_005DF6C8__0012E91C __asm__("D_005DF6C8");

extern "C" void func_0012E91C() {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    M2C_UNK * &sp0 = *(M2C_UNK * *)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    M2C_UNK * &sp30 = *(M2C_UNK * *)(_sm2f + 0x30);
    M2C_UNK * &sp40 = *(M2C_UNK * *)(_sm2f + 0x40);
    M2C_UNK * &sp50 = *(M2C_UNK * *)(_sm2f + 0x50);
    M2C_UNK * &sp60 = *(M2C_UNK * *)(_sm2f + 0x60);
    M2C_UNK * &sp70 = *(M2C_UNK * *)(_sm2f + 0x70);
    s32 &sp80 = *(s32 *)(_sm2f + 0x80);
    M2C_UNK * &sp90 = *(M2C_UNK * *)(_sm2f + 0x90);
    M2C_UNK * &spA0 = *(M2C_UNK * *)(_sm2f + 0xA0);
    M2C_UNK * &spA4 = *(M2C_UNK * *)(_sm2f + 0xA4);
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;

    sp10 = 0;
    sp0 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
    if (M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0) != NULL) {
        M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0) = NULL;
        M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 4) = NULL;
        M2C_FIELD(&D_005DF698__0012E91C, s32 *, 8) = 0;
        sp20 = NULL;
        do {
            spA0 = sp0;
            if (sp0 != NULL) {
                sp0 = *sp0;
            }
            M2C_FIELD(spA0, s32 *, 8) = 0;
            M2C_FIELD(spA0, M2C_UNK **, 0) = NULL;
            M2C_FIELD(spA0, s32 *, 4) = 0;
            sp30 = NULL;
            if (sp20 != NULL) {
                temp_2 = func_0012E7B0__0012E91C(&sp20, &spA0);
                if ((temp_2 > 0) && (sp40 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0), (sp20 != M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0)))) {
                    sp50 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
                    sp60 = sp20;
                    if (sp20 != NULL) {
                        sp60 = M2C_FIELD(sp20, M2C_UNK **, 4);
                    }
loop_13:
                    var_4 = 0;
                    sp70 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
                    if (sp20 != M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0)) {
                        var_4 = (func_0012E7B0__0012E91C(&sp60, &spA0) < 1) ? 0 : 1;
                    }
                    if (var_4 != 0) {
                        sp70 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
                        sp20 = sp60;
                        if ((sp60 != M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0)) && (sp60 != NULL)) {
                            sp60 = M2C_FIELD(sp60, M2C_UNK **, 4);
                        }
                        goto loop_13;
                    }
                } else if (temp_2 < 0) {
                    if (sp20 != NULL) {
                        sp20 = M2C_FIELD(sp20, M2C_UNK **, 0);
                    }
loop_25:
                    sp50 = NULL;
                    var_3 = 0;
                    if (sp20 != NULL) {
                        var_3 = (func_0012E7B0__0012E91C(&sp20, &spA0) > -1) ? 0 : 1;
                    }
                    if (var_3 != 0) {
                        if (sp20 != NULL) {
                            sp20 = M2C_FIELD(sp20, M2C_UNK **, 0);
                        }
                        goto loop_25;
                    }
                }
            }
            sp80 = 0;
            if (sp20 != NULL) {
                sp90 = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
                if (sp20 == M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0)) {
                    M2C_FIELD(spA0, M2C_UNK **, 0) = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
                    M2C_FIELD(spA0, M2C_UNK **, 4) = NULL;
                    goto block_39;
                }
                M2C_FIELD(spA0, M2C_UNK **, 0) = sp20;
                temp_3 = M2C_FIELD(sp20, M2C_UNK **, 4);
                M2C_FIELD(spA0, M2C_UNK **, 8) = &D_005DF698__0012E91C;
                M2C_FIELD(spA0, M2C_UNK **, 4) = temp_3;
                *temp_3 = spA0;
                M2C_FIELD(M2C_FIELD(spA0, M2C_UNK **, 0), M2C_UNK **, 4) = spA0;
                sp30 = spA0;
                M2C_FIELD(&D_005DF698__0012E91C, s32 *, 8) = (s32) (M2C_FIELD(&D_005DF698__0012E91C, s32 *, 8) + 1);
            } else {
                if (M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 4) != NULL) {
                    *M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 4) = spA0;
                    M2C_FIELD(spA0, M2C_UNK **, 0) = NULL;
                    M2C_FIELD(spA0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 4);
                    goto block_42;
                }
                M2C_FIELD(spA0, M2C_UNK **, 4) = NULL;
                M2C_FIELD(spA0, M2C_UNK **, 0) = M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0);
block_39:
                if (M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0) != NULL) {
                    M2C_FIELD(M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0), M2C_UNK **, 4) = spA0;
                }
                M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 0) = spA0;
                if (M2C_FIELD(spA0, M2C_UNK **, 0) == NULL) {
block_42:
                    M2C_FIELD(&D_005DF698__0012E91C, M2C_UNK **, 4) = spA0;
                }
                M2C_FIELD(spA0, M2C_UNK **, 8) = &D_005DF698__0012E91C;
                sp30 = spA0;
                M2C_FIELD(&D_005DF698__0012E91C, s32 *, 8) = (s32) (M2C_FIELD(&D_005DF698__0012E91C, s32 *, 8) + 1);
            }
            sp20 = sp30;
        } while ((s32) (sp0) != (s32) (sp10));
    }
    sp0 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
    sp10 = 0;
    if (M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0) != NULL) {
        M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0) = NULL;
        M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 4) = NULL;
        M2C_FIELD(&D_005DF6C8__0012E91C, s32 *, 8) = 0;
        sp20 = NULL;
        do {
            spA4 = sp0;
            if (sp0 != NULL) {
                sp0 = *sp0;
            }
            M2C_FIELD(spA4, s32 *, 8) = 0;
            M2C_FIELD(spA4, M2C_UNK **, 0) = NULL;
            M2C_FIELD(spA4, s32 *, 4) = 0;
            sp30 = NULL;
            if (sp20 != NULL) {
                temp_2_2 = func_0012E7B0__0012E91C(&sp20, &spA4);
                if ((temp_2_2 > 0) && (sp40 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0), (sp20 != M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0)))) {
                    sp50 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
                    sp60 = sp20;
                    if (sp20 != NULL) {
                        sp60 = M2C_FIELD(sp20, M2C_UNK **, 4);
                    }
loop_59:
                    var_4_2 = 0;
                    sp70 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
                    if (sp20 != M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0)) {
                        var_4_2 = (func_0012E7B0__0012E91C(&sp60, &spA4) < 1) ? 0 : 1;
                    }
                    if (var_4_2 != 0) {
                        sp70 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
                        sp20 = sp60;
                        if ((sp60 != M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0)) && (sp60 != NULL)) {
                            sp60 = M2C_FIELD(sp60, M2C_UNK **, 4);
                        }
                        goto loop_59;
                    }
                } else if (temp_2_2 < 0) {
                    if (sp20 != NULL) {
                        sp20 = M2C_FIELD(sp20, M2C_UNK **, 0);
                    }
loop_71:
                    sp50 = NULL;
                    var_3_2 = 0;
                    if (sp20 != NULL) {
                        var_3_2 = (func_0012E7B0__0012E91C(&sp20, &spA4) > -1) ? 0 : 1;
                    }
                    if (var_3_2 != 0) {
                        if (sp20 != NULL) {
                            sp20 = M2C_FIELD(sp20, M2C_UNK **, 0);
                        }
                        goto loop_71;
                    }
                }
            }
            sp80 = 0;
            if (sp20 != NULL) {
                sp90 = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
                if (sp20 == M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0)) {
                    M2C_FIELD(spA4, M2C_UNK **, 0) = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
                    M2C_FIELD(spA4, M2C_UNK **, 4) = NULL;
                    goto block_85;
                }
                M2C_FIELD(spA4, M2C_UNK **, 0) = sp20;
                temp_3_2 = M2C_FIELD(sp20, M2C_UNK **, 4);
                M2C_FIELD(spA4, M2C_UNK **, 8) = &D_005DF6C8__0012E91C;
                M2C_FIELD(spA4, M2C_UNK **, 4) = temp_3_2;
                *temp_3_2 = spA4;
                M2C_FIELD(M2C_FIELD(spA4, M2C_UNK **, 0), M2C_UNK **, 4) = spA4;
                sp30 = spA4;
                M2C_FIELD(&D_005DF6C8__0012E91C, s32 *, 8) = (s32) (M2C_FIELD(&D_005DF6C8__0012E91C, s32 *, 8) + 1);
            } else {
                if (M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 4) != NULL) {
                    *M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 4) = spA4;
                    M2C_FIELD(spA4, M2C_UNK **, 0) = NULL;
                    M2C_FIELD(spA4, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 4);
                    goto block_88;
                }
                M2C_FIELD(spA4, M2C_UNK **, 4) = NULL;
                M2C_FIELD(spA4, M2C_UNK **, 0) = M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0);
block_85:
                if (M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0) != NULL) {
                    M2C_FIELD(M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0), M2C_UNK **, 4) = spA4;
                }
                M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 0) = spA4;
                if (M2C_FIELD(spA4, M2C_UNK **, 0) == NULL) {
block_88:
                    M2C_FIELD(&D_005DF6C8__0012E91C, M2C_UNK **, 4) = spA4;
                }
                M2C_FIELD(spA4, M2C_UNK **, 8) = &D_005DF6C8__0012E91C;
                sp30 = spA4;
                M2C_FIELD(&D_005DF6C8__0012E91C, s32 *, 8) = (s32) (M2C_FIELD(&D_005DF6C8__0012E91C, s32 *, 8) + 1);
            }
            sp20 = sp30;
        } while ((s32) (sp0) != (s32) (sp10));
    }
    func_0012EE1C__0012E91C(&D_005DF688__0012E91C, M2C_FIELD(&D_005DF688__0012E91C, s32 *, 8) + 1);
    func_0012EE1C__0012E91C(&D_005DF698__0012E91C, 0x3E7);
    func_0012EE1C__0012E91C(&D_005DF6B8__0012E91C, M2C_FIELD(&D_005DF6B8__0012E91C, s32 *, 8) + 1);
    func_0012EE1C__0012E91C(&D_005DF6C8__0012E91C, 0x3E7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E91C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0012CE8C__0012EE1C(M2C_UNK *, f32) __asm__("func_0012CE8C");

extern "C" void func_0012EE1C(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_2;
    f32 temp_f12;
    s32 var_17;

    var_17 = 0;
    temp_2 = *arg0;
    sp10 = 0;
    sp0 = temp_2;
    if ((temp_2 != NULL) && (arg1 > 0)) {
loop_3:
        temp_f12 = M2C_FIELD(M2C_FIELD(sp0, void **, 0x44), f32 *, 0x60);
        if (temp_f12 >= 0.0f) {
            func_0012CE8C__0012EE1C(sp0, temp_f12);
        }
        if (sp0 != NULL) {
            sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
        }
        var_17 += 1;
        if (((s32) (sp0) != (s32) (sp10)) && ((s32) (var_17) < (s32) (arg1))) {
            goto loop_3;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EE1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.79 */
/* ghidra */
struct code_0012EEC0 {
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
extern "C" s32 func_00103228__0012EEC0(void *) __asm__("func_00103228");
extern "C" s32 func_0010B3AC__0012EEC0(s32, s32, s32) __asm__("func_0010B3AC");
extern "C" s32 func_0012CC78__0012EEC0(void *) __asm__("func_0012CC78");
extern "C" void func_0012CC84__0012EEC0(s32, u32) __asm__("func_0012CC84");

extern "C" void func_0012EEC0__def(int *param_1) __asm__("func_0012EEC0");
extern "C" void func_0012EEC0__def(int *param_1) {
  u32 uVar1;
  u32 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  s32 lVar6;
  s32 uVar7;
  bool bVar8;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32* &puStack_70 = *(u32* *)(_frame + 0x0);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u32 &uStack_4c = *(u32 *)(_frame + 0x24);
  u32 &uStack_48 = *(u32 *)(_frame + 0x28);
  
  puStack_70 = (u32 *)*param_1;
  if (puStack_70 != (u32 *)0x0) {
    do {
      puVar2 = puStack_70;
      piVar4 = (int *)func_0012CC78__0012EEC0(puStack_70);
      if (puStack_70 != (u32 *)0x0) {
        puStack_70 = (u32 *)*puStack_70;
      }
      uVar1 = *(u32 *)(puVar2[0x11] + 0x18);
      bVar8 = false;
      if (((uVar1 & 0x40000) != 0) || ((uVar1 & 0x40000000) != 0)) {
        bVar8 = true;
      }
      if (bVar8) {
        cVar3 = *(char *)((int)puVar2 + 0x81);
LAB_0012f064:
        bVar8 = false;
        if (cVar3 != '\0') {
          bVar8 = (*(u32 *)(puVar2[0x11] + 0x18) & 0x20000) != 0;
        }
        func_0012CC84__0012EEC0(puVar2,bVar8);
      }
      else {
        lVar6 = func_00103228__0012EEC0(puVar2[0x11]);
        if (lVar6 != 0) {
          cVar3 = *(char *)((int)puVar2 + 0x81);
          goto LAB_0012f064;
        }
        lVar6 = (**(code_0012EEC0 **)(*piVar4 + 0x84))((int)piVar4 + (int)*(short *)(*piVar4 + 0x80));
        if (lVar6 == 0) {
          cVar3 = *(char *)((int)puVar2 + 0x81);
          goto LAB_0012f064;
        }
        if ((piVar4[2] & 0x40000U) != 0) {
          cVar3 = *(char *)((int)puVar2 + 0x81);
          goto LAB_0012f064;
        }
        lVar6 = (**(code_0012EEC0 **)(*piVar4 + 0x22c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x228));
        if (lVar6 == 0) {
          piVar4 = (int *)puVar2[0x11];
        }
        else {
          iVar5 = (**(code_0012EEC0 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
          if ((*(u32 *)(iVar5 + 0xc) & 0x80000) != 0) {
            cVar3 = *(char *)((int)puVar2 + 0x81);
            goto LAB_0012f064;
          }
          piVar4 = (int *)puVar2[0x11];
        }
        if ((piVar4[6] & 0x20000U) == 0) {
          lVar6 = (**(code_0012EEC0 **)(*piVar4 + 0x21c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x218));
          func_0012CC84__0012EEC0(puVar2,lVar6 != 0);
          if (*(char *)((int)puVar2 + 0x81) != '\0') {
            iVar5 = *(int *)puVar2[0x11];
            uVar7 = (**(code_0012EEC0 **)(iVar5 + 0x21c))((int)puVar2[0x11] + (int)*(short *)(iVar5 + 0x218))
            ;
            func_0010B3AC__0012EEC0(&uStack_50,uVar7,1);
            puVar2[0xe] = uStack_50;
            puVar2[0xf] = uStack_4c;
            puVar2[0x10] = uStack_48;
          }
        }
        else {
          func_0012CC84__0012EEC0(puVar2,1);
        }
      }
    } while (puStack_70 != (u32 *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EEC0);
#endif

/* m2c --context */
extern "C" M2C_UNK D_005DF6D8__0012F0B8 __asm__("D_005DF6D8");

extern "C" s32 func_0012F0B8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005DF6D8__0012F0B8 + ((arg1 & 0xFFFF) * 4)));
}

extern "C" M2C_UNK func_0030F674__0012F0D4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" M2C_UNK D_005DF6D8__0012F0D4 __asm__("D_005DF6D8");
extern "C" s32 D_005E1AC0__0012F0D4 __asm__("D_005E1AC0");

extern "C" void func_0012F0D4(void) {
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0), 0);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 4), 1);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 8), 2);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0xC), 3);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x10), 4);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x14), 5);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x18), 6);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x1C), 7);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x20), 8);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x24), 9);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x28), 0xA);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x2C), 0xB);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x30), 0xC);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x34), 0xD);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x38), 0xE);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x3C), 0xF);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x40), 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627108);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627128);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627140);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627158);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627178);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627198);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627200);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627220);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627240);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627260);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627288);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627310);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0012F214 {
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
extern "C" int D_005E1CB8__0012F214 __asm__("D_005E1CB8");
extern "C" u32 D_00627338__0012F214 __asm__("D_00627338");
extern "C" u32 D_0062733C__0012F214 __asm__("D_0062733C");
extern "C" u8 D_00627850__0012F214 __asm__("D_00627850");
extern "C" void func_0012F4EC__0012F214(void *) __asm__("func_0012F4EC");
extern "C" void * func_0013650C__0012F214(void *) __asm__("func_0013650C");
extern "C" s32 * func_0022D688__0012F214(void *, s32) __asm__("func_0022D688");
extern "C" void func_0022DB90__0012F214(void *, s32, void *, void *) __asm__("func_0022DB90");
extern "C" void func_0023260C__0012F214(void *) __asm__("func_0023260C");
extern "C" void * func_00301784__0012F214(void *) __asm__("func_00301784");
extern "C" void func_003B23C4__0012F214(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0012F214(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__0012F214(s32) __asm__("func_003C7EA0");

extern "C" u8 D_00627330__0012F214 __asm__("D_00627330");
extern "C" s32 func_0012F214(void *param_1,void *param_2) {
  u8 *puVar1;
  u32 uVar2;
  void *pvVar3;
  s32 *plVar4;
  s32 lVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  
  func_0013650C__0012F214(param_1);
  *(u8 **)((int)param_1 + 8) = &D_00627850__0012F214;
  uVar2 = (**(code_0012F214 **)(*(int *)param_2 + 0x214))
                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
  *(u32 *)((int)param_1 + 0xc) = uVar2;
  func_00301784__0012F214((void *)((int)param_1 + 0x1c));
  *(u8 *)((int)param_1 + 0x78) = 0;
  *(u8 *)((int)param_1 + 0x79) = 0;
  *(u8 *)((int)param_1 + 0x7a) = 0;
  *(u8 *)((int)param_1 + 0x7b) = 0;
  *(u8 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x74) = 0;
  if (D_005E1CB8__0012F214 == 0) {
    pvVar3 = (void *)func_003C7EA0__0012F214(0xf0);
    lVar5 = (**(code_0012F214 **)(*(int *)param_2 + 0x214))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
    plVar4 = func_0022D688__0012F214(pvVar3,lVar5);
    *(s32 **)((int)param_1 + 0x10) = plVar4;
    func_0022DB90__0012F214(plVar4,7,(void *)0x0,(void *)0x0);
    func_0012F4EC__0012F214(param_1);
    uVar2 = D_0062733C__0012F214;
    puVar1 = *(u8 **)(*(int *)((int)param_1 + 0x10) + 0x28);
    uStack_30 = 0xffffffff;
    *(u32 *)(puVar1 + 0x24) = D_00627338__0012F214;
    *(u32 *)(puVar1 + 0x20) = 0xffffffff;
    *(u32 *)(puVar1 + 0x28) = uVar2;
    *(u32 *)(puVar1 + 0x2c) = 2;
    *(u32 *)(puVar1 + 0x30) = 5;
    func_003B2608__0012F214(auStack_50,((s32)&D_00627330__0012F214),4);
    if (auStack_50 != puVar1) {
      func_003B23C4__0012F214(puVar1,auStack_50);
    }
    func_0023260C__0012F214(*(void **)((int)param_1 + 0x10));
  }
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012F214);
#endif

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00136540(void *, s32);
extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00627850;

extern "C" void func_0012F374(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627850;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_4 != 0) {
            func_0022D82C(temp_4, 3);
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        func_0012F5C8(arg0);
    }
    func_00136540(arg0, arg1);
}

extern "C" M2C_UNK func_0012F4EC__0012F3E4(void *) __asm__("func_0012F4EC");
extern "C" M2C_UNK func_001366AC__0012F3E4(void *) __asm__("func_001366AC");
extern "C" M2C_UNK func_00232A30__0012F3E4(s32, s32, s32, s32, s32 *) __asm__("func_00232A30");

extern "C" void func_0012F3E4(void *arg0, s32 arg1, void *arg2, s32, s32 *arg4) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;

    func_001366AC__0012F3E4(arg0);
    M2C_FIELD(arg0, void **, 0xC) = arg2;
    temp_5 = *arg4;
    temp_2 = 8 - (temp_5 & 7);
    if (temp_2 < 8U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg4;
    *arg4 += 0xF0;
    func_00232A30__0012F3E4((M2C_FIELD(arg0, s32 *, 0x10)), arg1, M2C_FIELD(arg2, s32 *, 4), (M2C_FIELD(arg0, s32 *, 0x10)), arg4);
    func_0012F4EC__0012F3E4(arg0);
}

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_0012F4A4(void *arg0) {
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18));
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x10));
    func_0012F5C8(arg0);
}
