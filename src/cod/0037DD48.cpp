#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
extern "C" u8 *func_0034A930__0037DD48(s32, void *) __asm__("func_0034A930");
extern "C" u8 D_006557F8__0037DD48 __asm__("D_006557F8");

extern "C" void func_0037DD48(u8 *param_1, s32 param_2) {
  u8 *o = func_0034A930__0037DD48(param_2, &D_006557F8__0037DD48);
  *(u8 **)(param_1 + 0x14) = o;
  u8 *vt = *(u8 **)(o + 0x4c);
  ((void (*)(u8 *, u32, s32, s32))*(void **)(vt + 0xfc))(o + *(s16 *)(vt + 0xf8), 0xffa03030, 0xff, 0x30);
  o = *(u8 **)(param_1 + 0x14);
  vt = *(u8 **)(o + 0x4c);
  ((void (*)(u8 *, s32, u8 *))*(void **)(vt + 0x9c))(o + *(s16 *)(vt + 0x98), 0, o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037DD48);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037DDCC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0037EF24(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FE04__0037EF24(void *) __asm__("func_0040FE04");
extern "C" s32 func_004101C4__0037EF24(void *) __asm__("func_004101C4");
extern "C" M2C_UNK func_0030AD58__0037EF24(s32) __asm__("func_0030AD58");

extern "C" void func_0037EF24(void *arg0) {
    void *sp0;
    s32 sp10;
    s32 temp_2_3;
    s32 var_16;
    s32 var_5;
    s8 var_3;
    u16 temp_2_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_4;

    if (M2C_FIELD(arg0, s8 *, 0) == 0) {
        goto block_28;
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    sp10 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_28;
    }
loop_3:
    var_5 = 0;
    temp_2_2 = M2C_FIELD(sp0, u16 *, 0x5E) & 0xFFFD;
    M2C_FIELD(sp0, u16 *, 0x5E) = temp_2_2;
    if (M2C_FIELD(sp0, s32 *, 0x38) == 0) {
        goto block_5;
    }
    var_5 = (temp_2_2 & 1) ? 0 : 1;
block_5:
    if (var_5 == 0) {
        goto block_24;
    }
    temp_2_3 = func_0040FCB8__0037EF24(sp0 + 0x38);
    if (temp_2_3 == 0) {
        goto block_23;
    }
    if (!(M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000)) {
        goto block_9;
    }
    func_0030AD58__0037EF24(temp_2_3);
block_9:
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    temp_18 = sp0 + 0x2C;
    M2C_FIELD(sp0, f32 *, 0x2C) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    temp_4 = M2C_FIELD(sp0, void **, 0x3C);
    if (temp_4 != NULL) {
        goto block_11;
    }
    goto block_14;
block_11:
    var_16 = func_0040FE04__0037EF24(temp_4 + 4);
    if (var_16 == 0) {
        goto block_22;
    }
    var_3 = M2C_FIELD(M2C_FIELD(sp0, void **, 0x3C), s8 *, 0x3D);
    goto block_18;
block_14:
    if (M2C_FIELD(sp0, s32 *, 0x40) == 0) {
        goto block_22;
    }
    var_16 = func_004101C4__0037EF24(sp0 + 0x40);
    if (var_16 == 0) {
        goto block_22;
    }
    var_3 = 0;
    if (M2C_FIELD(var_16, s8 *, 0xDA) != 0) {
        goto block_18;
    }
    var_3 = (M2C_FIELD(var_16, s8 *, 0xD8) == 0) ? 1 : 0;
block_18:
    if (var_3 == 0) {
        goto block_22;
    }
    if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
        goto block_21;
    }
    func_0030AD58__0037EF24(var_16);
block_21:
    temp_2_6 = M2C_FIELD(var_16, void **, 0x30);
    M2C_FIELD(sp0, f32 *, 0x2C) = (f32) M2C_FIELD(temp_2_6, f32 *, 0x30);
    temp_2_7 = temp_2_6 + 0x30;
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
block_22:
    M2C_FIELD(sp0, u16 *, 0x5E) = (u16) (M2C_FIELD(sp0, u16 *, 0x5E) | 2);
block_23:
block_24:
    if (sp0 == NULL) {
        goto block_26;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x20);
block_26:
    sp10 = 0;
    if (sp0 != NULL) {
        goto loop_3;
    }
block_28:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037EF24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 0.75 */
/* m2c --context */
extern "C" f32 func_00374C28__0037F0DC(s32) __asm__("func_00374C28");
extern "C" f32 func_00374C38__0037F0DC(s32, s32) __asm__("func_00374C38");
extern "C" f32 func_00374C48__0037F0DC(s32) __asm__("func_00374C48");
extern "C" f32 func_00374C58__0037F0DC(void) __asm__("func_00374C58");
extern "C" void *D_005E5440__0037F0DC __asm__("D_005E5440");

extern "C" void func_0037F0DC(void *arg0) {
    void *sp0;
    s32 sp10;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, f32 *);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK, f32);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_6_4;

    if (M2C_FIELD(arg0, s8 *, 0) == 0) {
        goto block_19;
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    sp10 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_19;
    }
loop_3:
    temp_3 = sp0 + 0x2C;
    if (!(((u16) M2C_FIELD(sp0, u16 *, 0x5E) >> 1) & 1)) {
        goto block_14;
    }
    temp_2_2 = M2C_FIELD(D_005E5440__0037F0DC, void **, 4);
    temp_2_3 = temp_2_2 + 0x140;
    temp_f8 = (M2C_FIELD(temp_2_2, f32 *, 0x140) * M2C_FIELD(sp0, f32 *, 0x2C)) + (M2C_FIELD(temp_2_3, f32 *, 0x10) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_3, f32 *, 0x20) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_3, f32 *, 0x30);
    sp30 = temp_f8;
    temp_f7 = (M2C_FIELD(temp_2_3, f32 *, 4) * M2C_FIELD(sp0, f32 *, 0x2C)) + (M2C_FIELD(temp_2_3, f32 *, 0x14) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_3, f32 *, 0x24) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_3, f32 *, 0x34);
    sp34 = temp_f7;
    sp20 = temp_f8;
    temp_f6 = (M2C_FIELD(temp_2_3, f32 *, 8) * M2C_FIELD(sp0, f32 *, 0x2C)) + (M2C_FIELD(temp_2_3, f32 *, 0x18) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_3, f32 *, 0x28) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_3, f32 *, 0x38);
    sp24 = temp_f7;
    sp38 = temp_f6;
    sp28 = temp_f6;
    temp_3_2 = M2C_FIELD(D_005E5440__0037F0DC, void **, 4);
    temp_2_4 = temp_3_2 + 0x180;
    var_f5 = (M2C_FIELD(temp_2_4, f32 *, 0xC) * temp_f8) + (M2C_FIELD(temp_2_4, f32 *, 0x1C) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x2C) * temp_f6) + M2C_FIELD(temp_2_4, f32 *, 0x3C);
    if (var_f5 == 0.0f) {
        goto block_6;
    }
    var_f5 = 1.0f / var_f5;
