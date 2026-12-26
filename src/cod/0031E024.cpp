#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0030B168__0031E024(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0031E024(void *) __asm__("func_0030B1E4");
extern "C" s32 func_003B81C8__0031E024(void *) __asm__("func_003B81C8");
extern "C" s32 func_003B8370__0031E024(void *) __asm__("func_003B8370");
extern "C" void func_003C7F0C__0031E024(s32) __asm__("func_003C7F0C");
extern "C" void func_0042FA1C__0031E024(s32, s32, s32, void *) __asm__("func_0042FA1C");
extern "C" s32 func_003C7F50__0031E024(M2C_UNK, s32) __asm__("func_003C7F50");
extern "C" s32 D_005E2710__0031E024 __asm__("D_005E2710");
extern "C" f32 D_00649160__0031E024 __asm__("D_00649160");
extern "C" M2C_UNK D_006853B0__0031E024 __asm__("D_006853B0");

extern "C" void func_0031E024(void *arg0, void *arg1) {
    M2C_UNK (*temp_5_2)(void *);
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_3;
    s32 var_4;
    s32 var_6;
    u16 temp_16;
    void *temp_10;
    void *temp_11;
    void *temp_19;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_8_2;
    void *temp_9;
    void *temp_9_2;

    if (M2C_FIELD(arg0, s32 *, 8) < 0) {
        temp_16 = M2C_FIELD(arg1, u16 *, 0xD4);
        temp_19 = arg0 + 0xD0;
        if (M2C_FIELD(arg0, s8 *, 0xD7) == 0) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0xD0);
            if (temp_4 != 0) {
                func_003C7F0C__0031E024(temp_4);
            }
        }
        M2C_FIELD(temp_19, u16 *, 4) = temp_16;
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        temp_16_2 = temp_16 & 0xFFFF;
        temp_2 = func_003C7F50__0031E024(0x10, temp_16_2 << 6);
        var_4 = temp_16_2 - 1;
        var_3 = temp_2;
        if (temp_16_2 != 0) {
            do {
                M2C_FIELD(var_3, f32 *, 0) = (f32) D_00649160__0031E024;
                var_4 -= 1;
                M2C_FIELD(var_3, s32 *, 4) = 0;
                M2C_FIELD(var_3, s32 *, 8) = 0;
                M2C_FIELD(var_3, s32 *, 0xC) = 0;
                M2C_FIELD(var_3, s32 *, 0x10) = 0;
                M2C_FIELD(var_3, f32 *, 0x14) = (f32) D_00649160__0031E024;
                M2C_FIELD(var_3, s32 *, 0x18) = 0;
                M2C_FIELD(var_3, s32 *, 0x1C) = 0;
                M2C_FIELD(var_3, s32 *, 0x20) = 0;
                M2C_FIELD(var_3, s32 *, 0x24) = 0;
                M2C_FIELD(var_3, f32 *, 0x28) = (f32) D_00649160__0031E024;
                M2C_FIELD(var_3, s32 *, 0x2C) = 0;
                M2C_FIELD(var_3, s32 *, 0x30) = 0;
                M2C_FIELD(var_3, s32 *, 0x34) = 0;
                M2C_FIELD(var_3, s32 *, 0x38) = 0;
                M2C_FIELD(var_3, f32 *, 0x3C) = (f32) D_00649160__0031E024;
                var_3 += 0x40;
            } while (var_4 != -1);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = temp_2;
        var_6 = 0;
        if (M2C_FIELD(temp_19, u16 *, 4) != 0) {
            temp_9 = (u8 *)&D_006853B0__0031E024 + 0x10;
            temp_8 = (u8 *)&D_006853B0__0031E024 + 0x20;
            temp_7 = (u8 *)&D_006853B0__0031E024 + 0x30;
            do {
                temp_2_2 = var_6 << 6;
                var_6 += 1;
                temp_2_3 = temp_2_2 + M2C_FIELD(arg0, s32 *, 0xD0);
                M2C_FIELD(temp_2_3, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0);
                temp_3 = temp_2_3 + 0x10;
                temp_4_2 = temp_2_3 + 0x20;
                temp_5 = temp_2_3 + 0x30;
                M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 4);
                M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 8);
                M2C_FIELD(temp_2_3, f32 *, 0xC) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0xC);
                M2C_FIELD(temp_2_3, f32 *, 0x10) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x10);
                M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
                M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
                M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
                M2C_FIELD(temp_2_3, f32 *, 0x20) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x20);
                M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
                M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
                M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
                M2C_FIELD(temp_2_3, f32 *, 0x30) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x30);
                M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
                M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
                M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            } while (var_6 < (s32) M2C_FIELD(temp_19, u16 *, 4));
        }
        temp_2_4 = M2C_FIELD(arg0, void **, 0xC);
        temp_7_2 = (u8 *)&D_006853B0__0031E024 + 0x10;
        temp_6 = temp_2_4 + 0x10;
        temp_9_2 = (u8 *)&D_006853B0__0031E024 + 0x20;
        M2C_FIELD(temp_2_4, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0);
        temp_8_2 = temp_2_4 + 0x20;
        temp_11 = (u8 *)&D_006853B0__0031E024 + 0x30;
        temp_10 = temp_2_4 + 0x30;
        M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 4);
        M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 8);
        M2C_FIELD(temp_2_4, f32 *, 0xC) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0x10) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x10);
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7_2, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7_2, f32 *, 8);
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7_2, f32 *, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0x20) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x20);
        M2C_FIELD(temp_8_2, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
        M2C_FIELD(temp_8_2, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
        M2C_FIELD(temp_8_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_9_2, f32 *, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0x30) = (f32) M2C_FIELD(&D_006853B0__0031E024, f32 *, 0x30);
        M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_11, f32 *, 4);
        M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_11, f32 *, 8);
        M2C_FIELD(temp_10, f32 *, 0xC) = (f32) M2C_FIELD(temp_11, f32 *, 0xC);
        func_0030B168__0031E024(arg0, 0);
        func_0030B1E4__0031E024(arg0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x58));
        temp_2_5 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg1, s32 *, 0x9C);
        temp_5_2 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x43C);
        temp_5_2((void *)arg0 + M2C_FIELD(temp_2_5, s16 *, 0x438));
        temp_4_3 = M2C_FIELD(arg1, void **, 0xCC);
        M2C_FIELD(arg0, void **, 0xCC) = temp_4_3;
        temp_16_3 = D_005E2710__0031E024 + 0xA8;
        temp_17 = func_003B81C8__0031E024(temp_4_3);
        func_0042FA1C__0031E024(temp_16_3, temp_17, func_003B8370__0031E024(M2C_FIELD(arg0, void **, 0xCC)), arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E024);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code__0031E30C(...);
