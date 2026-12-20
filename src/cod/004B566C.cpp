#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u8 D_00673120__004B566C[] __asm__("D_00673120");

extern "C" void **func_004B566C(void **out, u8 *owner) {
    struct Iterator {
        u8 *vtable;
        u8 *owner;
        u32 index;
        u8 data[24];
        u32 offset;
    } it;

    it.vtable = D_00673120__004B566C;
    it.owner = owner;
    it.index = 0;
    M2C_UCOPY(it.data, 0, *(u8 **)(owner + 0xC), 0, 24);
    it.offset = 0;
    s16 adjust = *(s16 *)(it.vtable + 0x10);
    void *(*clone)(void *) = *(void *(**)(void *))(it.vtable + 0x14);
    *out = clone((u8 *)&it + adjust);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B566C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code__004B5710 {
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
extern "C" u8 D_006731E0__004B5710 __asm__("D_006731E0");
extern "C" s32 func_004D34D4__004B5710(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__004B5710(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004B5710(int param_1,int *param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u32 *puVar7;
  
  lVar2 = func_004D34D4__004B5710(0x10,4,0);
  puVar7 = (u32 *)lVar2;
  puVar7[2] = *(u32 *)(param_1 + 8);
  uVar3 = func_004D34D4__004B5710(*(int *)(param_1 + 8) * 0x18,4,0);
  puVar7[3] = (int)uVar3;
  func_0058BA2C__004B5710(uVar3,*(u32 *)(param_1 + 0xc),*(int *)(param_1 + 8) * 0x18);
  if (lVar2 != 0) {
    *puVar7 = &D_006731E0__004B5710;
  }
  uVar6 = 0;
  iVar4 = *param_2 - **(int **)(param_1 + 4);
  if (puVar7[2] != 0) {
    iVar5 = 0;
    do {
      *(int *)(iVar5 + puVar7[3] + 4) = *(int *)(iVar5 + puVar7[3] + 4) + iVar4;
      *(int *)(iVar5 + puVar7[3] + 8) = *(int *)(iVar5 + puVar7[3] + 8) + iVar4;
      iVar1 = *(int *)(iVar5 + puVar7[3] + 0xc);
      if (iVar1 != 0) {
        *(int *)(iVar5 + puVar7[3] + 0xc) = iVar1 + iVar4;
      }
      uVar6 = uVar6 + 1;
      *(int *)(iVar5 + puVar7[3] + 0x10) = *(int *)(iVar5 + puVar7[3] + 0x10) + iVar4;
      *(int *)(iVar5 + puVar7[3] + 0x14) = *(int *)(iVar5 + puVar7[3] + 0x14) + iVar4;
      iVar5 = iVar5 + 0x18;
    } while (uVar6 < (u32)puVar7[2]);
  }
  puVar7[1] = param_2;
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5710);
#endif

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B584C(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__004B587C(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0058BA2C__004B587C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_004B587C(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_5;
    u32 var_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    temp_2 = func_004D34D4__004B587C(M2C_FIELD(arg0, u32 *, 8) * 0x18, 4, 0);
    func_0058BA2C__004B587C(temp_2, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u32 *, 8) * 0x18);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        var_5 = 0;
        do {
            temp_3 = var_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
            temp_4 = var_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
            temp_3_2 = var_5 + M2C_FIELD(arg0, s32 *, 0xC);
            temp_2_2 = M2C_FIELD(temp_3_2, s32 *, 0xC);
            if (temp_2_2 != 0) {
                M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) (temp_2_2 + arg1);
            }
            var_6 += 1;
            temp_3_3 = var_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x10) + arg1);
            temp_4_2 = var_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x14) + arg1);
            var_5 += 0x18;
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B587C);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__004B5978(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00673220__004B5978 __asm__("D_00673220");
extern "C" M2C_UNK D_00673280__004B5978 __asm__("D_00673280");

extern "C" void * func_004B5978(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__004B5978(0x24);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673280__004B5978;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673220__004B5978;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5978);
#endif

extern "C" s32 func_004B5A00(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 337/337 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004B5A2C(u32 *it, u32 step) {
    u32 *owner = (u32 *)it[1];
    it[8] += step;
    if (it[2] >= owner[2] || it[8] < it[3]) return;

    it[8] = it[8] + 2 - it[3];
    ++it[2];
    while (it[2] < owner[2]) {
        u32 *entry = (u32 *)owner[3] + 5 * it[2];
        if (it[8] < entry[0]) break;
        it[8] = it[8] + 2 - entry[0];
        ++it[2];
    }
    M2C_UCOPY(it, 0xC, (u32 *)owner[3] + 5 * it[2], 0, 20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5A2C);
#endif

extern "C" void func_004B5B40(void) {
}

extern "C" void func_004B5B48(void) {
}

extern "C" void func_004B5B50(void) {
}

extern "C" void func_004B5B58(void) {
}

extern "C" void func_004B5B60(void) {
}

extern "C" void func_004B5B68(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 D_00609DC4__004B5B70 __asm__("D_00609DC4");

extern "C" void func_004B5B70(void *arg0, s32 arg1) {
    s32 var_7;
    u32 var_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    var_8 = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1);
    if (M2C_FIELD(arg0, u32 *, 8) == 0) {
        goto block_5;
    }
    var_7 = 0;
loop_2:
    temp_3 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
    temp_4 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
    if (D_00609DC4__004B5B70 == 0) {
        goto block_4;
    }
    D_00609DC4__004B5B70 += arg1;
block_4:
    var_8 += 1;
    temp_3_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0xC) + arg1);
    temp_4_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_4_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x10) + arg1);
    var_7 += 0x14;
    if (var_8 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        goto loop_2;
    }
block_5:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5B70);
#endif
