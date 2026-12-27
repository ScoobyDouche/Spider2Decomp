#include "common.h"
#include "m2c_macros.h"
#include "game/handheld_item.h"
#include "game/item.h"

#ifdef NON_MATCHING
/* equivalent: eq 335/335 seeds, cover 0.98; arm 24/24 states, cover 0.22 */
/* ghidra */
struct code__00338BBC {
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
extern "C" int D_005E2710__00338BBC __asm__("D_005E2710");
extern "C" int D_00649E20__00338BBC __asm__("D_00649E20");
extern "C" s32 func_0030A308__00338BBC() __asm__("func_0030A308");
extern "C" void func_003B239C__00338BBC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00338BBC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003C7EA0__00338BBC(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003C7EC8__00338BBC(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00338BBC(s32) __asm__("func_003C7F0C");
extern "C" s32 func_0042FB9C__00338BBC(u32, u32 *, u32, u32 *, s32, s32, s32) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__00338BBC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00338BBC(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00338BBC(int param_1) {
  u8 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  u16 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  u32 uVar10;
  int *piVar11;
  u32 uVar12;
  s32 lVar13;
  s32 lVar14;
  u8 _sm2f[0xA0] __attribute__((aligned(16)));
  int &iStack_a0 = *(int *)(_sm2f + 0x0);
  int &iStack_9c = *(int *)(_sm2f + 0x4);
  int &iStack_98 = *(int *)(_sm2f + 0x8);
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_sm2f + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_sm2f + 0x30);
  
  lVar14 = (s32)(int)&iStack_a0;
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(u8 *)(param_1 + 0x3f) = 3;
    iVar9 = *(int *)(param_1 + 0x58);
    if (iVar9 == 0) {
      piVar2 = (int *)func_003C7EA0__00338BBC(0x14);
      *(u8 *)((int)piVar2 + 0xe) = 0;
      *(u8 *)((int)piVar2 + 0xf) = 0;
      piVar2[2] = 0;
      *(u16 *)(piVar2 + 3) = 0;
      *(u8 *)((int)piVar2 + 0xf) = 0;
      *(u8 *)((int)piVar2 + 0xe) = 0;
      *piVar2 = 0;
      piVar2[1] = 0;
      if ((s32)piVar2[2] == 0) {
        piVar2[2] = 0;
      }
      else {
        func_003C7F0C__00338BBC((s32)piVar2[2]);
        piVar2[2] = 0;
      }
      *(int **)(param_1 + 0x58) = piVar2;
      *(u16 *)(piVar2 + 3) = 0;
      iStack_a0 = piVar2[2];
      piVar2[4] = iStack_a0;
      *piVar2 = *piVar2 + 1;
      iVar9 = *(int *)(param_1 + 0x58);
      iVar7 = *(int *)(param_1 + 0x60);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x60);
    }
    uVar12 = (u32)*(u16 *)(iVar9 + 0xc);
    if ((int)uVar12 < iVar7) {
      lVar13 = (s32)(int)auStack_70;
      do {
        puVar1 = (u8 *)func_0030A308__00338BBC();
        func_003B239C__00338BBC(auStack_90);
        if (puVar1 != auStack_90) {
          func_003B23C4__00338BBC(auStack_90,puVar1);
        }
        iVar7 = D_00649E20__00338BBC;
        uVar12 = uVar12 + 1;
        iVar9 = D_005E2710__00338BBC + 0xa8;
        func_00457AB0__00338BBC(lVar14,(s32)(param_1 + 0x20),-1);
        func_00457AB0__00338BBC(lVar13,0x647668,-1);
        piVar2 = (int *)func_0042FB9C__00338BBC(iVar9,lVar14,auStack_90,0x6853b0,lVar13,0x81,0);
        func_00457DD0__00338BBC(lVar13,2);
        func_00457DD0__00338BBC(lVar14,2);
        (**(code__00338BBC **)(*piVar2 + 0x74))((int)piVar2 + (int)*(short *)(*piVar2 + 0x70),0);
        (**(code__00338BBC **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
        iVar9 = *(int *)(param_1 + 0x58);
        iStack_98 = piVar2[0xe];
        piVar11 = (int *)(iVar9 + 8);
        iStack_a0 = iVar7;
        iStack_9c = 0;
        uVar6 = *(u16 *)(iVar9 + 0xc);
        piVar3 = (int *)func_003C7EC8__00338BBC((uVar6 + 1) * 0xc);
        piVar2 = piVar3;
        for (uVar10 = (u32)uVar6; uVar10 != 0xffffffff; uVar10 = uVar10 - 1) {
          piVar2[2] = 0;
          *piVar2 = iVar7;
          piVar2[1] = 0;
          piVar2 = piVar2 + 3;
        }
        if (*piVar11 == 0) {
          sVar5 = *(short *)(iVar9 + 0xc);
        }
        else {
          iVar7 = 0;
          if (*(short *)(iVar9 + 0xc) != 0) {
            iVar8 = 0;
            piVar2 = piVar3;
            do {
              iVar7 = iVar7 + 1;
              piVar4 = (int *)(iVar8 + *piVar11);
              iVar8 = iVar8 + 0xc;
              piVar2[2] = piVar4[2];
              *piVar2 = *piVar4;
              piVar2[1] = piVar4[1];
              piVar2 = piVar2 + 3;
            } while (iVar7 < (int)(u32)*(u16 *)(iVar9 + 0xc));
          }
          if ((s32)*piVar11 == 0) {
            sVar5 = *(short *)(iVar9 + 0xc);
          }
          else {
            func_003C7F0C__00338BBC((s32)*piVar11);
            sVar5 = *(short *)(iVar9 + 0xc);
          }
        }
        *piVar11 = (int)piVar3;
        uVar6 = sVar5 + 1;
        *(u16 *)(iVar9 + 0xc) = uVar6;
        iVar9 = *(int *)(param_1 + 0x60);
        piVar3[(u32)uVar6 * 3 + -2] = iStack_9c;
        piVar3[(u32)uVar6 * 3 + -1] = iStack_98;
        piVar3[(u32)uVar6 * 3 + -3] = iStack_a0;
      } while ((int)uVar12 < iVar9);
    }
    *(u32 *)(*(int *)(param_1 + 0x58) + 0x10) = *(u32 *)(*(int *)(param_1 + 0x58) + 8)
    ;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00338BBC);
#endif

extern "C" M2C_UNK func_00338EE4__a6(s32) __asm__("func_00338EE4");

extern "C" M2C_UNK func_00338EE4__00338EBC(s32, f32) __asm__("func_00338EE4");
extern "C" void func_00338EBC(void *arg0, f32 fparg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4 != 0) {
        func_00338EE4__00338EBC(temp_4, fparg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0030C020__00338EE4(void *) __asm__("func_0030C020");
extern "C" s32 func_0040FD8C__00338EE4(void *) __asm__("func_0040FD8C");
extern "C" void func_00338EE4(void *arg0, f32 fparg0) {
    void *sp0;
    void *sp10;
    s32 sp20[4];
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_5;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *var_3;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        goto block_20;
    }
    temp_3 = arg0 + 8;
    if (M2C_FIELD(temp_3, u16 *, 4) == 0) {
        goto block_19;
    }
    temp_4 = M2C_FIELD(arg0, void **, 8);
    sp0 = temp_4;
    if (temp_4 == NULL) {
        goto block_4;
    }
    var_3 = temp_4 + (M2C_FIELD(temp_3, u16 *, 4) * 0xC);
    goto block_5;
block_4:
    var_3 = NULL;
block_5:
    sp10 = var_3;
    if (sp0 == var_3) {
        goto block_19;
    }
loop_7:
    temp_f0 = M2C_FIELD(sp0, f32 *, 0);
    if (!(temp_f0 > 0.0f)) {
        goto block_18;
    }
    M2C_FIELD(sp0, f32 *, 0) = (f32) (temp_f0 - fparg0);
    temp_f1 = M2C_FIELD(sp0, f32 *, 0);
    if (temp_f1 <= 0.0f) {
        goto block_10;
    }
    goto block_13;
block_10:
    M2C_FIELD(sp0, f32 *, 0) = -1.0f;
    temp_2 = func_0040FD8C__00338EE4(sp0 + 8);
    if (temp_2 == 0) {
        goto block_16;
    }
    temp_2_2 = *(s32 *)temp_2;
    M2C_FIELD(temp_2_2, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK), 0x7C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x78), 0, 0);
    func_0030C020__00338EE4((void *) temp_2);
    goto block_16;
block_13:
    if (!(temp_f1 < M2C_FIELD(sp0, f32 *, 4))) {
        goto block_17;
    }
    temp_2_3 = func_0040FD8C__00338EE4(sp0 + 8);
    if (temp_2_3 == 0) {
        goto block_17;
    }
    temp_3_2 = *(s32 *)temp_2_3;
    sp20[0] = M2C_FIELD(temp_3_2, s32 (**)(s32), 0x38C)(temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x388));
    M2C_FIELD(sp20, s8 *, 3) = (s8) ((s32) (((M2C_FIELD(sp0, f32 *, 0) / M2C_FIELD(sp0, f32 *, 4)) * 255.0f) + 0.5f) & 0xFF);
    temp_3_3 = *(s32 *)temp_2_3;
    M2C_FIELD(temp_3_3, M2C_UNK (**)(s32, s32), 0x384)(temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x380), sp20[0]);
block_16:
block_17:
block_18:
    temp_2_4 = sp0 + 0xC;
    sp0 = temp_2_4;
    if (temp_2_4 != sp10) {
        goto loop_7;
    }
block_19:
block_20:
    temp_2_5 = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_2_5;
    if (temp_2_5 < M2C_FIELD(arg0, s32 *, 0)) {
        goto block_22;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
block_22:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00338EE4);
#endif

extern "C" M2C_UNK func_003380A4(s32);
extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" s32 func_0040FD8C(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_003390E4(void *arg0) {
    s32 temp_16_2;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_16;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4 != 0) {
        func_003380A4(temp_4);
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_16 = arg0 + 0x54;
    if ((temp_4_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x64) != 0)) {
        func_003C7F0C(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    if (func_0040FD8C(temp_16) != 0) {
        temp_16_2 = D_005E2710 + 0xA8;
        func_00430ACC(temp_16_2, func_0040FD8C(temp_16));
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00339178(...);
extern "C" void func_003380D8__00339178(void *, s32, s32, s32, s32) __asm__("func_003380D8");

extern "C" void func_00339178(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  *(u32 *)(iVar6 + 0x50) = 0;
  *(u32 *)(iVar6 + 0x58) = 0;
  *(u32 *)(iVar6 + 0x54) = 0;
  iVar5 = (int)param_4;
  uVar2 = 4 - (*(u32 *)(iVar5 + 4) & 3);
  if (uVar2 < 4) {
    *(u32 *)(iVar5 + 4) = *(u32 *)(iVar5 + 4) + uVar2;
  }
  iVar1 = **(int **)(iVar5 + 4);
  piVar3 = *(int **)(iVar5 + 4) + 1;
  *(int **)(iVar5 + 4) = piVar3;
  *(int **)(iVar6 + 0x4c) = piVar3;
  uVar4 = *(int *)(iVar5 + 4) + iVar1;
  uVar2 = 4 - (uVar4 & 3);
  *(u32 *)(iVar5 + 4) = uVar4;
  if (uVar2 < 4) {
    *(u32 *)(iVar5 + 4) = uVar4 + uVar2;
  }
  *(u32 *)(iVar6 + 0x58) = *(u32 *)(iVar5 + 4);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 0x14;
  func_003380D8__00339178(*(u32 *)(iVar6 + 0x58),param_2,param_1,*(u32 *)(iVar6 + 0x58),param_4)
  ;
  *(u8 *)(iVar6 + 100) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339178);
#endif

extern "C" void func_00328B3C__00339238(M2C_UNK *) __asm__("func_00328B3C");
extern "C" void func_0033AC28__00339238(void *, s32, s32) __asm__("func_0033AC28");
extern "C" s32 D_005E1CB8__00339238 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064F528__00339238 __asm__("D_0064F528");

extern "C" void *func_00339238(void *arg0, s32 arg1, s32 arg2) {
    func_0033AC28__00339238(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s8 *, 0x124) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064F528__00339238;
    M2C_SFIELD(arg0, s32 *, 0x114) = 0;
    M2C_SFIELD(arg0, s32 *, 0x120) = 0;
    if (D_005E1CB8__00339238 == 0) {
        func_00328B3C__00339238(((void *)"handheld_item::handheld_item(const entity_id &, unsigned int = 0)"));
    }
    return arg0;
}

extern "C" s32 D_005E1CB8__00339290 __asm__("D_005E1CB8");
extern "C" void func_00328B3C__00339290(const char *) __asm__("func_00328B3C");
handheld_item::~handheld_item() {
    if (D_005E1CB8__00339290 == 0)
        func_00328B3C__00339290(__PRETTY_FUNCTION__);
}

extern "C" M2C_UNK func_00328B3C__003392EC(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_003392EC(void) {
    func_00328B3C__003392EC((void *)"void handheld_item::init_defaults()");
}

extern "C" int func_0033AD00(void);

int handheld_item::vfunc_08() {
    return item::vfunc_08();
}

extern "C" s32 func_0030A308__00339328() __asm__("func_0030A308");
extern "C" void func_0030AD58__00339328(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00339328(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00339328(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00339328(void *) __asm__("func_0030B3C0");
extern "C" void func_00315DEC__00339328(void *, s32) __asm__("func_00315DEC");
extern "C" void *func_0033BC90__00339328(s32, s32, M2C_UNK) __asm__("func_0033BC90");
extern "C" s32 func_003C7EA0__00339328(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_00410200__00339328(s32) __asm__("func_00410200");
extern "C" void func_00430BC0__00339328(s32, void *) __asm__("func_00430BC0");
extern "C" s32 D_005E2710__00339328 __asm__("D_005E2710");

extern "C" void func_00339328(void *arg0) {
    s32 temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (func_00410200__00339328(arg0 + 0x114) == 0) {
        temp_16 = func_003C7EA0__00339328(0xD8);
        temp_2 = func_0033BC90__00339328(temp_16, func_0030A308__00339328(), 0);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(temp_2, s32 *, 0x38);
        func_00315DEC__00339328(temp_2, M2C_FIELD(temp_3, s32 (**)(void *), 0x354)(arg0 + M2C_FIELD(temp_3, s16 *, 0x350)));
        temp_16_2 = M2C_FIELD(arg0, void **, 0x118);
        if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00339328(temp_16_2);
        }
        temp_16_3 = M2C_FIELD(temp_16_2, void **, 0x30);
        temp_19 = temp_16_3 + 0x30;
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__00339328(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(temp_16_3, f32 *, 0x30);
        M2C_FIELD(temp_2_2, f32 *, 0x34) = (f32) M2C_FIELD(temp_19, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 0x38) = (f32) M2C_FIELD(temp_19, f32 *, 8);
        func_0030B168__00339328(temp_2, 0);
        func_0030B1E4__00339328(temp_2);
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x58));
        func_00430BC0__00339328(D_005E2710__00339328 + 0xA8, temp_2);
        M2C_FIELD(temp_2, void **, 0xD4) = (void *) M2C_FIELD(arg0, void **, 0x118);
    }
}

extern "C" M2C_UNK func_00410200(s32);

extern "C" void func_00339458(s32 arg0) {
    func_00410200(arg0 + 0x114);
}

/* m2c --context */
int handheld_item::vfunc_180() {
    if (f11C & 2)
        return 1;
    return 0;
}

/* m2c --context */
int handheld_item::vfunc_186() {
    if (f11C & 4)
        return 1;
    return 0;
}

/* m2c --context */
int handheld_item::vfunc_187() {
    if (f11C & 8)
        return 1;
    return 0;
}

/* m2c --context */
int handheld_item::vfunc_188() {
    if (f11C & 0x10)
        return 0;
    return 1;
}

struct Unk003394B4_0;
struct Unk003394B4_0 {
    char pad0[0x118];
    int f118;
};

int handheld_item::vfunc_189() {
    return f118;
}

extern "C" void *func_00339458__003394BC(void *) __asm__("func_00339458");
extern "C" void func_003394BC(void *arg0, s32 arg1)
{
  void *temp_2;
  *((s32 *) (((s8 *) arg0) + 0x118)) = arg1;
  temp_2 = func_00339458__003394BC(arg0);
  if (temp_2 != NULL)
  {
    *((s32 *) (((s8 *) temp_2) + 0xD4)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x118)));
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.86 */
extern "C" void **func_00339458__003394F8(void *) __asm__("func_00339458");
extern "C" M2C_UNK func_00457AB0__003394F8(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__003394F8(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void *D_005E2710__003394F8 __asm__("D_005E2710");
extern "C" M2C_UNK D_00647668__003394F8 __asm__("D_00647668");

extern "C" void func_003394F8(void *arg0, s32 arg1) {
    s64 sp[2];
    void (*temp_9)(void *, s32, M2C_UNK, M2C_UNK, void *);
    void **temp_18;
    void **temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_8_2;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x604)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x600));
    temp_18 = func_00339458__003394F8(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s8 *, 0x20) == 0) {
        goto block_11;
    }
    temp_5 = M2C_FIELD(arg0, void ***, 0x118);
    if (temp_5 == NULL) {
        goto block_10;
    }
    temp_3 = *temp_5;
    if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x8C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x88), temp_5) == 0xA) {
        goto block_4;
    }
    goto block_8;
block_4:
    temp_17 = *temp_18;
    temp_17_2 = temp_17 + 0x540;
    temp_16 = (void *)temp_18 + M2C_FIELD(temp_17, s16 *, 0x540);
    func_00457AB0__003394F8(sp, M2C_FIELD(arg0, void **, 0x110) + 0x20, -1);
    temp_7 = M2C_FIELD(arg0, void **, 0x110);
    M2C_FIELD(temp_17_2, void (**)(void *, void **, void *, void *, void *, M2C_UNK, f32), 4)(temp_16, M2C_FIELD(arg0, void ***, 0x118), sp, temp_7 + 0xB4, temp_7 + 0xA8, 0, M2C_FIELD(temp_7, f32 *, 0xC0));
    func_00457DD0__003394F8(sp, 2);
    if (arg1 == 0) {
        goto block_7;
    }
    temp_2_2 = *temp_18;
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_18 + M2C_FIELD(temp_2_2, s16 *, 0x78), 1, 0);
    temp_8 = *temp_18;
    temp_9 = M2C_FIELD(temp_8, void (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4);
    temp_9((void *)temp_18 + M2C_FIELD(temp_8, s16 *, 0x2D0), M2C_FIELD(D_005E2710__003394F8, s32 *, 0x1C4), 0, 0, temp_8);
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    goto block_13;
block_7:
    temp_2_3 = *temp_18;
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_18 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0, 0);
    temp_8_2 = *temp_18;
    M2C_FIELD(temp_8_2, void (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)((void *)temp_18 + M2C_FIELD(temp_8_2, s16 *, 0x2D0), M2C_FIELD(D_005E2710__003394F8, s32 *, 0x1C4), 0, 0, temp_8_2);
    goto block_12;
block_8:
    if (M2C_FIELD(arg0, void ***, 0x118) == NULL) {
        goto block_10;
    }
    temp_17_3 = *temp_18;
    temp_17_4 = temp_17_3 + 0x540;
    temp_16_2 = (void *)temp_18 + M2C_FIELD(temp_17_3, s16 *, 0x540);
    func_00457AB0__003394F8(sp, &D_00647668__003394F8, -1);
    temp_7_2 = M2C_FIELD(arg0, void **, 0x110);
    M2C_FIELD(temp_17_4, void (**)(void *, void **, void *, void *, void *, M2C_UNK, f32), 4)(temp_16_2, M2C_FIELD(arg0, void ***, 0x118), sp, temp_7_2 + 0xB4, temp_7_2 + 0xA8, 0, M2C_FIELD(temp_7_2, f32 *, 0xC0));
    func_00457DD0__003394F8(sp, 2);
block_10:
    if (arg1 == 0) {
        goto block_13;
    }
block_11:
    temp_2_4 = *temp_18;
    M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_18 + M2C_FIELD(temp_2_4, s16 *, 0x78), 0, 0);
block_12:
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
block_13:
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~1);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003394F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 402/402 seeds, cover 0.87; arm 24/24 states, cover 0.57 (drafted by LLM) */
extern "C" void *func_00339458__00339724(void *) __asm__("func_00339458");
extern "C" void func_00457AB0__00339724(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00339724(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_005E2710__00339724[] __asm__("D_005E2710");
extern "C" u8 D_00647668__00339724[] __asm__("D_00647668");

struct Temp_00339724 {
    s32 x[4];
};

extern "C" void func_00339724(void *self, s32 flag)
{
    u8 *p = (u8 *)self;
    u8 *vt;
    u8 *obj;
    u8 *q;

    vt = *(u8 **)p;
    ((void (*)(void *))*(u32 *)(vt + 0x604))(p + *(s16 *)(vt + 0x600));
    obj = (u8 *)func_00339458__00339724(p);

    if (*(s8 *)*(u8 **)(p + 0x110) == 0) {
        q = *(u8 **)(p + 0x118);
        vt = *(u8 **)q;
        ((void (*)(void *))*(u32 *)(vt + 0x8C))(q + *(s16 *)(vt + 0x88));
    }

    q = *(u8 **)(p + 0x118);
    if (q != 0) {
        vt = *(u8 **)q;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x8C))(q + *(s16 *)(vt + 0x88)) == 10) {
            {
                Temp_00339724 temp;
                u8 *ent = *(u8 **)obj;
                u8 *target;
                u8 *s;

                func_00457AB0__00339724(&temp, *(u8 **)(p + 0x110), -1);
                target = obj + *(s16 *)(ent + 0x540);
                s = *(u8 **)(p + 0x110);
                ((void (*)(void *, void *, void *, f32, void *, void *, s32))*(u32 *)(ent + 0x544))(
                    target, *(u8 **)(p + 0x118), &temp, *(f32 *)(s + 0x8C), s + 0x9C, s + 0x90, 1);
                func_00457DD0__00339724(&temp, 2);
            }
            if (flag != 0) {
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 1, 0);
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
                    obj + *(s16 *)(vt + 0x2D0), *(s32 *)(*(u8 **)D_005E2710__00339724 + 0x1C4), 0, 0);
                *(u8 *)(p + 0x124) = 1;
            } else {
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 0, 0);
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
                    obj + *(s16 *)(vt + 0x2D0), *(s32 *)(*(u8 **)D_005E2710__00339724 + 0x1C4), 0, 0);
                *(u8 *)(p + 0x124) = 0;
            }
            goto done;
        }
        if (*(u8 **)(p + 0x118) != 0) {
            Temp_00339724 temp;
            u8 *ent = *(u8 **)obj;
            u8 *target;
            u8 *s;

            func_00457AB0__00339724(&temp, D_00647668__00339724, -1);
            target = obj + *(s16 *)(ent + 0x540);
            s = *(u8 **)(p + 0x110);
            ((void (*)(void *, void *, void *, f32, void *, void *, s32))*(u32 *)(ent + 0x544))(
                target, *(u8 **)(p + 0x118), &temp, *(f32 *)(s + 0x8C), s + 0x9C, s + 0x90, 1);
            func_00457DD0__00339724(&temp, 2);
        }
    }

    if (flag != 0) {
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), 0, 0);
        *(u8 *)(p + 0x124) = 0;
    }