extern "C" u32 D_005DECF8__0031E30C __asm__("D_005DECF8");
extern "C" s32 * func_003054D4__0031E30C(void *, s32) __asm__("func_003054D4");
extern "C" void func_0031DF68__0031E30C(void *, void *) __asm__("func_0031DF68");
extern "C" s32 func_00419D04__0031E30C(void *) __asm__("func_00419D04");

extern "C" void func_0031E30C(s32 param_1) {
  bool bVar1;
  s32 lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  s32 uVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 1U) == 0) {
    uVar6 = 0;
    lVar2 = (**(code__0031E30C **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar2 != 0) {
      lVar2 = (**(code__0031E30C **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      bVar1 = false;
      if (lVar2 != 0) {
        bVar1 = *(u32 **)((int)lVar2 + 0x14) == &D_005DECF8__0031E30C;
      }
      if (!bVar1) {
        iVar5 = 0xf;
        iVar3 = *piVar4;
        while( true ) {
          auStack_40[0] =
               (**(code__0031E30C **)(iVar3 + 0x48c))((int)piVar4 + (int)*(short *)(iVar3 + 0x488),iVar5);
          lVar2 = func_00419D04__0031E30C(auStack_40);
          if (lVar2 != 0) break;
LAB_0031e424:
          iVar5 = iVar5 + -1;
          if (iVar5 < 0) goto LAB_0031e430;
          iVar3 = *piVar4;
        }
        iVar3 = (int)lVar2;
        lVar2 = (**(code__0031E30C **)(*(int *)(iVar3 + 0x70) + 0x6c))
                          (iVar3 + *(short *)(*(int *)(iVar3 + 0x70) + 0x68));
        if (lVar2 == 0) {
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        else {
          if ((*(u32 *)(iVar3 + 0x10) & 8) != 0) goto LAB_0031e424;
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        if ((iVar3 != 0) && ((*(u8 *)(iVar3 + 0x37) >> 3 & 1) != 0)) {
          uVar6 = func_003054D4__0031E30C(iVar3,param_1);
        }
      }
    }
LAB_0031e430:
    func_0031DF68__0031E30C(param_1,uVar6);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E30C);
#endif

extern "C" M2C_UNK func_00314334();
extern "C" M2C_UNK func_0031DF68(s32, M2C_UNK);

extern "C" void func_0031E454(s32 arg0) {
    func_00314334();
    func_0031DF68(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649160);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031E484(...);
extern "C" u32 D_00649170__0031E484 __asm__("D_00649170");
extern "C" u32 D_00649174__0031E484 __asm__("D_00649174");
extern "C" void func_003B239C__0031E484(...) __asm__("func_003B239C");

extern "C" s32 func_0031E484(s32 param_1) {
  u32 uVar1;
  int iVar2;
  
  func_003B239C__0031E484();
  iVar2 = (int)param_1;
  *(u32 *)(iVar2 + 0x20) = 0;
  func_003B239C__0031E484(param_1);
  uVar1 = D_00649174__0031E484;
  *(u32 *)(iVar2 + 0x24) = D_00649170__0031E484;
  *(u32 *)(iVar2 + 0x20) = 0xffffffff;
  *(u32 *)(iVar2 + 0x28) = uVar1;
  *(u32 *)(iVar2 + 0x30) = 5;
  *(u32 *)(iVar2 + 0x2c) = 0;
  *(u32 *)(iVar2 + 0x34) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E484);
#endif

struct Unk0031E504_0;
struct Unk0031E504_1;
struct Unk0031E504_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    float f10;
    int f14;
    char f18;
};
struct Unk0031E504_1 {
    int f0;
};

extern "C" Unk0031E504_0* func_0031E504(Unk0031E504_0* a4, int a5, Unk0031E504_1* a6, float f12) {
    a4->f14 = 0;
    a4->fC = a5;
    a4->f10 = f12;
    a4->f18 = 0;
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->f14 = a6->f0;
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__0031E530(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031E530(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031E530(arg0, temp_5);
    }
}

extern "C" s32 func_0031E554(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x18) != 0) {
        var_3 = M2C_FIELD(arg0, u8 *, 0x17) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0031E570 {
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
extern "C" int D_00608314__0031E570 __asm__("D_00608314");
extern "C" float D_00649178__0031E570 __asm__("D_00649178");
extern "C" void func_0030AD58__0031E570(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0031E570(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0031E570(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__0031E570(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_003E7534__0031E570(s32, s32) __asm__("func_003E7534");
extern "C" s32 func_0040FD8C__0031E570(void *) __asm__("func_0040FD8C");
extern "C" void func_00448F88__0031E570(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void * func_00449180__0031E570(void *, void *, void *) __asm__("func_00449180");
extern "C" void * func_00459F8C__0031E570(void *, s32, f32) __asm__("func_00459F8C");

extern "C" void func_0031E570(void *param_1,void *param_2,float param_3,float param_4) {
  u32 *puVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  int *piVar6;
  float fVar7;
  u8 _frame[0xF0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_f0 = *(float *)(_frame + 0x0);
  float &fStack_ec = *(float *)(_frame + 0x4);
  float &fStack_e8 = *(float *)(_frame + 0x8);
  float &fStack_e0 = *(float *)(_frame + 0x10);
  float &fStack_dc = *(float *)(_frame + 0x14);
  float &fStack_d8 = *(float *)(_frame + 0x18);
  u32 &uStack_d0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_cc = *(u32 *)(_frame + 0x24);
  u32 &uStack_c8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_bc = *(u32 *)(_frame + 0x34);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x38);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_ac = *(u32 *)(_frame + 0x44);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x48);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x50);
  u32 &uStack_9c = *(u32 *)(_frame + 0x54);
  u32 &uStack_98 = *(u32 *)(_frame + 0x58);
  u32 &uStack_94 = *(u32 *)(_frame + 0x5C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x60);
  u32 &uStack_8c = *(u32 *)(_frame + 0x64);
  u32 &uStack_88 = *(u32 *)(_frame + 0x68);
  u32 &uStack_84 = *(u32 *)(_frame + 0x6C);
  float &fStack_80 = *(float *)(_frame + 0x70);
  float &fStack_7c = *(float *)(_frame + 0x74);
  float &fStack_78 = *(float *)(_frame + 0x78);
  float &fStack_70 = *(float *)(_frame + 0x80);
  float &fStack_6c = *(float *)(_frame + 0x84);
  float &fStack_68 = *(float *)(_frame + 0x88);
  float &fStack_60 = *(float *)(_frame + 0x90);
  float &fStack_5c = *(float *)(_frame + 0x94);
  float &fStack_58 = *(float *)(_frame + 0x98);
  
  lVar3 = func_0040FD8C__0031E570((void *)((int)param_1 + 0xc));
  if ((param_2 != (void *)0x0) && (lVar3 != 0)) {
    if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
      fVar7 = *(float *)((int)param_1 + 0x10);
    }
    else {
      func_0030AD58__0031E570(param_2);
      fVar7 = *(float *)((int)param_1 + 0x10);
    }
    pvVar5 = *(void **)((int)param_2 + 0x30);
    func_00459F8C__0031E570(&fStack_e0,(s32)((int)param_2 + 0xac),fVar7);
    func_00449180__0031E570(&fStack_f0,pvVar5,&fStack_e0);
    lVar4 = func_003E7534__0031E570((s32)D_00608314__0031E570,0);
    pvVar5 = (void *)lVar4;
    if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)((int)pvVar5 + 0x30);
    }
    else {
      func_0030AD58__0031E570(pvVar5);
      iVar2 = *(int *)((int)pvVar5 + 0x30);
    }
    fStack_e0 = *(float *)(iVar2 + 0x20);
    fStack_dc = *(float *)(iVar2 + 0x24);
    fStack_d8 = *(float *)(iVar2 + 0x28);
    lVar4 = func_003E7534__0031E570((s32)D_00608314__0031E570,0);
    pvVar5 = (void *)lVar4;
    if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
      fStack_5c = *(float *)((int)param_2 + 0x100);
    }
    else {
      func_0030AD58__0031E570(pvVar5);
      fStack_5c = *(float *)((int)param_2 + 0x100);
    }
    fStack_80 = -fStack_e0;
    fStack_5c = fStack_5c + D_00649178__0031E570;
    iVar2 = *(int *)((int)pvVar5 + 0x30);
    fStack_58 = fStack_5c * fStack_d8;
    fStack_60 = fStack_5c * fStack_e0;
    uStack_d0 = *(u32 *)(iVar2 + 0x10);
    fStack_5c = fStack_5c * fStack_dc;
    uStack_cc = *(u32 *)(iVar2 + 0x14);
    fStack_70 = fStack_f0 - fStack_60;
    fStack_6c = fStack_ec - fStack_5c;
    fStack_7c = -fStack_dc;
    fStack_78 = -fStack_d8;
    fStack_68 = fStack_e8 - fStack_58;
    uStack_c8 = *(u32 *)(iVar2 + 0x18);
    func_00448F88__0031E570(&uStack_c0,&fStack_80,&uStack_d0,&fStack_70);
    piVar6 = (int *)lVar3;
    puVar1 = (u32 *)piVar6[3];
    *puVar1 = uStack_c0;
    puVar1[1] = uStack_bc;
    puVar1[2] = uStack_b8;
    puVar1[3] = uStack_b4;
    puVar1[4] = uStack_b0;
    puVar1[5] = uStack_ac;
    puVar1[6] = uStack_a8;
    puVar1[7] = uStack_a4;
    puVar1[8] = uStack_a0;
    puVar1[9] = uStack_9c;
    puVar1[10] = uStack_98;
    puVar1[0xb] = uStack_94;
    puVar1[0xc] = uStack_90;
    puVar1[0xd] = uStack_8c;
    puVar1[0xe] = uStack_88;
    puVar1[0xf] = uStack_84;
    func_0030B168__0031E570(piVar6,0);
    func_0030B1E4__0031E570(piVar6);
    (**(code_0031E570 **)(*piVar6 + 0x5c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x58));
    (**(code_0031E570 **)(*piVar6 + 900))
              ((int)piVar6 + (int)*(short *)(*piVar6 + 0x380),*(u32 *)((int)param_1 + 0x14));
    (**(code_0031E570 **)(*piVar6 + 0x34c))(param_3,param_4,(int)piVar6 + (int)*(short *)(*piVar6 + 0x348));
    func_0030C0D0__0031E570(piVar6,(void *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E570);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_0031E8F0__0031E848(void *) __asm__("func_0031E8F0");
extern "C" s32 func_0031EBBC__0031E848(void *) __asm__("func_0031EBBC");
extern "C" void *D_005E1BFC__0031E848 __asm__("D_005E1BFC");
extern "C" void *D_005E1C00__0031E848 __asm__("D_005E1C00");

extern "C" void func_0031E848__def(void *arg0) __asm__("func_0031E848");
extern "C" void func_0031E848__def(void *arg0) {
    void *temp_2;
    void *var_2;

    func_0031E8F0__0031E848(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x140) != 0) {
        goto block_5;
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x200)) {
        goto block_4;
    }
    var_2 = D_005E1C00__0031E848;
    if (M2C_FIELD(arg0, f32 *, 0x110) != 0.0f) {
        goto block_6;
    }
    if (func_0031EBBC__0031E848(arg0) != 0) {
        goto block_5;
    }
block_4:
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x158) - M2C_FIELD(arg0, s32 *, 0x154)) >> 2) == 0) {
        goto block_7;
    }
block_5:
    var_2 = D_005E1C00__0031E848;
block_6:
    M2C_FIELD(arg0, void **, 0x90) = var_2;
    D_005E1C00__0031E848 = arg0;
    goto block_8;
block_7:
    M2C_FIELD(arg0, void **, 0x90) = (void *) D_005E1BFC__0031E848;
    D_005E1BFC__0031E848 = arg0;
block_8:
    temp_2 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_2 == NULL) {
        goto block_10;
    }
    M2C_FIELD(temp_2, void **, 0x94) = arg0;
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E848);
#endif

/* ghidra */
typedef void code(...);
extern "C" int D_005E1BFC;
extern "C" int D_005E1C00;

extern "C" void func_0031E8F0(int param_1)
{
  int iVar1;
  if (!((*((int *) (0x94 + param_1))) == 0))
  {
    *((u32 *) ((*((int *) (param_1 + 0x94))) + 0x90)) = *((u32 *) (param_1 + 0x90));
  }
  else
  {
    if (D_005E1BFC == param_1)
    {
      D_005E1BFC = *((int *) (param_1 + 0x90));
    }
    else
    {
      if (D_005E1C00 != param_1)
      {
        iVar1 = *((int *) (param_1 + 0x90));
        goto LAB_0031e938;
      }
      D_005E1C00 = *((int *) (param_1 + 0x90));
    }
  }
  iVar1 = *((int *) (param_1 + 0x90));
  LAB_0031e938:
  if (iVar1 == 0)
  {
    *((u32 *) (0x94 + param_1)) = 0;
  }
  else
  {
    *((u32 *) (iVar1 + 0x94)) = *((u32 *) (0x94 + param_1));
    *((u32 *) (param_1 + 0x94)) = 0;
  }

  *((u32 *) (param_1 + 0x90)) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E1C00__0031E954 __asm__("D_005E1C00");
extern "C" u8 *D_005E1BFC__0031E954 __asm__("D_005E1BFC");
extern "C" u8 *D_005E2710__0031E954 __asm__("D_005E2710");
extern "C" f32 D_0064917C__0031E954 __asm__("D_0064917C");
extern "C" void func_004584C4__0031E954(u8 *) __asm__("func_004584C4");
extern "C" void func_00310BC0__0031E954(u8 *, s32) __asm__("func_00310BC0");

extern "C" void func_0031E954(f32 arg0)
{
    u8 *cur;
    u8 *next;

    for (cur = D_005E1C00__0031E954; cur != 0; cur = next) {
        u8 *vt = *(u8 **)cur;
        next = *(u8 **)(cur + 0x90);
        s32 delta = *(s16 *)(vt + 0x330);
        u8 *entry = vt + 0x330;
        u8 *self = cur + delta;
        f32 scale;

        if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(cur + *(s16 *)(vt + 0x1F8))) {
            vt = *(u8 **)cur;
            u8 *a = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
                cur + *(s16 *)(vt + 0x200));
            s32 type = *(s32 *)(a + 0x2C);
            s32 mode;
            u8 *g;

            switch (type) {
            case 0:
                g = D_005E2710__0031E954 + 0x1A4;
                scale = *(f32 *)(g + 0x00) * *(f32 *)(g + 0x04);
                scale = scale * *(f32 *)(g + 0x08);
                mode = *(s32 *)(a + 0x30);
                if (mode != 0 && mode != 2)
                    scale = scale * *(f32 *)(a + 0x10);
                break;
            case 1:
                scale = *(f32 *)(a + 0x0C);
                mode = *(s32 *)(a + 0x30);
                if (mode != 0 && mode != 2)
                    scale = scale * *(f32 *)(a + 0x10);
                break;

            case 2:
                g = D_005E2710__0031E954 + 0x1A4;
                scale = *(f32 *)(g + 0x00) * *(f32 *)(g + 0x04);
                scale = scale * *(f32 *)(g + 0x08);
                scale = scale * *(f32 *)(a + 0x0C);
                mode = *(s32 *)(a + 0x30);
                if (mode != 0 && mode != 2)
                    scale = scale * *(f32 *)(a + 0x10);
                break;

            default:
                mode = *(s32 *)(a + 0x30);
                scale = D_0064917C__0031E954;
                if (mode != 0 && mode != 2)
                    scale = *(f32 *)(a + 0x10);
                break;
            }
        } else {
            u8 *g = D_005E2710__0031E954 + 0x1A4;
            scale = *(f32 *)(g + 0x00) * *(f32 *)(g + 0x04);
            scale = scale * *(f32 *)(g + 0x08);
        }

        ((void (*)(void *, f32))*(u32 *)(entry + 4))(self, arg0 * scale);
        if (*(s8 *)(cur + 0xE9) != 0)
            func_004584C4__0031E954(cur + 0xAC);
        func_00310BC0__0031E954(cur, 0);
    }

    for (cur = D_005E1BFC__0031E954; cur != 0; cur = next) {
        next = *(u8 **)(cur + 0x90);
        if (*(s8 *)(cur + 0xE9) != 0)
            func_004584C4__0031E954(cur + 0xAC);
        func_00310BC0__0031E954(cur, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E954);
#endif

extern "C" M2C_UNK func_00310D24();
extern "C" M2C_UNK func_0031E848(s32);

extern "C" void func_0031EB90(s32 arg0) {
    func_00310D24();
    func_0031E848(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031EBBC(...);

extern "C" u32 func_0031EBBC(int param_1) {
  u32 *puVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar1 = *(u32 **)(param_1 + 0x120);
  puVar3 = *(u32 **)(param_1 + 0x11c);
  if ((puVar3 != puVar1) && (puVar3 != puVar1)) {
    uVar2 = *puVar3;
    while( true ) {
      puVar3 = puVar3 + 0xb;
      if ((uVar2 & 1) != 0) {
        return 1;
      }
      if (puVar3 == puVar1) break;
      uVar2 = *puVar3;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0030FFD8__0031EBFC(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" void func_0031EFC4__0031EBFC(void *) __asm__("func_0031EFC4");
extern "C" s32 D_005E1CB8__0031EBFC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064CB60__0031EBFC __asm__("D_0064CB60");

extern "C" s32 *func_0031EBFC(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_5;

    func_0030FFD8__0031EBFC(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    temp_3 = arg0 + 0xAC;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064CB60__0031EBFC;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_5 = arg0 + 0x144;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_3, s32 *, 0x38) = 3;
    M2C_FIELD(temp_3, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
    M2C_FIELD(arg0, s8 *, 0xE8) = 1;
    M2C_FIELD(arg0, s8 *, 0xE9) = 1;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    if (D_005E1CB8__0031EBFC == 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_0031EFC4__0031EBFC(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001395AC__0031ECE8(void *, s32) __asm__("func_001395AC");
extern "C" void func_00310028__0031ECE8(void *, s32) __asm__("func_00310028");
extern "C" void func_0031E8F0__0031ECE8(void *) __asm__("func_0031E8F0");
extern "C" void func_00320F48__0031ECE8(void *) __asm__("func_00320F48");
extern "C" void func_00321334__0031ECE8(void *) __asm__("func_00321334");
extern "C" void func_003C7EF0__0031ECE8(void *) __asm__("func_003C7EF0");
extern "C" u8 D_0064CB60__0031ECE8[] __asm__("D_0064CB60");
extern "C" s32 D_005E1CB8__0031ECE8 __asm__("D_005E1CB8");

extern "C" void func_0031ECE8(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *ptr;
    u32 size;

    *(u8 **)(self + 0x0) = D_0064CB60__0031ECE8;
    if (D_005E1CB8__0031ECE8 == 0) {
        ptr = *(u8 **)(self + 0xFC);
        if (ptr != 0) {
            func_003C7EF0__0031ECE8(ptr);
            *(s32 *)(self + 0xFC) = 0;
        }
        func_00321334__0031ECE8(self);
        func_00320F48__0031ECE8(self);
        func_0031E8F0__0031ECE8(self);
    }

    ptr = *(u8 **)(self + 0x154);
    if (ptr != 0) {
        size = (u32)((*(s32 *)(self + 0x160) - (s32)ptr) >> 2) << 2;
        if (size > 0x80) {
            func_003C7EF0__0031ECE8(ptr);
        } else {
            func_001395AC__0031ECE8(ptr, size);
        }
    }
    *(s32 *)(self + 0x144) = 0;
    *(s32 *)(self + 0x14C) = 0;
    *(s32 *)(self + 0x148) = 0;

    ptr = *(u8 **)(self + 0x11C);
    if (ptr != 0) {
        size = (u32)((s32)((u32)(*(s32 *)(self + 0x128) - (s32)ptr) * 0xBA2E8BA3U) >> 2) * 0x2C;
        if (size > 0x80) {
            func_003C7EF0__0031ECE8(ptr);
        } else {
            func_001395AC__0031ECE8(ptr, size);
        }
    }

    ptr = *(u8 **)(self + 0xCC);
    if (ptr != 0) {
        size = (u32)((s32)((u32)(*(s32 *)(self + 0xD8) - (s32)ptr) * 0xAAAAAAABU) >> 2) * 0xC;
        if (size > 0x80) {
            func_003C7EF0__0031ECE8(ptr);
        } else {
            func_001395AC__0031ECE8(ptr, size);
        }
    }

    ptr = *(u8 **)(self + 0xBC);
    if (ptr != 0) {
        size = (u32)((*(s32 *)(self + 0xC8) - (s32)ptr) >> 2) << 2;
        if (size > 0x80) {
            func_003C7EF0__0031ECE8(ptr);
        } else {
            func_001395AC__0031ECE8(ptr, size);
        }
    }

    ptr = *(u8 **)(self + 0xAC);
    if (ptr != 0) {
        size = (u32)((s32)((u32)(*(s32 *)(self + 0xB8) - (s32)ptr) * 0xAAAAAAABU) >> 2) * 0xC;
        if (size > 0x80) {
            func_003C7EF0__0031ECE8(ptr);
        } else {
            func_001395AC__0031ECE8(ptr, size);
        }
    }

    func_00310028__0031ECE8(self, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031ECE8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649180);