block_6:
    temp_f2 = ((M2C_FIELD(temp_3_2, f32 *, 0x180) * temp_f8) + (M2C_FIELD(temp_2_4, f32 *, 0x10) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x20) * temp_f6) + M2C_FIELD(temp_2_4, f32 *, 0x30)) * var_f5;
    sp40 = temp_f2;
    temp_f1 = ((M2C_FIELD(temp_2_4, f32 *, 4) * temp_f8) + (M2C_FIELD(temp_2_4, f32 *, 0x14) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x24) * temp_f6) + M2C_FIELD(temp_2_4, f32 *, 0x34)) * var_f5;
    sp44 = temp_f1;
    sp34 = temp_f1;
    sp30 = temp_f2;
    temp_f0 = ((M2C_FIELD(temp_2_4, f32 *, 8) * temp_f8) + (M2C_FIELD(temp_2_4, f32 *, 0x18) * temp_f7) + (M2C_FIELD(temp_2_4, f32 *, 0x28) * temp_f6) + M2C_FIELD(temp_2_4, f32 *, 0x38)) * var_f5;
    sp38 = temp_f0;
    sp48 = temp_f0;
    if (!(func_00374C28__0037F0DC((s32)arg0) <= sp30)) {
        goto block_15;
    }
    if (!(sp30 <= func_00374C38__0037F0DC((s32)arg0, (s32)0))) {
        goto block_15;
    }
    if (!(func_00374C48__0037F0DC((s32)arg0) <= sp34)) {
        goto block_15;
    }
    if (!(sp34 <= func_00374C58__0037F0DC())) {
        goto block_14;
    }
    if (!(sp28 > 0.0f)) {
        goto block_15;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        goto block_15;
    }
    if (!(((u16) M2C_FIELD(sp0, u16 *, 0x5E) >> 3) & 1)) {
        goto block_14;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_f20 = (M2C_FIELD(sp0, f32 *, 0x4C) / M2C_FIELD(sp0, f32 *, 0x58)) * M2C_FIELD(sp0, f32 *, 0x50);
    temp_6((void *)temp_3_3 + M2C_FIELD(temp_2_5, s16 *, 0x98), 1);
    sp40 = sp30;
    sp44 = sp34;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_6 = M2C_FIELD(temp_3_4, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, f32 *), 0x134);
    temp_6_2((void *)temp_3_4 + M2C_FIELD(temp_2_6, s16 *, 0x130), &sp40);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_7 = M2C_FIELD(temp_3_5, void **, 0x4C);
    temp_6_3 = M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, f32), 0xBC);
    temp_6_3((void *)temp_3_5 + M2C_FIELD(temp_2_7, s16 *, 0xB8), 1, temp_f20);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_8 = M2C_FIELD(temp_3_6, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2_8, M2C_UNK (**)(void *), 0x94);
    temp_5((void *)temp_3_6 + M2C_FIELD(temp_2_8, s16 *, 0x90));
    temp_6_4 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_9 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_4 + M2C_FIELD(temp_2_9, s16 *, 0x98), 0, temp_6_4);