done:
    *(s32 *)(p + 0x11C) |= 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339724);
#endif

extern "C" void **func_00339458__00339958(void *) __asm__("func_00339458");

extern "C" void func_00339958(void *arg0) {
    void (*temp_7)(void *, M2C_UNK, M2C_UNK);
    void **temp_2_2;
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x604)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x600));
    temp_2_2 = func_00339458__00339958(arg0);
    temp_3 = *temp_2_2;
    temp_7 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
    temp_7((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x78), 0, 0);
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
}

extern "C" void **func_00339458__003399B4(void *) __asm__("func_00339458");

extern "C" void func_003399B4(void *arg0) {
    void (*temp_7)(void *, M2C_UNK, M2C_UNK);
    void **temp_2_2;
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x604)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x600));
    temp_2_2 = func_00339458__003399B4(arg0);
    temp_3 = *temp_2_2;
    temp_7 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
    temp_7((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x78), 1, 0);
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
}

extern "C" void **func_00339458__00339A14(void *) __asm__("func_00339458");

extern "C" void func_00339A14(void *arg0, s32 arg1) {
    s32 var_5;
    void **temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x604)((char *)arg0 + M2C_FIELD(temp_2, s16 *, 0x600));
    temp_2_2 = func_00339458__00339A14(arg0);
    temp_3 = *temp_2_2;
    var_5 = 0;
    temp_3_2 = temp_3 + 0x78;
    temp_4 = (char *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x78);
    if (arg1 != 0) {
        var_5 = M2C_FIELD(arg0, s8 *, 0x124) != 0;
    }
    M2C_FIELD(temp_3_2, void (**)(void *, s32, M2C_UNK), 4)(temp_4, var_5, 0);
}

