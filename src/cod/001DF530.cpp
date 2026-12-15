#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF530);

#ifdef NON_MATCHING
/* equivalent: eq 247/247 seeds, cover 0.97 */
/* ghidra */
struct code_001DF8F8 {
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
extern "C" u32 D_0063232C__001DF8F8 __asm__("D_0063232C");
extern "C" s32 func_00103228__001DF8F8(void *) __asm__("func_00103228");
extern "C" s32 func_0010B8E4__001DF8F8(void *, s32) __asm__("func_0010B8E4");
extern "C" s32 func_001267C4__001DF8F8(void *) __asm__("func_001267C4");
extern "C" u32 * func_00126DF8__001DF8F8(int, int) __asm__("func_00126DF8");

struct func_001DF8F8_GV1B { char pad[16]; };
struct func_001DF8F8_GV1 : func_001DF8F8_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001DF8F8_GV2B { char pad[16]; };
struct func_001DF8F8_GV2 : func_001DF8F8_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001DF8F8_GV3B { char pad[16]; };
struct func_001DF8F8_GV3 : func_001DF8F8_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001DF8F8_GV4B { char pad[16]; };
struct func_001DF8F8_GV4 : func_001DF8F8_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" void func_001DF8F8(int param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s32 uVar4;
  s32 lVar5;
  
  uVar4 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar5 = func_00103228__001DF8F8(uVar4);
  if (lVar5 != 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
    return;
  }
  bVar1 = false;
  if (*(char *)(param_1 + 0x68) == '\0') {
LAB_001df9d0:
    bVar1 = true;
  }
  else {
    iVar2 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    if ((*(u32 *)(iVar2 + 0x18) & 0x400) == 0) {
      iVar2 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      if ((*(u32 *)(iVar2 + 0x18) & 2) == 0) {
        iVar2 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
        if ((*(u32 *)(iVar2 + 0x18) & 8) == 0) {
          iVar2 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
          if ((*(u32 *)(iVar2 + 0x18) & 4) != 0) goto LAB_001df9d0;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) goto LAB_001dfb24;
  uVar4 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar5 = func_0010B8E4__001DF8F8(uVar4,0x11);
  if (lVar5 == 0) {
    uVar4 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    lVar5 = func_0010B8E4__001DF8F8(uVar4,1);
    iVar2 = *(int *)(param_1 + 0x10);
    bVar1 = false;
    if (lVar5 == 0) {
      uVar4 = ((func_001DF8F8_GV1 *)(param_1))->f();
      lVar5 = func_0010B8E4__001DF8F8(uVar4,5);
      if (lVar5 == 0) goto LAB_001dfb1c;
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar2 = ((func_001DF8F8_GV2 *)(param_1))->f();
    lVar5 = func_00126DF8__001DF8F8(*(u32 *)(iVar2 + 0x34),1);
    iVar2 = *(int *)(param_1 + 0x10);
    if (lVar5 != 0) {
      iVar2 = ((func_001DF8F8_GV3 *)(param_1))->f();
      iVar3 = func_001267C4__001DF8F8(lVar5);
      bVar1 = *(char *)(iVar2 + 0x24) == *(char *)(iVar3 + 0x24) && *(char *)(iVar2 + 0x24) != '\0';
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar2 = ((func_001DF8F8_GV4 *)(param_1))->f();
    lVar5 = func_00126DF8__001DF8F8(*(u32 *)(iVar2 + 0x34),5);
    if (lVar5 != 0) {
      iVar2 = (**(code_001DF8F8 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      iVar3 = func_001267C4__001DF8F8(lVar5);
      if (*(char *)(iVar2 + 0x24) == *(char *)(iVar3 + 0x24) && *(char *)(iVar2 + 0x24) != '\0') {
        bVar1 = true;
      }
    }
  }
  else {
    bVar1 = true;
  }
LAB_001dfb1c:
  if (!bVar1) {
    *(u32 *)(param_1 + 0x4c) = 0;
    return;
  }
LAB_001dfb24:
  *(u32 *)(param_1 + 0x4c) = D_0063232C__001DF8F8;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF8F8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DFB50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001E0924(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_001096AC__001E0924(void *) __asm__("func_001096AC");
extern "C" s32 func_00159BD0__001E0924(void *) __asm__("func_00159BD0");
extern "C" void func_001C895C__001E0924(void *, s32) __asm__("func_001C895C");
extern "C" void func_001E0924(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_17;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x6B) = 0;
    func_001096AC__001E0924(M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    func_001037B4__001E0924(temp_17, func_00159BD0__001E0924(arg0), 1, 1, 0, 3.0f);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x184);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x180), 0);
    func_001C895C__001E0924(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0924);
#endif

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E09FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E0A18(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001E0A34(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E0568__001E0A34 __asm__("D_005E0568");
extern "C" s32 D_005E1CB8__001E0A34 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635618__001E0A34 __asm__("D_00635618");

extern "C" void *func_001E0A34(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001E0A34(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635618__001E0A34;
    if (D_005E1CB8__001E0A34 == 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 0;
        M2C_FIELD(arg0, s8 *, 0x5D) = 1;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        D_005E0568__001E0A34 += 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0A34);
#endif

/* m2c --context */
extern "C" void func_001395AC__001E0AA0(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8888__001E0AA0(void *, s32) __asm__("func_001C8888");
extern "C" void func_003C7EF0__001E0AA0(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E0AA0 __asm__("D_005E0568");
extern "C" void *D_005E056C__001E0AA0 __asm__("D_005E056C");
extern "C" s32 D_005E1CB8__001E0AA0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635618__001E0AA0 __asm__("D_00635618");

extern "C" void func_001E0AA0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635618__001E0AA0;
    if (D_005E1CB8__001E0AA0 == 0) {
        temp_2 = D_005E0568__001E0AA0 - 1;
        D_005E0568__001E0AA0 = temp_2;
        if (temp_2 <= 0) {
            temp_16 = D_005E056C__001E0AA0;
            if (temp_16 != NULL) {
                temp_4 = M2C_FIELD(temp_16, s32 *, 0);
                if (temp_4 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__001E0AA0(temp_4);
                    } else {
                        func_001395AC__001E0AA0((void *) temp_4, (s32) temp_5);
                    }
                }
                func_003C7EF0__001E0AA0((s32) temp_16);
                D_005E056C__001E0AA0 = NULL;
            }
        }
    }
    func_001C8888__001E0AA0(arg0, arg1);
}
