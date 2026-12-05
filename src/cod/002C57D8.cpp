#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C57D8);

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C5FC8);

/* m2c --context */
extern "C" s32 * func_001599C8__002C61A8(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C61A8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C61A8(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");
extern "C" s32 func_002BA8E4__002C61A8(void *, M2C_UNK, M2C_UNK) __asm__("func_002BA8E4");

extern "C" s32 func_002C61A8(void *arg0) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_3;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5B4) = func_002BA8E4__002C61A8(arg0, 4, 0);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C61A8(arg0 + 0x5B4);
            temp_2 = func_00254484__002C61A8(temp_2_3, temp_17, 6, 0, temp_16, func_001599C8__002C61A8(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x5B8) = temp_2;
            return temp_2 != 0;
        }
        
        return 0;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.97 */
/* ghidra */
struct code_002C62BC {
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
extern "C" s32 * func_001599C8__002C62BC(void *, s32) __asm__("func_001599C8");
extern "C" int func_00254484__002C62BC(int, s32, int, int, s32, int, int, int) __asm__("func_00254484");
extern "C" s32 func_0040FD8C__002C62BC(void *) __asm__("func_0040FD8C");

extern "C" void func_002C62BC(s32 param_1,int *param_2) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  s32 lVar7;
  s32 uVar8;
  s32 uVar9;
  s32 uVar10;
  int iVar11;
  u32 *puVar12;
  int iVar13;
  int iVar14;
  
  iVar11 = (int)param_1;
  lVar6 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 0xc))
                    (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 8),
                     *(u32 *)(iVar11 + 0x5bc));
  if ((lVar6 == 0) && (*(int *)(iVar11 + 0x5b8) == 0)) {
    piVar2 = (int *)(**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 100))
                              (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x60));
    lVar6 = (**(code_002C62BC **)(*piVar2 + 0x574))((int)piVar2 + (int)*(short *)(*piVar2 + 0x570));
    if (lVar6 != 0) {
      iVar14 = -1;
      iVar13 = 0;
      puVar12 = (u32 *)(iVar11 + 0x76c);
      do {
        piVar2 = (int *)*param_2;
        if (piVar2 == (int *)0x0) {
          *puVar12 = 0;
        }
        else {
          lVar7 = (**(code_002C62BC **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
          if (lVar7 == 0) {
            *puVar12 = 0;
          }
          else {
            iVar3 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 100))
                              (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x60));
            iVar4 = *(int *)*param_2;
            iVar4 = (**(code_002C62BC **)(iVar4 + 0x214))(*param_2 + (int)*(short *)(iVar4 + 0x210));
            bVar1 = false;
            if ((((u32)*(u8 *)(iVar3 + 0x24) != (*(u32 *)(iVar4 + 0x24) & 0xff)) ||
                (*(u8 *)(iVar3 + 0x24) == 0)) &&
               (bVar1 = true, (*(u32 *)(iVar3 + 0x28) & 0xffffff00 & *(u32 *)(iVar4 + 0x24)) == 0)
               ) {
              bVar1 = false;
            }
            if (bVar1) {
              *puVar12 = *(u32 *)(*param_2 + 0x38);
              iVar14 = iVar13;
            }
            else {
              *puVar12 = 0;
            }
          }
        }
        iVar13 = iVar13 + 1;
        puVar12 = puVar12 + 1;
        param_2 = param_2 + 1;
      } while (iVar13 < 4);
      *(u32 *)(iVar11 + 0x5b4) = *(u32 *)(iVar14 * 4 + iVar11 + 0x76c);
      uVar8 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 0x6c))
                        (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x68));
      uVar9 = func_0040FD8C__002C62BC(iVar11 + 0x5b4);
      uVar10 = func_001599C8__002C62BC(param_1,*(u32 *)(iVar11 + 0x5bc));
      uVar5 = func_00254484__002C62BC(lVar6,uVar8,8,0,uVar9,uVar10,0,0);
      *(u32 *)(iVar11 + 0x5b8) = uVar5;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C62BC);
#endif

/* m2c --context */
extern "C" s32 * func_001599C8__002C64BC(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C64BC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C64BC(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");

extern "C" void func_002C64BC(void *arg0, void *arg1) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2_2;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0) && (arg1 != NULL)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_2 != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(arg0, s32 *, 0x5B4) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C64BC(arg0 + 0x5B4);
            M2C_FIELD(arg0, s32 *, 0x5B8) = func_00254484__002C64BC(temp_2_2, temp_17, 9, 0, temp_16, func_001599C8__002C64BC(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C65C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct C_2C6FDC { char pad[0x530]; f32 v; char p2[0x544 - 0x534]; f32 t[3]; s32 i; };
extern "C" f32 func_002C6FDC(C_2C6FDC *a) {
    if (a->v / a->t[a->i] >= 0.975f) return 1.5f;
    return 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C6FDC);
#endif