struct A_339A88 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68();virtual void _v1_69();virtual void _v1_70();virtual void _v1_71();virtual void _v1_72();virtual void _v1_73();virtual void _v1_74();virtual void _v1_75();virtual void _v1_76();virtual void _v1_77();virtual void _v1_78();virtual void _v1_79();virtual void _v1_80();virtual void _v1_81();virtual void _v1_82();virtual void _v1_83();virtual void _v1_84();virtual void _v1_85();virtual void _v1_86();virtual void _v1_87();virtual void _v1_88();virtual void _v1_89();virtual void _v1_90();virtual void _v1_91();virtual void _v1_92();virtual void _v1_93();virtual void _v1_94();virtual void _v1_95();virtual void _v1_96();virtual void _v1_97();virtual void _v1_98();virtual void _v1_99();virtual void _v1_100();virtual void _v1_101();virtual void _v1_102();virtual void _v1_103();virtual void _v1_104();virtual void _v1_105();virtual void _v1_106();virtual void _v1_107();virtual void _v1_108();virtual void _v1_109();virtual void _v1_110();virtual void _v1_111();virtual void _v1_112();virtual void _v1_113();virtual void _v1_114();virtual void _v1_115();virtual void _v1_116();virtual void _v1_117();virtual void _v1_118();virtual void _v1_119();virtual void _v1_120();virtual void _v1_121();virtual void _v1_122();virtual void _v1_123();virtual void _v1_124();virtual void _v1_125();virtual void _v1_126();virtual void _v1_127();virtual void _v1_128();virtual void _v1_129();virtual void _v1_130();virtual void _v1_131();virtual void _v1_132();virtual void _v1_133();virtual void _v1_134();virtual void _v1_135();virtual void _v1_136();virtual void _v1_137();virtual void _v1_138();virtual void _v1_139();virtual void _v1_140();virtual void _v1_141();virtual void _v1_142();virtual void _v1_143();virtual void _v1_144();virtual void _v1_145();virtual void _v1_146();virtual void _v1_147();virtual void _v1_148();virtual void _v1_149();virtual void _v1_150();virtual void _v1_151();virtual void _v1_152();virtual void _v1_153();virtual void _v1_154();virtual void _v1_155();virtual void _v1_156();virtual void _v1_157();virtual void _v1_158();virtual void _v1_159();virtual void _v1_160();virtual void _v1_161();virtual void _v1_162();virtual void _v1_163();virtual void _v1_164();virtual void _v1_165();virtual void _v1_166();virtual void _v1_167();virtual void _v1_168();virtual void _v1_169();virtual void _v1_170();virtual void _v1_171();virtual void _v1_172();virtual void _v1_173();virtual void _v1_174();virtual void _v1_175();virtual void _v1_176();virtual void _v1_177();virtual void _v1_178();virtual void _v1_179();virtual void _v1_180();virtual void _v1_181();virtual void _v1_182();virtual void _v1_183();virtual void _v1_184();virtual void _v1_185();virtual void _v1_186();virtual void _v1_187();virtual void _v1_188();virtual void _v1_189();virtual void _v1_190(); virtual void f(); };
struct B_339A88 { virtual void _v2_0();virtual void _v2_1();virtual void _v2_2();virtual void _v2_3();virtual void _v2_4();virtual void _v2_5();virtual void _v2_6();virtual void _v2_7();virtual void _v2_8();virtual void _v2_9();virtual void _v2_10();virtual void _v2_11();virtual void _v2_12();virtual void _v2_13(); virtual void g(s32, s32); };
extern "C" void func_0030C020__00339A88(void *) __asm__("func_0030C020");
extern "C" B_339A88 *func_00339458__00339A88(A_339A88 *) __asm__("func_00339458");
extern "C" void func_00339A88(A_339A88 *a) {
    B_339A88 *b;
    a->f();
    b = func_00339458__00339A88(a);
    func_0030C020__00339A88(b);
    b->g(0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00120550__00339AEC(void *, void *) __asm__("func_00120550");
extern "C" void func_00121128__00339AEC(void *, s32, s32) __asm__("func_00121128");
extern "C" void func_002FFD00__00339AEC(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__00339AEC(void *, s32) __asm__("func_00303644");
extern "C" void func_0030AD58__00339AEC(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00339AEC(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00339AEC(void *) __asm__("func_0030B1E4");
extern "C" void func_003101F4__00339AEC(void *, void *) __asm__("func_003101F4");
extern "C" void func_003108F0__00339AEC(void *) __asm__("func_003108F0");
extern "C" void func_00312A38__00339AEC(void *) __asm__("func_00312A38");
extern "C" u8 *func_00339458__00339AEC(void *) __asm__("func_00339458");
extern "C" void func_0033A830__00339AEC(void *) __asm__("func_0033A830");
extern "C" u8 D_005E2710__00339AEC[] __asm__("D_005E2710");
extern "C" u8 D_006855E8__00339AEC[] __asm__("D_006855E8");

extern "C" s32 func_00339AEC(void *arg0, void *arg1, f32 scale)
{
    u8 *self = (u8 *)arg0;
    u8 *vec = (u8 *)arg1;
    u8 *owner;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *entry;
    u8 *list;
    u8 *src;
    u8 *dst;
    s32 i;
    s32 custom;
    f32 temp[3];

    owner = *(u8 **)(self + 0x118);
    if (owner == 0)
        return 0;

    vt = *(u8 **)owner;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
            owner + *(s16 *)(vt + 0x208)) != 0) {
        owner = *(u8 **)(self + 0x118);
        vt = *(u8 **)owner;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            owner + *(s16 *)(vt + 0x210));
        vt = *(u8 **)obj;
        entry = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(
            obj + *(s16 *)(vt + 0x98));
        if (entry != 0) {
            func_00121128__00339AEC(entry, *(s32 *)(self + 0x38), 1);
            func_00120550__00339AEC(entry, self);
        }
    }

    vt = *(u8 **)self;
    ((void (*)(void *))*(u32 *)(vt + 0x604))(
        self + *(s16 *)(vt + 0x600));

    other = func_00339458__00339AEC(self);
    if ((*(u32 *)(other + 0x08) & 0x10000000U) != 0)
        func_0030AD58__00339AEC(other);

    src = *(u8 **)(other + 0x30);
    dst = *(u8 **)(self + 0x0C);
    *(f32 *)(dst + 0x00) = *(f32 *)(src + 0x00);
    *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
    *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
    *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
    *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
    *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
    *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x18);
    *(f32 *)(dst + 0x1C) = *(f32 *)(src + 0x1C);
    *(f32 *)(dst + 0x20) = *(f32 *)(src + 0x20);
    *(f32 *)(dst + 0x24) = *(f32 *)(src + 0x24);
    *(f32 *)(dst + 0x28) = *(f32 *)(src + 0x28);
    *(f32 *)(dst + 0x2C) = *(f32 *)(src + 0x2C);
    *(f32 *)(dst + 0x30) = *(f32 *)(src + 0x30);
    *(f32 *)(dst + 0x34) = *(f32 *)(src + 0x34);
    *(f32 *)(dst + 0x38) = *(f32 *)(src + 0x38);
    *(f32 *)(dst + 0x3C) = *(f32 *)(src + 0x3C);

    func_0030B168__00339AEC(self, 0);
    func_0030B1E4__00339AEC(self);

    vt = *(u8 **)self;
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(
        self + *(s16 *)(vt + 0x58));

    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            self + *(s16 *)(vt + 0x228)) == 0)
        func_00312A38__00339AEC(self);

    i = 0;
    func_003108F0__00339AEC(self);

    owner = *(u8 **)(self + 0x118);
    entry = *(u8 **)(owner + 0x70);
    while (entry != 0) {
        ++i;
        func_003101F4__00339AEC(self, entry);
        owner = *(u8 **)(self + 0x118);
        if (i < 2) {
            entry = *(u8 **)(owner + 0x70 + i * 4);
        } else {
            list = *(u8 **)(owner + 0x78);
            if (list != 0 && (u32)(i - 2) < *(u32 *)list)
                entry = *(u8 **)(list + 4 + (i - 2) * 4);
            else
                entry = 0;
        }
    }

    obj = *(u8 **)D_005E2710__00339AEC;
    vt = *(u8 **)self;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
        self + *(s16 *)(vt + 0x2D0), *(s32 *)(obj + 0x1C4), 0, 0);

    *(u32 *)(self + 0x68) &= 0xFFFFFFFEU;
    vt = *(u8 **)self;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x5FC))(
        self + *(s16 *)(vt + 0x5F8), 0);

    vt = *(u8 **)self;
    *(u8 *)(self + 0xDB) = 0;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x304))(
        self + *(s16 *)(vt + 0x300), 1);

    func_0033A830__00339AEC(self);
    *(s32 *)(other + 0xD4) = 0;

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_002FFD00__00339AEC(obj, 1);

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_00303644__00339AEC(obj, 1);

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(u32 *)(obj + 0x0C) &= 0xFFFFEFFFU;

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(u32 *)(obj + 0x0C) |= 0x10000000U;

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(u32 *)(obj + 0x0C) &= 0xDFFFFFFFU;

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    *(f32 *)(obj + 0x10) = 1.0f;

    vt = *(u8 **)self;
    custom = ((s32 (*)(void *))*(u32 *)(vt + 0x1AC))(
        self + *(s16 *)(vt + 0x1A8));

    vt = *(u8 **)self;
    if (custom != 0 && (*(u32 *)(self + 0x11C) & 0x4000U) == 0) {
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        *(f32 *)(obj + 0x84) = *(f32 *)(self + 0x14C);

        vt = *(u8 **)self;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        *(f32 *)(obj + 0x80) = *(f32 *)(self + 0x150);
    } else {
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        *(f32 *)(obj + 0x84) = 0.5f;

        vt = *(u8 **)self;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            self + *(s16 *)(vt + 0x230));
        *(f32 *)(obj + 0x80) = 0.75f;
    }

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));

    vt = *(u8 **)obj;
    temp[2] = scale * *(f32 *)(vec + 0x08);
    temp[1] = scale * *(f32 *)(vec + 0x04);
    temp[0] = scale * *(f32 *)(vec + 0x00);

    ((void (*)(void *, f32 *, s32, void *, s32))*(u32 *)(vt + 0x64))(
        obj + *(s16 *)(vt + 0x60), temp, 1, D_006855E8__00339AEC, 0);

    vt = *(u8 **)self;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
        self + *(s16 *)(vt + 0x78), 1, 0);

    vt = *(u8 **)other;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
        other + *(s16 *)(vt + 0x78), 1, 0);

    *(f32 *)(self + 0x120) = 5.0f;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339AEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.95; ARM 24/24 states, cover 0.34 */
