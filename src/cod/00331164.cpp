#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.94 */
extern "C" u8 *func_00139810__00331164(s32) __asm__("func_00139810");
extern "C" void func_00329A74__00331164(void *, void *, s32, s32) __asm__("func_00329A74");
extern "C" void *func_003C7EA0__00331164(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003FE02C__00331164(void *) __asm__("func_003FE02C");
extern "C" void func_003FE2F8__00331164(s32, void *, s32, s32, f32, f32) __asm__("func_003FE2F8");
extern "C" u8 *func_0040FCB8__00331164(void *, s32, s32, s32) __asm__("func_0040FCB8");
extern "C" s32 D_005E1DD4__00331164 __asm__("D_005E1DD4");
extern "C" f32 D_00649C5C__00331164 __asm__("D_00649C5C");
extern "C" f32 D_00649C60__00331164 __asm__("D_00649C60");
extern "C" f32 D_00649C64__00331164 __asm__("D_00649C64");
typedef s32 (*fn_00331164)(void *);

extern "C" s32 func_00331164(u8 *p, s32 a1, s32 a2, s32 parg3, f32 fa, f32 fb) {
    u8 f[0x40] __attribute__((aligned(16)));
    u8 *t = func_0040FCB8__00331164(p + 0x10, a1, a2, parg3);
    if (t == 0) return 0;
    if (!(*(s32 *)(t + 4) & 4)) return 0;
    u8 *vt = *(u8 **)t;
    if (((fn_00331164)*(void **)(vt + 0x23C))(t + *(s16 *)(vt + 0x238)) == 0) return 0;
    *(s8 *)(p + 0x2B) = 1;
    if (*(s32 *)(p + 0x20) == 0)
        *(s32 *)(p + 0x20) = func_003FE02C__00331164(func_003C7EA0__00331164(0x58));
    *(s32 *)(f + 8) = 0;
    s32 id = D_005E1DD4__00331164 + 1;
    *(f32 *)(f + 0) = D_00649C5C__00331164;
    *(f32 *)(f + 4) = D_00649C60__00331164;
    *(f32 *)(f + 0xC) = D_00649C64__00331164;
    *(s32 *)(f + 0x10) = 0xF;
    *(s32 *)(f + 0x14) = 1;
    D_005E1DD4__00331164 = id;
    *(s32 *)(f + 0x18) = id;
    if (id == 0) {
        D_005E1DD4__00331164 = 1;
        *(s32 *)(f + 0x18) = 1;
    }
    *(f32 *)(f + 4) = fa;
    *(s32 *)(f + 0x10) = a1;
    *(s32 *)(f + 0x14) = a2;
    *(f32 *)(f + 0) = fb;
    s32 r = *(s32 *)(f + 0x18);
    func_003FE2F8__00331164(*(s32 *)(p + 0x20), t, a2, a1, fa, fb);
    u8 *head = **(u8 ***)(p + 0xC);
    *(u8 **)(f + 0x30) = head;
    u8 *n = func_00139810__00331164(0x24);
    s32 la2 = a2;
    if (n + 8 != 0) {
        M2C_UFIELD(n, 8) = M2C_UFIELD(f, 0);
        M2C_UFIELD(n, 0x10) = M2C_UFIELD(f, 8);
        M2C_UFIELD(n, 0x18) = M2C_UFIELD(f, 0x10);
        la2 = *(s32 *)(f + 0x18);
        *(s32 *)(n + 0x20) = la2;
    }
    head = *(u8 **)(f + 0x30);
    u8 *prev = *(u8 **)(head + 4);
    *(u8 **)n = head;
    *(u8 **)(n + 4) = prev;
    *(u8 **)prev = n;
    *(u8 **)(head + 4) = n;
    *(u8 **)(f + 0x20) = n;
    func_00329A74__00331164(p, n, la2, a1);
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331164);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.79 */
/* ghidra */
struct code_00331340 {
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
extern "C" void func_001395AC__00331340(void *, s32) __asm__("func_001395AC");
extern "C" void func_00329A74__00331340(s32) __asm__("func_00329A74");
extern "C" void func_003FE2B0__00331340(s32, s32) __asm__("func_003FE2B0");
extern "C" void func_003FE2F8__00331340(void *, void *, s32, s32, f32, f32) __asm__("func_003FE2F8");
extern "C" s32 func_0040FCB8__00331340(void *) __asm__("func_0040FCB8");

extern "C" void func_00331340(void *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  bool bVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_60 = *(int* *)(_frame + 0x0);
  
  if (*(char *)((int)param_1 + 0x2b) != '\0') {
    bVar3 = true;
    piStack_60 = (int *)**(int **)((int)param_1 + 0xc);
    if (piStack_60 != *(int **)((int)param_1 + 0xc)) {
      do {
        if (piStack_60[8] == param_2) {
          iVar1 = *piStack_60;
          piVar2 = (int *)piStack_60[1];
          *piVar2 = iVar1;
          *(int **)(iVar1 + 4) = piVar2;
          if (piStack_60 != (int *)0x0) {
            func_001395AC__00331340(piStack_60,0x24);
          }
          if ((int *)**(int **)((int)param_1 + 0xc) != *(int **)((int)param_1 + 0xc)) {
            if (bVar3) {
              lVar4 = func_0040FCB8__00331340((void *)((int)param_1 + 0x10));
              func_003FE2F8__00331340(*(void **)((int)param_1 + 0x20),(void *)lVar4,
                            (s32)*(int *)(iVar1 + 0x1c),(s32)*(int *)(iVar1 + 0x18),
                            *(float *)(iVar1 + 0xc),*(float *)(iVar1 + 8));
              return;
            }
            return;
          }
          *(u8 *)((int)param_1 + 0x2b) = 0;
          if ((s32)*(int *)((int)param_1 + 0x20) != 0) {
            func_003FE2B0__00331340((s32)*(int *)((int)param_1 + 0x20),param_3);
          }
          func_00329A74__00331340((s32)(int)param_1);
          return;
        }
        piStack_60 = (int *)*piStack_60;
        bVar3 = false;
      } while (piStack_60 != (int *)*(int *)((int)param_1 + 0xc));
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331340);
#endif

extern "C" M2C_UNK func_0030FFD8__00331470(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" M2C_UNK D_0064E4F8__00331470 __asm__("D_0064E4F8");

extern "C" M2C_UNK **func_00331470(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__00331470(arg0, arg1, arg2);
    *arg0 = &D_0064E4F8__00331470;
    return arg0;
}

extern "C" M2C_UNK func_00310028__003314A4(void *, s32) __asm__("func_00310028");
extern "C" M2C_UNK D_0064E4F8__003314A4 __asm__("D_0064E4F8");

extern "C" void func_003314A4(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064E4F8__003314A4;
    func_00310028__003314A4(arg0, arg1);
}

extern "C" M2C_UNK func_00328DC0__003314CC(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");

extern "C" void func_003314CC(void *arg0) {
    func_00328DC0__003314CC(arg0, 5, 0);
}

extern "C" M2C_UNK func_00311230();

extern "C" void func_003314EC(void) {
    func_00311230();
}

extern "C" M2C_UNK func_00310098();

extern "C" void func_00331508(void) {
    func_00310098();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_0030AD58__00331524(void *) __asm__("func_0030AD58");
extern "C" s32 func_00331524(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    s32 var_19;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_19 = 0;
    temp_2_2 = temp_2 + 0x30;
    spv0.x = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
    spv0.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
    var_2 = 0;
    if (!(fabsf((M2C_FIELD(temp_2_3, f32 *, 0) * spv0.x) + (M2C_FIELD(temp_2_3, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_3, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x90))) {
        return var_2;
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331524(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_5 = temp_2_4 + 0x20;
    if (fabsf((M2C_FIELD(temp_2_4, f32 *, 0x20) * spv0.x) + (M2C_FIELD(temp_2_5, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_5, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x94)) {
        var_19 = 1;
    }
    var_2 = var_19;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331524);
#endif

extern "C" void func_00331668(void)
{
  func_003314EC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0030AD58__00331684(void *) __asm__("func_0030AD58");
extern "C" s32 func_00331684(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    s32 var_19;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331684(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    var_19 = 0;
    temp_2_2 = temp_2 + 0x30;
    spv0.x = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
    spv0.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__00331684(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
    var_2 = 0;
    if (fabsf((M2C_FIELD(temp_2_3, f32 *, 0) * spv0.x) + (M2C_FIELD(temp_2_3, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_3, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x90)) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__00331684(arg0);
        }
        temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x20;
        var_2 = 0;
        if (fabsf((M2C_FIELD(temp_2_4, f32 *, 0x20) * spv0.x) + (M2C_FIELD(temp_2_5, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_5, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x94)) {
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__00331684(arg0);
            }
            temp_2_6 = M2C_FIELD(arg0, void **, 0x30);
            temp_2_7 = temp_2_6 + 0x10;
            if (fabsf((M2C_FIELD(temp_2_6, f32 *, 0x10) * spv0.x) + (M2C_FIELD(temp_2_7, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2_7, f32 *, 8) * spv0.z)) <= M2C_FIELD(arg0, f32 *, 0x98)) {
                var_19 = 1;
            }
            var_2 = var_19;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331164", func_00331684);
#endif

extern "C" void func_00331668(void);

extern "C" void func_00331824(void) {
    func_00331668();
}

extern "C" void func_00331840(void) {
    func_003314EC();
}

extern "C" void func_0033185C(void)
{
  func_003314EC();
}

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK func_00449180(s32, s32, void *);

extern "C" s32 func_00331878(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    func_00449180(arg0, M2C_FIELD(arg1, s32 *, 0x30), arg1 + 0x90);
    return arg0;
}

extern "C" s32 func_003318D0(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    func_00449180(arg0, M2C_FIELD(arg1, s32 *, 0x30), arg1 + 0x9C);
    return arg0;
}

extern "C" void func_0033185C(void);

extern "C" void func_00331928(void) {
    func_0033185C();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00331164", D_00649C64);