block_14:
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x20);
block_17:
    sp10 = 0;
    if (sp0 != NULL) {
        goto loop_3;
    }
block_19:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F0DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef s32 code_0037F440(...);
extern "C" u32 * D_005E2104__0037F440 __asm__("D_005E2104");
extern "C" int D_005E2118__0037F440 __asm__("D_005E2118");
extern "C" int D_005E2110__0037F440 __asm__("D_005E2110");
extern "C" int D_005E2114__0037F440 __asm__("D_005E2114");
extern "C" int D_005E2108__0037F440 __asm__("D_005E2108");
extern "C" int D_005E211C__0037F440 __asm__("D_005E211C");
extern "C" int D_005E210C__0037F440 __asm__("D_005E210C");
extern "C" u32 * D_005E2100__0037F440 __asm__("D_005E2100");
extern "C" void * func_0037DB3C__0037F440(void *) __asm__("func_0037DB3C");
extern "C" void func_003B23C4__0037F440(void *, void *) __asm__("func_003B23C4");

extern "C" s32 func_0037F440(void *param_1,s32 param_2,s32 param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8,float param_9,float param_10,float param_11, s32 param_12,s32 param_13) {
  u32 uVar1;
  int iVar2;
  u16 uVar3;
  u16 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  void *pvVar8;
  u32 *puVar9;
  
  puVar9 = D_005E2104__0037F440;
  if (D_005E2104__0037F440 == (u32 *)0x0) {
    if ((D_005E2118__0037F440 == 0) && (puVar9 = (u32 *)0x0, 0 < D_005E2114__0037F440)) goto LAB_0037f578;
    puVar5 = (u32 *)
             (**(code_0037F440 **)(*(int *)(D_005E211C__0037F440 + 4) + 0xc))
                       (D_005E211C__0037F440 + *(short *)(*(int *)(D_005E211C__0037F440 + 4) + 8),
                        D_005E2108__0037F440 * D_005E2110__0037F440 + D_005E210C__0037F440 + 4);
    *puVar5 = D_005E2100__0037F440;
    iVar2 = D_005E2108__0037F440;
    iVar6 = D_005E2110__0037F440 + -1;
    puVar9 = (u32 *)(((u32)(puVar5 + 1) & -D_005E210C__0037F440) + D_005E210C__0037F440);
    puVar7 = puVar9;
    D_005E2100__0037F440 = puVar5;
    if (0 < iVar6) {
      puVar5 = puVar9;
      do {
        puVar7 = (u32 *)((int)puVar5 + iVar2);
        iVar6 = iVar6 + -1;
        *puVar5 = puVar7;
        puVar5 = puVar7;
      } while (iVar6 != 0);
    }
    *puVar7 = D_005E2104__0037F440;
    D_005E2114__0037F440 = D_005E2114__0037F440 + 1;
  }
  D_005E2104__0037F440 = (u32 *)*puVar9;
LAB_0037f578:
  pvVar8 = func_0037DB3C__0037F440(puVar9);
  *(u32 *)((int)pvVar8 + 0x38) = *(u32 *)((int)param_3 + 0x38);
  if (param_7 != (int)pvVar8) {
    func_003B23C4__0037F440(pvVar8,(void *)param_7);
  }
  *(float *)((int)pvVar8 + 0x48) = param_10;
  *(float *)((int)pvVar8 + 0x4c) = param_10;
  *(float *)((int)pvVar8 + 0x50) = param_11;
  *(void **)((int)pvVar8 + 0x3c) = param_4;
  *(int *)((int)pvVar8 + 0x40) = (int)param_5;
  *(int *)((int)pvVar8 + 0x44) = (int)param_6;
  if (param_8 == 0) {
    uVar3 = *(u16 *)((int)pvVar8 + 0x5e) & 0xfffb;
  }
  else {
    uVar3 = *(u16 *)((int)pvVar8 + 0x5e) | 4;
  }
  *(u16 *)((int)pvVar8 + 0x5e) = uVar3;
  uVar3 = *(u16 *)((int)pvVar8 + 0x5e);
  uVar4 = uVar3 & 0xfff6;
  *(u16 *)((int)pvVar8 + 0x5e) = uVar4;
  if ((int)param_12 == 0) {
    uVar3 = uVar3 & 0xffe6;
  }
  else {
    uVar3 = uVar4 | 0x10;
  }
  *(u16 *)((int)pvVar8 + 0x5e) = uVar3;
  *(float *)((int)pvVar8 + 0x58) = param_9;
  *(short *)((int)pvVar8 + 0x5c) = (short)param_13;
  uVar1 = *(u32 *)((int)param_1 + 8);
  *(u32 *)((int)pvVar8 + 0x24) = 0;
  *(u32 *)((int)pvVar8 + 0x20) = uVar1;
  if (*(int *)((int)param_1 + 8) != 0) {
    *(void **)(*(int *)((int)param_1 + 8) + 0x24) = pvVar8;
  }
  *(void **)((int)param_1 + 8) = pvVar8;
  if (*(int *)((int)pvVar8 + 0x20) == 0) {
    *(void **)((int)param_1 + 0xc) = pvVar8;
  }
  *(int *)((int)pvVar8 + 0x28) = (int)param_1 + 8;
  *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 1;
  return (s32)*(int *)((int)pvVar8 + 0x54);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F440);