extern "C" void func_00302924__0033A000(void *, void *) __asm__("func_00302924");
extern "C" void func_00303644__0033A000(void *, M2C_UNK) __asm__("func_00303644");
extern "C" void func_0030B168__0033A000(void *, M2C_UNK, void *, void *, void *, void *, void *, void *) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0033A000(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0033A000(void *) __asm__("func_0030B3C0");
extern "C" void func_0030C020__0033A000(void *) __asm__("func_0030C020");
extern "C" void *func_00339458__0033A000(void *) __asm__("func_00339458");
extern "C" void func_0033B604__0033A000(void *, f32) __asm__("func_0033B604");
extern "C" s32 D_005DED44__0033A000 __asm__("D_005DED44");
extern "C" void *D_005E2710__0033A000 __asm__("D_005E2710");
extern "C" f32 D_00649ECC__0033A000 __asm__("D_00649ECC");

extern "C" void func_0033A000(void *arg0, f32 fparg0) {
    s64 sp[2];
    s32 sp10;
    s32 r_0;
    void *vt_0;
    s32 sp14;
    f32 temp_f0;
    s32 var_16;
    s32 var_6;
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_8_2;
    void *temp_8_3;
    void *temp_9;

    func_0033B604__0033A000(arg0, (f32)fparg0);
    temp_2 = func_00339458__0033A000(arg0);
    if (temp_2 == NULL) {
        goto block_30;
    }
    if (M2C_FIELD(arg0, void **, 0x118) != NULL) {
        goto block_3;
    }
    goto block_12;
block_3:
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x228)) == 0) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    func_00303644__0033A000(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x230)), 0);
block_6:
    temp_5 = M2C_FIELD(arg0, void **, 0x118);
    temp_3_3 = M2C_FIELD(temp_5, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x20C)((void *)temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x208), temp_5) == 0) {
        goto block_8;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x118);
    temp_3_4 = M2C_FIELD(temp_5_2, void **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *, void *), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0x210), temp_5_2), s32 *, 0x74) != D_005DED44__0033A000) {
        goto block_9;
    }
