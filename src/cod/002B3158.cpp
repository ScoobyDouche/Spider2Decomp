#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.92 */
extern "C" M2C_UNK func_00106CC4__002B3158(void *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" M2C_UNK func_00301E0C__002B3158(s32, M2C_UNK, M2C_UNK) __asm__("func_00301E0C");
extern "C" M2C_UNK func_003B2608__002B3158(M2C_UNK *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FE40__002B3158(void *) __asm__("func_0040FE40");
extern "C" M2C_UNK func_00457AB0__002B3158(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__002B3158(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457E14__002B3158(s32 *, s32 *) __asm__("func_00457E14");
extern "C" M2C_UNK func_00458338__002B3158(s32 *, s32 *, s32 *) __asm__("func_00458338");
extern "C" M2C_UNK func_004583F4__002B3158(s32 *, void *, M2C_UNK *) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002B3158(s32 *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__002B3158(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466D4C__002B3158(void **) __asm__("func_00466D4C");
extern "C" M2C_UNK func_00466ED0__002B3158(M2C_UNK) __asm__("func_00466ED0");
extern "C" s32 func_0058C4C0__002B3158(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_006090E0__002B3158 __asm__("D_006090E0");
extern "C" M2C_UNK D_00643888__002B3158 __asm__("D_00643888");
extern "C" M2C_UNK D_006443C8__002B3158 __asm__("D_006443C8");
extern "C" M2C_UNK D_006443D8__002B3158 __asm__("D_006443D8");
extern "C" M2C_UNK D_006443E0__002B3158 __asm__("D_006443E0");

extern "C" void func_002B3158(void *arg0) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    M2C_UNK sp40[8];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 var_2;
    s32 var_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_17;
    void **temp_20;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_16;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *var_16;
    void *var_5;

    M2C_FIELD(arg0, s8 *, 0xEB) = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) != 0) {
        goto block_2;
    }
    goto block_7;
block_2:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), s32 *, 0xC) & 0x80000) {
        goto block_5;
    }
    goto block_7;
block_5:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x234);
    func_00301E0C__002B3158(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_3), 2, 0);
    goto block_10;
block_7:
    func_00457AB0__002B3158(sp10, &D_006443C8__002B3158, -1);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), s32 *, 0x18) & 0x01000000)) {
        goto block_9;
    }
    func_00457AB0__002B3158(sp30, &D_006443D8__002B3158, -1);
    func_00458338__002B3158(sp20, sp30, sp10);
    func_00457E14__002B3158(sp10, sp20);
    func_00457DD0__002B3158(sp20, 2);
    func_00457DD0__002B3158(sp30, 2);
block_9:
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_8, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
    func_003B2608__002B3158(sp40, sp10[0], 1);
    func_00106CC4__002B3158(temp_16, sp40, 9, 0xA01, 0, 0, 0, 0, 1);
    func_00457DD0__002B3158(sp10, 2);
block_10:
    var_16 = NULL;
    if (func_0058C4C0__002B3158(M2C_FIELD(arg0, s32 *, 0xC4), &D_00643888__002B3158, 0x400) == 0) {
        goto block_24;
    }
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    func_004583F4__002B3158(sp10, arg0 + 0xC4, &D_006443E0__002B3158);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    var_4 = -1;
    temp_20 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
    if (temp_17 == NULL) {
        goto block_16;
    }
    temp_2_4 = M2C_FIELD(temp_17, void **, 0xA4);
    var_5 = NULL;
    if (temp_2_4 == NULL) {
        goto block_14;
    }
    var_5 = M2C_FIELD(temp_2_4, void **, 0x10);
block_14:
    var_16 = var_5;
    if (var_16 == NULL) {
        goto block_16;
    }
    var_4 = func_00466C58__002B3158(sp10, M2C_FIELD(var_16, s32 *, 0x20), 1);
block_16:
    if (var_4 >= 0) {
        goto block_20;
    }
    var_16 = D_006090E0__002B3158;
    if (var_16 == NULL) {
        goto block_19;
    }
    var_4 = func_00466C58__002B3158(sp10, M2C_FIELD(var_16, s32 *, 0x20), 0);
block_19:
    var_2 = 0;
    if (var_4 < 0) {
        goto block_21;
    }
block_20:
    var_2 = func_00466C90__002B3158(var_4, var_16, (s32)0, (s32)0);
block_21:
    if (var_2 == 0) {
        goto block_23;
    }
    func_00466D4C__002B3158(temp_20);
    func_00466ED0__002B3158(0);
block_23:
    func_00457DD0__002B3158(sp10, 2);