#endif

struct N_0037F680 { char pad[0x20]; N_0037F680 *next; char pad2[0x30]; s32 v; };
struct IB_0037F680 {
    N_0037F680 *node;
    IB_0037F680(N_0037F680 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0037F680 &x) const { return node != x.node; }
};
struct I_0037F680 : IB_0037F680 {
    I_0037F680(N_0037F680 *x) : IB_0037F680(x) {}
    I_0037F680(const I_0037F680 &x) : IB_0037F680(x.node) {}
    I_0037F680 &operator++() { incr(); return *this; }
};
extern "C" N_0037F680 *func_0037F680(void *arg0, s32 arg1) {
    for (I_0037F680 it(M2C_FIELD(arg0, N_0037F680 **, 0x8)); it != I_0037F680(0); ++it)
        if (it.node->v == arg1)
            return it.node;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0037F6D0(...);
extern "C" void func_0037DBB0__0037F6D0(void *, s32) __asm__("func_0037DBB0");

extern "C" void func_0037F6D0(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  while (iVar1 = iVar2, iVar1 != 0) {
    if (*(int *)(iVar1 + 0x54) == param_2) {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x20);
        if (*(int *)(iVar1 + 0x24) == 0) {
          **(int **)(iVar1 + 0x28) = iVar2;
        }
        else {
          *(int *)(*(int *)(iVar1 + 0x24) + 0x20) = iVar2;
        }
        if (*(int *)(iVar1 + 0x20) == 0) {
          *(u32 *)(*(int *)(iVar1 + 0x28) + 4) = *(u32 *)(iVar1 + 0x24);
        }
        else {
          *(u32 *)(*(int *)(iVar1 + 0x20) + 0x24) = *(u32 *)(iVar1 + 0x24);
        }
        *(int *)(*(int *)(iVar1 + 0x28) + 8) = *(int *)(*(int *)(iVar1 + 0x28) + 8) + -1;
        *(u32 *)(iVar1 + 0x20) = 0;
        *(u32 *)(iVar1 + 0x24) = 0;
        *(u32 *)(iVar1 + 0x28) = 0;
      }
      if (iVar1 != 0) {
        func_0037DBB0__0037F6D0(iVar1,3);
      }
    }
    else {
      iVar2 = iVar1;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x20);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F6D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0037DBB0__0037F7AC(void *, s32) __asm__("func_0037DBB0");
extern "C" s32 func_00410020__0037F7AC(void *) __asm__("func_00410020");
extern "C" s32 func_004101C4__0037F7AC(void *) __asm__("func_004101C4");
extern "C" void func_0037F7AC(void *arg0, void *arg1) {
    void *sp0;
    void *sp10;
    s32 sp20[4];
    s32 var_17;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_4;
    void *var_5;

    if (arg1 == NULL) {
        goto block_30;
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    sp10 = NULL;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_30;
    }
loop_3:
    var_5 = sp0;
    if (M2C_FIELD(sp0, s32 *, 0x38) == M2C_FIELD(arg1, s32 *, 0x38)) {
        goto block_7;
    }
    if (M2C_FIELD(var_5, void **, 0x3C) == NULL) {
        goto block_9;
    }
    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x1A4)(arg1 + M2C_FIELD(temp_3, s16 *, 0x1A0), var_5) == 0) {
        goto block_8;
    }
    var_5 = sp0;
    if ((s32) (M2C_FIELD(M2C_FIELD(sp0, void **, 0x3C), s32 *, 0x30)) != (s32) (arg1)) {
        goto block_8;
    }
