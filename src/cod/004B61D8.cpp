#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__004B61D8 {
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
extern "C" u8 D_00673A70__004B61D8 __asm__("D_00673A70");
extern "C" s32 func_004D34D4__004B61D8(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__004B61D8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004B61D8(int param_1,int *param_2) {
  s32 lVar1;
  s32 uVar2;
  int *piVar3;
  
  lVar1 = func_004D34D4__004B61D8(0x10,4,0);
  piVar3 = (int *)lVar1;
  piVar3[2] = *(int *)(param_1 + 8);
  uVar2 = func_004D34D4__004B61D8(*(int *)(param_1 + 8) * 0x14,4,0);
  piVar3[3] = (int)uVar2;
  func_0058BA2C__004B61D8(uVar2,*(u32 *)(param_1 + 0xc),*(int *)(param_1 + 8) * 0x14);
  if (lVar1 != 0) {
    *piVar3 = (int)&D_00673A70__004B61D8;
  }
  (**(code__004B61D8 **)(*piVar3 + 0x3c))
            ((int)piVar3 + (int)*(short *)(*piVar3 + 0x38),*param_2 - **(int **)(param_1 + 4));
  piVar3[1] = (int)param_2;
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B61D8);
#endif

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B629C(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__004B62CC(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0058BA2C__004B62CC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_004B62CC(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_004D34D4__004B62CC(M2C_FIELD(arg0, s32 *, 8) * 0x14, 4, 0);
    func_0058BA2C__004B62CC(temp_2, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8) * 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    temp_2_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32), 0x3C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x38), arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B62CC);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__004B6354(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00673E78__004B6354 __asm__("D_00673E78");
extern "C" M2C_UNK D_00673F00__004B6354 __asm__("D_00673F00");

extern "C" void * func_004B6354(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__004B6354(0x24);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673F00__004B6354;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673E78__004B6354;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B6354);
#endif

extern "C" s32 func_004B63DC(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 337/337 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004B6408(u32 *it, u32 step) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004B61D8", func_004B6408);
#endif

struct E14 { s32 a; s32 b; s32 c; s32 d; s32 e; };
struct H { s32 x; s32 a; u32 n; E14 *p; };
extern "C" void func_004B651C(H *h, s32 arg1) {
    h->a += arg1;
    h->p = (E14 *)((u8 *)h->p + arg1);
    for (u32 i = 0; i < h->n; i++) {
        h->p[i].c += arg1;
    }
}