block_8:
    temp_8 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_8, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)((void *)temp_2 + M2C_FIELD(temp_8, s16 *, 0x2D0), M2C_FIELD(D_005E2710__0033A000, s32 *, 0x1C4), 0, 0, temp_8);
block_9:
    temp_3_5 = M2C_FIELD(temp_2, void **, 0);
    var_6 = 0;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x118), s32 *, 4) & 0x200)) {
        goto block_11;
    }
    var_6 = M2C_FIELD(arg0, s8 *, 0x124) != 0;
block_11:
    M2C_FIELD((temp_3_5 + 0x78), M2C_UNK (**)(void *, s32, M2C_UNK), 4)((void *)temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x78), var_6, 0);
    temp_3_6 = M2C_FIELD(temp_2, void **, 0);
    sp14 = M2C_FIELD(temp_3_6, s32 (**)(void *), 0x38C)((void *)temp_2 + M2C_FIELD(temp_3_6, s16 *, 0x388));
    temp_5_3 = M2C_FIELD(arg0, void **, 0x118);
    temp_3_7 = M2C_FIELD(temp_5_3, void **, 0);
    sp10 = M2C_FIELD(temp_3_7, s32 (**)(void *, void *), 0x38C)((void *)temp_5_3 + M2C_FIELD(temp_3_7, s16 *, 0x388), temp_5_3);
    (*(s8 *) ((s8 *) &sp14 + 0x3)) = (*(u8 *) ((s8 *) &sp10 + 0x3));
    temp_3_8 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, s32), 0x384)((void *)temp_2 + M2C_FIELD(temp_3_8, s16 *, 0x380), sp14);
    goto block_29;