block_24:
    temp_2_5 = func_0040FE40__002B3158(arg0 + 0xAC);
    if (temp_2_5 == NULL) {
        goto block_26;
    }
    temp_2_6 = *temp_2_5;
    M2C_FIELD(temp_2_6, void (**)(void *, M2C_UNK, M2C_UNK, void **), 0x7C)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x78), 0, 0, temp_2_5);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 func_001E3EB4__002B3460(void *) __asm__("func_001E3EB4");
extern "C" s32 func_002B291C__002B3460(void *, void *, f32) __asm__("func_002B291C");
extern "C" void func_002B3460(void *arg0, f32 fparg0) {
    M2C_UNK (*var_3)(void *);
    f32 temp_f0;
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    s16 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_f20 = fparg0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (func_001E3EB4__002B3460(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60))) != 0) {
        var_f20 = 0.0f;
    }
    var_f0 = 0.0f;
    if ((var_f20 < 0.0f) || (var_f0 = 1.0f, (var_f20 > 1.0f))) {
        var_f20 = var_f0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD4);
    var_f1 = 0.0f;
    if (temp_f0 > 0.0f) {
        var_f1 = M2C_FIELD(arg0, f32 *, 0xD0) / temp_f0;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (var_f20 * temp_f0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        if (var_f20 >= 1.0f) {
            if (var_f1 < 1.0f) {
                temp_2 = M2C_FIELD(arg0, void **, 0x10);
                var_4 = M2C_FIELD(temp_2, s16 *, 0x198);
                var_3 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x19C);
                goto block_15;
            }
            goto block_12;
        }
block_12:
        if ((var_f20 <= 0.0f) && (var_f1 > 0.0f)) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
            var_4 = M2C_FIELD(temp_2_2, s16 *, 0x1A0);
            var_3 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x1A4);