block_7:
    var_2 = 1;
    goto block_14;
block_8:
block_9:
    var_17 = 0;
    if (M2C_FIELD(sp0, s32 *, 0x40) == 0) {
        goto block_13;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1AC)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x1A8)) == 0) {
        goto block_13;
    }
    if (func_004101C4__0037F7AC(sp0 + 0x40) == 0) {
        goto block_13;
    }
    sp20[0] = M2C_FIELD(func_004101C4__0037F7AC(sp0 + 0x40), s32 *, 0xE0);
    var_17 = ((func_00410020__0037F7AC(sp20) ^ (s32) arg1) == 0) ? 1 : 0;
block_13:
    var_5 = sp0;
    var_2 = (var_17 == 0) ? 0 : 1;
block_14:
    if (var_2 == 0) {
        goto block_27;
    }
    var_4 = NULL;
    if (var_5 == NULL) {
        goto block_25;
    }
    temp_2_2 = M2C_FIELD(var_5, void **, 0x24);
    var_4 = M2C_FIELD(var_5, void **, 0x20);
    if (temp_2_2 == NULL) {
        goto block_18;
    }
    M2C_FIELD(temp_2_2, void **, 0x20) = var_4;
    goto block_19;
block_18:
    M2C_FIELD(M2C_FIELD(var_5, void **, 0x28), void **, 0) = var_4;
block_19:
    temp_3_3 = M2C_FIELD(var_5, void **, 0x20);
    if (temp_3_3 != NULL) {
        goto block_21;
    }
    goto block_23;
block_21:
    M2C_FIELD(temp_3_3, void **, 0x24) = (void *) M2C_FIELD(var_5, void **, 0x24);
    goto block_24;
block_23:
    M2C_FIELD(M2C_FIELD(var_5, void **, 0x28), void **, 4) = (void *) M2C_FIELD(var_5, void **, 0x24);
block_24:
    temp_3_4 = M2C_FIELD(var_5, void **, 0x28);
    M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) - 1);
    M2C_FIELD(var_5, void **, 0x20) = NULL;
    M2C_FIELD(var_5, void **, 0x24) = NULL;
    M2C_FIELD(var_5, void **, 0x28) = NULL;
block_25:
    sp0 = var_4;
    sp10 = var_4;
    if (var_5 == NULL) {
        goto block_29;
    }
    func_0037DBB0__0037F7AC(var_5, 3);
    goto block_29;
block_27:
    if (var_5 == NULL) {
        goto block_29;
    }
    sp0 = M2C_FIELD(var_5, void **, 0x20);