block_12:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x120) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x120) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
block_14:
    temp_3_9 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_9, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x228)) != 0) {
        goto block_16;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0);
    goto block_25;
block_16:
    temp_3_10 = M2C_FIELD(arg0, void **, 0);
    var_16 = 0;
    if (!(M2C_FIELD(M2C_FIELD(temp_3_10, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x230)), s32 *, 0xC) & 1)) {
        goto block_23;
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0);
    func_00302924__0033A000(sp, M2C_FIELD(temp_3_11, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x230)));
    if ((((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8)))) <= D_00649ECC__0033A000) {
        goto block_20;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x120) <= 0.0f)) {
        goto block_21;
    }
block_20:
    var_16 = 1;
block_21:
    temp_3_12 = M2C_FIELD(arg0, void **, 0);
    if (var_16 == 0) {
        goto block_24;
    }
    func_00303644__0033A000(M2C_FIELD(temp_3_12, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x230)), 0);
    temp_8_2 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_8_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)((void *)temp_2 + M2C_FIELD(temp_8_2, s16 *, 0x2D0), M2C_FIELD(D_005E2710__0033A000, s32 *, 0x1C4), 0, 0, temp_8_2);
block_23:
block_24:
    temp_16 = arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x78);
    vt_0 = M2C_FIELD(arg0, void **, 0);
    r_0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void *(**)(void *), 0x234)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x230)), s32 *, 0xC) & 1;
    M2C_FIELD((vt_0 + 0x78), M2C_UNK (**)(void *, s32, M2C_UNK), 4)(temp_16, r_0, 0);
    goto block_26;
block_25:
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x78), 0, 0);
block_26:
    temp_2_3 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0, 0);
    temp_3_13 = M2C_FIELD(arg0, void **, 0);
    temp_16_2 = M2C_FIELD(temp_2, void **, 0);
    temp_16_3 = temp_16_2 + 0x380;
    temp_17 = (void *)temp_2 + M2C_FIELD(temp_16_2, s16 *, 0x380);
    r_0 = M2C_FIELD(temp_3_13, s32 (**)(void *), 0x38C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x388));
    M2C_FIELD(temp_16_3, M2C_UNK (**)(void *, s32), 4)(temp_17, r_0);
    func_0030C020__0033A000(temp_2);
    if (!(M2C_FIELD(arg0, u8 *, 0x5A) & 1)) {
        goto block_28;
    }
    func_0030B3C0__0033A000(arg0);
block_28:
    temp_3_14 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_4 = M2C_FIELD(temp_2, void **, 0xC);
    temp_6 = temp_3_14 + 0x10;
    temp_7 = temp_2_4 + 0x10;
    temp_9 = temp_3_14 + 0x20;
    M2C_FIELD(temp_2_4, f32 *, 0) = (f32) M2C_FIELD(temp_3_14, f32 *, 0);
    temp_8_3 = temp_2_4 + 0x20;
    temp_10 = temp_3_14 + 0x30;
    temp_11 = temp_2_4 + 0x30;
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(temp_3_14, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(temp_3_14, f32 *, 8);
    M2C_FIELD(temp_2_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_14, f32 *, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x10) = (f32) M2C_FIELD(temp_3_14, f32 *, 0x10);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x20) = (f32) M2C_FIELD(temp_3_14, f32 *, 0x20);
    M2C_FIELD(temp_8_3, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_8_3, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_8_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x30) = (f32) M2C_FIELD(temp_3_14, f32 *, 0x30);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_11, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_0030B168__0033A000(temp_2, 0, temp_6, temp_7, temp_8_3, temp_9, temp_10, temp_11);
    func_0030B1E4__0033A000(temp_2);
    temp_3_15 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_3_15, M2C_UNK (**)(void *), 0x5C)((void *)temp_2 + M2C_FIELD(temp_3_15, s16 *, 0x58));
block_29:
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A000);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
extern "C" M2C_UNK func_0030AD58__0033A458(void *) __asm__("func_0030AD58");
extern "C" void *func_00339458__0033A458(void *) __asm__("func_00339458");

extern "C" void *func_0033A458(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *var_2;

    temp_2 = func_00339458__0033A458(arg1);
    if (temp_2 == NULL) {
        goto block_4;
    }
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_3;
    }
    func_0030AD58__0033A458(temp_2);
block_3:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x20);
    temp_2_3 = temp_2_2 + 0x20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    goto block_15;
block_4:
    temp_16 = M2C_FIELD(arg1, void **, 0x118);
    if (temp_16 != NULL) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        goto block_9;
    }
    var_2 = M2C_FIELD(temp_16, void **, 0x30);
    goto block_14;