block_15:
            var_3(arg0 + var_4);
        }
    } else {
        func_002B291C__002B3460(arg0, NULL, 0.01f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3460);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 115/115 seeds, cover 0.98 */
/* ghidra */
struct code_002B35A8 {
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
extern "C" u32 D_00683F10__002B35A8 __asm__("D_00683F10");
extern "C" u32 D_00683F14__002B35A8 __asm__("D_00683F14");
extern "C" u32 D_00683F18__002B35A8 __asm__("D_00683F18");
extern "C" u32 D_00644458__002B35A8 __asm__("D_00644458");
extern "C" s32 func_00159BD0__002B35A8(void *) __asm__("func_00159BD0");
extern "C" void func_003017C8__002B35A8(void *, s32) __asm__("func_003017C8");
extern "C" void func_00301E0C__002B35A8(s32, s32, s32) __asm__("func_00301E0C");
extern "C" void func_00304208__002B35A8(void *, s32) __asm__("func_00304208");
extern "C" void func_0030AD58__002B35A8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__002B35A8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__002B35A8(void *) __asm__("func_0040FD8C");
extern "C" void * func_00449180__002B35A8(void *, void *, void *) __asm__("func_00449180");

extern "C" void func_002B35A8(s32 param_1,s32 param_2) {
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  void *pvVar6;
  float *pfVar7;
  void *pvVar8;
  void *pvVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  
  pvVar8 = (void *)param_1;
  *(u8 *)((int)pvVar8 + 0xee) = 0;
  bVar1 = *(char *)((int)pvVar8 + 0xed) != '\0';
  if (param_2 == 0) {
    *(u8 *)((int)pvVar8 + 0xed) = 0;
  }
  else {
    *(u8 *)((int)pvVar8 + 0xed) = 1;
  }
  piVar2 = (int *)(**(code_002B35A8 **)(*(int *)((int)pvVar8 + 0x10) + 0x6c))
                            ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x68));
  lVar5 = (**(code_002B35A8 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
  if (lVar5 == 0) {
    return;
  }
  piVar2 = (int *)(**(code_002B35A8 **)(*(int *)((int)pvVar8 + 0x10) + 0x6c))
                            ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x68));
  pvVar3 = (void *)(**(code_002B35A8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
  func_00304208__002B35A8(pvVar3,param_2);
  lVar5 = func_0040FD8C__002B35A8((void *)((int)pvVar8 + 0xb0));
  if (bVar1) {
    if (*(char *)((int)pvVar8 + 0xed) == '\0') {
      *(u32 *)((int)pvVar8 + 0x78) = 0;
      goto LAB_002b3828;
    }
  }
  else if ((*(char *)((int)pvVar8 + 0xed) != '\0') && (lVar5 != 0)) {
    pvVar9 = (void *)lVar5;
    pvVar3 = (void *)((int)pvVar8 + 0x78);
    *(u32 *)((int)pvVar8 + 0x78) = *(u32 *)((int)pvVar9 + 0x38);
    *(u32 *)((int)pvVar8 + 0x88) = D_00683F10__002B35A8;
    *(u32 *)((int)pvVar8 + 0x8c) = D_00683F14__002B35A8;
    *(u32 *)((int)pvVar8 + 0x90) = D_00683F18__002B35A8;
    *(u32 *)((int)pvVar8 + 0x7c) = D_00683F10__002B35A8;
    *(u32 *)((int)pvVar8 + 0x80) = D_00683F14__002B35A8;
    *(u32 *)((int)pvVar8 + 0x84) = D_00683F18__002B35A8;
    lVar5 = func_0040FCB8__002B35A8(pvVar3);
    if (lVar5 != 0) {
      pvVar6 = (void *)lVar5;
      if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      else {
        func_0030AD58__002B35A8(pvVar6);
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      func_00449180__002B35A8(&uStack_50,pvVar6,(void *)((int)pvVar8 + 0x7c));
      *(u32 *)((int)pvVar8 + 0x88) = uStack_50;
      *(u32 *)((int)pvVar8 + 0x8c) = uStack_4c;
      *(u32 *)((int)pvVar8 + 0x90) = uStack_48;
    }
    func_003017C8__002B35A8(pvVar3,9);
    lVar5 = func_00159BD0__002B35A8(pvVar8);
    if ((*(u32 *)((int)pvVar9 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar9 + 0x30);
    }
    else {
      func_0030AD58__002B35A8(pvVar9);
      iVar4 = *(int *)((int)pvVar9 + 0x30);
    }
    pfVar7 = (float *)lVar5;
    fVar11 = pfVar7[2] - *(float *)(iVar4 + 0x38);
    fVar10 = *pfVar7 - *(float *)(iVar4 + 0x30);
    fVar12 = pfVar7[1] - *(float *)(iVar4 + 0x34);
    *(float *)((int)pvVar8 + 0x94) = sqrtf(fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10);
    *(u8 *)((int)pvVar8 + 0xa8) = 1;
    piVar2 = (int *)(**(code_002B35A8 **)(*(int *)((int)pvVar8 + 0x10) + 0x6c))
                              ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x68));
    lVar5 = (**(code_002B35A8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    func_00301E0C__002B35A8(lVar5,2,(s32)(int)pvVar3);
    return;
  }
  if (lVar5 != 0) {
    return;
  }
  *(u32 *)((int)pvVar8 + 0x78) = 0;
LAB_002b3828:
  *(u32 *)((int)pvVar8 + 0x88) = D_00683F10__002B35A8;
  *(u32 *)((int)pvVar8 + 0x8c) = D_00683F14__002B35A8;
  *(u32 *)((int)pvVar8 + 0x90) = D_00683F18__002B35A8;
  *(u32 *)((int)pvVar8 + 0x7c) = D_00683F10__002B35A8;
  *(u32 *)((int)pvVar8 + 0x80) = D_00683F14__002B35A8;
  *(u32 *)((int)pvVar8 + 0x84) = D_00683F18__002B35A8;
  lVar5 = func_0040FCB8__002B35A8((void *)((int)pvVar8 + 0x78));
  if (lVar5 != 0) {
    pvVar3 = (void *)lVar5;
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      pvVar3 = *(void **)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__002B35A8(pvVar3);
      pvVar3 = *(void **)((int)pvVar3 + 0x30);
    }
    func_00449180__002B35A8(&uStack_50,pvVar3,(void *)((int)pvVar8 + 0x7c));
    *(u32 *)((int)pvVar8 + 0x88) = uStack_50;
    *(u32 *)((int)pvVar8 + 0x8c) = uStack_4c;
    *(u32 *)((int)pvVar8 + 0x90) = uStack_48;
  }
  *(u8 *)((int)pvVar8 + 0xa8) = 0;
  piVar2 = (int *)(**(code_002B35A8 **)(*(int *)((int)pvVar8 + 0x10) + 0x6c))
                            ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x68));
  lVar5 = (**(code_002B35A8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
  func_00301E0C__002B35A8(lVar5,2,0);
  if (bVar1) {
    *(u32 *)((int)pvVar8 + 0xd0) = D_00644458__002B35A8;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B35A8);
#endif

extern "C" M2C_UNK (*D_005E0E24)();

extern "C" void func_002B3954(void) {
    D_005E0E24();
}

extern "C" M2C_UNK (*D_005E0E28)();

extern "C" void func_002B3978(void) {
    D_005E0E28();
}

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" s32 func_0040FE40(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);
extern "C" s32 D_005E2710;

extern "C" void func_002B399C(void *arg0) {
    s32 temp_2;

    func_00457DD0(arg0 + 0xB8, 2);
    func_00457DD0(arg0 + 0xC4, 2);
    temp_2 = func_0040FE40(arg0 + 0xAC);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    func_001C8BA0(arg0);
}