block_29:
    sp10 = NULL;
    if (sp0 != NULL) {
        goto loop_3;
    }
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F7AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 0.89 */
/* ghidra */
struct code_0037F964 {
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
extern "C" void func_0037DBB0__0037F964(void *, s32) __asm__("func_0037DBB0");

extern "C" void func_0037F964(void *param_1,s32 param_2) {
  void *pvVar1;
  void *pvVar2;
  
  if (param_2 != 0) {
    pvVar2 = *(void **)((int)param_1 + 8);
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 0x3c) == param_2) {
        pvVar2 = (void *)0x0;
        if (pvVar1 != (void *)0x0) {
          pvVar2 = *(void **)((int)pvVar1 + 0x20);
          if (*(int *)((int)pvVar1 + 0x24) == 0) {
            **(u32 **)((int)pvVar1 + 0x28) = pvVar2;
          }
          else {
            *(void **)(*(int *)((int)pvVar1 + 0x24) + 0x20) = pvVar2;
          }
          if (*(int *)((int)pvVar1 + 0x20) == 0) {
            *(u32 *)(*(int *)((int)pvVar1 + 0x28) + 4) = *(u32 *)((int)pvVar1 + 0x24);
          }
          else {
            *(u32 *)(*(int *)((int)pvVar1 + 0x20) + 0x24) =
                 *(u32 *)((int)pvVar1 + 0x24);
          }
          *(int *)(*(int *)((int)pvVar1 + 0x28) + 8) =
               *(int *)(*(int *)((int)pvVar1 + 0x28) + 8) + -1;
          *(u32 *)((int)pvVar1 + 0x20) = 0;
          *(u32 *)((int)pvVar1 + 0x24) = 0;
          *(u32 *)((int)pvVar1 + 0x28) = 0;
        }
        if (pvVar1 != (void *)0x0) {
          func_0037DBB0__0037F964(pvVar1,3);
        }
      }
      else {
        pvVar2 = pvVar1;
        if (pvVar1 != (void *)0x0) {
          pvVar2 = *(void **)((int)pvVar1 + 0x20);
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037F964);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 182/182 seeds, cover 0.89 */
/* ghidra */
struct code__0037FA44 {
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
extern "C" void func_0037DBB0__0037FA44(void *, s32) __asm__("func_0037DBB0");

extern "C" void func_0037FA44(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    while (iVar1 = iVar2, iVar1 != 0) {
      if (*(int *)(iVar1 + 0x40) == param_2) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x20);
          if (*(int *)(iVar1 + 0x24) == 0) {
            **(int **)(iVar1 + 0x28) = iVar2;
          }
          else {
            *(int *)(*(int *)(iVar1 + 0x24) + 0x20) = iVar2;
          }
          if (*(int *)(iVar1 + 0x20) == 0) {
            *(u32 *)(*(int *)(iVar1 + 0x28) + 4) = *(u32 *)(iVar1 + 0x24);
          }
          else {
            *(u32 *)(*(int *)(iVar1 + 0x20) + 0x24) = *(u32 *)(iVar1 + 0x24);
          }
          *(int *)(*(int *)(iVar1 + 0x28) + 8) = *(int *)(*(int *)(iVar1 + 0x28) + 8) + -1;
          *(u32 *)(iVar1 + 0x20) = 0;
          *(u32 *)(iVar1 + 0x24) = 0;
          *(u32 *)(iVar1 + 0x28) = 0;
        }
        if (iVar1 != 0) {
          func_0037DBB0__0037FA44(iVar1,3);
        }
      }
      else {
        iVar2 = iVar1;
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x20);
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037FA44);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655868);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655878);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655888);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006558F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655900);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655910);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655928);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655938);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655940);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655950);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655960);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655978);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655980);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655990);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_006559E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A00);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A10);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A28);

INCLUDE_RODATA("asm/nonmatchings/cod/0037DD48", D_00655A38);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0034C2A8__0037FB24(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void *func_003C7F50__0037FB24(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK D_00656C50__0037FB24 __asm__("D_00656C50");

extern "C" s32 *func_0037FB24(void *arg0) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x10) = 0x1D;
    M2C_FIELD(arg0, f32 *, 0x14) = 5.0f;
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x1D;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656C50__0037FB24;
    temp_2 = func_003C7F50__0037FB24(0x10, 0xB0, 1);
    sp3 = 0xFF;
    sp0 = 0xFF;
    sp1 = 0xFF;
    sp2 = 0xFF;
    M2C_FIELD(arg0, s32 **, 8) = func_0034C2A8__0037FB24(temp_2, 0, 0, 0, 0x20, 0x200, (s32) sp0, 320.0f, 60.0f, 1.0f);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037DD48", func_0037FB24);
#endif