block_9:
    func_0030AD58__0033A458(temp_16);
    var_2 = M2C_FIELD(temp_16, void **, 0x30);
    goto block_14;
block_11:
    if (!(M2C_FIELD(arg1, s32 *, 8) & 0x10000000)) {
        goto block_13;
    }
    func_0030AD58__0033A458(arg1);
block_13:
    var_2 = M2C_FIELD(arg1, void **, 0x30);
block_14:
    temp_2_4 = var_2 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(var_2, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
block_15:
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A458);
#endif

extern "C" s32 func_00339458__0033A544(void *) __asm__("func_00339458");
extern "C" M2C_UNK func_0033A7FC__0033A544(void *, M2C_UNK) __asm__("func_0033A7FC");
extern "C" M2C_UNK func_0033BB7C__0033A544(void *) __asm__("func_0033BB7C");
extern "C" M2C_UNK func_00430ACC__0033A544(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0033A544 __asm__("D_005E2710");
extern "C" void func_0033A544(void *arg0)
{
  s32 temp_2;
  void *temp_4;
  if ((*((s32 *) (((s8 *) arg0) + 0x114))) != 0)
  {
    temp_2 = func_00339458__0033A544(arg0);
    if (temp_2 != 0)
    {
      func_00430ACC__0033A544(D_005E2710__0033A544 + 0xA8, temp_2);
    }
    *((s32 *) (((s8 *) arg0) + 0x114)) = 0;
  }
  temp_4 = *((void **) (((s8 *) arg0) + 0x110));
  if ((temp_4 != NULL) && ((((u16) (*((u16 *) (((s8 *) temp_4) + 0xC6)))) >> 0xF) != 0))
  {
    func_0033A7FC__0033A544(temp_4, 3);
  }
  *((void **) (((s8 *) arg0) + 0x110)) = NULL;
  func_0033BB7C__0033A544(arg0);
}

/* m2c --context */
extern "C" void func_0033A820__0033A5C4(void *, s32, s32, s32) __asm__("func_0033A820");
extern "C" void func_0033BBB4__0033A5C4(void *, s32, s32, void *) __asm__("func_0033BBB4");
extern "C" void func_0033A5C4(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~1);
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    func_0033BBB4__0033A5C4(arg0, arg1, arg2, arg3);
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_5 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC8);
    func_0033A820__0033A5C4((void *) (M2C_FIELD(arg0, s32 *, 0x110)), arg1, (M2C_FIELD(arg0, s32 *, 0x110)), (s32) arg3);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649ECC);

#ifdef NON_MATCHING
/* equivalent: eq 297/297 seeds, cover 0.97; arm 24/24 states, cover 0.97 */
extern "C" s32 func_00302E54__0033A688(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__0033A688(void *) __asm__("func_0030AD58");
extern "C" void func_002FFD34__0033A688(void *, f32) __asm__("func_002FFD34");
extern "C" u8 D_006855E8__0033A688[] __asm__("D_006855E8");

extern "C" void func_0033A688(u8 *a0, u32 a1, f32 *a2, f32 f12) {
    (void)a1;
    u8 *vt = *(u8 **)a0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x22C)))(a0 + *(s16 *)(vt + 0x228)) == 0) {
        return;
    }
    if (!(0.0f < f12)) {
        return;
    }
    f32 vec[3];
    vec[0] = f12 * a2[0];
    vec[1] = f12 * a2[1];
    vec[2] = f12 * a2[2];
    u8 *vt2 = *(u8 **)a0;
    void *phys = ((void *(*)(void *))(*(void **)(vt2 + 0x234)))(a0 + *(s16 *)(vt2 + 0x230));
    if (func_00302E54__0033A688(phys) != 0) {
        if ((*(u32 *)(a0 + 8) & 0x10000000u) != 0) {
            func_0030AD58__0033A688(a0);
        }
        u8 *m = *(u8 **)(a0 + 0x30);
        if (0.8000000119f < *(f32 *)(m + 0x14)) {
            if (vec[1] < 5.0f) {
                vec[1] = 5.0f;
            }
        }
    }
    u8 *vt3 = *(u8 **)a0;
    u8 *phys2 = ((u8 *(*)(void *))(*(void **)(vt3 + 0x234)))(a0 + *(s16 *)(vt3 + 0x230));
    u8 *pvt = *(u8 **)phys2;
    ((void (*)(void *, f32 *, s32, void *, s32))(*(void **)(pvt + 0x64)))(
        phys2 + *(s16 *)(pvt + 0x60), vec, 1, D_006855E8__0033A688, 0);
    u8 *vt4 = *(u8 **)a0;
    void *phys3 = ((void *(*)(void *))(*(void **)(vt4 + 0x234)))(a0 + *(s16 *)(vt4 + 0x230));
    func_002FFD34__0033A688(phys3, 1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A688);
#endif

extern "C" M2C_UNK func_003C7EF0__0033A7FC(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0033A7FC(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0033A7FC(arg0, temp_5);
    }
}

extern "C" void func_0033A820(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xC6) = (u16) (M2C_FIELD(arg0, u16 *, 0xC6) & 0x7FFF);
}

extern "C" M2C_UNK func_0033A8AC__ext() __asm__("func_0033A8AC");
extern "C" s32 func_0033B5F8(void *);
extern "C" void *D_005E1ED4;
extern "C" void *D_005E1ED8;

extern "C" M2C_UNK func_0033A8AC__0033A830(void *) __asm__("func_0033A8AC");
extern "C" void func_0033A830(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_0033A8AC__0033A830(arg0);
    if ((func_0033B5F8(arg0) == 0) || (temp_3 = M2C_FIELD(arg0, void **, 0), (M2C_FIELD(temp_3, s32 (**)(void *), 0x19C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x198)) != 0))) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E1ED8;
        D_005E1ED8 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E1ED4;
        D_005E1ED4 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1ED4__0033A8AC __asm__("D_005E1ED4");
extern "C" int D_005E1ED8__0033A8AC __asm__("D_005E1ED8");

extern "C" void func_0033A8AC(int param_1)
{
  int iVar1;
  if (!(0 == (*((int *) (param_1 + 0xd4)))))
  {
    *((u32 *) ((*((int *) (param_1 + 0xd4))) + 0xd0)) = *((u32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1ED4__0033A8AC == param_1)
    {
      D_005E1ED4__0033A8AC = *((int *) (0xd0 + param_1));
    }
    else
    {
      if (D_005E1ED8__0033A8AC != param_1)
      {
        iVar1 = *((int *) (param_1 + 0xd0));
        goto LAB_0033a8f4;
      }
      D_005E1ED8__0033A8AC = *((int *) (0xd0 + param_1));
    }
  }
  iVar1 = *((int *) (param_1 + 0xd0));
  LAB_0033a8f4:
  if (0 == iVar1)
  {
    *((u32 *) (0xd4 + param_1)) = 0;
  }
  else
  {
    *((s32 *) (0xd4 + iVar1)) = *((s32 *) (param_1 + 0xd4));
    *((s32 *) (param_1 + 0xd4)) = 0;
  }

  *((s32 *) (param_1 + 0xd0)) = 0;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649EF4);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void *func_00108C30__0033A910(void *, s32) __asm__("func_00108C30");
extern "C" void func_0030FD74__0033A910(void *) __asm__("func_0030FD74");
extern "C" u8 *D_005E2710__0033A910 __asm__("D_005E2710");
extern "C" u8 *D_005E1ED8__0033A910 __asm__("D_005E1ED8");
extern "C" f32 D_005E1E08__0033A910 __asm__("D_005E1E08");
extern "C" f32 D_00649F10__0033A910 __asm__("D_00649F10");
extern "C" f32 D_00649F14__0033A910 __asm__("D_00649F14");

static inline f32 base_0033A910(u8 **game)
{
    f32 *s = (f32 *)(*game + 0x1A4);
    return s[0] * s[1] * s[2];
}

static inline s32 active_0033A910(s32 state)
{
    return state != 0 && state != 2;
}

static inline f32 rate_0033A910(u8 *p, u8 **game, f32 *unit)
{
    switch (*(s32 *)(p + 0x2C)) {
    case 0: {
        s32 active = 0;
        s32 state = *(s32 *)(p + 0x30);
        f32 base = base_0033A910(game);
        if (state != 0) {
            if (state != 2) {
                active = 1;
            }
        }
        if (active) {
            return base * *(f32 *)(p + 0x10);
        }
        return base;
    }
    case 1: {
        f32 base = *(f32 *)(p + 0xC);
        if (active_0033A910(*(s32 *)(p + 0x30))) {
            return base * *(f32 *)(p + 0x10);
        }
        return base;
    }
    case 2: {
        f32 base = base_0033A910(game) * *(f32 *)(p + 0xC);
        if (active_0033A910(*(s32 *)(p + 0x30))) {
            return base * *(f32 *)(p + 0x10);
        }
        return base;
    }
    default:
        if (active_0033A910(*(s32 *)(p + 0x30))) {
            return *(f32 *)(p + 0x10);
        }
        return *unit;
    }
}

extern "C" void func_0033A910(f32 scale)
{
    u8 *g = D_005E2710__0033A910;
    u8 *obj = D_005E1ED8__0033A910;
    u8 *found = 0;

    if (g != 0) {
        u8 *o = *(u8 **)(g + 0x1C8);
        if (o != 0) {
            u8 *ovt = *(u8 **)o;
            void *r = ((void *(*)(void *))*(u32 *)(ovt + 0x214))(o + *(s16 *)(ovt + 0x210));
            found = (u8 *)func_00108C30__0033A910(r, 0x39);
        }
    }

    if (obj != 0) {
        f32 one = D_00649F10__0033A910;
        do {
            u8 *vt = *(u8 **)obj;
            u8 *next = *(u8 **)(obj + 0xD0);

            if (((s32 (*)(void *))*(u32 *)(vt + 0x1A4))(obj + *(s16 *)(vt + 0x1A0)) != 0) {
                vt = *(u8 **)obj;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8)) == 0) {
                    u8 *p;
                    func_0030FD74__0033A910(obj);
                    vt = *(u8 **)obj;
                    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                    *(s32 *)(p + 0x2C) = 2;
                    vt = *(u8 **)obj;
                    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                    *(f32 *)(p + 0xC) = one;
                }
                if (found != 0 && *(s8 *)(found + 0x584) != 0) {
                    vt = *(u8 **)obj;
                    u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                    f32 v = D_005E1E08__0033A910;
                    f32 minv = D_00649F14__0033A910;
                    *(f32 *)(p + 0xC) = v;
                    if (v < minv) {
                        *(f32 *)(p + 0xC) = minv;
                    }
                } else {
                    vt = *(u8 **)obj;
                    u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                    *(f32 *)(p + 0xC) = one;
                }
            }

            {
                u8 *vt2 = *(u8 **)obj;
                u8 *entry = vt2 + 0x330;
                u8 *self = obj + *(s16 *)(vt2 + 0x330);
                f32 result;

                if (((s32 (*)(void *))*(u32 *)(vt2 + 0x1FC))(obj + *(s16 *)(vt2 + 0x1F8)) != 0) {
                    u8 *vt3 = *(u8 **)obj;
                    u8 *p = ((u8 *(*)(void *))*(u32 *)(vt3 + 0x204))(obj + *(s16 *)(vt3 + 0x200));
                    result = rate_0033A910(p, &D_005E2710__0033A910, &D_00649F10__0033A910);
                } else {
                    result = base_0033A910(&D_005E2710__0033A910);
                }

                ((void (*)(void *, f32))*(u32 *)(entry + 4))(self, scale * result);
            }

            obj = next;
        } while (obj != 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A910);
#endif

/* m2c --context */

extern "C" s32 D_005E1CB8__0033AC28 __asm__("D_005E1CB8");
extern "C" void func_00328B3C__0033AC28(const char *) __asm__("func_00328B3C");
item::item(const entity_id &id, unsigned int flags)
    : C_00650678(id, flags), f0D8(0), f0D9(0), f0DA(0), f0DB(0), f0DC(0), f104(0) {
    if (D_005E1CB8__0033AC28 == 0)
        func_00328B3C__0033AC28(__PRETTY_FUNCTION__);
}

extern "C" s32 D_005E1CB8__0033AC98 __asm__("D_005E1CB8");
extern "C" void func_00328B3C__0033AC98(const char *) __asm__("func_00328B3C");

item::~item() {
    if (D_005E1CB8__0033AC98 == 0)
        func_00328B3C__0033AC98(__PRETTY_FUNCTION__);
}

int item::vfunc_08() {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0033AD08(...);
extern "C" int D_005E2710__0033AD08 __asm__("D_005E2710");
extern "C" int D_00649F58__0033AD08 __asm__("D_00649F58");

extern "C" void func_0033AD08(int *param_1,s32 param_2) {
  param_1[0x3c] = (int)param_2;
  if (*(char *)((int)param_1 + 0xdb) != '\0') {
    if (param_2 != 0) {
      (**(code__0033AD08 **)(*param_1 + 0x304))((int)param_1 + (int)*(short *)(*param_1 + 0x300),1);
      (**(code__0033AD08 **)(*param_1 + 0x2d4))
                ((int)param_1 + (int)*(short *)(*param_1 + 0x2d0),
                 *(u32 *)(D_005E2710__0033AD08 + 0x1c4),0,0);
      param_1[0x41] = 0;
      *(u8 *)((int)param_1 + 0xdb) = 0;
      return;
    }
    if (*(char *)((int)param_1 + 0xdb) != '\0') {
      return;
    }
  }
  if (param_1[0x3c] == 0) {
    (**(code__0033AD08 **)(*param_1 + 0x304))((int)param_1 + (int)*(short *)(*param_1 + 0x300),0);
    param_1[0x41] = D_00649F58__0033AD08;
    *(u8 *)((int)param_1 + 0xdb) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033AD08);
#endif

extern "C" M2C_UNK func_0033B500();

extern "C" void func_0033ADCC(void) {
    func_0033B500();
}

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.79 */
extern "C" s32 func_0058C4C0__0033ADE8(s32, s32, M2C_UNK) __asm__("func_0058C4C0");

extern "C" s32 func_0033ADE8(void *arg0, void *arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_3 != M2C_FIELD(arg1, s32 *, 0xE0)) {
        goto block_1;
    }
    switch (temp_3) {
    case 1:
    case 2:
    case 12:
block_1:
        return 0;
    case 3:
    case 4:
        return func_0058C4C0__0033ADE8(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(arg1, s32 *, 0xE4), 0x400) == 0;
    default:
        return 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033ADE8);
#endif

extern "C" M2C_UNK func_00315ED4();

extern "C" void func_0033AE58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF0) > 0) {
        func_00315ED4();
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649F90);
