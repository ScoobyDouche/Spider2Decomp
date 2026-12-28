#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 535/535 seeds, cover 0.95; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" s32 func_004D35B4__004F8DC8(void *) __asm__("func_004D35B4");
extern "C" f32 D_006795BC__004F8DC8[] __asm__("D_006795BC");

extern "C" void func_004F8DC8(void *self, f32 dt)
{
    u8 *p = (u8 *)self;
    u8 *def = *(u8 **)p;

    if (!((*(s32 *)(def + 4) >> 1) & 1)) {
        if (*(f32 *)(def + 0x3C) <= *(f32 *)(p + 0xC)) {
            return;
        }
    }

    f32 prevTime = *(f32 *)(p + 0x10);
    u8 *state = *(u8 **)(p + 0x14);
    f32 newTime = prevTime + dt;
    f32 prevTotal = *(f32 *)(p + 0xC);
    *(f32 *)(p + 0x10) = newTime;
    f32 length = *(f32 *)(*(u8 **)(state + 8) + 0x38);

    if (length <= newTime) {
        f32 limit = D_006795BC__004F8DC8[0];
        do {
            f32 step = length - prevTime;
            u8 *node = *(u8 **)(p + 4);
            f32 ratio = EE_DIV(*(f32 *)(p + 0x10), length);
            *(f32 *)(p + 0xC) = *(f32 *)(p + 0xC) + step;
            dt = dt - step;
            f32 t = EE_MINS(ratio, limit);

            while (node != 0) {
                if (*(s32 *)(node + 8) == 0) {
                    u8 *obj = *(u8 **)node;
                    s32 arg = *(s32 *)(node + 4);
                    u8 *vt = *(u8 **)obj;
                    *(s32 *)(node + 8) = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x14))(obj + *(s16 *)(vt + 0x10), arg);
                }
                {
                    u8 *obj = *(u8 **)node;
                    s32 inst = *(s32 *)(node + 8);
                    u8 *vt = *(u8 **)obj;
                    ((void (*)(void *, s32, f32, f32, f32, f32))*(u32 *)(vt + 0x1C))(
                        obj + *(s16 *)(vt + 0x18), inst, t, EE_DIV(prevTime, length), *(f32 *)(p + 0xC), prevTotal);
                }
                node = *(u8 **)(node + 0xC);
            }

            u8 *cur = *(u8 **)(p + 0x14);
            if (*(s32 *)cur != 0) {
                *(f32 *)(p + 0x10) = *(f32 *)(p + 0x10) - length;
                prevTime = 0.0f;
                *(s32 *)(p + 0x14) = *(s32 *)cur;
            } else {
                u8 *d = *(u8 **)p;
                if (!((*(s32 *)(d + 4) >> 1) & 1)) {
                    break;
                }
                f32 rest = *(f32 *)(p + 0x10) - length;
                s32 first = *(s32 *)(p + 0x1C);
                prevTime = 0.0f;
                *(s32 *)(p + 0x14) = first;
                *(f32 *)(p + 0x10) = rest;
            }

            u8 *next = *(u8 **)(p + 0x14);
            u8 *n = *(u8 **)(p + 4);
            s32 entry = *(s32 *)(next + 8);
            while (n != 0) {
                u8 *inst = *(u8 **)(n + 8);
                if (inst != 0) {
                    u8 *vt = *(u8 **)(inst + 0x10);
                    ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(inst + *(s16 *)(vt + 8), 3);
                }
                *(s32 *)(n + 4) = entry;
                *(s32 *)(n + 8) = 0;
                s32 following = func_004D35B4__004F8DC8((void *)entry);
                n = *(u8 **)(n + 0xC);
                entry = following;
            }

            length = *(f32 *)(*(u8 **)(*(u8 **)(p + 0x14) + 8) + 0x38);
            prevTotal = *(f32 *)(p + 0xC);
        } while (length <= *(f32 *)(p + 0x10));
    }

    u8 *node = *(u8 **)(p + 4);
    *(f32 *)(p + 0xC) = *(f32 *)(p + 0xC) + dt;

    while (node != 0) {
        if (*(s32 *)(node + 8) == 0) {
            u8 *obj = *(u8 **)node;
            s32 arg = *(s32 *)(node + 4);
            u8 *vt = *(u8 **)obj;
            *(s32 *)(node + 8) = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x14))(obj + *(s16 *)(vt + 0x10), arg);
        }
        {
            f32 time = *(f32 *)(p + 0x10);
            u8 *obj = *(u8 **)node;
            s32 inst = *(s32 *)(node + 8);
            u8 *vt = *(u8 **)obj;
            ((void (*)(void *, s32, f32, f32, f32, f32))*(u32 *)(vt + 0x1C))(
                obj + *(s16 *)(vt + 0x18), inst, EE_DIV(time, length), EE_DIV(prevTime, length), *(f32 *)(p + 0xC), prevTotal);
        }
        node = *(u8 **)(node + 0xC);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F8DC8);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E2;

extern "C" void func_004F9078(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E2 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004F90A0(s32) __asm__("func_004D3514");
extern "C" M2C_UNK func_004F8C20__004F90A0(void *, M2C_UNK) __asm__("func_004F8C20");

extern "C" void func_004F90A0(s32 arg0, s32 arg1) {
    func_004F8C20__004F90A0(arg0, 0);
    if (arg1 & 1) {
        func_004D3514__004F90A0(arg0);
    }
}

extern "C" void func_004F90E8(void) {
    func_004F9078(1, 0xFFFF);
}

/* m2c --context */
extern "C" void **D_0060A830__004F9108 __asm__("D_0060A830");

struct func_004F9108_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_004F9108(s32 arg0) {
    void *temp_3;

    temp_3 = *D_0060A830__004F9108;
    ((func_004F9108_V1 *)D_0060A830__004F9108)->f(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__004F913C(...);
extern "C" s32 * func_004D31FC__004F913C(void *, void *) __asm__("func_004D31FC");

extern "C" u8 D_0060A538__004F913C __asm__("D_0060A538");
struct func_004F913C_GV1 { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" s32 func_004F913C(s32 param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1;
  iVar1 = func_004D31FC__004F913C(((s32)&D_0060A538__004F913C),piVar2 + 10);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x20) + 0x2c);
  *piVar2 = iVar1;
  (**(code__004F913C **)(iVar1 + 0x2c))((int)piVar2 + (int)*(short *)(iVar1 + 0x28));
  ((func_004F913C_GV1 *)(piVar2))->f();
  piVar2[0x14] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F913C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg6, arg7 on to func_003FCFB8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 26/26 seeds, cover 1.00 */
extern "C" M2C_UNK func_003FCFB8__004F91A4(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, s32, s32) __asm__("func_003FCFB8");
extern "C" s32 func_004D3358__004F91A4(void *, s32 *, M2C_UNK, M2C_UNK) __asm__("func_004D3358");
extern "C" void *func_004F913C__004F91A4(s32) __asm__("func_004F913C");
extern "C" M2C_UNK D_0060A698__004F91A4 __asm__("D_0060A698");
extern "C" M2C_UNK D_00679610__004F91A4 __asm__("D_00679610");
extern "C" M2C_UNK D_00679618__004F91A4 __asm__("D_00679618");

extern "C" void *func_004F91A4(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 _sm2f[0x120] __attribute__((aligned(16)));
    s64 (&sp)[32] = *(s64 (*)[32])(_sm2f + 0x0);
    s32 &sp100 = *(s32 *)(_sm2f + 0x100);
    s32 &sp108 = *(s32 *)(_sm2f + 0x108);
    void *temp_2;
    void *temp_3;

    func_003FCFB8__004F91A4(sp, 0x100, &D_00679610__004F91A4, &D_0060A698__004F91A4, arg1 + 4, &D_00679618__004F91A4, arg6, arg7);
    if (func_004D3358__004F91A4(sp, &sp100, 0x10, 0) == 0) {
        return NULL;
    }
    temp_2 = func_004F913C__004F91A4(sp100);
    M2C_UFIELD(temp_2, 0x50) = M2C_ULD(sp100);
    M2C_FIELD(temp_2, s32 *, 0x58) = sp108;
    temp_3 = *arg0;
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x24)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x20), temp_2);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F91A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__004F9250(...);
extern "C" void func_004D3480__004F9250(void *) __asm__("func_004D3480");

struct func_004F9250_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" int func_004F9250(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = (int *)param_2;
    if (param_3 == 0) {
      iVar1 = piVar2[0x12] + -1;
      piVar2[0x12] = iVar1;
      if (0 < iVar1) {
        return iVar1;
      }
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_1;
    }
    (**(code__004F9250 **)(iVar1 + 0x2c))((int)param_1 + (int)*(short *)(iVar1 + 0x28),param_2);
    ((func_004F9250_GV1 *)(piVar2))->f();
    if (piVar2[0x14] == 0) {
      return 0;
    }
    func_004D3480__004F9250(piVar2 + 0x14);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9250);
#endif

/* m2c --context */
extern "C" void **D_0060A830__004F92D4 __asm__("D_0060A830");

struct func_004F92D4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32, s32); };
extern "C" void func_004F92D4() {
    void *temp_2;

    temp_2 = *D_0060A830__004F92D4;
    ((func_004F92D4_V1 *)D_0060A830__004F92D4)->f(0, 0, 1);
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E3;

extern "C" void func_004F9310(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E3 = D_0060A530;
    }
}

extern "C" void func_004F9338(void) {
    func_004F9310(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__004F9358 {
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

extern "C" void func_004F9358(int *param_1) {
  int iVar1;
  int iVar2;
  
  if (param_1[2] != 0) {
    iVar1 = param_1[2];
    while( true ) {
      param_1[2] = *(int *)(iVar1 + 8);
      iVar2 = *(int *)*param_1;
      (**(code__004F9358 **)(iVar2 + 0x1c))
                (*param_1 + (int)*(short *)(iVar2 + 0x18),iVar1,*(u32 *)(iVar1 + 0xc));
      if (param_1[2] == 0) break;
      iVar1 = param_1[2];
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9358);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_004F9488__004F93B8(void *, void *) __asm__("func_004F9488");

extern "C" void *func_004F93B8(void *arg0, s32 arg1, s32 arg2, void **arg3) {
    void **temp_7;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

loop_1:
    temp_7 = M2C_FIELD(arg0, void ***, 0);
    temp_3 = *temp_7;
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32, s32, void **), 0x14)((void *)temp_7 + M2C_FIELD(temp_3, s16 *, 0x10), arg1 + 0x10, (arg2 > 0x10) ? arg2 : 0x10, temp_7);
    if (temp_2 == NULL) {
        func_004F9488__004F93B8(arg0, M2C_FIELD(arg0, void **, 4) + 0x10);
        goto loop_1;
    }
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) (arg1 + 0x10);
    temp_4 = temp_2 + 0x10;
    M2C_FIELD(temp_2, void ***, 0) = arg3;
    if (arg3 != NULL) {
        *arg3 = temp_4;
    }
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    temp_2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_2_2 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_2;
    } else {
        M2C_FIELD(temp_2_2, void **, 4) = temp_2;
    }
    M2C_FIELD(arg0, void **, 8) = temp_2;
    return temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F93B8);
#endif

/* m2c --context */
struct func_004F9488_V1 { virtual void v0(); virtual void v1(); virtual void f(void *, s32); };
extern "C" void func_004F9488(void *arg0, void *arg1) {
    s32 *temp_2;
    void **temp_7;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    if (arg1 != NULL) {
        temp_2 = M2C_FIELD(arg1, s32 **, -0x10);
        temp_5 = arg1 - 0x10;
        if (temp_2 != NULL) {
            *temp_2 = 0;
        }
        temp_3 = M2C_FIELD(temp_5, void **, 4);
        temp_2_2 = M2C_FIELD(temp_5, void **, 8);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, void **, 8) = temp_2_2;
        } else {
            M2C_FIELD(arg0, void **, 8) = temp_2_2;
        }
        temp_3_2 = M2C_FIELD(temp_5, void **, 8);
        temp_2_3 = M2C_FIELD(temp_5, void **, 4);
        if (temp_3_2 != NULL) {
            M2C_FIELD(temp_3_2, void **, 4) = temp_2_3;
        } else {
            M2C_FIELD(arg0, void **, 4) = temp_2_3;
        }
        temp_7 = M2C_FIELD(arg0, void ***, 0);
        temp_2_4 = *temp_7;
        ((func_004F9488_V1 *)temp_7)->f(temp_5, M2C_FIELD(temp_5, s32 *, 0xC));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code__004F94FC(...);

extern "C" void func_004F94FC(int param_1,s32 param_2) {
  int iVar2;
  int iVar1;
  
  iVar2 = (int)param_2;
  iVar1 = iVar2 + -0x10;
  if ((param_2 != 0) && (*(int *)(param_1 + 8) != iVar1)) {
    if (*(int *)(iVar2 + -0xc) == 0) {
      *(u32 *)(param_1 + 8) = *(u32 *)(iVar2 + -8);
    }
    else {
      *(u32 *)(*(int *)(iVar2 + -0xc) + 8) = *(u32 *)(iVar2 + -8);
    }
    if (*(int *)(iVar2 + -8) == 0) {
      *(u32 *)(param_1 + 4) = *(u32 *)(iVar2 + -0xc);
    }
    else {
      *(u32 *)(*(int *)(iVar2 + -8) + 4) = *(u32 *)(iVar2 + -0xc);
    }
    *(u32 *)(iVar2 + -0xc) = 0;
    *(u32 *)(iVar2 + -8) = *(u32 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) == 0) {
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 8) + 4) = iVar1;
    }
    *(int *)(param_1 + 8) = iVar1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F94FC);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E4;

extern "C" void func_004F9568(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E4 = D_0060A530;
    }
}

extern "C" void func_004F9590(void) {
    func_004F9568(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 1.00 */
/* ghidra */
struct code__004F95B0 {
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
extern "C" int * D_0060A518__004F95B0 __asm__("D_0060A518");
extern "C" int * D_0060A51C__004F95B0 __asm__("D_0060A51C");
extern "C" u32 D_0060A838__004F95B0 __asm__("D_0060A838");
extern "C" u8 D_006B7070__004F95B0 __asm__("D_006B7070");
extern "C" s32 func_004D34D4__004F95B0(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_004F99AC__004F95B0(void *) __asm__("func_004F99AC");
extern "C" s32 func_004F99B8__004F95B0(void *) __asm__("func_004F99B8");

extern "C" int * func_004F95B0(int *param_1,int param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  piVar1 = D_0060A518__004F95B0;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar7 = D_0060A838__004F95B0;
  if (piVar1 <= param_1 && param_1 < D_0060A51C__004F95B0) {
    lVar4 = func_004F99B8__004F95B0(param_1);
    uVar7 = (uVar7 + (int)lVar4) - 1 & -(int)lVar4;
    param_1[1] = (int)(&D_006B7070__004F95B0 + uVar7);
    lVar4 = func_004F99AC__004F95B0(param_1);
    uVar6 = uVar7 + (int)lVar4 + 3 & 0xfffffffc;
    uVar7 = uVar6 + 4;
    if (uVar7 < 0x2801) {
      *(u32 *)(&D_006B7070__004F95B0 + uVar6) = D_0060A838__004F95B0;
      D_0060A838__004F95B0 = uVar7;
    }
    else {
      param_1[1] = 0;
    }
  }
  if (param_1[1] == 0) {
    lVar4 = func_004F99AC__004F95B0(param_1);
    lVar5 = func_004F99B8__004F95B0(param_1);
    iVar3 = func_004D34D4__004F95B0(lVar4,lVar5,0);
    param_1[1] = iVar3;
    param_1[2] = 1;
    iVar3 = *param_1;
  }
  else {
    iVar3 = *param_1;
  }
  aiStack_40[0] = param_1[1];
  iVar8 = 0;
  if (0 < *(int *)(iVar3 + 0x88)) {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x8c) + 0x20);
    iVar2 = *(int *)(iVar3 + 0x8c);
    while( true ) {
      iVar8 = iVar8 + 1;
      (**(code__004F95B0 **)(*piVar1 + 100))((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),iVar2,aiStack_40);
      if (*(int *)(iVar3 + 0x88) <= iVar8) break;
      piVar1 = *(int **)(iVar2 + 0x50);
      iVar2 = iVar2 + 0x30;
    }
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F95B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 1.00 */
/* ghidra */
struct code__004F9718 {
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
extern "C" int * D_0060A518__004F9718 __asm__("D_0060A518");
extern "C" int * D_0060A51C__004F9718 __asm__("D_0060A51C");
extern "C" u32 D_0060A838__004F9718 __asm__("D_0060A838");
extern "C" u8 D_006B7070__004F9718 __asm__("D_006B7070");
extern "C" s32 func_004D34D4__004F9718(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_004F99AC__004F9718(void *) __asm__("func_004F99AC");
extern "C" s32 func_004F99B8__004F9718(void *) __asm__("func_004F99B8");
extern "C" void func_004F99C4__004F9718(int *, int) __asm__("func_004F99C4");

extern "C" int * func_004F9718(int *param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  u32 uVar7;
  u32 uVar8;
  int iVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x0);
  
  bVar2 = D_0060A518__004F9718 <= param_1;
  *param_1 = *(int *)param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar8 = D_0060A838__004F9718;
  if (bVar2 && param_1 < D_0060A51C__004F9718) {
    lVar5 = func_004F99B8__004F9718(param_1);
    uVar8 = (uVar8 + (int)lVar5) - 1 & -(int)lVar5;
    param_1[1] = (int)(&D_006B7070__004F9718 + uVar8);
    lVar5 = func_004F99AC__004F9718(param_1);
    uVar7 = uVar8 + (int)lVar5 + 3 & 0xfffffffc;
    uVar8 = uVar7 + 4;
    if (uVar8 < 0x2801) {
      *(u32 *)(&D_006B7070__004F9718 + uVar7) = D_0060A838__004F9718;
      D_0060A838__004F9718 = uVar8;
    }
    else {
      param_1[1] = 0;
    }
  }
  if (param_1[1] == 0) {
    lVar5 = func_004F99AC__004F9718(param_1);
    lVar6 = func_004F99B8__004F9718(param_1);
    iVar4 = func_004D34D4__004F9718(lVar5,lVar6,0);
    param_1[1] = iVar4;
    param_1[2] = 1;
    iVar4 = *param_1;
  }
  else {
    iVar4 = *param_1;
  }
  aiStack_50[0] = param_1[1];
  iVar9 = 0;
  if (0 < *(int *)(iVar4 + 0x88)) {
    piVar1 = *(int **)(*(int *)(iVar4 + 0x8c) + 0x20);
    iVar3 = *(int *)(iVar4 + 0x8c);
    while( true ) {
      iVar9 = iVar9 + 1;
      (**(code__004F9718 **)(*piVar1 + 100))((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),iVar3,aiStack_50);
      if (*(int *)(iVar4 + 0x88) <= iVar9) break;
      piVar1 = *(int **)(iVar3 + 0x50);
      iVar3 = iVar3 + 0x30;
    }
  }
  if (param_3 != 0) {
    func_004F99C4__004F9718(param_1,param_2);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9718);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 0.92 */
/* ghidra */
struct code_004F98AC {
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
extern "C" int D_0060A838__004F98AC __asm__("D_0060A838");
extern "C" u8 D_006B706C__004F98AC __asm__("D_006B706C");
extern "C" u8 D_006B7070__004F98AC __asm__("D_006B7070");
extern "C" u32 D_006B9870__004F98AC __asm__("D_006B9870");
extern "C" void func_004D3514__004F98AC(s32) __asm__("func_004D3514");

extern "C" void func_004F98AC__def(s32 param_1,u32 param_2) __asm__("func_004F98AC");
extern "C" void func_004F98AC__def(s32 param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  piVar5 = (int *)param_1;
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    aiStack_40[0] = piVar5[1];
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x88)) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x8c) + 0x20);
      iVar3 = *(int *)(iVar1 + 0x8c);
      while( true ) {
        iVar4 = iVar4 + 1;
        (**(code_004F98AC **)(*piVar2 + 0x6c))
                  ((int)piVar2 + (int)*(short *)(*piVar2 + 0x68),iVar3,aiStack_40);
        if (*(int *)(iVar1 + 0x88) <= iVar4) break;
        piVar2 = *(int **)(iVar3 + 0x50);
        iVar3 = iVar3 + 0x30;
      }
    }
    if (piVar5[2] == 0) {
      if ((&D_006B7070__004F98AC <= (u32 *)piVar5[1]) && ((u32 *)piVar5[1] < &D_006B9870__004F98AC)) {
        D_0060A838__004F98AC = *(int *)(&D_006B706C__004F98AC + D_0060A838__004F98AC);
      }
    }
    else {
      func_004D3514__004F98AC(piVar5[1]);
    }
  }
  if ((param_2 & 1) != 0) {
    func_004D3514__004F98AC(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F98AC);
#endif

struct Unk004F99AC_0;
struct Unk004F99AC_1;
struct Unk004F99AC_0 {
    char pad0[0x90];
    int f90;
};
struct Unk004F99AC_1 {
    Unk004F99AC_0* f0;
};

extern "C" int func_004F99AC(Unk004F99AC_1* a4) {
    return a4->f0->f90;
}

struct Unk004F99B8_0;
struct Unk004F99B8_1;
struct Unk004F99B8_0 {
    char pad0[0x94];
    int f94;
};
struct Unk004F99B8_1 {
    Unk004F99B8_0* f0;
};

extern "C" int func_004F99B8(Unk004F99B8_1* a4) {
    return a4->f0->f94;
}

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.97; arm 24/24 states, cover 0.57 */
/* ghidra */
struct code__004F99C4 {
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

extern "C" void func_004F99C4__def(int *param_1,int param_2) __asm__("func_004F99C4");
extern "C" void func_004F99C4__def(int *param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u8 _sm2f[0x30] __attribute__((aligned(16)));
  int &iStack_30 = *(int *)(_sm2f + 0x0);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_sm2f + 0x4);

  iVar4 = 0;
  iVar1 = *param_1;
  auStack_2c[0] = *(u32 *)(param_2 + 4);
  iStack_30 = param_1[1];
  if (0 < *(int *)(iVar1 + 0x88)) {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x8c) + 0x20);
    iVar3 = *(int *)(iVar1 + 0x8c);
    while( true ) {
      iVar4 = iVar4 + 1;
      (**(code__004F99C4 **)(*piVar2 + 0x74))
                ((int)piVar2 + (int)*(short *)(*piVar2 + 0x70),iVar3,&iStack_30,auStack_2c);
      if (*(int *)(iVar1 + 0x88) <= iVar4) break;
      piVar2 = *(int **)(iVar3 + 0x50);
      iVar3 = iVar3 + 0x30;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F99C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.82; ARM 24/24 states, cover 0.65 */
/* m2c --context */
extern "C" s32 * func_004D31FC__004F9A50(void *, void *) __asm__("func_004D31FC");
extern "C" M2C_UNK D_0060A550__004F9A50 __asm__("D_0060A550");

extern "C" void func_004F9A50(void *arg0) {
    s32 _pair[4] __attribute__((aligned(16)));   /* sp+0 and sp+4 of the original: one pair */
    s32 *sp = _pair;
    s32 *sp4 = _pair + 1;
    s32 temp_10;
    s32 temp_14;
    s32 temp_16;
    s32 temp_18;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_22;
    s32 var_22_2;
    s32 var_22_3;
    s32 var_22_4;
    void **temp_8_2;
    void **temp_8_3;
    void *temp_11;
    void *temp_12;
    void *temp_2_2;
    void *temp_2_3;

    temp_12 = arg0 + 0xE0;
    var_22 = 0;
    temp_14 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xB0);
    temp_11 = temp_12 + M2C_FIELD(arg0, s32 *, 0x64);
    temp_18 = M2C_FIELD(arg0, s32 *, 0xC4);
    temp_2 = (s32) (temp_11 + M2C_FIELD(arg0, s32 *, 0x6C) + 7) & ~7;
    M2C_FIELD(arg0, s32 *, 0x78) = temp_2;
    M2C_FIELD(arg0, void **, 0x68) = temp_12;
    M2C_FIELD(arg0, void **, 0x70) = temp_11;
    temp_3 = ((M2C_FIELD(arg0, s32 *, 0x74) * 0x30) + temp_2 + 7) & ~7;
    M2C_FIELD(arg0, void **, 0xCC) = arg0;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_3;
    temp_5 = ((M2C_FIELD(arg0, s32 *, 0x7C) * 0x28) + temp_3 + 7) & ~7;
    M2C_FIELD(arg0, s32 *, 0x8C) = temp_5;
    temp_4 = (((M2C_FIELD(arg0, s32 *, 0x88) * 0x30) + temp_5 + temp_14) - 1) & -temp_14;
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_4;
    M2C_FIELD(arg0, s32 *, 0x98) = temp_4;
    temp_6 = (temp_4 + M2C_FIELD(arg0, s32 *, 0x90) + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_6;
    temp_7 = (temp_6 + M2C_FIELD(arg0, s32 *, 0x9C) + 7) & ~7;
    M2C_FIELD(arg0, s32 *, 0xA8) = temp_7;
    temp_8 = (((M2C_FIELD(arg0, s32 *, 0xA4) * 0x30) + temp_7 + temp_16) - 1) & -temp_16;
    M2C_FIELD(arg0, s32 *, 0xB4) = temp_8;
    temp_10 = (temp_8 + M2C_FIELD(arg0, s32 *, 0xAC) + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_10;
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (((temp_10 + M2C_FIELD(arg0, s32 *, 0xB8) + temp_18) - 1) & -temp_18);
    if (M2C_FIELD(arg0, s32 *, 0x88) > 0) {
        var_16 = 0;
        do {
            var_22 += 1;
            M2C_FIELD((var_16 + M2C_FIELD(arg0, s32 *, 0x8C)), s32 *, 0x20) = (s32) M2C_FIELD(func_004D31FC__004F9A50(&D_0060A550__004F9A50, M2C_FIELD(arg0, s32 *, 0x8C) + var_16), s32 *, 0x20);
            var_16 += 0x30;
        } while (var_22 < M2C_FIELD(arg0, s32 *, 0x88));
    }
    var_22_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA4) > 0) {
        var_16_2 = 0;
        do {
            var_22_2 += 1;
            M2C_FIELD((var_16_2 + M2C_FIELD(arg0, s32 *, 0xA8)), s32 *, 0x20) = (s32) M2C_FIELD(func_004D31FC__004F9A50(&D_0060A550__004F9A50, M2C_FIELD(arg0, s32 *, 0xA8) + var_16_2), s32 *, 0x20);
            var_16_2 += 0x30;
        } while (var_22_2 < M2C_FIELD(arg0, s32 *, 0xA4));
    }
    var_22_3 = 0;
    sp4[0] = M2C_FIELD(arg0, s32 *, 0xA0);
    sp[0] = M2C_FIELD(arg0, s32 *, 0x98);
    var_16_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (M2C_FIELD(arg0, s32 *, 0x88) > 0) {
        do {
            temp_8_2 = M2C_FIELD(var_16_3, void ***, 0x20);
            temp_5_2 = var_16_3;
            temp_2_2 = *temp_8_2;
            var_22_3 += 1;
            var_16_3 += 0x30;
            M2C_FIELD(temp_2_2, void (**)(void *, s32, void *, s32 *, void **), 0x2C)((void *)temp_8_2 + M2C_FIELD(temp_2_2, s16 *, 0x28), temp_5_2, sp, sp4, temp_8_2);
        } while (var_22_3 < M2C_FIELD(arg0, s32 *, 0x88));
    }
    var_22_4 = 0;
    sp4[0] = M2C_FIELD(arg0, s32 *, 0xBC);
    sp[0] = M2C_FIELD(arg0, s32 *, 0xB4);
    var_16_4 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (M2C_FIELD(arg0, s32 *, 0xA4) > 0) {
        do {
            temp_8_3 = M2C_FIELD(var_16_4, void ***, 0x20);
            temp_5_3 = var_16_4;
            temp_2_3 = *temp_8_3;
            var_22_4 += 1;
            var_16_4 += 0x30;
            M2C_FIELD(temp_2_3, void (**)(void *, s32, void *, s32 *, void **), 0x2C)((void *)temp_8_3 + M2C_FIELD(temp_2_3, s16 *, 0x28), temp_5_3, sp, sp4, temp_8_3);
        } while (var_22_4 < M2C_FIELD(arg0, s32 *, 0xA4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9A50);
#endif

extern "C" void func_004F9CFC(void) {
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_004F9D04(void **arg0) {
    void *temp_5;
    union { u32 i; f32 f; } v;

    v.i = M2C_FIELD(*arg0, u8 *, 0) | (M2C_FIELD(*arg0, u8 *, 1) << 8) | (M2C_FIELD(*arg0, u8 *, 2) << 16) | (M2C_FIELD(*arg0, u8 *, 3) << 24);
    temp_5 = *arg0 + 1;
    *arg0 = temp_5;
    *arg0 = temp_5 + 1;
    *arg0 = temp_5 + 2;
    *arg0 = temp_5 + 3;
    return v.f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9D04);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004F9D58);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FCA4C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_0060A810__004FDDC4 __asm__("D_0060A810");

extern "C" void func_004FDDC4__def(void *arg0, void *arg1, void *arg2) __asm__("func_004FDDC4");
extern "C" void func_004FDDC4__def(void *arg0, void *arg1, void *arg2) {
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_3 >= 0) {
        temp_2 = M2C_FIELD(arg1, s32 *, 4) + temp_3;
        M2C_FIELD(arg2, s128 *, 0) = (s128) M2C_FIELD(temp_2, s128 *, 0);
        M2C_FIELD(arg2, s128 *, 0x10) = (s128) M2C_FIELD(temp_2, s128 *, 0x10);
        return;
    }
    M2C_FIELD(arg2, s128 *, 0) = (s128) M2C_FIELD(&D_0060A810__004FDDC4, s128 *, 0);
    M2C_FIELD(arg2, s128 *, 0x10) = (s128) M2C_FIELD(&D_0060A810__004FDDC4, s128 *, 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDDC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 21/21 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__004FDE04(s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, M2C_UNK) __asm__("func_004D34D4");

extern "C" void func_004FDE04(void *arg0) {
    s32 *temp_4_3;
    s32 temp_10;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    s32 var_12;
    s32 var_4;

    var_12 = 0;
    temp_6 = (s32) (arg0 + 0x83) & ~3;
    temp_7 = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x60) = temp_6;
    temp_10 = -temp_7;
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x80);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_3_2 = temp_3 + 0x1F;
    temp_9 = temp_8 * 4;
    temp_2 = (((((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3 + 0x3E)) >> 5) * 4) + temp_6 + temp_7) - 1) & temp_10;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_2;
    temp_4 = (temp_2 + M2C_FIELD(arg0, s32 *, 0x54) + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0x6C) = temp_4;
    if (temp_8 > 0) {
        do {
            temp_4_2 = var_12 * 4;
            var_12 += 1;
            temp_4_3 = temp_4_2 + M2C_FIELD(arg0, s32 *, 0x6C);
            *temp_4_3 += temp_4 + temp_9;
        } while (var_12 < M2C_FIELD(arg0, s32 *, 0x64));
    }
    M2C_FIELD(arg0, s32 *, 0x78) = func_004D34D4__004FDE04(M2C_FIELD(arg0, s32 *, 0x64) * 4, 4, 0, temp_7, temp_8, temp_9, temp_10, -4);
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) > 0) {
        do {
            temp_3_3 = var_4 * 4;
            var_4 += 1;
            *(s32 *)(temp_3_3 + M2C_FIELD(arg0, s32 *, 0x78)) = 0;
        } while (var_4 < M2C_FIELD(arg0, s32 *, 0x64));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDE04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured descriptors) */
extern "C" void func_004D3514__004FDF10(s32, s32) __asm__("func_004D3514");
extern "C" void func_004F9488__004FDF10(M2C_UNK *, s32, s32) __asm__("func_004F9488");
extern "C" M2C_UNK D_0060A568__004FDF10 __asm__("D_0060A568");

extern "C" void func_004FDF10(void *arg0) {
    struct Descriptor {
        void *owner;
        void *entry;
        s32 *source;
        s32 *destination;
        s32 sourceValue;
        s32 destinationValue;
        s32 cursor;
        s32 nextGroup;
    } descriptor;
    s32 *temp_4_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_17;
    s32 var_19;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    void **temp_7;
    void *temp_22;
    void *temp_2;
    void *var_16;

    var_5 = 0;
    temp_22 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(arg0, s32 *, 0x64) > 0) {
        do {
            temp_3 = var_5 * 4;
            descriptor.nextGroup = var_5 + 1;
            if (*(s32 *)(temp_3 + M2C_FIELD(arg0, s32 *, 0x78)) != 0) {
                var_19 = M2C_FIELD(arg0, s32 *, 0x68);
                temp_3_2 = M2C_FIELD(arg0, s32 *, 0x44);
                if (temp_3_2 < (descriptor.nextGroup * var_19)) {
                    var_19 = temp_3_2 - (var_5 * var_19);
                }
                var_3 = 0;
                if (var_19 > 0) {
                    do {
                        descriptor.sourceValue = M2C_FIELD(temp_22, s32 *, 0xC8);
                        descriptor.destinationValue = M2C_FIELD(arg0, s32 *, 0x5C);
                        var_16 = M2C_FIELD(temp_22, void **, 0x8C);
                        descriptor.cursor = *(s32 *)(temp_3 + M2C_FIELD(arg0, s32 *, 0x78)) + (var_3 * M2C_FIELD(arg0, s32 *, 0x70));
                        var_17 = 0;
                        if (M2C_FIELD(temp_22, s32 *, 0x88) > 0) {
                            do {
                                var_17 += 1;
                                temp_7 = M2C_FIELD(var_16, void ***, 0x20);
                                temp_2 = *temp_7;
                                descriptor.owner = arg0;
                                descriptor.entry = var_16;
                                descriptor.source = &descriptor.sourceValue;
                                descriptor.destination = &descriptor.destinationValue;
                                var_16 += 0x30;
                                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32 *, void **, void *, void *, s32 *, s32 *), 0x7C)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x78), &descriptor, &descriptor.cursor, temp_7, arg0, var_16, &descriptor.sourceValue, &descriptor.destinationValue);
                            } while (var_17 < M2C_FIELD(temp_22, s32 *, 0x88));
                        }
                        var_3 += 1;
                    } while (var_3 < var_19);
                }
                func_004F9488__004FDF10(&D_0060A568__004FDF10, *(s32 *)(temp_3 + M2C_FIELD(arg0, s32 *, 0x78)), M2C_FIELD(arg0, s32 *, 0x78));
            }
            var_5 = descriptor.nextGroup;
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0x64));
    }
    func_004D3514__004FDF10(M2C_FIELD(arg0, s32 *, 0x78), var_5);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
    var_5_2 = 0;
    if (temp_4 > 0) {
        do {
            temp_4_2 = var_5_2 * 4;
            var_5_2 += 1;
            temp_4_3 = temp_4_2 + M2C_FIELD(arg0, s32 *, 0x6C);
            *temp_4_3 -= M2C_FIELD(arg0, s32 *, 0x6C) + (temp_4 * 4);
        } while (var_5_2 < M2C_FIELD(arg0, s32 *, 0x64));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FDF10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_004FE0DC(s32 arg0, s32 arg1) {
    return (s32) ((u32) (((u32) arg0 >> 3) ^ ((u32) arg1 >> 6)) % 67U);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE0DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 1.00; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" f32 D_006796E4__004FE100 __asm__("D_006796E4");
extern "C" f32 D_006796E8__004FE100 __asm__("D_006796E8");
extern "C" u8 D_006796F0__004FE100[] __asm__("D_006796F0");
extern "C" u8 D_006797C8__004FE100[] __asm__("D_006797C8");
extern "C" u8 *D_0060A834__004FE100 __asm__("D_0060A834");
extern "C" u8 *func_004D34D4__004FE100(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_004F95B0__004FE100(void *, void *) __asm__("func_004F95B0");
extern "C" s32 func_004FE0DC__004FE100(u8 *, u8 *) __asm__("func_004FE0DC");
extern "C" void *func_0058BBD4__004FE100(void *, s32, s32) __asm__("func_0058BBD4");

extern "C" u8 *func_004FE100__def(u8 *self, u8 *arg, u8 *target) __asm__("func_004FE100");
extern "C" u8 *func_004FE100__def(u8 *self, u8 *arg, u8 *target)
{
    u8 *source;
    u8 *node;
    u8 **bucket;
    u8 *sg;
    u8 *dg;
    u8 *obj;
    u8 *vt;
    u8 *se;
    u8 *de;
    u8 *sn;
    u8 *dn;
    u8 *table;
    s32 hash;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 count;
    s32 type;
    s32 stride;
    u32 index;
    u32 offset;
    u32 si;
    u32 di;
    u32 so;
    u32 dso;
    f32 value;
    f32 inverse;

    *(u8 **)(self + 0x10) = D_006797C8__004FE100;
    value = *(f32 *)(arg + 0x38);
    *(f32 *)(self + 0x00) = value;
    inverse = 0.0f;
    if (value != 0.0f)
        inverse = EE_DIV(D_006796E4__004FE100, value);
    *(f32 *)(self + 0x04) = inverse;

    *(u8 **)(self + 0x08) = target ? target : *(u8 **)(arg + 0x30);
    *(u8 **)(self + 0x0C) = arg;
    *(s32 *)(arg + 0x3C) = (u32)*(s32 *)(arg + 0x3C) + 1;
    *(u8 **)(self + 0x10) = D_006796F0__004FE100;
    func_004F95B0__004FE100(self + 0x14, target);

    arg = *(u8 **)(self + 0x0C);
    target = *(u8 **)(self + 0x08);
    *(f32 *)(self + 0x20) = D_006796E8__004FE100;
    source = *(u8 **)(arg + 0x30);

    if (D_0060A834__004FE100 == 0) {
        table = func_004D34D4__004FE100(0x10C, 4, 0);
        D_0060A834__004FE100 = table;
        func_0058BBD4__004FE100(table, 0, 0x10C);
    }

    hash = func_004FE0DC__004FE100(source, target);
    bucket = (u8 **)(D_0060A834__004FE100 + ((u32)hash << 2));
    node = *bucket;
    while (node != 0) {
        if (*(u8 **)(node + 0x08) == source &&
            *(u8 **)(node + 0x0C) == target) {
            *(u8 **)(self + 0x28) = node;
            *(s32 *)node = (u32)*(s32 *)node + 1;
            return self;
        }
        node = *(u8 **)(node + 0x04);
    }

    node = func_004D34D4__004FE100(((u32)*(s32 *)(source + 0x80) << 2) + 0x14, 4, 0);
    bucket = (u8 **)(D_0060A834__004FE100 + ((u32)hash << 2));
    *(u8 **)(self + 0x28) = node;
    *(s32 *)node = 1;
    node = *(u8 **)(self + 0x28);
    *(u8 **)(node + 0x08) = source;
    node = *(u8 **)(self + 0x28);
    *(u8 **)(node + 0x0C) = target;
    node = *(u8 **)(self + 0x28);
    *(u8 **)(node + 0x04) = *bucket;
    node = *(u8 **)(self + 0x28);
    *(u8 **)(node + 0x10) = node + 0x14;
    *bucket = *(u8 **)(self + 0x28);

    if (target == source) {
        index = 0;
        dg = *(u8 **)(source + 0x8C);
        i = 0;
        if (*(s32 *)(source + 0x88) > 0) {
            do {
                offset = *(s32 *)(dg + 0x2C);
                j = 0;
                if (*(s32 *)(dg + 0x28) > 0) {
                    do {
                        node = *(u8 **)(self + 0x28);
                        table = *(u8 **)(node + 0x10);
                        *(s32 *)(table + index) = offset;
                        index += 4;
                        ++j;
                        obj = *(u8 **)(dg + 0x20);
                        vt = *(u8 **)obj;
                        stride = ((s32 (*)(void *))*(u32 *)(vt + 0x14))(
                            obj + *(s16 *)(vt + 0x10));
                        offset += (u32)stride;
                    } while (j < *(s32 *)(dg + 0x28));
                }
                ++i;
                dg += 0x30;
            } while (i < *(s32 *)(target + 0x88));
        }
        return self;
    }

    i = 0;
    if (*(s32 *)(source + 0x80) > 0) {
        do {
            node = *(u8 **)(self + 0x28);
            table = *(u8 **)(node + 0x10);
            *(s32 *)(table + ((u32)i << 2)) = -1;
            ++i;
        } while (i < *(s32 *)(source + 0x80));
    }

    sg = *(u8 **)(source + 0x8C);
    i = 0;
    if (*(s32 *)(source + 0x88) <= 0)
        return self;

    do {
        ++i;
        dg = *(u8 **)(target + 0x8C);
        j = 0;
        if (*(s32 *)(target + 0x88) > 0) {
            do {
                ++j;
                obj = *(u8 **)(dg + 0x20);
                vt = *(u8 **)obj;
                type = ((s32 (*)(void *))*(u32 *)(vt + 0x0C))(
                    obj + *(s16 *)(vt + 0x08));

                obj = *(u8 **)(sg + 0x20);
                vt = *(u8 **)obj;
                if (type == ((s32 (*)(void *))*(u32 *)(vt + 0x0C))(
                                obj + *(s16 *)(vt + 0x08))) {
                    si = *(s32 *)(sg + 0x24);
                    k = 0;
                    if (*(s32 *)(sg + 0x28) > 0) {
                        do {
                            ++k;
                            count = *(s32 *)(dg + 0x28);
                            di = *(s32 *)(dg + 0x24);
                            n = 0;
                            if (count > 0) {
                                so = si * 0x28;
                                dso = di * 0x28;
                                do {
                                    de = *(u8 **)(target + 0x84) + dso;
                                    se = *(u8 **)(source + 0x84) + so;
                                    dn = *(u8 **)(target + 0x78) +
                                         (u32)*(s32 *)(de + 0x20) * 0x30;
                                    sn = *(u8 **)(source + 0x78) +
                                         (u32)*(s32 *)(se + 0x20) * 0x30;

                                    if (*(s64 *)(dn + 0x00) == *(s64 *)(sn + 0x00) &&
                                        *(s64 *)(dn + 0x08) == *(s64 *)(sn + 0x08) &&
                                        *(s64 *)(dn + 0x10) == *(s64 *)(sn + 0x10) &&
                                        *(s64 *)(dn + 0x18) == *(s64 *)(sn + 0x18) &&
                                        *(s64 *)(de + 0x00) == *(s64 *)(se + 0x00) &&
                                        *(s64 *)(de + 0x08) == *(s64 *)(se + 0x08) &&
                                        *(s64 *)(de + 0x10) == *(s64 *)(se + 0x10) &&
                                        *(s64 *)(de + 0x18) == *(s64 *)(se + 0x18)) {
                                        obj = *(u8 **)(dg + 0x20);
                                        vt = *(u8 **)obj;
                                        stride = ((s32 (*)(void *))*(u32 *)(vt + 0x14))(
                                            obj + *(s16 *)(vt + 0x10));
                                        offset = di - (u32)*(s32 *)(dg + 0x24);
                                        node = *(u8 **)(self + 0x28);
                                        offset = (u32)*(s32 *)(dg + 0x2C) +
                                                 offset * (u32)stride;
                                        table = *(u8 **)(node + 0x10);
                                        *(s32 *)(table + (si << 2)) = offset;
                                        break;
                                    }

                                    ++n;
                                    dso += 0x28;
                                    ++di;
                                } while (n < count);
                            }
                            ++si;
                        } while (k < *(s32 *)(sg + 0x28));
                    }
                }
                dg += 0x30;
            } while (j < *(s32 *)(target + 0x88));
        }
        sg += 0x30;
    } while (i < *(s32 *)(source + 0x88));

    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE100);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 142/142 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_004D3514__004FE5B4(s32) __asm__("func_004D3514");
extern "C" void func_004F98AC__004FE5B4(void *, s32) __asm__("func_004F98AC");
extern "C" s32 func_004FE0DC__004FE5B4(s32, s32) __asm__("func_004FE0DC");
extern "C" s32 D_0060A834__004FE5B4 __asm__("D_0060A834");
extern "C" M2C_UNK D_006796F0__004FE5B4 __asm__("D_006796F0");
extern "C" M2C_UNK D_006797C8__004FE5B4 __asm__("D_006797C8");

extern "C" void func_004FE5B4(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_3;
    void *var_4;
    void *var_5;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006796F0__004FE5B4;
    temp_2 = func_004FE0DC__004FE5B4(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x30), M2C_FIELD(arg0, s32 *, 8));
    var_5 = NULL;
    var_4 = *(s32 *)((temp_2 * 4) + D_0060A834__004FE5B4);
loop_2:
    if (var_4 != NULL) {
        if (M2C_FIELD(arg0, s32 **, 0x28) != var_4) {
            var_5 = var_4;
            var_4 = M2C_FIELD(var_4, void **, 4);
            goto loop_2;
        }
        M2C_FIELD(var_4, s32 *, 0) = (s32) (M2C_FIELD(var_4, s32 *, 0) - 1);
        if (*M2C_FIELD(arg0, s32 **, 0x28) == 0) {
            if (var_5 != NULL) {
                M2C_FIELD(var_5, void **, 4) = (void *) M2C_FIELD(var_4, void **, 4);
            } else {
                *(s32 *)((temp_2 * 4) + D_0060A834__004FE5B4) = M2C_FIELD(var_4, void **, 4);
            }
            func_004D3514__004FE5B4((s32) M2C_FIELD(arg0, s32 **, 0x28));
        }
    }
    func_004F98AC__004FE5B4(arg0 + 0x14, 2);
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006797C8__004FE5B4;
    M2C_FIELD(temp_3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x3C) - 1);
    if (arg1 & 1) {
        func_004D3514__004FE5B4((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE5B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.76; ARM 24/24 states, cover 0.64 */
/* m2c --context */
extern "C" s32 func_004F95B0__004FE6C0(void *, void *) __asm__("func_004F95B0");
extern "C" s32 func_004F9718__004FE6C0(s32, void *, s32) __asm__("func_004F9718");
extern "C" void func_004F98AC__004FE6C0(void *, s32) __asm__("func_004F98AC");
extern "C" void func_004F99C4__004FE6C0(void *, void *) __asm__("func_004F99C4");
extern "C" void func_004FF1E8__004FE6C0(void *, s32, void *, void *) __asm__("func_004FF1E8");
extern "C" void func_004FF2C0__004FE6C0(void *, void *, void *, f32) __asm__("func_004FF2C0");
extern "C" void func_004FE6C0__def(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) __asm__("func_004FE6C0");
extern "C" void func_004FE6C0__def(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    void * &sp20 = *(void * *)(_sm2f + 0x20);
    void * &sp24 = *(void * *)(_sm2f + 0x24);
    s32 * &sp28 = *(s32 * *)(_sm2f + 0x28);
    s32 * &sp2C = *(s32 * *)(_sm2f + 0x2C);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    void * &sp34 = *(void * *)(_sm2f + 0x34);
    s32 * &sp38 = *(s32 * *)(_sm2f + 0x38);
    s32 * &sp3C = *(s32 * *)(_sm2f + 0x3C);
    void * &sp40 = *(void * *)(_sm2f + 0x40);
    void * &sp44 = *(void * *)(_sm2f + 0x44);
    s32 * &sp48 = *(s32 * *)(_sm2f + 0x48);
    s32 * &sp4C = *(s32 * *)(_sm2f + 0x4C);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s32 &sp54 = *(s32 *)(_sm2f + 0x54);
    s32 &sp58 = *(s32 *)(_sm2f + 0x58);
    s32 &sp5C = *(s32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    void * &sp6C = *(void * *)(_sm2f + 0x6C);
    void * &sp70 = *(void * *)(_sm2f + 0x70);
    s32 &sp74 = *(s32 *)(_sm2f + 0x74);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    void * &sp7C = *(void * *)(_sm2f + 0x7C);
    M2C_UNK (*temp_11)(void *, void **, s32, s32, s32, s32, s32);
    M2C_UNK (*temp_9)(void *, void **, s32, s32, s32, void **);
    M2C_UNK (*temp_9_2)(void *, void **, s32, s32, s32, void **);
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f20;
    f32 var_f21;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_f0;
    s32 temp_f1;
    s32 temp_f1_2;
    s32 var_16_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_17_4;
    s32 var_17_5;
    s32 var_18;
    s32 var_2;
    s32 var_8;
    void **temp_10;
    void **temp_10_2;
    void **temp_12;
    void *temp_20;
    void *temp_21;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *var_16;
    void *var_16_3;
    void *var_16_4;

    temp_20 = M2C_FIELD(arg0, void **, 0xC);
    sp68 = arg1;
    sp70 = M2C_FIELD(arg0, void **, 8);
    sp6C = arg2;
    temp_21 = M2C_FIELD(temp_20, void **, 0x30);
    sp74 = 0;
    if (!(M2C_FIELD(temp_20, s32 *, 0x34) & 1)) {
        goto block_12;
    }
    if (fparg0 >= 0.0f) {
        goto block_3;
    }
    goto block_5;
block_3:
    var_8 = (s32) fparg0;
    var_f21 = fparg0 - (f32) var_8;
    goto block_6;
block_5:
    var_8 = (s32) -fparg0 + 1;
    var_f21 = fparg0 + (f32) var_8;
block_6:
    if (fparg1 >= 0.0f) {
        goto block_8;
    }
    goto block_10;
block_8:
    var_2 = (s32) fparg1;
    var_f20 = fparg1 - (f32) var_2;
    goto block_11;
block_10:
    var_2 = (s32) -fparg1 + 1;
    var_f20 = fparg1 + (f32) var_2;
block_11:
    sp74 = var_8 - var_2;
    goto block_13;
block_12:
    var_f20 = EE_MAXS(EE_MINS(1.0f, fparg1), 0.0f);
    var_f21 = EE_MAXS(EE_MINS(1.0f, fparg0), 0.0f);
block_13:
    temp_3 = M2C_FIELD(temp_20, s32 *, 0x34);
    sp7C = arg0 + 0x14;
    sp78 = (temp_3 >> 1) & 1;
    if (var_f20 == M2C_FIELD(arg0, f32 *, 0x20)) {
        goto block_24;
    }
    if (temp_3 & 1) {
        goto block_16;
    }
    temp_3_2 = M2C_FIELD(temp_20, s32 *, 0x44);
    goto block_18;
block_16:
    temp_2 = M2C_FIELD(temp_20, s32 *, 0x44);
    var_f12 = var_f20 * (f32) temp_2;
    var_18 = (s32) var_f12;
    temp_17 = var_18 + 1;
    var_17 = (temp_17 >= temp_2) ? 0 : temp_17;
    goto block_19;
block_18:
    temp_4 = temp_3_2 - 1;
    var_f12 = var_f20 * (f32) temp_4;
    temp_f1 = (s32) var_f12;
    var_18 = (temp_f1 >= temp_3_2) ? temp_4 : temp_f1;
    temp_17_2 = var_18 + 1;
    var_17 = (temp_17_2 >= temp_3_2) ? temp_4 : temp_17_2;
block_19:
    sp7C = arg0 + 0x14;
    func_004F95B0__004FE6C0(sp, sp70);
    func_004F95B0__004FE6C0(&sp10, sp70);
    func_004FF1E8__004FE6C0(arg0, var_18, sp, sp6C);
    func_004FF1E8__004FE6C0(arg0, var_17, &sp10, sp6C);
    if (var_17 >= var_18) {
        goto block_23;
    }
    var_17_2 = 0;
    sp54 = M2C_FIELD(temp_20, s32 *, 0x5C);
    sp50 = M2C_FIELD(temp_21, s32 *, 0xC8);
    var_16 = M2C_FIELD(temp_21, void **, 0x8C);
    if (M2C_FIELD(temp_21, s32 *, 0x88) <= 0) {
        goto block_23;
    }
loop_22:
    sp24 = var_16;
    sp20 = temp_20;
    var_17_2 += 1;
    sp28 = &sp50;
    sp2C = &sp54;
    temp_10 = M2C_FIELD(var_16, void ***, 0x20);
    temp_3_3 = *temp_10;
    var_16 += 0x30;
    temp_9 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void **, s32, s32, s32, void **), 0x54);
    temp_9((void *)temp_10 + M2C_FIELD(temp_3_3, s16 *, 0x50), &sp20, sp14, sp78, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10), temp_10);
    if (var_17_2 < M2C_FIELD(temp_21, s32 *, 0x88)) {
        goto loop_22;
    }
block_23:
    func_004FF2C0__004FE6C0((void *) sp68, sp, &sp10, var_f12 - (f32) var_18);
    func_004F99C4__004FE6C0(sp7C, (void *) sp68);
    M2C_FIELD(arg0, f32 *, 0x20) = var_f20;
    func_004F98AC__004FE6C0(&sp10, 2);
    func_004F98AC__004FE6C0(sp, 2);
block_24:
    if (M2C_FIELD(temp_20, s32 *, 0x34) & 1) {
        goto block_26;
    }
    temp_3_4 = M2C_FIELD(temp_20, s32 *, 0x44);
    goto block_28;
block_26:
    temp_2_2 = M2C_FIELD(temp_20, s32 *, 0x44);
    var_f12_2 = var_f21 * (f32) temp_2_2;
    temp_f0 = (s32) var_f12_2;
    var_16_2 = (temp_f0 >= temp_2_2) ? 0 : temp_f0;
    temp_17_3 = var_16_2 + 1;
    var_17_3 = (temp_17_3 >= temp_2_2) ? 0 : temp_17_3;
    goto block_29;
block_28:
    temp_4_2 = temp_3_4 - 1;
    var_f12_2 = var_f21 * (f32) temp_4_2;
    temp_f1_2 = (s32) var_f12_2;
    var_16_2 = (temp_f1_2 >= temp_3_4) ? temp_4_2 : temp_f1_2;
    temp_17_4 = var_16_2 + 1;
    var_17_3 = (temp_17_4 >= temp_3_4) ? temp_4_2 : temp_17_4;
block_29:
    func_004F95B0__004FE6C0(sp, sp70);
    func_004F95B0__004FE6C0(&sp10, sp70);
    func_004FF1E8__004FE6C0(arg0, var_16_2, sp, sp6C);
    func_004FF1E8__004FE6C0(arg0, var_17_3, &sp10, sp6C);
    var_17_4 = 0;
    if (var_17_3 >= var_16_2) {
        goto block_33;
    }
    sp5C = M2C_FIELD(temp_20, s32 *, 0x5C);
    sp58 = M2C_FIELD(temp_21, s32 *, 0xC8);
    var_16_3 = M2C_FIELD(temp_21, void **, 0x8C);
    if (M2C_FIELD(temp_21, s32 *, 0x88) <= 0) {
        goto block_33;
    }
loop_32:
    sp34 = var_16_3;
    sp30 = temp_20;
    var_17_4 += 1;
    sp38 = &sp58;
    sp3C = &sp5C;
    temp_10_2 = M2C_FIELD(var_16_3, void ***, 0x20);
    temp_3_5 = *temp_10_2;
    var_16_3 += 0x30;
    temp_9_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, void **, s32, s32, s32, void **), 0x54);
    temp_9_2((void *)temp_10_2 + M2C_FIELD(temp_3_5, s16 *, 0x50), &sp30, sp14, sp78, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10), temp_10_2);
    if (var_17_4 < M2C_FIELD(temp_21, s32 *, 0x88)) {
        goto loop_32;
    }
block_33:
    var_17_5 = 0;
    func_004FF2C0__004FE6C0((void *) sp68, sp, &sp10, var_f12_2 - (f32) var_16_2);
    func_004F9718__004FE6C0((s32) &sp30, (void *) sp68, 1);
    sp64 = M2C_FIELD(temp_20, s32 *, 0x5C);
    sp60 = M2C_FIELD(temp_21, s32 *, 0xC8);
    var_16_4 = M2C_FIELD(temp_21, void **, 0x8C);
    if (M2C_FIELD(temp_21, s32 *, 0x88) <= 0) {
        goto block_36;
    }
loop_35:
    sp44 = var_16_4;
    sp40 = temp_20;
    var_17_5 += 1;
    sp48 = &sp60;
    sp4C = &sp64;
    temp_12 = M2C_FIELD(var_16_4, void ***, 0x20);
    temp_3_6 = *temp_12;
    var_16_4 += 0x30;
    temp_11 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, void **, s32, s32, s32, s32, s32), 0x5C);
    temp_11((void *)temp_12 + M2C_FIELD(temp_3_6, s16 *, 0x58), &sp40, M2C_FIELD(sp68, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x18), sp74, sp78, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10));
    if (var_17_5 < M2C_FIELD(temp_21, s32 *, 0x88)) {
        goto loop_35;
    }
block_36:
    func_004F99C4__004FE6C0(sp7C, &sp30);
    M2C_FIELD(arg0, f32 *, 0x20) = var_f21;
    func_004F98AC__004FE6C0(&sp30, 2);
    func_004F98AC__004FE6C0(&sp10, 2);
    func_004F98AC__004FE6C0(sp, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FE6C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" u8 D_0060A568__004FEBE4[] __asm__("D_0060A568");
extern "C" s32 D_0060A574__004FEBE4 __asm__("D_0060A574");
extern "C" s32 D_0060A4E4__004FEBE4 __asm__("D_0060A4E4");
extern "C" u8 D_0069B500__004FEBE4[] __asm__("D_0069B500");
extern "C" void *func_004F93B8__004FEBE4(void *, s32, s32, void *) __asm__("func_004F93B8");
extern "C" void func_0058BA2C__004FEBE4(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" void func_00596520__004FEBE4(u32, u32) __asm__("func_00596520");

struct Frame_004FEBE4 {
    u8 *owner;
    u8 *entry;
    s32 *field8;
    s32 *fieldC;
    s32 value10;
    s32 value14;
    u8 *cursor18;
    s32 value1C;
    s32 value20;
    s32 value24;
    u8 *cursor28;
    s32 value2C;
    s32 value30;
    u8 *dest;
    u8 *buffer;
    u8 *start;
    u8 *end;
    s32 processed;
    u32 remainder;
    u32 cacheMask;
    volatile u32 *status;
    volatile u32 *address;
    u32 addressMask;
    volatile u32 *control;
};

extern "C" void func_004FEBE4(void *a0, s32 index) {
    Frame_004FEBE4 frame;
    u8 *owner = *(u8 **)((u8 *)a0 + 0x0C);
    s32 remaining = *(s32 *)(owner + 0x68);
    s32 total = *(s32 *)(owner + 0x44);
    u8 *list = *(u8 **)(owner + 0x30);
    u32 offset = (u32)index << 2;
    u8 *entry;
    u8 *obj;
    u8 *vt;
    u8 *output;
    s32 i;

    if (total < (s32)(((u32)index + 1u) * (u32)remaining)) {
        remaining = (s32)((u32)total - (u32)index * (u32)remaining);
    }

    frame.dest = (u8 *)func_004F93B8__004FEBE4(
        D_0060A568__004FEBE4,
        (s32)((u32)remaining * (u32)*(s32 *)(owner + 0x70)),
        *(s32 *)(owner + 0x74),
        *(u8 **)(owner + 0x78) + offset
    );
    frame.value1C = *(s32 *)(*(u8 **)(owner + 0x6C) + offset);

    if (*(s32 *)(owner + 0x48) == 0) {
        frame.value30 = *(s32 *)(owner + 0x5C);
        frame.value2C = *(s32 *)(list + 0xC8);
        entry = *(u8 **)(list + 0x8C);
        i = 0;

        while (i < *(s32 *)(list + 0x88)) {
            frame.entry = entry;
            frame.owner = owner;
            frame.field8 = &frame.value2C;
            frame.fieldC = &frame.value30;
            obj = *(u8 **)(entry + 0x20);
            vt = *(u8 **)obj;
            entry += 0x30;
            ++i;

            ((void (*)(void *, void *, void *, void *, s32, s32))*(u32 *)(vt + 0x44))(
                obj + *(s16 *)(vt + 0x40),
                &frame,
                &frame.dest,
                &frame.value1C,
                remaining,
                *(s32 *)(owner + 0x70)
            );
        }
        return;
    }

    if (D_0060A574__004FEBE4 != 0 && D_0060A4E4__004FEBE4 == 0) {
        D_0060A4E4__004FEBE4 = 1;
        frame.buffer = (u8 *)0x70000000;
    } else {
        frame.buffer = D_0069B500__004FEBE4;
    }

    output = frame.buffer;

    u32 capacity = (u32)*(s32 *)(owner + 0x70) * (u32)*(s32 *)(owner + 0x48);
    u32 alignment = (u32)*(s32 *)(owner + 0x50);
    s32 length = *(s32 *)(owner + 0x4C);

    frame.value14 = *(s32 *)(owner + 0x5C);
    frame.value10 = *(s32 *)(list + 0xC8);
    entry = *(u8 **)(list + 0x8C);
    frame.start = (u8 *)(((u32)output + capacity + alignment + 0x0Eu) & (0u - alignment));
    frame.cursor18 = frame.start;
    frame.end = frame.start + length;
    i = 0;

    while (i < *(s32 *)(list + 0x88)) {
        frame.entry = entry;
        frame.owner = owner;
        frame.field8 = &frame.value10;
        frame.fieldC = &frame.value14;
        obj = *(u8 **)(entry + 0x20);
        vt = *(u8 **)obj;
        entry += 0x30;
        ++i;

        ((void (*)(void *, void *, void *, void *, s32))*(u32 *)(vt + 0x34))(
            obj + *(s16 *)(vt + 0x30),
            &frame,
            &frame.cursor18,
            &frame.value1C,
            remaining
        );
    }

    frame.processed = 0;
    frame.status = (volatile u32 *)0x1000D000;
    frame.address = (volatile u32 *)0x1000D000;
    frame.cacheMask = 0xFFFFFFC0u;
    frame.remainder = 0;
    frame.status = (volatile u32 *)0x1000E010;
    frame.address = (volatile u32 *)0x1000D010;
    frame.addressMask = 0x0FFFFFF0u;
    frame.control = (volatile u32 *)0x1000D000;

    do {
        frame.cursor28 = output;
        frame.cursor18 = frame.start;

        s32 chunk = *(s32 *)(owner + 0x48);
        if (remaining < chunk) {
            chunk = remaining;
        }

        frame.value20 = *(s32 *)(list + 0xC8);
        frame.value24 = *(s32 *)(owner + 0x5C);
        entry = *(u8 **)(list + 0x8C);
        i = 0;

        while (i < *(s32 *)(list + 0x88)) {
            frame.entry = entry;
            frame.owner = owner;
            frame.field8 = &frame.value20;
            frame.fieldC = &frame.value24;
            obj = *(u8 **)(entry + 0x20);
            vt = *(u8 **)obj;
            entry += 0x30;
            ++i;

            ((void (*)(void *, void *, void *, void *, void *, s32, s32, s32))*(u32 *)(vt + 0x3C))(
                obj + *(s16 *)(vt + 0x38),
                &frame,
                &frame.cursor28,
                &frame.cursor18,
                frame.end,
                frame.processed,
                chunk,
                *(s32 *)(owner + 0x70)
            );
        }

        frame.processed = (s32)((u32)frame.processed + (u32)chunk);
        remaining = (s32)((u32)remaining - (u32)chunk);

        if (frame.buffer == (u8 *)0x70000000) {
            u32 bytes = frame.remainder + (u32)chunk * (u32)*(s32 *)(owner + 0x70);
            u32 qwc = bytes >> 4;

            if (qwc != 0) {
                func_00596520__004FEBE4(
                    (u32)frame.dest & frame.cacheMask,
                    ((u32)frame.dest + (qwc << 4) + 0x3Fu) & 0xFFFFFFC0u
                );

                M2C_SYNC();
                *frame.status = 0x100;
                *(volatile u32 *)0x1000D020 = qwc;
                *(volatile u32 *)0x1000D080 = 0;
                *frame.address = (u32)frame.dest & frame.addressMask;
                *frame.control = 0x100;
                M2C_SYNC();

                if ((*frame.control & 0x100) != 0) {
                    while ((*(volatile u32 *)0x1000D000 & 0x100) != 0) {
                    }
                }
            }

            frame.remainder = bytes & 0x0F;
            output = frame.buffer + (qwc << 4);
            frame.dest += (u32)chunk * (u32)*(s32 *)(owner + 0x70);

            if (remaining != 0) {
                func_0058BA2C__004FEBE4(frame.buffer, output, frame.remainder);
            } else if (frame.remainder != 0) {
                func_0058BA2C__004FEBE4(frame.dest - frame.remainder, output, frame.remainder);
            }

            output = frame.buffer + frame.remainder;
        } else {
            func_0058BA2C__004FEBE4(
                frame.dest,
                output,
                (u32)chunk * (u32)*(s32 *)(owner + 0x70)
            );
            frame.dest += (u32)chunk * (u32)*(s32 *)(owner + 0x70);
        }
    } while (remaining > 0);

    if (frame.buffer == (u8 *)0x70000000) {
        D_0060A4E4__004FEBE4 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FEBE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 0.99 */
/* ghidra */
struct code__004FF09C {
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

extern "C" void func_004FF09C(int param_1,s32 param_2,u32 param_3,s32 param_4, s32 param_5) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_80 = *(int *)(_frame + 0x0);
  int &iStack_7c = *(int *)(_frame + 0x4);
  u32* &puStack_78 = *(u32* *)(_frame + 0x8);
  u32* &puStack_74 = *(u32* *)(_frame + 0xC);
  u32 &uStack_70 = *(u32 *)(_frame + 0x10);
  u32 &uStack_6c = *(u32 *)(_frame + 0x14);
  u32 &uStack_68 = *(u32 *)(_frame + 0x18);
  u32 &uStack_64 = *(u32 *)(_frame + 0x1C);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x30);
  uStack_64 = *(u32 *)(iVar1 + 0x5c);
  uStack_68 = *(u32 *)(iVar2 + 200);
  auStack_60[0] = param_3;
  if (iVar6 != iVar2) {
    uStack_6c = (u32)param_4;
    iVar5 = 0;
    uStack_70 = (u32)param_2;
    if (0 < *(int *)(iVar6 + 0x88)) {
      piVar3 = *(int **)(*(int *)(iVar6 + 0x8c) + 0x20);
      iVar4 = *(int *)(iVar6 + 0x8c);
      while( true ) {
        iVar5 = iVar5 + 1;
        (**(code__004FF09C **)(*piVar3 + 0x74))
                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x70),iVar4,&uStack_70,&uStack_6c);
        if (*(int *)(iVar6 + 0x88) <= iVar5) break;
        piVar3 = *(int **)(iVar4 + 0x50);
        iVar4 = iVar4 + 0x30;
      }
    }
  }
  iVar6 = 0;
  if (0 < *(int *)(iVar2 + 0x88)) {
    iStack_7c = *(int *)(iVar2 + 0x8c);
    while( true ) {
      iVar6 = iVar6 + 1;
      iVar5 = **(int **)(iStack_7c + 0x20);
      iVar4 = iStack_7c + 0x30;
      iStack_80 = iVar1;
      puStack_78 = &uStack_68;
      puStack_74 = &uStack_64;
      (**(code__004FF09C **)(iVar5 + 0x4c))
                ((int)*(int **)(iStack_7c + 0x20) + (int)*(short *)(iVar5 + 0x48),&iStack_80,param_2
                 ,auStack_60,param_4,param_5);
      if (*(int *)(iVar2 + 0x88) <= iVar6) break;
      iStack_7c = iVar4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF09C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_004F94FC__004FF1E8(s32, s32) __asm__("func_004F94FC");
extern "C" void func_004FEBE4__004FF1E8(void *, s32, s32) __asm__("func_004FEBE4");
extern "C" void func_004FF09C__004FF1E8(void *, s32, s32, s32, s32) __asm__("func_004FF09C");
extern "C" M2C_UNK D_0060A568__004FF1E8 __asm__("D_0060A568");

extern "C" void func_004FF1E8(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 temp_2;
    s32 temp_5;
    s32 temp_lo;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_16, s32 *, 0x68);
    temp_lo = arg1 / temp_2;
    temp_5 = *(s32 *)((temp_lo * 4) + M2C_FIELD(temp_16, s32 *, 0x78));
    if (temp_5 != 0) {
        func_004F94FC__004FF1E8((s32) &D_0060A568__004FF1E8, temp_5);
    } else {
        func_004FEBE4__004FF1E8(arg0, temp_lo, (s32) arg2);
    }
    func_004FF09C__004FF1E8(arg0, M2C_FIELD(arg2, s32 *, 4), *(s32 *)((temp_lo * 4) + M2C_FIELD(temp_16, s32 *, 0x78)) + ((arg1 % temp_2) * M2C_FIELD(temp_16, s32 *, 0x70)), M2C_FIELD(arg3, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF1E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004FF2C0__def(void *arg0, void *arg1, void *arg2, f32 fparg0) __asm__("func_004FF2C0");
extern "C" void func_004FF2C0__def(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    M2C_UNK (*temp_9)(void *, s32, s32, s32, s32, void **, f32);
    s32 temp_2;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 var_17;
    void **temp_10;
    void *temp_18;
    void *temp_3;
    void *temp_4;
    void *var_16;

    var_17 = 0;
    temp_18 = M2C_FIELD(arg1, void **, 0);
    var_16 = M2C_FIELD(temp_18, void **, 0x8C);
    if (M2C_FIELD(temp_18, s32 *, 0x88) > 0) {
        do {
            temp_10 = M2C_FIELD(var_16, void ***, 0x20);
            temp_2 = M2C_FIELD(var_16, s32 *, 0x2C);
            var_17 += 1;
            temp_3 = *temp_10;
            temp_7 = M2C_FIELD(arg1, s32 *, 4) + temp_2;
            temp_8 = M2C_FIELD(arg2, s32 *, 4) + temp_2;
            temp_5 = M2C_FIELD(var_16, s32 *, 0x28);
            temp_6 = M2C_FIELD(arg0, s32 *, 4) + temp_2;
            temp_9 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, s32, s32, s32, void **, f32), 0x1C);
            temp_4 = (void *)temp_10 + M2C_FIELD(temp_3, s16 *, 0x18);
            var_16 += 0x30;
            temp_9(temp_4, temp_5, temp_6, temp_7, temp_8, temp_10, fparg0);
        } while (var_17 < M2C_FIELD(temp_18, s32 *, 0x88));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF2C0);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4F0;

extern "C" void func_004FF384(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4F0 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004FF3AC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006797C8__004FF3AC __asm__("D_006797C8");

extern "C" void func_004FF3AC(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_3;

    temp_5 = arg1 & 1;
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006797C8__004FF3AC;
    M2C_FIELD(temp_3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x3C) - 1);
    if (temp_5 != 0) {
        func_004D3514__004FF3AC(arg0, temp_5);
    }
}

extern "C" void func_004D3514__004FF3EC(M2C_UNK **) __asm__("func_004D3514");
extern "C" void func_004F98AC__004FF3EC(s32, M2C_UNK) __asm__("func_004F98AC");
extern "C" M2C_UNK D_00679398__004FF3EC __asm__("D_00679398");

extern "C" void func_004FF3EC(M2C_UNK **arg0, s32 arg1) {
    func_004F98AC__004FF3EC((s32) ((u8 *)arg0 + 0xCC), 2);
    *arg0 = &D_00679398__004FF3EC;
    if (arg1 & 1) {
        func_004D3514__004FF3EC(arg0);
    }
}

extern "C" s32 func_004FF440(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) == 0x10200;
}

struct Unk004FF458_0;
struct Unk004FF458_0 {
    char pad0[0x60];
    int f60;
};

extern "C" int func_004FF458(Unk004FF458_0* a4) {
    return a4->f60;
}

extern "C" M2C_UNK func_004F9D58();

extern "C" void func_004FF460(void) {
    func_004F9D58();
}

extern "C" M2C_UNK func_004FDDC4();

extern "C" void func_004FF47C(void) {
    func_004FDDC4();
}

extern "C" M2C_UNK func_004FCA4C();

extern "C" void func_004FF498(void) {
    func_004FCA4C();
}

extern "C" int func_004FF4B4(int a4) {
    return (a4 + 204);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__004FF4BC(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004F95B0__004FF4BC(s32, s32) __asm__("func_004F95B0");

extern "C" void func_004FF4BC(s32 arg0) {
    func_004F95B0__004FF4BC(func_004D34D4__004FF4BC(0xC, 4, 0), arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF4BC);
#endif

extern "C" M2C_UNK func_004F98AC(s32, M2C_UNK);

extern "C" void func_004FF4F8(s32, s32 arg1) {
    if (arg1 != 0) {
        func_004F98AC(arg1, 3);
    }
}

extern "C" M2C_UNK func_004F99C4(s32, s32);

extern "C" void func_004FF51C(s32, s32 arg1, s32 arg2) {
    func_004F99C4(arg1, arg2);
}

extern "C" M2C_UNK func_004FF2C0(s32, s32, s32);

extern "C" void func_004FF53C(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_004FF2C0(arg1, arg2, arg3);
}

extern "C" s32 func_004FF560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) == 0x10200;
}

extern "C" M2C_UNK func_004FE6C0();

extern "C" void func_004FF578(void) {
    func_004FE6C0();
}

extern "C" s32 func_004D34D4(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_004FE100(s32, void *, s32);

extern "C" void func_004FF594(void *arg0, s32 arg1) {
    s32 var_16;

    var_16 = arg1;
    if (var_16 == 0) {
        var_16 = M2C_FIELD(arg0, s32 *, 0x30);
    }
    func_004FE100(func_004D34D4(0x2C, 4, 0), arg0, var_16);
}

extern "C" void func_004FF5E8(void) {
    func_004FF384(1, 0xFFFF);
}

extern "C" s32 func_004FF608(s32, char *arg1, s32 arg2, s32 arg3) { while (arg3 != 0) { *(s32 *) arg1 = 0; arg3--; arg1 += arg2; } return 0; }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004FF634(...);

extern "C" s32 func_004FF634(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 uVar4;
  u32 uVar5;
  
  puVar3 = (u32 *)(*param_1 & 0xfffffffc);
  uVar2 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar1 = *puVar3 >> (uVar2 & 0x1f);
  uVar5 = puVar3[1];
  uVar2 = 0x20 - uVar2;
  puVar3 = puVar3 + 2;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    uVar4 = uVar1;
    if (uVar2 < 2) {
      uVar4 = uVar1 | uVar5 << (uVar2 & 0x1f);
    }
    if ((uVar4 & 1) == 0) {
      if (uVar2 == 0) {
        uVar2 = 0x1f;
        uVar4 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar2 = uVar2 - 1;
        uVar4 = uVar5;
        uVar5 = uVar1;
      }
      uVar1 = uVar5 >> 1;
      *param_2 = 0;
      uVar5 = uVar4;
    }
    else {
      if (uVar2 < 2) {
        uVar1 = uVar5 >> (2 - uVar2 & 0x1f);
        uVar2 = uVar2 + 0x1e;
        uVar5 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar1 = uVar1 >> 2;
        uVar2 = uVar2 - 2;
      }
      *param_2 = (uVar4 & 3) - 2;
    }
    param_2 = (int *)((int)param_2 + param_3);
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar2) & 7;
  *param_1 = (int)puVar3 + ((0x20 - uVar2 >> 3) - 8);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code__004FF72C(...);

extern "C" int func_004FF72C(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  
  puVar4 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar4 >> (uVar3 & 0x1f);
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar4 + 2;
  uVar7 = puVar4[1];
  while( true ) {
    while( true ) {
      if (param_4 == 0) {
        *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
        *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
        return 0;
      }
      uVar6 = uVar2;
      if (uVar3 < 4) {
        uVar6 = uVar2 | uVar7 << (uVar3 & 0x1f);
      }
      if ((uVar6 & 1) == 0) break;
      if ((uVar6 & 2) == 0) {
        if (uVar3 < 2) {
          uVar2 = uVar7 >> (2 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1e;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 2;
          uVar3 = uVar3 - 2;
        }
        uVar6 = 2;
        if (param_4 < 2) {
          uVar6 = param_4;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = 0;
          param_2 = (int *)((int)param_2 + param_3);
        }
        iVar1 = 2 - param_4;
        if (param_4 < 2) goto LAB_004ff808;
        param_4 = param_4 - 2;
      }
      else {
        if ((uVar6 & 4) == 0) {
          if (uVar3 < 3) {
            uVar2 = uVar7 >> (3 - uVar3 & 0x1f);
            uVar3 = uVar3 + 0x1d;
            uVar7 = *puVar5;
            puVar5 = puVar5 + 1;
          }
          else {
            uVar2 = uVar2 >> 3;
            uVar3 = uVar3 - 3;
          }
          *param_2 = 0;
        }
        else {
          if (uVar3 < 4) {
            uVar2 = uVar7 >> (4 - uVar3 & 0x1f);
            uVar3 = uVar3 + 0x1c;
            uVar7 = *puVar5;
            puVar5 = puVar5 + 1;
          }
          else {
            uVar2 = uVar2 >> 4;
            uVar3 = uVar3 - 4;
          }
          *param_2 = ((int)(uVar6 & 0xf) >> 2) + -2;
        }
        param_4 = param_4 - 1;
        param_2 = (int *)((int)param_2 + param_3);
      }
    }
    if (uVar3 == 0) {
      uVar3 = 0x1f;
      uVar6 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    else {
      uVar3 = uVar3 - 1;
      uVar6 = uVar7;
      uVar7 = uVar2;
    }
    uVar2 = uVar7 >> 1;
    uVar7 = 7;
    if (param_4 < 7) {
      uVar7 = param_4;
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    iVar1 = 7 - param_4;
    if (param_4 < 7) break;
    param_4 = param_4 - 7;
    uVar7 = uVar6;
  }
LAB_004ff808:
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
  *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF72C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_004FF944(...);

extern "C" s32 func_004FF944(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar4 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar2 = *puVar5 >> (uVar4 & 0x1f);
  uVar7 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar6 = uVar2;
    if (uVar4 < 3) {
      uVar6 = uVar2 | uVar7 << (uVar4 & 0x1f);
    }
    iVar3 = (int)param_4;
    if ((uVar6 & 1) == 0) {
      if (uVar4 == 0) {
        uVar4 = 0x1f;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar4 = uVar4 - 1;
        uVar6 = uVar7;
        uVar7 = uVar2;
      }
      uVar2 = uVar7 >> 1;
      uVar1 = 3;
      if ((u32)param_4 < 3) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 3) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(3 - iVar3);
      }
      iVar3 = iVar3 + -3;
      uVar7 = uVar6;
    }
    else {
      if ((uVar6 & 2) == 0) {
        if (uVar4 < 2) {
          uVar2 = uVar7 >> (2 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1e;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 2;
          uVar4 = uVar4 - 2;
        }
        *(int *)param_2 = 0;
      }
      else {
        if (uVar4 < 3) {
          uVar2 = uVar7 >> (3 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1d;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 3;
          uVar4 = uVar4 - 3;
        }
        *(int *)param_2 = ((int)(uVar6 & 7) >> 1) + -2;
      }
      iVar3 = iVar3 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FF944);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code__004FFAD8(...);

extern "C" int func_004FFAD8(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  
  puVar4 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar4 >> (uVar3 & 0x1f);
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar4 + 2;
  uVar7 = puVar4[1];
  while( true ) {
    while( true ) {
      if (param_4 == 0) {
        *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
        *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
        return 0;
      }
      uVar6 = uVar2;
      if (uVar3 < 4) {
        uVar6 = uVar2 | uVar7 << (uVar3 & 0x1f);
      }
      if ((uVar6 & 1) == 0) break;
      if ((uVar6 & 2) == 0) {
        if (uVar3 < 2) {
          uVar2 = uVar7 >> (2 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1e;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 2;
          uVar3 = uVar3 - 2;
        }
        uVar6 = 2;
        if (param_4 < 2) {
          uVar6 = param_4;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = 0;
          param_2 = (int *)((int)param_2 + param_3);
        }
        iVar1 = 2 - param_4;
        if (param_4 < 2) goto LAB_004ffbb0;
        param_4 = param_4 - 2;
      }
      else {
        if ((uVar6 & 4) == 0) {
          if (uVar3 < 3) {
            uVar2 = uVar7 >> (3 - uVar3 & 0x1f);
            uVar3 = uVar3 + 0x1d;
            uVar7 = *puVar5;
            puVar5 = puVar5 + 1;
          }
          else {
            uVar2 = uVar2 >> 3;
            uVar3 = uVar3 - 3;
          }
          *param_2 = 0;
        }
        else {
          if (uVar3 < 4) {
            uVar2 = uVar7 >> (4 - uVar3 & 0x1f);
            uVar3 = uVar3 + 0x1c;
            uVar7 = *puVar5;
            puVar5 = puVar5 + 1;
          }
          else {
            uVar2 = uVar2 >> 4;
            uVar3 = uVar3 - 4;
          }
          *param_2 = ((int)(uVar6 & 0xf) >> 2) + -2;
        }
        param_4 = param_4 - 1;
        param_2 = (int *)((int)param_2 + param_3);
      }
    }
    if (uVar3 == 0) {
      uVar3 = 0x1f;
      uVar6 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    else {
      uVar3 = uVar3 - 1;
      uVar6 = uVar7;
      uVar7 = uVar2;
    }
    uVar2 = uVar7 >> 1;
    uVar7 = 4;
    if (param_4 < 4) {
      uVar7 = param_4;
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    iVar1 = 4 - param_4;
    if (param_4 < 4) break;
    param_4 = param_4 - 4;
    uVar7 = uVar6;
  }
LAB_004ffbb0:
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
  *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFAD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_004FFCEC(...);

extern "C" s32 func_004FFCEC(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 2) {
      uVar7 = 2 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x1e;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 2;
      uVar7 = uVar3 >> 2;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 3) == 0) {
      uVar1 = 6;
      if ((u32)param_4 < 6) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 6) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(6 - iVar2);
      }
      iVar2 = iVar2 + -6;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 3) - 2;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFCEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004FFE14(...);

extern "C" s32 func_004FFE14(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 uVar4;
  u32 uVar5;
  
  puVar3 = (u32 *)(*param_1 & 0xfffffffc);
  uVar1 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar3 >> (uVar1 & 0x1f);
  uVar5 = puVar3[1];
  uVar1 = 0x20 - uVar1;
  puVar3 = puVar3 + 2;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    uVar4 = uVar2;
    if (uVar1 < 3) {
      uVar4 = uVar2 | uVar5 << (uVar1 & 0x1f);
    }
    if ((uVar4 & 1) == 0) {
      if (uVar1 == 0) {
        uVar1 = 0x1f;
        uVar4 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar1 = uVar1 - 1;
        uVar4 = uVar5;
        uVar5 = uVar2;
      }
      uVar2 = uVar5 >> 1;
      *param_2 = 0;
      uVar5 = uVar4;
    }
    else {
      if (uVar1 < 3) {
        uVar2 = uVar5 >> (3 - uVar1 & 0x1f);
        uVar1 = uVar1 + 0x1d;
        uVar5 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar2 = uVar2 >> 3;
        uVar1 = uVar1 - 3;
      }
      *param_2 = ((int)(uVar4 & 7) >> 1) + -2 + ((int)(uVar4 & 7) >> 2);
    }
    param_2 = (int *)((int)param_2 + param_3);
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar1) & 7;
  *param_1 = (int)puVar3 + ((0x20 - uVar1 >> 3) - 8);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFE14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004FFF18(...);

extern "C" s32 func_004FFF18(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar3 = *puVar5 >> (uVar4 & 0x1f);
  uVar7 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar3;
    if (uVar4 < 3) {
      uVar1 = uVar3 | uVar7 << (uVar4 & 0x1f);
    }
    uVar6 = uVar1 & 7;
    uVar1 = uVar1 & 3;
    if (uVar1 == 0) {
      uVar2 = 3 - uVar4;
      if (uVar4 < 3) {
        uVar4 = uVar4 + 0x1d;
        goto LAB_004fffd0;
      }
      uVar3 = uVar3 >> 3;
      uVar4 = uVar4 - 3;
    }
    else {
      uVar2 = 2 - uVar4;
      uVar6 = uVar1;
      if (uVar4 < 2) {
        uVar4 = uVar4 + 0x1e;
LAB_004fffd0:
        uVar3 = uVar7 >> (uVar2 & 0x1f);
        uVar7 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar3 = uVar3 >> 2;
        uVar4 = uVar4 - 2;
      }
    }
    param_4 = param_4 + -1;
    *param_2 = uVar6 - 2;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_004FFF18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_00500014(...);

extern "C" s32 func_00500014(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 *puVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  
  iVar3 = (int)param_3;
  puVar6 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar5 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = *puVar6 >> (uVar5 & 0x1f);
  uVar5 = 0x20 - uVar5;
  puVar7 = puVar6 + 2;
  uVar10 = puVar6[1];
  while( true ) {
    while( true ) {
      if (param_4 == 0) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar5) & 7;
        *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar5 >> 3) - 8);
        return 0;
      }
      uVar9 = uVar8;
      if (uVar5 < 5) {
        uVar9 = uVar8 | uVar10 << (uVar5 & 0x1f);
      }
      iVar4 = (int)param_4;
      if ((uVar9 & 1) == 0) break;
      if ((uVar9 & 2) == 0) {
        if (uVar5 < 2) {
          uVar8 = uVar10 >> (2 - uVar5 & 0x1f);
          uVar5 = uVar5 + 0x1e;
          uVar10 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        else {
          uVar8 = uVar8 >> 2;
          uVar5 = uVar5 - 2;
        }
        uVar1 = 2;
        if ((u32)param_4 < 2) {
          uVar1 = param_4;
        }
        for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
          *(int *)param_2 = 0;
          param_2 = (void *)((int)param_2 + iVar3);
        }
        iVar2 = 2 - iVar4;
        if ((u32)param_4 < 2) goto LAB_005000f0;
        param_4 = (s32)(iVar4 + -2);
      }
      else {
        if ((uVar9 & 4) == 0) {
          if (uVar5 < 3) {
            uVar8 = uVar10 >> (3 - uVar5 & 0x1f);
            uVar5 = uVar5 + 0x1d;
            uVar10 = *puVar7;
            puVar7 = puVar7 + 1;
          }
          else {
            uVar8 = uVar8 >> 3;
            uVar5 = uVar5 - 3;
          }
          *(int *)param_2 = 0;
        }
        else {
          if (uVar5 < 5) {
            uVar8 = uVar10 >> (5 - uVar5 & 0x1f);
            uVar5 = uVar5 + 0x1b;
            uVar10 = *puVar7;
            puVar7 = puVar7 + 1;
          }
          else {
            uVar8 = uVar8 >> 5;
            uVar5 = uVar5 - 5;
          }
          *(int *)param_2 = ((int)(uVar9 & 0x1f) >> 3) + -2 + ((int)(uVar9 & 0x1f) >> 4);
        }
        param_4 = (s32)(iVar4 + -1);
        param_2 = (void *)((int)param_2 + iVar3);
      }
    }
    if (uVar5 == 0) {
      uVar5 = 0x1f;
      uVar9 = *puVar7;
      puVar7 = puVar7 + 1;
    }
    else {
      uVar5 = uVar5 - 1;
      uVar9 = uVar10;
      uVar10 = uVar8;
    }
    uVar8 = uVar10 >> 1;
    uVar1 = 4;
    if ((u32)param_4 < 4) {
      uVar1 = param_4;
    }
    for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
      *(int *)param_2 = 0;
      param_2 = (void *)((int)param_2 + iVar3);
    }
    iVar2 = 4 - iVar4;
    if ((u32)param_4 < 4) break;
    param_4 = (s32)(iVar4 + -4);
    uVar10 = uVar9;
  }
LAB_005000f0:
  *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar5) & 7;
  *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar5 >> 3) - 8);
  return (s32)iVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500014);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00500234(...);

extern "C" s32 func_00500234(u32 *param_1,u32 *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar4 = *puVar5 >> (uVar3 & 0x1f);
  uVar6 = puVar5[1];
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar4;
    if (uVar3 < 4) {
      uVar1 = uVar4 | uVar6 << (uVar3 & 0x1f);
    }
    if ((uVar1 & 3) == 0) {
      uVar2 = (int)(uVar1 & 0xf) >> 2;
      uVar1 = uVar2 - 3;
      if ((uVar2 & 2) != 0) {
        uVar1 = uVar2;
      }
      *param_2 = uVar1;
      if (uVar3 < 4) {
        uVar4 = 4 - uVar3;
        uVar3 = uVar3 + 0x1c;
        goto LAB_00500300;
      }
      uVar4 = uVar4 >> 4;
      uVar3 = uVar3 - 4;
    }
    else {
      *param_2 = (uVar1 & 3) - 2;
      if (uVar3 < 2) {
        uVar4 = 2 - uVar3;
        uVar3 = uVar3 + 0x1e;
LAB_00500300:
        uVar4 = uVar6 >> (uVar4 & 0x1f);
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar4 = uVar4 >> 2;
        uVar3 = uVar3 - 2;
      }
    }
    param_4 = param_4 + -1;
    param_2 = (u32 *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500234);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0050033C(...);

extern "C" s32 func_0050033C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 3) {
      uVar7 = 3 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x1d;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 3;
      uVar7 = uVar3 >> 3;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 7) == 0) {
      uVar1 = 3;
      if ((u32)param_4 < 3) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 3) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(3 - iVar2);
      }
      iVar2 = iVar2 + -3;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 7) - 4;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050033C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00500460(...);

extern "C" s32 func_00500460(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 uVar7;
  
  puVar6 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar5 = *puVar6 >> (uVar4 & 0x1f);
  uVar7 = puVar6[1];
  uVar4 = 0x20 - uVar4;
  puVar6 = puVar6 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
      *param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar5;
    if (uVar4 < 5) {
      uVar1 = uVar5 | uVar7 << (uVar4 & 0x1f);
    }
    uVar2 = (int)(uVar1 & 0x1f) >> 2;
    if ((uVar1 & 3) == 0) {
      iVar3 = uVar2 - 5;
      if ((uVar2 & 4) != 0) {
        iVar3 = uVar2 - 2;
      }
      *param_2 = iVar3;
      if (uVar4 < 5) {
        uVar5 = 5 - uVar4;
        uVar4 = uVar4 + 0x1b;
        goto LAB_0050052c;
      }
      uVar5 = uVar5 >> 5;
      uVar4 = uVar4 - 5;
    }
    else {
      *param_2 = (uVar1 & 3) - 2;
      if (uVar4 < 2) {
        uVar5 = 2 - uVar4;
        uVar4 = uVar4 + 0x1e;
LAB_0050052c:
        uVar5 = uVar7 >> (uVar5 & 0x1f);
        uVar7 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      else {
        uVar5 = uVar5 >> 2;
        uVar4 = uVar4 - 2;
      }
    }
    param_4 = param_4 + -1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500460);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00500568(...);

extern "C" int func_00500568(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 *puVar4;
  u32 uVar5;
  u32 uVar6;
  
  puVar3 = (u32 *)(*param_1 & 0xfffffffc);
  uVar1 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar6 = puVar3[1];
  uVar2 = 0x20 - uVar1;
  puVar4 = puVar3 + 2;
  uVar1 = *puVar3 >> (uVar1 & 0x1f);
  while( true ) {
    while( true ) {
      if (param_4 == 0) {
        *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar2) & 7;
        *param_1 = (int)puVar4 + ((0x20 - uVar2 >> 3) - 8);
        return 0;
      }
      if (uVar2 < 4) {
        uVar5 = 4 - uVar2;
        uVar1 = uVar1 | uVar6 << (uVar2 & 0x1f);
        uVar2 = uVar2 + 0x1c;
        uVar5 = uVar6 >> (uVar5 & 0x1f);
        uVar6 = *puVar4;
        puVar4 = puVar4 + 1;
      }
      else {
        uVar2 = uVar2 - 4;
        uVar5 = uVar1 >> 4;
      }
      if ((uVar1 & 0xf) == 0) break;
      param_4 = param_4 - 1;
      *param_2 = (uVar1 & 0xf) - 8;
      param_2 = (int *)((int)param_2 + param_3);
      uVar1 = uVar5;
    }
    uVar1 = 4;
    if (param_4 < 4) {
      uVar1 = param_4;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    if (param_4 < 4) break;
    param_4 = param_4 - 4;
    uVar1 = uVar5;
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar2) & 7;
  *param_1 = (int)puVar4 + ((0x20 - uVar2 >> 3) - 8);
  return 4 - param_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500568);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code__00500690(...);

extern "C" s32 func_00500690(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 uVar7;
  
  puVar6 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar5 = *puVar6 >> (uVar4 & 0x1f);
  uVar7 = puVar6[1];
  uVar4 = 0x20 - uVar4;
  puVar6 = puVar6 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
      *param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar5;
    if (uVar4 < 5) {
      uVar1 = uVar5 | uVar7 << (uVar4 & 0x1f);
    }
    uVar3 = uVar1 & 7;
    if (uVar3 < 3) {
      if (uVar3 == 2) {
        iVar2 = -3;
        if ((uVar1 & 8) != 0) {
          iVar2 = 3;
        }
        *param_2 = iVar2;
        if (uVar4 < 4) {
          uVar5 = uVar7 >> (4 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1c;
LAB_005007ac:
          uVar7 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar5 = uVar5 >> 4;
          uVar4 = uVar4 - 4;
        }
      }
      else {
        iVar2 = (int)(uVar1 & 0x1f) >> 3;
        if ((uVar1 & 1) == 0) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = -(iVar2 + 4);
        }
        *param_2 = iVar2;
        if (uVar4 < 5) {
          uVar5 = uVar7 >> (5 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1b;
          goto LAB_005007ac;
        }
        uVar5 = uVar5 >> 5;
        uVar4 = uVar4 - 5;
      }
    }
    else {
      *param_2 = uVar3 - 5;
      if (uVar4 < 3) {
        uVar5 = uVar7 >> (3 - uVar4 & 0x1f);
        uVar4 = uVar4 + 0x1d;
        goto LAB_005007ac;
      }
      uVar5 = uVar5 >> 3;
      uVar4 = uVar4 - 3;
    }
    param_4 = param_4 + -1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__005007E8(...);

extern "C" s32 func_005007E8(u32 *param_1,u32 *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar4 = *puVar5 >> (uVar3 & 0x1f);
  uVar6 = puVar5[1];
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar4;
    if (uVar3 < 6) {
      uVar1 = uVar4 | uVar6 << (uVar3 & 0x1f);
    }
    if ((uVar1 & 3) == 0) {
      uVar2 = (int)(uVar1 & 0x3f) >> 3;
      if ((uVar1 & 4) == 0) {
        uVar1 = (uVar2 & 3) - 3;
        if ((uVar2 & 2) != 0) {
          uVar1 = uVar2 & 3;
        }
        *param_2 = uVar1;
        if (uVar3 < 5) {
          uVar4 = uVar6 >> (5 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1b;
LAB_005008f8:
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar4 = uVar4 >> 5;
          uVar3 = uVar3 - 5;
        }
      }
      else {
        uVar1 = uVar2 - 7;
        if ((uVar2 & 4) != 0) {
          uVar1 = uVar2;
        }
        *param_2 = uVar1;
        if (uVar3 < 6) {
          uVar4 = uVar6 >> (6 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1a;
          goto LAB_005008f8;
        }
        uVar4 = uVar4 >> 6;
        uVar3 = uVar3 - 6;
      }
    }
    else {
      *param_2 = (uVar1 & 3) - 2;
      if (uVar3 < 2) {
        uVar4 = uVar6 >> (2 - uVar3 & 0x1f);
        uVar3 = uVar3 + 0x1e;
        goto LAB_005008f8;
      }
      uVar4 = uVar4 >> 2;
      uVar3 = uVar3 - 2;
    }
    param_4 = param_4 + -1;
    param_2 = (u32 *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005007E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00500934(...);

extern "C" int func_00500934(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar5 >> (uVar4 & 0x1f);
  uVar6 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_4 == 0) {
          *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
          *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
          return 0;
        }
        uVar1 = uVar2;
        if (uVar4 < 5) {
          uVar1 = uVar2 | uVar6 << (uVar4 & 0x1f);
        }
        if ((uVar1 & 1) == 0) break;
        uVar3 = (int)(uVar1 & 0x1f) >> 2;
        if ((uVar3 & 4) == 0) {
          uVar3 = uVar3 - 7;
        }
        *param_2 = uVar3 << ((int)(uVar1 & 0x1f) >> 1 & 1U);
        param_4 = param_4 - 1;
        param_2 = (int *)((int)param_2 + param_3);
        if (uVar4 < 5) {
          uVar2 = uVar6 >> (5 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1b;
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 5;
          uVar4 = uVar4 - 5;
        }
      }
      if (uVar4 < 4) {
        uVar2 = uVar6 >> (4 - uVar4 & 0x1f);
        uVar4 = uVar4 + 0x1c;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar2 = uVar2 >> 4;
        uVar4 = uVar4 - 4;
      }
      if ((uVar1 & 0xf) == 0) break;
      param_4 = param_4 - 1;
      *param_2 = ((int)(uVar1 & 0xf) >> 1) + -4;
      param_2 = (int *)((int)param_2 + param_3);
    }
    uVar1 = 4;
    if (param_4 < 4) {
      uVar1 = param_4;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    if (param_4 < 4) break;
    param_4 = param_4 - 4;
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
  *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
  return 4 - param_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500934);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__00500ACC(...);

extern "C" s32 func_00500ACC(u32 *param_1,u32 *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar4 = *puVar5 >> (uVar3 & 0x1f);
  uVar6 = puVar5[1];
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
      return 0;
    }
    uVar2 = uVar4;
    if (uVar3 < 7) {
      uVar2 = uVar4 | uVar6 << (uVar3 & 0x1f);
    }
    if ((uVar2 & 3) == 0) {
      uVar1 = (int)(uVar2 & 0x7f) >> 3;
      if ((uVar2 & 4) == 0) {
        uVar2 = (uVar1 & 3) - 3;
        if ((uVar1 & 2) != 0) {
          uVar2 = uVar1 & 3;
        }
        *param_2 = uVar2;
        if (uVar3 < 5) {
          uVar4 = uVar6 >> (5 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1b;
LAB_00500bf0:
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar4 = uVar4 >> 5;
          uVar3 = uVar3 - 5;
        }
      }
      else {
        uVar2 = (int)(uVar2 & 0x7f) >> 4;
        if ((uVar2 & 4) == 0) {
          uVar2 = uVar2 - 7;
        }
        *param_2 = uVar2 << (uVar1 & 1);
        if (uVar3 < 7) {
          uVar4 = uVar6 >> (7 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x19;
          goto LAB_00500bf0;
        }
        uVar4 = uVar4 >> 7;
        uVar3 = uVar3 - 7;
      }
    }
    else {
      *param_2 = (uVar2 & 3) - 2;
      if (uVar3 < 2) {
        uVar4 = uVar6 >> (2 - uVar3 & 0x1f);
        uVar3 = uVar3 + 0x1e;
        goto LAB_00500bf0;
      }
      uVar4 = uVar4 >> 2;
      uVar3 = uVar3 - 2;
    }
    param_4 = param_4 + -1;
    param_2 = (u32 *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500ACC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_00500C2C(...);

extern "C" s32 func_00500C2C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  u32 *puVar9;
  u32 uVar10;
  u32 uVar11;
  
  iVar5 = (int)param_3;
  puVar9 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar8 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar10 = *puVar9 >> (uVar8 & 0x1f);
  uVar11 = puVar9[1];
  uVar8 = 0x20 - uVar8;
  puVar9 = puVar9 + 2;
joined_r0x00500c74:
  do {
    if (param_4 == 0) {
      lVar4 = 0;
LAB_00500e34:
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar8) & 7;
      *(u32 *)param_1 = (int)puVar9 + ((0x20 - uVar8 >> 3) - 8);
      return lVar4;
    }
    uVar3 = uVar10;
    if (uVar8 < 7) {
      uVar3 = uVar10 | uVar11 << (uVar8 & 0x1f);
    }
    uVar7 = uVar3 & 0x7f;
    iVar6 = (int)param_4;
    if ((uVar3 & 1) == 0) {
      if (uVar8 < 2) {
        uVar10 = uVar11 >> (2 - uVar8 & 0x1f);
        uVar8 = uVar8 + 0x1e;
        uVar11 = *puVar9;
        puVar9 = puVar9 + 1;
      }
      else {
        uVar10 = uVar10 >> 2;
        uVar8 = uVar8 - 2;
      }
      if ((uVar3 & 2) == 0) {
        uVar1 = 8;
        if ((u32)param_4 < 8) {
          uVar1 = param_4;
        }
        for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
          *(u32 *)param_2 = 0;
          param_2 = (void *)((int)param_2 + iVar5);
        }
        if ((u32)param_4 < 8) {
          lVar4 = (s32)(8 - iVar6);
          goto LAB_00500e34;
        }
        param_4 = (s32)(iVar6 + -8);
      }
      else {
        *(u32 *)param_2 = 0;
        param_4 = (s32)(iVar6 + -1);
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      goto joined_r0x00500c74;
    }
    if ((uVar3 & 2) == 0) {
      param_4 = (s32)(iVar6 + -1);
      *(u32 *)param_2 = ((int)uVar7 >> 1 & 2U) - 1;
      if (uVar8 < 3) {
        uVar10 = uVar11 >> (3 - uVar8 & 0x1f);
        uVar8 = uVar8 + 0x1d;
LAB_00500e18:
        uVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      else {
        uVar10 = uVar10 >> 3;
        uVar8 = uVar8 - 3;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
    }
    else {
      uVar2 = (int)uVar7 >> 3;
      if ((uVar3 & 4) == 0) {
        param_4 = (s32)(iVar6 + -1);
        uVar3 = (uVar2 & 3) - 3;
        if ((uVar2 & 2) != 0) {
          uVar3 = uVar2 & 3;
        }
        *(u32 *)param_2 = uVar3;
        if (uVar8 < 5) {
          uVar10 = uVar11 >> (5 - uVar8 & 0x1f);
          uVar8 = uVar8 + 0x1b;
          goto LAB_00500e18;
        }
        uVar10 = uVar10 >> 5;
        uVar8 = uVar8 - 5;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      else {
        uVar7 = (int)uVar7 >> 4;
        if ((uVar7 & 4) == 0) {
          uVar7 = uVar7 - 7;
        }
        *(u32 *)param_2 = uVar7 << (uVar2 & 1);
        param_4 = (s32)(iVar6 + -1);
        if (uVar8 < 7) {
          uVar10 = uVar11 >> (7 - uVar8 & 0x1f);
          uVar8 = uVar8 + 0x19;
          goto LAB_00500e18;
        }
        uVar10 = uVar10 >> 7;
        uVar8 = uVar8 - 7;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500C2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00500E5C(...);

extern "C" s32 func_00500E5C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 *puVar8;
  u32 *puVar9;
  u32 uVar10;
  u32 uVar11;
  
  puVar8 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar6 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar11 = puVar8[1];
  uVar7 = 0x20 - uVar6;
  puVar9 = puVar8 + 2;
  uVar6 = *puVar8 >> (uVar6 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar7) & 7;
      *(u32 *)param_1 = (int)puVar9 + ((0x20 - uVar7 >> 3) - 8);
      return 0;
    }
    if (uVar7 < 5) {
      uVar10 = 5 - uVar7;
      uVar6 = uVar6 | uVar11 << (uVar7 & 0x1f);
      uVar7 = uVar7 + 0x1b;
      uVar10 = uVar11 >> (uVar10 & 0x1f);
      uVar11 = *puVar9;
      puVar9 = puVar9 + 1;
    }
    else {
      uVar7 = uVar7 - 5;
      uVar10 = uVar6 >> 5;
    }
    iVar4 = (int)param_4;
    if ((uVar6 & 0x1f) == 0) {
      uVar1 = 5;
      if ((u32)param_4 < 5) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 5) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar7) & 7;
        *(u32 *)param_1 = (int)puVar9 + ((0x20 - uVar7 >> 3) - 8);
        return (s32)(5 - iVar4);
      }
      iVar4 = iVar4 + -5;
    }
    else {
      uVar5 = (uVar6 & 3) - 1;
      uVar2 = (int)(uVar6 & 0x1f) >> 2;
      if ((uVar6 & 3) == 0) {
        *(u32 *)param_2 = uVar2 - 4;
      }
      else {
        if ((uVar2 & 4) == 0) {
          iVar3 = uVar2 - 7 << (uVar5 & 0x1f);
        }
        else {
          iVar3 = uVar2 << (uVar5 & 0x1f);
        }
        *(int *)param_2 = iVar3;
      }
      iVar4 = iVar4 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar4;
    uVar6 = uVar10;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500E5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__00500FB4(...);

extern "C" int func_00500FB4(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  int iVar7;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar3 = *puVar5 >> (uVar4 & 0x1f);
  uVar6 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
joined_r0x00500ff0:
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar2 = uVar3;
    if (uVar4 < 6) {
      uVar2 = uVar3 | uVar6 << (uVar4 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      if (uVar4 < 4) {
        uVar3 = uVar6 >> (4 - uVar4 & 0x1f);
        uVar4 = uVar4 + 0x1c;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar3 = uVar3 >> 4;
        uVar4 = uVar4 - 4;
      }
      if ((uVar2 & 0xf) == 0) {
        uVar2 = 4;
        if (param_4 < 4) {
          uVar2 = param_4;
        }
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_2 = 0;
          param_2 = (int *)((int)param_2 + param_3);
        }
        if (param_4 < 4) {
          *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
          *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
          return 4 - param_4;
        }
        param_4 = param_4 - 4;
        goto joined_r0x00500ff0;
      }
      *param_2 = ((int)(uVar2 & 0xf) >> 1) + -4;
    }
    else {
      uVar1 = (int)(uVar2 & 0x3f) >> 2;
      if ((uVar2 & 2) == 0) {
        iVar7 = 0;
        uVar2 = uVar1 & 7;
        if (uVar4 < 5) {
          uVar3 = 5 - uVar4;
          uVar4 = uVar4 + 0x1b;
LAB_00501130:
          uVar3 = uVar6 >> (uVar3 & 0x1f);
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar3 = uVar3 >> 5;
          uVar4 = uVar4 - 5;
        }
      }
      else {
        uVar2 = (int)(uVar2 & 0x3f) >> 3;
        iVar7 = (uVar1 & 1) + 1;
        if (uVar4 < 6) {
          uVar3 = 6 - uVar4;
          uVar4 = uVar4 + 0x1a;
          goto LAB_00501130;
        }
        uVar3 = uVar3 >> 6;
        uVar4 = uVar4 - 6;
      }
      if ((uVar2 & 4) == 0) {
        uVar2 = uVar2 - 7;
      }
      *param_2 = uVar2 << iVar7;
    }
    param_4 = param_4 - 1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00500FB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code__00501188(...);

extern "C" s32 func_00501188(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar6 = (u32 *)(*param_1 & 0xfffffffc);
  uVar5 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar7 = *puVar6 >> (uVar5 & 0x1f);
  uVar8 = puVar6[1];
  uVar5 = 0x20 - uVar5;
  puVar6 = puVar6 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar5) & 7;
      *param_1 = (int)puVar6 + ((0x20 - uVar5 >> 3) - 8);
      return 0;
    }
    uVar2 = uVar7;
    if (uVar5 < 7) {
      uVar2 = uVar7 | uVar8 << (uVar5 & 0x1f);
    }
    uVar3 = uVar2 & 7;
    if (uVar3 < 3) {
      if (uVar3 == 0) {
        iVar4 = -3;
        if ((uVar2 & 8) != 0) {
          iVar4 = 3;
        }
        *param_2 = iVar4;
        if (uVar5 < 4) {
          uVar7 = 4 - uVar5;
          uVar5 = uVar5 + 0x1c;
          goto LAB_00501270;
        }
        uVar7 = uVar7 >> 4;
        uVar5 = uVar5 - 4;
      }
      else {
        uVar1 = (int)(uVar2 & 0x7f) >> 3;
        if (uVar3 == 1) {
          iVar4 = 0;
          uVar2 = uVar1 & 7;
          if (uVar5 < 6) {
            uVar7 = 6 - uVar5;
            uVar5 = uVar5 + 0x1a;
LAB_005012dc:
            uVar7 = uVar8 >> (uVar7 & 0x1f);
            uVar8 = *puVar6;
            puVar6 = puVar6 + 1;
          }
          else {
            uVar7 = uVar7 >> 6;
            uVar5 = uVar5 - 6;
          }
        }
        else {
          uVar2 = (int)(uVar2 & 0x7f) >> 4;
          iVar4 = (uVar1 & 1) + 1;
          if (uVar5 < 7) {
            uVar7 = 7 - uVar5;
            uVar5 = uVar5 + 0x19;
            goto LAB_005012dc;
          }
          uVar7 = uVar7 >> 7;
          uVar5 = uVar5 - 7;
        }
        if ((uVar2 & 4) == 0) {
          uVar2 = uVar2 - 7;
        }
        *param_2 = uVar2 << iVar4;
      }
    }
    else {
      *param_2 = uVar3 - 5;
      if (uVar5 < 3) {
        uVar7 = 3 - uVar5;
        uVar5 = uVar5 + 0x1d;
LAB_00501270:
        uVar7 = uVar8 >> (uVar7 & 0x1f);
        uVar8 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      else {
        uVar7 = uVar7 >> 3;
        uVar5 = uVar5 - 3;
      }
    }
    param_4 = param_4 + -1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code_00501338(...);

extern "C" s32 func_00501338(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  u32 *puVar9;
  u32 uVar10;
  u32 uVar11;
  
  iVar5 = (int)param_3;
  puVar9 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar8 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar10 = *puVar9 >> (uVar8 & 0x1f);
  uVar11 = puVar9[1];
  uVar8 = 0x20 - uVar8;
  puVar9 = puVar9 + 2;
joined_r0x00501384:
  do {
    if (param_4 == 0) {
      lVar3 = 0;
LAB_0050154c:
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar8) & 7;
      *(u32 *)param_1 = (int)puVar9 + ((0x20 - uVar8 >> 3) - 8);
      return lVar3;
    }
    uVar4 = uVar10;
    if (uVar8 < 7) {
      uVar4 = uVar10 | uVar11 << (uVar8 & 0x1f);
    }
    uVar7 = uVar4 & 0x7f;
    iVar6 = (int)param_4;
    if ((uVar4 & 1) == 0) {
      if (uVar8 < 2) {
        uVar10 = uVar11 >> (2 - uVar8 & 0x1f);
        uVar8 = uVar8 + 0x1e;
        uVar11 = *puVar9;
        puVar9 = puVar9 + 1;
      }
      else {
        uVar10 = uVar10 >> 2;
        uVar8 = uVar8 - 2;
      }
      if ((uVar4 & 2) == 0) {
        uVar1 = 8;
        if ((u32)param_4 < 8) {
          uVar1 = param_4;
        }
        for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
          *(u32 *)param_2 = 0;
          param_2 = (void *)((int)param_2 + iVar5);
        }
        if ((u32)param_4 < 8) {
          lVar3 = (s32)(8 - iVar6);
          goto LAB_0050154c;
        }
        param_4 = (s32)(iVar6 + -8);
      }
      else {
        *(u32 *)param_2 = 0;
        param_4 = (s32)(iVar6 + -1);
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      goto joined_r0x00501384;
    }
    if ((uVar4 & 2) == 0) {
      param_4 = (s32)(iVar6 + -1);
      *(u32 *)param_2 = ((int)uVar7 >> 1 & 2U) - 1;
      if (uVar8 < 3) {
        uVar10 = uVar11 >> (3 - uVar8 & 0x1f);
        uVar8 = uVar8 + 0x1d;
LAB_00501530:
        uVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      else {
        uVar10 = uVar10 >> 3;
        uVar8 = uVar8 - 3;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
    }
    else {
      uVar2 = (int)uVar7 >> 4;
      if ((uVar4 & 0xc) == 0) {
        param_4 = (s32)(iVar6 + -1);
        uVar4 = (uVar2 & 3) - 3;
        if ((uVar2 & 2) != 0) {
          uVar4 = uVar2 & 3;
        }
        *(u32 *)param_2 = uVar4;
        if (uVar8 < 6) {
          uVar10 = uVar11 >> (6 - uVar8 & 0x1f);
          uVar8 = uVar8 + 0x1a;
          goto LAB_00501530;
        }
        uVar10 = uVar10 >> 6;
        uVar8 = uVar8 - 6;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
      else {
        uVar4 = ((int)uVar7 >> 2 & 3U) - 1;
        if ((uVar2 & 4) == 0) {
          uVar2 = uVar2 - 7 << (uVar4 & 0x1f);
        }
        else {
          uVar2 = uVar2 << (uVar4 & 0x1f);
        }
        *(u32 *)param_2 = uVar2;
        param_4 = (s32)(iVar6 + -1);
        if (uVar8 < 7) {
          uVar10 = uVar11 >> (7 - uVar8 & 0x1f);
          uVar8 = uVar8 + 0x19;
          goto LAB_00501530;
        }
        uVar10 = uVar10 >> 7;
        uVar8 = uVar8 - 7;
        param_2 = (u32 *)((int)param_2 + iVar5);
      }
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501338);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00501578(...);

extern "C" int func_00501578(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar5 >> (uVar4 & 0x1f);
  uVar6 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_4 == 0) {
          *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
          *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
          return 0;
        }
        uVar1 = uVar2;
        if (uVar4 < 6) {
          uVar1 = uVar2 | uVar6 << (uVar4 & 0x1f);
        }
        if ((uVar1 & 1) == 0) break;
        uVar3 = (int)(uVar1 & 0x3f) >> 3;
        if ((uVar3 & 4) == 0) {
          uVar3 = uVar3 - 7;
        }
        *param_2 = uVar3 << ((int)(uVar1 & 0x3f) >> 1 & 3U);
        param_4 = param_4 - 1;
        param_2 = (int *)((int)param_2 + param_3);
        if (uVar4 < 6) {
          uVar2 = uVar6 >> (6 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1a;
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 6;
          uVar4 = uVar4 - 6;
        }
      }
      if (uVar4 < 4) {
        uVar2 = uVar6 >> (4 - uVar4 & 0x1f);
        uVar4 = uVar4 + 0x1c;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar2 = uVar2 >> 4;
        uVar4 = uVar4 - 4;
      }
      if ((uVar1 & 0xf) == 0) break;
      param_4 = param_4 - 1;
      *param_2 = ((int)(uVar1 & 0xf) >> 1) + -4;
      param_2 = (int *)((int)param_2 + param_3);
    }
    uVar1 = 4;
    if (param_4 < 4) {
      uVar1 = param_4;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    if (param_4 < 4) break;
    param_4 = param_4 - 4;
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
  *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
  return 4 - param_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501578);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__00501710(...);

extern "C" int func_00501710(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  int iVar7;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar4 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar3 = *puVar5 >> (uVar4 & 0x1f);
  uVar6 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
joined_r0x0050174c:
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar2 = uVar3;
    if (uVar4 < 6) {
      uVar2 = uVar3 | uVar6 << (uVar4 & 0x1f);
    }
    if ((uVar2 & 1) == 0) {
      if (uVar4 < 5) {
        uVar3 = uVar6 >> (5 - uVar4 & 0x1f);
        uVar4 = uVar4 + 0x1b;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar3 = uVar3 >> 5;
        uVar4 = uVar4 - 5;
      }
      if ((uVar2 & 0x1f) == 0) {
        uVar2 = 5;
        if (param_4 < 5) {
          uVar2 = param_4;
        }
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *param_2 = 0;
          param_2 = (int *)((int)param_2 + param_3);
        }
        if (param_4 < 5) {
          *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar4) & 7;
          *param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
          return 5 - param_4;
        }
        param_4 = param_4 - 5;
        goto joined_r0x0050174c;
      }
      *param_2 = ((int)(uVar2 & 0x1f) >> 1) + -8;
    }
    else {
      uVar1 = (int)(uVar2 & 0x3f) >> 2;
      if ((uVar2 & 2) == 0) {
        iVar7 = 1;
        uVar2 = uVar1 & 7;
        if (uVar4 < 5) {
          uVar3 = 5 - uVar4;
          uVar4 = uVar4 + 0x1b;
LAB_00501888:
          uVar3 = uVar6 >> (uVar3 & 0x1f);
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar3 = uVar3 >> 5;
          uVar4 = uVar4 - 5;
        }
      }
      else {
        uVar2 = (int)(uVar2 & 0x3f) >> 3;
        iVar7 = (uVar1 & 1) + 2;
        if (uVar4 < 6) {
          uVar3 = 6 - uVar4;
          uVar4 = uVar4 + 0x1a;
          goto LAB_00501888;
        }
        uVar3 = uVar3 >> 6;
        uVar4 = uVar4 - 6;
      }
      if ((uVar2 & 4) == 0) {
        uVar2 = uVar2 - 7;
      }
      *param_2 = uVar2 << iVar7;
    }
    param_4 = param_4 - 1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501710);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_005018E0(...);

extern "C" s32 func_005018E0(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 *puVar7;
  u32 uVar8;
  u32 uVar9;
  
  iVar3 = (int)param_3;
  puVar7 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar6 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = *puVar7 >> (uVar6 & 0x1f);
  uVar9 = puVar7[1];
  uVar6 = 0x20 - uVar6;
  puVar7 = puVar7 + 2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_4 == 0) {
          *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
          *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar6 >> 3) - 8);
          return 0;
        }
        uVar1 = uVar8;
        if (uVar6 < 6) {
          uVar1 = uVar8 | uVar9 << (uVar6 & 0x1f);
        }
        iVar4 = (int)param_4;
        if ((uVar1 & 1) == 0) break;
        uVar5 = (int)(uVar1 & 0x3f) >> 3;
        if ((uVar5 & 4) == 0) {
          uVar5 = uVar5 - 7;
        }
        *(u32 *)param_2 = uVar5 << ((int)(uVar1 & 0x3f) >> 1 & 3U) + 1;
        param_4 = (s32)(iVar4 + -1);
        param_2 = (void *)((int)param_2 + iVar3);
        if (uVar6 < 6) {
          uVar8 = uVar9 >> (6 - uVar6 & 0x1f);
          uVar6 = uVar6 + 0x1a;
          uVar9 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        else {
          uVar8 = uVar8 >> 6;
          uVar6 = uVar6 - 6;
        }
      }
      if (uVar6 < 5) {
        uVar8 = uVar9 >> (5 - uVar6 & 0x1f);
        uVar6 = uVar6 + 0x1b;
        uVar9 = *puVar7;
        puVar7 = puVar7 + 1;
      }
      else {
        uVar8 = uVar8 >> 5;
        uVar6 = uVar6 - 5;
      }
      if ((uVar1 & 0x1f) == 0) break;
      param_4 = (s32)(iVar4 + -1);
      *(int *)param_2 = ((int)(uVar1 & 0x1f) >> 1) + -8;
      param_2 = (void *)((int)param_2 + iVar3);
    }
    uVar2 = 5;
    if ((u32)param_4 < 5) {
      uVar2 = param_4;
    }
    for (; uVar2 != 0; uVar2 = (s32)((int)uVar2 + -1)) {
      *(int *)param_2 = 0;
      param_2 = (void *)((int)param_2 + iVar3);
    }
    if ((u32)param_4 < 5) break;
    param_4 = (s32)(iVar4 + -5);
  }
  *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
  *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar6 >> 3) - 8);
  return (s32)(5 - iVar4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005018E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00501A80(...);

extern "C" int func_00501A80(u32 *param_1,int *param_2,int param_3,u32 param_4) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 uVar7;
  
  puVar6 = (u32 *)(*param_1 & 0xfffffffc);
  uVar5 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar6 >> (uVar5 & 0x1f);
  uVar7 = puVar6[1];
  uVar5 = 0x20 - uVar5;
  puVar6 = puVar6 + 2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_4 == 0) {
          *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar5) & 7;
          *param_1 = (int)puVar6 + ((0x20 - uVar5 >> 3) - 8);
          return 0;
        }
        uVar4 = uVar2;
        if (uVar5 < 6) {
          uVar4 = uVar2 | uVar7 << (uVar5 & 0x1f);
        }
        if ((uVar4 & 7) < 2) break;
        uVar3 = (int)(uVar4 & 0x3f) >> 3;
        uVar4 = (uVar4 & 7) - 2;
        if ((uVar3 & 4) == 0) {
          iVar1 = uVar3 - 7 << (uVar4 & 0x1f);
        }
        else {
          iVar1 = uVar3 << (uVar4 & 0x1f);
        }
        *param_2 = iVar1;
        param_4 = param_4 - 1;
        param_2 = (int *)((int)param_2 + param_3);
        if (uVar5 < 6) {
          uVar2 = uVar7 >> (6 - uVar5 & 0x1f);
          uVar5 = uVar5 + 0x1a;
          uVar7 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar2 = uVar2 >> 6;
          uVar5 = uVar5 - 6;
        }
      }
      if (uVar5 < 5) {
        uVar2 = uVar7 >> (5 - uVar5 & 0x1f);
        uVar5 = uVar5 + 0x1b;
        uVar7 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      else {
        uVar2 = uVar2 >> 5;
        uVar5 = uVar5 - 5;
      }
      if ((uVar4 & 0x1f) == 0) break;
      iVar1 = (int)(uVar4 & 0x1f) >> 3;
      if ((uVar4 & 1) == 0) {
        iVar1 = -iVar1;
      }
      *param_2 = iVar1;
      param_4 = param_4 - 1;
      param_2 = (int *)((int)param_2 + param_3);
    }
    uVar4 = 5;
    if (param_4 < 5) {
      uVar4 = param_4;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = 0;
      param_2 = (int *)((int)param_2 + param_3);
    }
    if (param_4 < 5) break;
    param_4 = param_4 - 5;
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar5) & 7;
  *param_1 = (int)puVar6 + ((0x20 - uVar5 >> 3) - 8);
  return 5 - param_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501A80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00501C2C(...);

extern "C" s32 func_00501C2C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 *puVar7;
  u32 uVar8;
  u32 uVar9;
  
  iVar3 = (int)param_3;
  puVar7 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar6 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = *puVar7 >> (uVar6 & 0x1f);
  uVar9 = puVar7[1];
  uVar6 = 0x20 - uVar6;
  puVar7 = puVar7 + 2;
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_4 == 0) {
          *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
          *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar6 >> 3) - 8);
          return 0;
        }
        uVar1 = uVar8;
        if (uVar6 < 7) {
          uVar1 = uVar8 | uVar9 << (uVar6 & 0x1f);
        }
        iVar4 = (int)param_4;
        if ((uVar1 & 1) == 0) break;
        uVar5 = (int)(uVar1 & 0x7f) >> 4;
        if ((uVar5 & 4) == 0) {
          uVar5 = uVar5 - 7;
        }
        *(u32 *)param_2 = uVar5 << ((int)(uVar1 & 0x7f) >> 1 & 7U) + 1;
        param_4 = (s32)(iVar4 + -1);
        param_2 = (void *)((int)param_2 + iVar3);
        if (uVar6 < 7) {
          uVar8 = uVar9 >> (7 - uVar6 & 0x1f);
          uVar6 = uVar6 + 0x19;
          uVar9 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        else {
          uVar8 = uVar8 >> 7;
          uVar6 = uVar6 - 7;
        }
      }
      if (uVar6 < 5) {
        uVar8 = uVar9 >> (5 - uVar6 & 0x1f);
        uVar6 = uVar6 + 0x1b;
        uVar9 = *puVar7;
        puVar7 = puVar7 + 1;
      }
      else {
        uVar8 = uVar8 >> 5;
        uVar6 = uVar6 - 5;
      }
      if ((uVar1 & 0x1f) == 0) break;
      param_4 = (s32)(iVar4 + -1);
      *(int *)param_2 = ((int)(uVar1 & 0x1f) >> 1) + -8;
      param_2 = (void *)((int)param_2 + iVar3);
    }
    uVar2 = 5;
    if ((u32)param_4 < 5) {
      uVar2 = param_4;
    }
    for (; uVar2 != 0; uVar2 = (s32)((int)uVar2 + -1)) {
      *(int *)param_2 = 0;
      param_2 = (void *)((int)param_2 + iVar3);
    }
    if ((u32)param_4 < 5) break;
    param_4 = (s32)(iVar4 + -5);
  }
  *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
  *(u32 *)param_1 = (int)puVar7 + ((0x20 - uVar6 >> 3) - 8);
  return (s32)(5 - iVar4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501C2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code_00501DCC(...);

extern "C" s32 func_00501DCC(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 *puVar11;
  u32 uVar12;
  
  puVar11 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar10 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar4 = *puVar11 >> (uVar10 & 0x1f);
  uVar12 = puVar11[1];
  uVar10 = 0x20 - uVar10;
  puVar11 = puVar11 + 2;
  while (param_4 != 0) {
    uVar7 = uVar4;
    if (uVar10 < 9) {
      uVar7 = uVar4 | uVar12 << (uVar10 & 0x1f);
    }
    uVar8 = uVar7 & 7;
    iVar5 = (int)param_4;
    if (uVar8 < 2) {
      if (uVar10 < 5) {
        uVar4 = uVar12 >> (5 - uVar10 & 0x1f);
        uVar10 = uVar10 + 0x1b;
        uVar12 = *puVar11;
        puVar11 = puVar11 + 1;
      }
      else {
        uVar4 = uVar4 >> 5;
        uVar10 = uVar10 - 5;
      }
      if ((uVar7 & 0x1f) != 0) {
        iVar2 = (int)(uVar7 & 0x1f) >> 3;
        if ((uVar7 & 1) == 0) {
          iVar2 = -iVar2;
        }
        *(int *)param_2 = iVar2;
        goto LAB_00501f6c;
      }
      uVar1 = 5;
      if ((u32)param_4 < 5) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      lVar3 = (s32)(5 - iVar5);
      if ((u32)param_4 < 5) goto LAB_00501f88;
      iVar5 = iVar5 + -5;
    }
    else {
      uVar9 = uVar8 - 2;
      uVar6 = (int)(uVar7 & 0x1ff) >> 3;
      if (uVar8 == 7) {
        uVar7 = (int)(uVar7 & 0x1ff) >> 6;
        uVar9 = (uVar6 & 7) + 5;
        if (uVar10 < 9) {
          uVar4 = 9 - uVar10;
          uVar10 = uVar10 + 0x17;
          goto LAB_00501f4c;
        }
        uVar4 = uVar4 >> 9;
        uVar10 = uVar10 - 9;
      }
      else {
        uVar7 = uVar6 & 7;
        if (uVar10 < 6) {
          uVar4 = 6 - uVar10;
          uVar10 = uVar10 + 0x1a;
LAB_00501f4c:
          uVar4 = uVar12 >> (uVar4 & 0x1f);
          uVar12 = *puVar11;
          puVar11 = puVar11 + 1;
        }
        else {
          uVar4 = uVar4 >> 6;
          uVar10 = uVar10 - 6;
        }
      }
      if ((uVar7 & 4) == 0) {
        iVar2 = uVar7 - 7 << (uVar9 & 0x1f);
      }
      else {
        iVar2 = uVar7 << (uVar9 & 0x1f);
      }
      *(int *)param_2 = iVar2;
LAB_00501f6c:
      iVar5 = iVar5 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar5;
  }
  lVar3 = 0;
LAB_00501f88:
  *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar10) & 7;
  *(u32 *)param_1 = (int)puVar11 + ((0x20 - uVar10 >> 3) - 8);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501DCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code_00501FAC(...);

extern "C" s32 func_00501FAC(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 *puVar11;
  u32 uVar12;
  
  puVar11 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar10 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar4 = *puVar11 >> (uVar10 & 0x1f);
  uVar12 = puVar11[1];
  uVar10 = 0x20 - uVar10;
  puVar11 = puVar11 + 2;
  while (param_4 != 0) {
    uVar7 = uVar4;
    if (uVar10 < 10) {
      uVar7 = uVar4 | uVar12 << (uVar10 & 0x1f);
    }
    uVar8 = uVar7 & 7;
    iVar5 = (int)param_4;
    if (uVar8 < 2) {
      if (uVar10 < 5) {
        uVar4 = uVar12 >> (5 - uVar10 & 0x1f);
        uVar10 = uVar10 + 0x1b;
        uVar12 = *puVar11;
        puVar11 = puVar11 + 1;
      }
      else {
        uVar4 = uVar4 >> 5;
        uVar10 = uVar10 - 5;
      }
      if ((uVar7 & 0x1f) != 0) {
        iVar2 = (int)(uVar7 & 0x1f) >> 3;
        if ((uVar7 & 1) == 0) {
          iVar2 = -iVar2;
        }
        *(int *)param_2 = iVar2;
        goto LAB_0050214c;
      }
      uVar1 = 5;
      if ((u32)param_4 < 5) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      lVar3 = (s32)(5 - iVar5);
      if ((u32)param_4 < 5) goto LAB_00502168;
      iVar5 = iVar5 + -5;
    }
    else {
      uVar9 = uVar8 - 2;
      uVar6 = (int)(uVar7 & 0x3ff) >> 3;
      if (uVar8 == 7) {
        uVar7 = (int)(uVar7 & 0x3ff) >> 7;
        uVar9 = (uVar6 & 0xf) + 5;
        if (uVar10 < 10) {
          uVar4 = 10 - uVar10;
          uVar10 = uVar10 + 0x16;
          goto LAB_0050212c;
        }
        uVar4 = uVar4 >> 10;
        uVar10 = uVar10 - 10;
      }
      else {
        uVar7 = uVar6 & 7;
        if (uVar10 < 6) {
          uVar4 = 6 - uVar10;
          uVar10 = uVar10 + 0x1a;
LAB_0050212c:
          uVar4 = uVar12 >> (uVar4 & 0x1f);
          uVar12 = *puVar11;
          puVar11 = puVar11 + 1;
        }
        else {
          uVar4 = uVar4 >> 6;
          uVar10 = uVar10 - 6;
        }
      }
      if ((uVar7 & 4) == 0) {
        iVar2 = uVar7 - 7 << (uVar9 & 0x1f);
      }
      else {
        iVar2 = uVar7 << (uVar9 & 0x1f);
      }
      *(int *)param_2 = iVar2;
LAB_0050214c:
      iVar5 = iVar5 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar5;
  }
  lVar3 = 0;
LAB_00502168:
  *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar10) & 7;
  *(u32 *)param_1 = (int)puVar11 + ((0x20 - uVar10 >> 3) - 8);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00501FAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__0050218C(...);

extern "C" s32 func_0050218C(u32 *param_1,u32 *param_2,int param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 uVar7;
  
  puVar6 = (u32 *)(*param_1 & 0xfffffffc);
  uVar5 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar2 = *puVar6 >> (uVar5 & 0x1f);
  uVar7 = puVar6[1];
  uVar5 = 0x20 - uVar5;
  puVar6 = puVar6 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar5) & 7;
      *param_1 = (int)puVar6 + ((0x20 - uVar5 >> 3) - 8);
      return 0;
    }
    uVar3 = uVar2;
    if (uVar5 < 8) {
      uVar3 = uVar2 | uVar7 << (uVar5 & 0x1f);
    }
    uVar4 = uVar3 & 0x1f;
    if (uVar4 == 2) {
      *param_2 = 0;
      if (uVar5 < 5) {
        uVar2 = uVar7 >> (5 - uVar5 & 0x1f);
        uVar5 = uVar5 + 0x1b;
        goto LAB_005022d4;
      }
      uVar2 = uVar2 >> 5;
      uVar5 = uVar5 - 5;
    }
    else {
      uVar1 = (int)(uVar3 & 0xff) >> 5;
      if (uVar4 < 2) {
        if ((uVar3 & 1) == 0) {
          uVar3 = ~(uVar1 & 3);
        }
        else {
          uVar3 = (uVar1 & 3) + 1;
        }
        *param_2 = uVar3;
        if (uVar5 < 7) {
          uVar2 = uVar7 >> (7 - uVar5 & 0x1f);
          uVar5 = uVar5 + 0x19;
LAB_005022d4:
          uVar7 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar2 = uVar2 >> 7;
          uVar5 = uVar5 - 7;
        }
      }
      else {
        if ((uVar1 & 4) == 0) {
          uVar1 = uVar1 - 7 << (uVar4 - 3 & 0x1f);
        }
        else {
          uVar1 = uVar1 << (uVar4 - 3 & 0x1f);
        }
        *param_2 = uVar1;
        if (uVar5 < 8) {
          uVar2 = uVar7 >> (8 - uVar5 & 0x1f);
          uVar5 = uVar5 + 0x18;
          goto LAB_005022d4;
        }
        uVar2 = uVar2 >> 8;
        uVar5 = uVar5 - 8;
      }
    }
    param_4 = param_4 + -1;
    param_2 = (u32 *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050218C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
struct code_0050230C {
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

extern "C" s32 func_0050230C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 5) {
      uVar7 = 5 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x1b;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 5;
      uVar7 = uVar3 >> 5;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x1f) == 0) {
      uVar1 = 5;
      if ((u32)param_4 < 5) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 5) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(5 - iVar2);
      }
      iVar2 = iVar2 + -5;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x1f) - 0x10;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050230C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_00502430(...);

extern "C" s32 func_00502430(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar4 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar2 = *puVar5 >> (uVar4 & 0x1f);
  uVar7 = puVar5[1];
  uVar4 = 0x20 - uVar4;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    uVar6 = uVar2;
    if (uVar4 < 7) {
      uVar6 = uVar2 | uVar7 << (uVar4 & 0x1f);
    }
    iVar3 = (int)param_4;
    if ((uVar6 & 1) == 0) {
      if (uVar4 == 0) {
        uVar4 = 0x1f;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar4 = uVar4 - 1;
        uVar6 = uVar7;
        uVar7 = uVar2;
      }
      uVar2 = uVar7 >> 1;
      uVar1 = 4;
      if ((u32)param_4 < 4) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 4) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar5 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(4 - iVar3);
      }
      iVar3 = iVar3 + -4;
      uVar7 = uVar6;
    }
    else {
      if ((uVar6 & 2) == 0) {
        if (uVar4 < 2) {
          uVar2 = uVar7 >> (2 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x1e;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 2;
          uVar4 = uVar4 - 2;
        }
        *(int *)param_2 = 0;
      }
      else {
        if (uVar4 < 7) {
          uVar2 = uVar7 >> (7 - uVar4 & 0x1f);
          uVar4 = uVar4 + 0x19;
          uVar7 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar2 = uVar2 >> 7;
          uVar4 = uVar4 - 7;
        }
        *(int *)param_2 = ((int)(uVar6 & 0x7f) >> 6) + ((int)(uVar6 & 0x7f) >> 2) + -0x10;
      }
      iVar3 = iVar3 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502430);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_005025D0(...);

extern "C" s32 func_005025D0(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 *puVar8;
  u32 uVar9;
  
  iVar3 = (int)param_3;
  puVar8 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar6 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar7 = *puVar8 >> (uVar6 & 0x1f);
  uVar9 = puVar8[1];
  uVar6 = 0x20 - uVar6;
  puVar8 = puVar8 + 2;
joined_r0x00502618:
  do {
    if (param_4 == 0) {
      lVar2 = 0;
LAB_0050277c:
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
      *(u32 *)param_1 = (int)puVar8 + ((0x20 - uVar6 >> 3) - 8);
      return lVar2;
    }
    uVar5 = uVar7;
    if (uVar6 < 7) {
      uVar5 = uVar7 | uVar9 << (uVar6 & 0x1f);
    }
    iVar4 = (int)param_4;
    if ((uVar5 & 1) == 0) {
      if (uVar6 < 2) {
        uVar7 = uVar9 >> (2 - uVar6 & 0x1f);
        uVar6 = uVar6 + 0x1e;
        uVar9 = *puVar8;
        puVar8 = puVar8 + 1;
      }
      else {
        uVar7 = uVar7 >> 2;
        uVar6 = uVar6 - 2;
      }
      if ((uVar5 & 2) == 0) {
        uVar1 = 8;
        if ((u32)param_4 < 8) {
          uVar1 = param_4;
        }
        for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
          *(int *)param_2 = 0;
          param_2 = (void *)((int)param_2 + iVar3);
        }
        if ((u32)param_4 < 8) {
          lVar2 = (s32)(8 - iVar4);
          goto LAB_0050277c;
        }
        param_4 = (s32)(iVar4 + -8);
      }
      else {
        *(int *)param_2 = 0;
        param_4 = (s32)(iVar4 + -1);
        param_2 = (int *)((int)param_2 + iVar3);
      }
      goto joined_r0x00502618;
    }
    if ((uVar5 & 2) == 0) {
      param_4 = (s32)(iVar4 + -1);
      *(u32 *)param_2 = ((int)(uVar5 & 0x7f) >> 1 & 2U) - 1;
      if (uVar6 < 3) {
        uVar7 = 3 - uVar6;
        uVar6 = uVar6 + 0x1d;
        goto LAB_00502760;
      }
      uVar7 = uVar7 >> 3;
      uVar6 = uVar6 - 3;
      param_2 = (int *)((int)param_2 + iVar3);
    }
    else {
      uVar5 = (int)(uVar5 & 0x7f) >> 2;
      param_4 = (s32)(iVar4 + -1);
      iVar4 = uVar5 - 0x11;
      if ((uVar5 & 0x10) != 0) {
        iVar4 = uVar5 - 0xe;
      }
      *(int *)param_2 = iVar4;
      if (uVar6 < 7) {
        uVar7 = 7 - uVar6;
        uVar6 = uVar6 + 0x19;
LAB_00502760:
        uVar7 = uVar9 >> (uVar7 & 0x1f);
        uVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        param_2 = (int *)((int)param_2 + iVar3);
      }
      else {
        uVar7 = uVar7 >> 7;
        uVar6 = uVar6 - 7;
        param_2 = (int *)((int)param_2 + iVar3);
      }
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005025D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__005027A4(...);

extern "C" s32 func_005027A4(u32 *param_1,int *param_2,int param_3,int param_4) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar4 = *puVar5 >> (uVar3 & 0x1f);
  uVar6 = puVar5[1];
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar5 + 2;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    uVar2 = uVar4;
    if (uVar3 < 7) {
      uVar2 = uVar4 | uVar6 << (uVar3 & 0x1f);
    }
    if ((uVar2 & 3) == 0) {
      if (uVar3 < 7) {
        uVar4 = uVar6 >> (7 - uVar3 & 0x1f);
        uVar3 = uVar3 + 0x19;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar4 = uVar4 >> 7;
        uVar3 = uVar3 - 7;
      }
      uVar2 = (int)(uVar2 & 0x7f) >> 2;
      iVar1 = uVar2 - 0x11;
      if ((uVar2 & 0x10) != 0) {
        iVar1 = uVar2 - 0xe;
      }
    }
    else {
      if (uVar3 < 2) {
        uVar4 = uVar6 >> (2 - uVar3 & 0x1f);
        uVar3 = uVar3 + 0x1e;
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      else {
        uVar4 = uVar4 >> 2;
        uVar3 = uVar3 - 2;
      }
      iVar1 = (uVar2 & 3) - 2;
    }
    *param_2 = iVar1;
    param_2 = (int *)((int)param_2 + param_3);
  }
  *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
  *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005027A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_005028B4(...);

extern "C" s32 func_005028B4(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 6) {
      uVar7 = 6 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x1a;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 6;
      uVar7 = uVar3 >> 6;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x3f) == 0) {
      uVar1 = 6;
      if ((u32)param_4 < 6) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 6) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(6 - iVar2);
      }
      iVar2 = iVar2 + -6;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x3f) - 0x20;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005028B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_005029D8(...);

extern "C" s32 func_005029D8(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 *puVar8;
  u32 uVar9;
  
  iVar3 = (int)param_3;
  puVar8 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar6 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar7 = *puVar8 >> (uVar6 & 0x1f);
  uVar9 = puVar8[1];
  uVar6 = 0x20 - uVar6;
  puVar8 = puVar8 + 2;
joined_r0x00502a1c:
  do {
    if (param_4 == 0) {
      lVar2 = 0;
LAB_00502b7c:
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar6) & 7;
      *(u32 *)param_1 = (int)puVar8 + ((0x20 - uVar6 >> 3) - 8);
      return lVar2;
    }
    uVar5 = uVar7;
    if (uVar6 < 8) {
      uVar5 = uVar7 | uVar9 << (uVar6 & 0x1f);
    }
    iVar4 = (int)param_4;
    if ((uVar5 & 1) == 0) {
      if (uVar6 < 2) {
        uVar7 = uVar9 >> (2 - uVar6 & 0x1f);
        uVar6 = uVar6 + 0x1e;
        uVar9 = *puVar8;
        puVar8 = puVar8 + 1;
      }
      else {
        uVar7 = uVar7 >> 2;
        uVar6 = uVar6 - 2;
      }
      if ((uVar5 & 2) == 0) {
        uVar1 = 8;
        if ((u32)param_4 < 8) {
          uVar1 = param_4;
        }
        for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
          *(int *)param_2 = 0;
          param_2 = (void *)((int)param_2 + iVar3);
        }
        if ((u32)param_4 < 8) {
          lVar2 = (s32)(8 - iVar4);
          goto LAB_00502b7c;
        }
        param_4 = (s32)(iVar4 + -8);
      }
      else {
        *(int *)param_2 = 0;
        param_4 = (s32)(iVar4 + -1);
        param_2 = (int *)((int)param_2 + iVar3);
      }
      goto joined_r0x00502a1c;
    }
    if ((uVar5 & 2) == 0) {
      param_4 = (s32)(iVar4 + -1);
      *(u32 *)param_2 = ((int)(uVar5 & 0xff) >> 1 & 2U) - 1;
      if (uVar6 < 3) {
        uVar7 = 3 - uVar6;
        uVar6 = uVar6 + 0x1d;
        goto LAB_00502b60;
      }
      uVar7 = uVar7 >> 3;
      uVar6 = uVar6 - 3;
      param_2 = (int *)((int)param_2 + iVar3);
    }
    else {
      uVar5 = (int)(uVar5 & 0xff) >> 2;
      param_4 = (s32)(iVar4 + -1);
      iVar4 = uVar5 - 0x21;
      if ((uVar5 & 0x20) != 0) {
        iVar4 = uVar5 - 0x1e;
      }
      *(int *)param_2 = iVar4;
      if (uVar6 < 8) {
        uVar7 = 8 - uVar6;
        uVar6 = uVar6 + 0x18;
LAB_00502b60:
        uVar7 = uVar9 >> (uVar7 & 0x1f);
        uVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        param_2 = (int *)((int)param_2 + iVar3);
      }
      else {
        uVar7 = uVar7 >> 8;
        uVar6 = uVar6 - 8;
        param_2 = (int *)((int)param_2 + iVar3);
      }
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005029D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code__00502BA0(...);

extern "C" s32 func_00502BA0(u32 *param_1,int *param_2,int param_3,int param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 uVar6;
  
  puVar5 = (u32 *)(*param_1 & 0xfffffffc);
  uVar3 = (u32)(u8)param_1[1] + (*param_1 & 3) * 8;
  uVar4 = *puVar5 >> (uVar3 & 0x1f);
  uVar6 = puVar5[1];
  uVar3 = 0x20 - uVar3;
  puVar5 = puVar5 + 2;
  do {
    if (param_4 == 0) {
      *(u8 *)(param_1 + 1) = (u8)(0x20 - uVar3) & 7;
      *param_1 = (int)puVar5 + ((0x20 - uVar3 >> 3) - 8);
      return 0;
    }
    uVar1 = uVar4;
    if (uVar3 < 8) {
      uVar1 = uVar4 | uVar6 << (uVar3 & 0x1f);
    }
    if ((uVar1 & 7) < 3) {
      if ((uVar1 & 2) == 0) {
        iVar2 = (int)(uVar1 & 0xff) >> 3;
        if ((uVar1 & 1) == 0) {
          iVar2 = -4 - iVar2;
        }
        else {
          iVar2 = iVar2 + 4;
        }
        *param_2 = iVar2;
        if (uVar3 < 8) {
          uVar4 = uVar6 >> (8 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x18;
          goto LAB_00502cbc;
        }
        uVar4 = uVar4 >> 8;
        uVar3 = uVar3 - 8;
      }
      else {
        iVar2 = -3;
        if ((uVar1 & 8) != 0) {
          iVar2 = 3;
        }
        *param_2 = iVar2;
        if (uVar3 < 4) {
          uVar4 = uVar6 >> (4 - uVar3 & 0x1f);
          uVar3 = uVar3 + 0x1c;
LAB_00502cbc:
          uVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        else {
          uVar4 = uVar4 >> 4;
          uVar3 = uVar3 - 4;
        }
      }
    }
    else {
      *param_2 = (uVar1 & 7) - 5;
      if (uVar3 < 3) {
        uVar4 = uVar6 >> (3 - uVar3 & 0x1f);
        uVar3 = uVar3 + 0x1d;
        goto LAB_00502cbc;
      }
      uVar4 = uVar4 >> 3;
      uVar3 = uVar3 - 3;
    }
    param_4 = param_4 + -1;
    param_2 = (int *)((int)param_2 + param_3);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502BA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00502CF8(...);

extern "C" s32 func_00502CF8(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 7) {
      uVar7 = 7 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x19;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 7;
      uVar7 = uVar3 >> 7;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x7f) == 0) {
      uVar1 = 7;
      if ((u32)param_4 < 7) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 7) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(7 - iVar2);
      }
      iVar2 = iVar2 + -7;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x7f) - 0x40;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00502E1C(...);

extern "C" s32 func_00502E1C(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 8) {
      uVar7 = 8 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x18;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 8;
      uVar7 = uVar3 >> 8;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0xff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0xff) - 0x80;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00502F40(...);

extern "C" s32 func_00502F40(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 9) {
      uVar7 = 9 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x17;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 9;
      uVar7 = uVar3 >> 9;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x1ff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x1ff) - 0x100;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00502F40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00503068(...);

extern "C" s32 func_00503068(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 10) {
      uVar7 = 10 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x16;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 10;
      uVar7 = uVar3 >> 10;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x3ff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x3ff) - 0x200;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503068);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00503190(...);

extern "C" s32 func_00503190(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 0xb) {
      uVar7 = 0xb - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x15;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 0xb;
      uVar7 = uVar3 >> 0xb;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0x7ff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0x7ff) - 0x400;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503190);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_005032B8(...);

extern "C" s32 func_005032B8(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 0x10) {
      uVar7 = 0x10 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 0x10;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 0x10;
      uVar7 = uVar3 >> 0x10;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0xffff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0xffff) - 0x8000;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005032B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_005033E0(...);

extern "C" s32 func_005033E0(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar3 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar8 = puVar5[1];
  uVar4 = 0x20 - uVar3;
  puVar6 = puVar5 + 2;
  uVar3 = *puVar5 >> (uVar3 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
      return 0;
    }
    if (uVar4 < 0x18) {
      uVar7 = 0x18 - uVar4;
      uVar3 = uVar3 | uVar8 << (uVar4 & 0x1f);
      uVar4 = uVar4 + 8;
      uVar7 = uVar8 >> (uVar7 & 0x1f);
      uVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    else {
      uVar4 = uVar4 - 0x18;
      uVar7 = uVar3 >> 0x18;
    }
    iVar2 = (int)param_4;
    if ((uVar3 & 0xffffff) == 0) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(int *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar4) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar4 >> 3) - 8);
        return (s32)(8 - iVar2);
      }
      iVar2 = iVar2 + -8;
    }
    else {
      iVar2 = iVar2 + -1;
      *(u32 *)param_2 = (uVar3 & 0xffffff) - 0x800000;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar2;
    uVar3 = uVar7;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005033E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.99 */
/* ghidra */
typedef void code_00503514(...);

extern "C" s32 func_00503514(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  
  puVar5 = (u32 *)(*(u32 *)param_1 & 0xfffffffc);
  uVar7 = (u32)*(u8 *)((int)param_1 + 4) + (*(u32 *)param_1 & 3) * 8;
  uVar9 = puVar5[1];
  uVar8 = 0x20 - uVar7;
  puVar6 = puVar5 + 2;
  uVar7 = *puVar5 >> (uVar7 & 0x1f);
  do {
    if (param_4 == 0) {
      *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar8) & 7;
      *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar8 >> 3) - 8);
      return 0;
    }
    uVar3 = uVar9 >> 1;
    if (uVar8 == 0x20) {
      uVar8 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = uVar9 << (uVar8 & 0x1f);
      uVar9 = *puVar6;
      uVar7 = uVar7 | uVar2;
      puVar6 = puVar6 + 1;
      uVar3 = uVar3 >> (0x1f - uVar8 & 0x1f);
    }
    iVar4 = (int)param_4;
    if (uVar7 == 0x80000000) {
      uVar1 = 8;
      if ((u32)param_4 < 8) {
        uVar1 = param_4;
      }
      for (; uVar1 != 0; uVar1 = (s32)((int)uVar1 + -1)) {
        *(u32 *)param_2 = 0;
        param_2 = (void *)((int)param_2 + (int)param_3);
      }
      if ((u32)param_4 < 8) {
        *(u8 *)((int)param_1 + 4) = (u8)(0x20 - uVar8) & 7;
        *(u32 *)param_1 = (int)puVar6 + ((0x20 - uVar8 >> 3) - 8);
        return (s32)(8 - iVar4);
      }
      iVar4 = iVar4 + -8;
    }
    else {
      *(u32 *)param_2 = uVar7;
      iVar4 = iVar4 + -1;
      param_2 = (void *)((int)param_2 + (int)param_3);
    }
    param_4 = (s32)iVar4;
    uVar7 = uVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503514);
#endif

extern "C" M2C_UNK func_004FF608__ext() __asm__("func_004FF608");

extern "C" M2C_UNK func_004FF608__00503638(s32, s32, s32, s32) __asm__("func_004FF608");
extern "C" void func_00503638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_004FF608__00503638(arg0, arg1, arg2, arg3);
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069F500;

extern "C" void func_00503654(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069F500 = D_0060A530;
    }
}

extern "C" void func_0050367C(void) {
    func_00503654(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006796F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679710);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679748);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006797C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_006797F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679800);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679810);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679820);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679900);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00679904__0050369C __asm__("D_00679904");
extern "C" f32 D_00679908__0050369C __asm__("D_00679908");

extern "C" void func_0050369C(u8 *m, u8 *p, u8 *target, u8 *pos, u8 *dir, u8 *sinA, u8 *cosA, u8 *sinB, u8 *cosB, f32 a, f32 b, f32 c, f32 d)
{
    f32 x = *(f32 *)(p + 0x00);
    f32 y = *(f32 *)(p + 0x04);
    f32 z = *(f32 *)(p + 0x08);

    f32 px = *(f32 *)(m + 0x30) * 1.0f;
    f32 py = *(f32 *)(m + 0x34) * 1.0f;
    f32 pz = *(f32 *)(m + 0x38) * 1.0f;
    f32 pw = *(f32 *)(m + 0x3C) * 1.0f;

    px += *(f32 *)(m + 0x00) * x;
    py += *(f32 *)(m + 0x04) * x;
    pz += *(f32 *)(m + 0x08) * x;
    pw += *(f32 *)(m + 0x0C) * x;

    px += *(f32 *)(m + 0x10) * y;
    py += *(f32 *)(m + 0x14) * y;
    pz += *(f32 *)(m + 0x18) * y;
    pw += *(f32 *)(m + 0x1C) * y;

    px += *(f32 *)(m + 0x20) * z;
    py += *(f32 *)(m + 0x24) * z;
    pz += *(f32 *)(m + 0x28) * z;
    pw += *(f32 *)(m + 0x2C) * z;

    f32 one = D_00679904__0050369C;
    f32 negOne = D_00679908__0050369C;

    *(f32 *)(pos + 0x00) = px;
    *(f32 *)(pos + 0x04) = py;
    *(f32 *)(pos + 0x08) = pz;

    f32 dz = *(f32 *)(target + 0x08) - *(f32 *)(pos + 0x08);
    f32 dx = *(f32 *)(target + 0x00) - *(f32 *)(pos + 0x00);
    f32 dy = *(f32 *)(target + 0x04) - *(f32 *)(pos + 0x04);

    *(f32 *)(dir + 0x00) = dx;
    *(f32 *)(dir + 0x04) = dy;
    *(f32 *)(dir + 0x08) = dz;

    dx = *(f32 *)(dir + 0x00);
    dy = *(f32 *)(dir + 0x04);
    dz = *(f32 *)(dir + 0x08);

    f32 len = EE_SQRT(dx * dx + dy * dy + dz * dz);
    f32 invLen = EE_DIV(one, len);

    dx *= invLen;
    dy *= invLen;
    dz *= invLen;

    f32 ca = c * invLen + a * len;
    f32 cb = d * invLen + b * len;

    *(f32 *)(dir + 0x00) = dx;
    *(f32 *)(dir + 0x04) = dy;
    *(f32 *)(dir + 0x08) = dz;

    *(f32 *)cosA = ca;
    *(f32 *)cosB = cb;

    *(f32 *)cosA = EE_MAXS(EE_MINS(*(f32 *)cosA, one), negOne);
    *(f32 *)cosB = EE_MAXS(EE_MINS(*(f32 *)cosB, one), negOne);

    ca = *(f32 *)cosA;
    *(f32 *)sinA = EE_SQRT(one - ca * ca);

    cb = *(f32 *)cosB;
    *(f32 *)sinB = EE_SQRT(one - cb * cb);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050369C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
static inline void cross_0050384C(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
/* o = m * b, b's last column being 0, 0, 0, 1 */
static inline void place_0050384C(f32 *o, f32 *m, f32 *b) {
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (m[k] * b[i * 4] + m[4 + k] * b[i * 4 + 1]) + m[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((m[12 + k] + m[k] * b[12]) + m[4 + k] * b[13]) + m[8 + k] * b[14];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
}
/* two places seen from a spot that looks along `ahead`: turned by three angles given as sines and cosines, the second
   one also `far` away */
extern "C" void func_0050384C(f32 *at, f32 *ahead, f32 *up, f32 *one, f32 *two, f32 far, f32 s1, f32 c1, f32 s2, f32 c2, f32 s3, f32 c3) {
    f32 m[16], a[16], side[4], size;
    s32 i;
    cross_0050384C(side, ahead, up);
    size = EE_RSQRT(1.0f, (side[0] * side[0] + side[1] * side[1]) + side[2] * side[2]);
    for (i = 0; i < 3; i++) side[i] = side[i] * size;
    for (i = 0; i < 3; i++) { m[i] = ahead[i]; m[8 + i] = side[i]; m[12 + i] = at[i]; }
    cross_0050384C(m + 4, side, ahead);
    m[3] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
    a[0] = c1;
    a[1] = s1 * c3;
    a[2] = s1 * s3;
    a[4] = -s1;
    a[5] = c1 * c3;
    a[6] = c1 * s3;
    a[8] = 0.0f;
    a[9] = -s3;
    a[10] = c3;
    a[12] = 0.0f;
    a[13] = 0.0f;
    a[14] = 0.0f;
    place_0050384C(one, m, a);
    a[0] = c2;
    a[1] = -s2 * c3;
    a[2] = -s2 * s3;
    a[4] = s2;
    a[5] = c2 * c3;
    a[6] = c2 * s3;
    a[12] = far * c1;
    a[13] = far * s1 * c3;
    a[14] = far * s1 * s3;
    place_0050384C(two, m, a);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050384C);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069F501;

extern "C" void func_00503CC8(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069F501 = D_0060A530;
    }
}

extern "C" void func_00503CF0(void) {
    func_00503CC8(1, 0xFFFF);
}

struct F503 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 5; u32 b8 : 1; u32 b9 : 1; };
extern "C" F503 *D_0060A960;
extern "C" void func_00503D10() { F503 *p = D_0060A960; p->b1 = 0; p->b2 = 1; p->b8 = 0; p->b9 = 0; }

extern "C" M2C_UNK func_00578488(M2C_UNK, M2C_UNK);

extern "C" void func_00503D40(void) {
    func_00578488(0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00503D60 __asm__("D_006110C8");
extern "C" f32 D_0067991C__00503D60 __asm__("D_0067991C");
extern "C" u8 D_0069F510__00503D60 __asm__("D_0069F510");
extern "C" M2C_UNK D_0069F520__00503D60 __asm__("D_0069F520");
extern "C" M2C_UNK D_0069F530__00503D60 __asm__("D_0069F530");

extern "C" void func_00503D60__def(s32 arg0, s32 arg1) __asm__("func_00503D60");
extern "C" void func_00503D60__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067991C__00503D60;
        M2C_FIELD(&D_0069F520__00503D60, f32 *, 0) = (f32) D_0067991C__00503D60;
        sp10 = 0;
        sp14 = D_0067991C__00503D60;
        temp_7 = (u8 *)&D_0069F530__00503D60 + 0x10;
        temp_5 = (u8 *)&D_0069F530__00503D60 + 0x20;
        temp_8 = (u8 *)&D_0069F530__00503D60 + 0x30;
        M2C_FIELD(&D_0069F530__00503D60, f32 *, 0) = (f32) D_0067991C__00503D60;
        M2C_FIELD(&D_0069F520__00503D60, f32 *, 0xC) = (f32) D_0067991C__00503D60;
        sp3C = D_0067991C__00503D60;
        D_0069F510__00503D60 = D_006110C8__00503D60;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F520__00503D60, f32 *, 4) = (f32) D_0067991C__00503D60;
        M2C_FIELD(&D_0069F520__00503D60, f32 *, 8) = (f32) D_0067991C__00503D60;
        sp28 = D_0067991C__00503D60;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067991C__00503D60;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067991C__00503D60;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F530__00503D60, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503D60);
#endif

extern "C" M2C_UNK func_00503D60(M2C_UNK, M2C_UNK);

extern "C" void func_00503E80(void) {
    func_00503D60(1, 0xFFFF);
}

struct T503 { s32 a[3]; };
extern "C" s32 D_0060A9A0__00503EA0 __asm__("D_0060A9A0");
extern "C" T503 D_00679930__00503EA0 __asm__("D_00679930");

extern "C" void func_00503EA0(s32 arg0) {
    T503 t = D_00679930__00503EA0;
    D_0060A9A0__00503EA0 = t.a[arg0];
}

extern "C" void func_005084D8__00503EE0(s32) __asm__("func_005084D8");
extern "C" s32 D_0060A9AC__00503EE0 __asm__("D_0060A9AC");
extern "C" s32 D_0060A9B0__00503EE0 __asm__("D_0060A9B0");
extern "C" s32 D_0060A9B4__00503EE0 __asm__("D_0060A9B4");
extern "C" s32 D_0060AA40__00503EE0 __asm__("D_0060AA40");

extern "C" void func_00503EE0(void) {
    func_005084D8__00503EE0(D_0060A9AC__00503EE0);
    func_005084D8__00503EE0(D_0060A9B0__00503EE0);
    func_005084D8__00503EE0(D_0060AA40__00503EE0);
    func_005084D8__00503EE0(D_0060A9B4__00503EE0);
}

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" s32 D_0060A980__00503F24 __asm__("D_0060A980");
extern "C" s32 D_0060A984__00503F24 __asm__("D_0060A984");
extern "C" u8 *D_0060A9AC__00503F24 __asm__("D_0060A9AC");
extern "C" u8 *D_0060A9B0__00503F24 __asm__("D_0060A9B0");
extern "C" u8 *D_0060A9B4__00503F24 __asm__("D_0060A9B4");
extern "C" u8 *D_0060AA40__00503F24 __asm__("D_0060AA40");
extern "C" u8 *D_00611D70__00503F24 __asm__("D_00611D70");
extern "C" u8 D_00679940__00503F24[] __asm__("D_00679940");
extern "C" u8 D_00679950__00503F24[] __asm__("D_00679950");
extern "C" u8 D_00679960__00503F24[] __asm__("D_00679960");
extern "C" u8 D_00679968__00503F24[] __asm__("D_00679968");
extern "C" u8 D_0067F1D9__00503F24[] __asm__("D_0067F1D9");

extern "C" void func_00507F78__00503F24(void) __asm__("func_00507F78");
extern "C" u8 *func_0050869C__00503F24(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void func_0050B1F8__00503F24(u8 *, s32, s64) __asm__("func_0050B1F8");
extern "C" void func_00521748__00503F24(void) __asm__("func_00521748");
extern "C" void func_0058C688__00503F24(u8 *, u8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00503F24(u8 *) __asm__("func_0058F980");

extern "C" void func_00503F24(void)
{
    u64 temp[4];
    u8 *buf = (u8 *)temp;
    u8 *p;
    u8 *obj;
    u8 *vt;
    u8 *str;
    s32 i;
    s32 c;
    u32 hash;
    u8 flags;

    p = func_0050869C__00503F24(0x1501, D_0060A980__00503F24, D_0060A984__00503F24, 0);
    D_0060A9AC__00503F24 = p;
    func_0050B1F8__00503F24(p, ((u32)D_0060A980__00503F24 * (u32)D_0060A984__00503F24) >> 6, (s64)-1);

    p = D_0060A9AC__00503F24;
    *(u64 *)(p + 0x70) |= 6;

    for (i = 3; i >= 0; --i)
        temp[i] = 0;

    *(s32 *)buf = 0;
    str = D_00679940__00503F24;
    while (*(s8 *)str != 0) {
        c = *(s8 *)str;
        hash = *(s32 *)buf;
        flags = D_0067F1D9__00503F24[c];
        hash = (hash << 5) | (hash >> 27);
        if (flags & 3) {
            if (flags & 1)
                c += 0x20;
        }
        *(s32 *)buf = hash ^ (u32)c;
        ++str;
    }

    func_0058C688__00503F24(buf + 4, D_00679940__00503F24, 0x1B);
    func_0058F980__00503F24(buf + 4);

    p = D_0060A9AC__00503F24 + 0x80;
    for (i = 0; i < 4; ++i)
        *(u64 *)(p + i * 8) = temp[i];

    obj = D_00611D70__00503F24;
    vt = *(u8 **)obj;
    ((void (*)(void *, u8 *))*(u32 *)(vt + 0x24))(
        obj + *(s16 *)(vt + 0x20), D_0060A9AC__00503F24);

    p = func_0050869C__00503F24(0x1501, D_0060A980__00503F24, D_0060A984__00503F24, 0);
    D_0060A9B0__00503F24 = p;
    func_0050B1F8__00503F24(p, (((u32)D_0060A980__00503F24 * (u32)D_0060A984__00503F24) >> 6) << 1, (s64)-1);

    p = D_0060A9B0__00503F24;
    *(u64 *)(p + 0x70) |= 6;

    for (i = 3; i >= 0; --i)
        temp[i] = 0;

    *(s32 *)buf = 0;
    str = D_00679950__00503F24;
    while (*(s8 *)str != 0) {
        c = *(s8 *)str;
        hash = *(s32 *)buf;
        flags = D_0067F1D9__00503F24[c];
        hash = (hash << 5) | (hash >> 27);
        if (flags & 3) {
            if (flags & 1)
                c += 0x20;
        }
        *(s32 *)buf = hash ^ (u32)c;
        ++str;
    }

    func_0058C688__00503F24(buf + 4, D_00679950__00503F24, 0x1B);
    func_0058F980__00503F24(buf + 4);

    p = D_0060A9B0__00503F24 + 0x80;
    for (i = 0; i < 4; ++i)
        *(u64 *)(p + i * 8) = temp[i];

    obj = D_00611D70__00503F24;
    vt = *(u8 **)obj;
    ((void (*)(void *, u8 *))*(u32 *)(vt + 0x24))(
        obj + *(s16 *)(vt + 0x20), D_0060A9B0__00503F24);

    p = func_0050869C__00503F24(0x1501, D_0060A980__00503F24, D_0060A984__00503F24, 0);
    D_0060AA40__00503F24 = p;
    func_0050B1F8__00503F24(p, 0, (s64)-1);

    p = D_0060AA40__00503F24;
    *(u64 *)(p + 0x70) |= 6;

    for (i = 3; i >= 0; --i)
        temp[i] = 0;

    *(s32 *)buf = 0;
    str = D_00679960__00503F24;
    while (*(s8 *)str != 0) {
        c = *(s8 *)str;
        hash = *(s32 *)buf;
        flags = D_0067F1D9__00503F24[c];
        hash = (hash << 5) | (hash >> 27);
        if (flags & 3) {
            if (flags & 1)
                c += 0x20;
        }
        *(s32 *)buf = hash ^ (u32)c;
        ++str;
    }

    func_0058C688__00503F24(buf + 4, D_00679960__00503F24, 0x1B);
    func_0058F980__00503F24(buf + 4);

    p = D_0060AA40__00503F24 + 0x80;
    for (i = 0; i < 4; ++i)
        *(u64 *)(p + i * 8) = temp[i];

    obj = D_00611D70__00503F24;
    vt = *(u8 **)obj;
    ((void (*)(void *, u8 *))*(u32 *)(vt + 0x24))(
        obj + *(s16 *)(vt + 0x20), D_0060AA40__00503F24);

    p = func_0050869C__00503F24(0x1104, D_0060A980__00503F24, D_0060A984__00503F24, 0);
    D_0060A9B4__00503F24 = p;
    *(u64 *)(p + 0x20) |= (u64)1 << 34;
    *(u64 *)(p + 0x70) |= 6;

    for (i = 3; i >= 0; --i)
        temp[i] = 0;

    *(s32 *)buf = 0;
    str = D_00679968__00503F24;
    while (*(s8 *)str != 0) {
        c = *(s8 *)str;
        hash = *(s32 *)buf;
        flags = D_0067F1D9__00503F24[c];
        hash = (hash << 5) | (hash >> 27);
        if (flags & 3) {
            if (flags & 1)
                c += 0x20;
        }
        *(s32 *)buf = hash ^ (u32)c;
        ++str;
    }

    func_0058C688__00503F24(buf + 4, D_00679968__00503F24, 0x1B);
    func_0058F980__00503F24(buf + 4);

    p = D_0060A9B4__00503F24 + 0x80;
    for (i = 0; i < 4; ++i)
        *(u64 *)(p + i * 8) = temp[i];

    obj = D_00611D70__00503F24;
    vt = *(u8 **)obj;
    ((void (*)(void *, u8 *))*(u32 *)(vt + 0x24))(
        obj + *(s16 *)(vt + 0x20), D_0060A9B4__00503F24);

    func_00507F78__00503F24();
    func_00521748__00503F24();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00503F24);
#endif

struct Unk005044A4_0;
struct Unk005044A4_0 {
    int f0;
};
extern "C" Unk005044A4_0 D_0060A9AC;

extern "C" int func_005044A4(void) {
    return (&D_0060A9AC)->f0;
}

struct Unk005044B0_0;
struct Unk005044B0_0 {
    int f0;
};
extern "C" Unk005044B0_0 D_0060A9B0;

extern "C" int func_005044B0(void) {
    return (&D_0060A9B0)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_0060A980__005044BC __asm__("D_0060A980");
extern "C" s32 D_0060A984__005044BC __asm__("D_0060A984");
extern "C" u8 D_0060A9C0__005044BC[] __asm__("D_0060A9C0");
extern "C" volatile u64 D_0060A9C8__005044BC __asm__("D_0060A9C8");
extern "C" volatile u64 D_0060A9D0__005044BC __asm__("D_0060A9D0");
extern "C" volatile u64 D_0060A9D8__005044BC __asm__("D_0060A9D8");
extern "C" volatile u64 D_0060A9E0__005044BC __asm__("D_0060A9E0");
extern "C" volatile u64 D_0060A9E8__005044BC __asm__("D_0060A9E8");
extern "C" volatile u64 D_0060A9F0__005044BC __asm__("D_0060A9F0");

extern "C" void func_005044BC(s32 arg0, s32 arg1)
{
    u8 *p = D_0060A9C0__005044BC;
    u32 value;
    u64 fb;
    u64 display;
    u64 savedDisplay;
    u64 savedFb;
    u64 field;
    u64 mode;
    u32 x;

    if (arg0 == 0)
        value = ((u32)D_0060A980__005044BC * (u32)D_0060A984__005044BC) >> 11;
    else
        value = ((u32)D_0060A980__005044BC * (u32)D_0060A984__005044BC) >> 10;

    fb = *(volatile u64 *)(p + 0x10);
    savedDisplay = D_0060A9D8__005044BC;
    value &= 0x1FF;
    D_0060A9F0__005044BC = savedDisplay;

    fb &= ~(u64)0x1FF;
    display = *(volatile u64 *)(p + 0x18);
    fb |= value;
    field = *(volatile u64 *)(p + 0x30);
    arg1 &= 1;
    *(volatile u64 *)(p + 0x10) = fb;

    display &= ~((u64)0x7FF << 44);
    field >>= 44;
    fb = *(volatile u64 *)(p + 0x10);
    *(volatile u8 *)(p + 0x01) = 0x80;
    field = ((field & 0x7FF) - 1) & 0x7FF;
    mode = *(volatile u64 *)(p + 0x00);
    display |= field << 44;
    *(volatile u64 *)(p + 0x18) = display;

    x = *(volatile s32 *)(p + 0x18) & 0xFFF;
    savedFb = D_0060A9D0__005044BC;
    fb &= ~((u64)0x7FF << 43);
    D_0060A9E8__005044BC = savedFb;
    x = (x + 2) & 0xFFF;
    fb |= (u64)1 << 43;
    *(volatile u64 *)(p + 0x10) = fb;

    display = (display & ~(u64)0xFFF) | x;
    *(volatile u64 *)(p + 0x18) = display;

    mode = (mode & ~(u64)1) | (u32)arg1 | 2;
    *(volatile u64 *)(p + 0x00) = mode;

    *(volatile u64 *)0x12000000 = mode;
    *(volatile u64 *)0x12000020 = D_0060A9C8__005044BC;
    *(volatile u64 *)0x12000090 = D_0060A9D0__005044BC;
    *(volatile u64 *)0x120000A0 = D_0060A9D8__005044BC;
    *(volatile u64 *)0x120000E0 = D_0060A9E0__005044BC;
    *(volatile u64 *)0x12000080 = savedDisplay;
    *(volatile u64 *)0x12000070 = savedFb;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005044BC);
#endif

extern "C" void func_005176C8__00504648(void) __asm__("func_005176C8");
extern "C" volatile s32 D_0060A99C__00504648 __asm__("D_0060A99C");
extern "C" void (*D_00612024__00504648)(s32) __asm__("D_00612024");
extern "C" s32 D_00612028__00504648 __asm__("D_00612028");

extern "C" void func_00504648(void) {
    func_005176C8__00504648();
    if (D_00612024__00504648 != NULL) {
        D_00612024__00504648(D_00612028__00504648);
    }
    while (D_0060A99C__00504648 != 0) {
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_005044BC__00504698(s32, s32) __asm__("func_005044BC");
extern "C" u64 D_0060A510__00504698 __asm__("D_0060A510");
extern "C" s32 D_0060A98C__00504698 __asm__("D_0060A98C");
extern "C" s32 D_0060A994__00504698 __asm__("D_0060A994");
extern "C" s32 D_0060A998__00504698 __asm__("D_0060A998");
extern "C" s32 D_006110CC__00504698 __asm__("D_006110CC");

extern "C" void func_00504698__def() __asm__("func_00504698");
extern "C" void func_00504698__def() {
    u32 temp_4;
    u64 var_2;
    u64 var_3;

    D_0060A998__00504698 = D_0060A994__00504698;
    temp_4 = M2C_MFC0(9);
    if (temp_4 >= (u32) ((s64) (D_0060A510__00504698 << 0x20) >> 0x20)) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_3 = ((u64) D_0060A510__00504698 >> 0x20) << 0x20;
    var_2 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    goto block_5;
block_4:
    var_3 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    var_2 = (((u64) D_0060A510__00504698 >> 0x20) + 1) << 0x20;
block_5:
    D_0060A994__00504698 = (s32) ((s64) ((var_2 | var_3) << 0x20) >> 0x20);
    func_005044BC__00504698((D_006110CC__00504698 ^ 1) & 1, D_0060A98C__00504698 != 4);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504698);
#endif

extern "C" M2C_UNK func_00504698();
extern "C" s32 D_0060A99C;
extern "C" s32 D_0060A9A0;

extern "C" void func_00504738(void) {
    if (D_0060A9A0 == 0) {
        func_00504698();
        return;
    }
    D_0060A99C = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00504698__00504774(void) __asm__("func_00504698");
extern "C" volatile u64 D_0060A510__00504774 __asm__("D_0060A510");
extern "C" volatile u32 D_006110D0__00504774 __asm__("D_006110D0");
extern "C" volatile u32 D_0060A99C__00504774 __asm__("D_0060A99C");
extern "C" volatile u32 D_0060A990__00504774 __asm__("D_0060A990");
extern "C" volatile u32 D_0060A9A0__00504774 __asm__("D_0060A9A0");
/* vertical blank: keep the 64-bit clock going, count the frame, swap when it is time */
extern "C" s32 func_00504774(void) {
    u64 old = D_0060A510__00504774;
    u32 now = M2C_MFC0(9), high = (u32)(old >> 32);
    if (now < (u32)old) high = high + 1;
    D_0060A510__00504774 = ((u64)high << 32) | now;
    D_006110D0__00504774 = D_006110D0__00504774 + 1;
    if (D_0060A99C__00504774 != 0) {
        u32 frame = D_006110D0__00504774;
        if (frame - D_0060A990__00504774 < D_0060A9A0__00504774) {
            M2C_SYNC();
            M2C_EI();
            return 0;
        }
        func_00504698__00504774();
        D_0060A99C__00504774 = 0;
        D_0060A990__00504774 = D_006110D0__00504774;
    }
    M2C_SYNC();
    M2C_EI();
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504774);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067990C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067991C);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679930);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679940);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679950);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679960);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679968);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
extern "C" M2C_UNK func_00504648__00504860(void *) __asm__("func_00504648");
extern "C" M2C_UNK func_00504738__00504860() __asm__("func_00504738");
extern "C" M2C_UNK func_0050B1F8__00504860(s32, u32, u64) __asm__("func_0050B1F8");   /* its 3rd arg is 64-bit (lui/ori sign-extend to all ones) */
extern "C" M2C_UNK func_00514110__00504860(M2C_UNK, s32 *) __asm__("func_00514110");
extern "C" M2C_UNK func_00578988__00504860(M2C_UNK *, M2C_UNK, s16, s16, M2C_UNK, M2C_UNK) __asm__("func_00578988");
extern "C" s32 D_0060A980__00504860 __asm__("D_0060A980");
extern "C" s32 D_0060A984__00504860 __asm__("D_0060A984");
extern "C" s32 D_0060A994__00504860 __asm__("D_0060A994");
extern "C" s32 D_0060A998__00504860 __asm__("D_0060A998");
extern "C" s32 D_0060A9AC__00504860 __asm__("D_0060A9AC");
extern "C" s32 D_0060A9B0__00504860 __asm__("D_0060A9B0");
extern "C" M2C_UNK D_0060A9C0__00504860 __asm__("D_0060A9C0");
extern "C" s32 D_006110CC__00504860 __asm__("D_006110CC");
extern "C" M2C_UNK D_00611E78__00504860 __asm__("D_00611E78");
extern "C" M2C_UNK D_00611EA8__00504860 __asm__("D_00611EA8");

extern "C" void func_00504860(s32 arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_2;
    s32 temp_3_2;
    u32 temp_3;

    func_00504648__00504860(arg0);
    temp_2 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), s32 *, 0x1C) - M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), s32 *, 0x18);
    var_f1 = (f32) temp_2;
    if (temp_2 < 0) {
        var_f1 += 4294967296.0f;
    }
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 8) = (f32) (var_f1 * 0.000003390842f);
    func_0050B1F8__00504860(D_0060A9AC__00504860, ((u32) (D_0060A980__00504860 * D_0060A984__00504860) >> 6) << (D_006110CC__00504860 & 1), 0xFFFFFFFFFFFFFFFFull);
    temp_3 = (u32) (D_0060A980__00504860 * D_0060A984__00504860) >> 6;
    func_0050B1F8__00504860(D_0060A9B0__00504860, (D_006110CC__00504860 & 1) ? temp_3 : (temp_3 * 2), 0xFFFFFFFFFFFFFFFFull);
    D_006110CC__00504860 += 1;
    temp_3_2 = D_0060A994__00504860 - D_0060A998__00504860;
    var_f1_2 = (f32) temp_3_2;
    if (temp_3_2 < 0) {
        var_f1_2 += 4294967296.0f;
    }
    temp_f1 = var_f1_2 * 0.000003390842f;
    temp_f0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 4) + temp_f1;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 0xC) = temp_f1;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 4) = temp_f0;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 0) = (f32) (EE_DIV(1000.0f, temp_f1));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611EA8__00504860; sm2_s; }), f32 *, 0x28) = (f32) (temp_f0 * 0.001f);
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611E78__00504860; sm2_s; }), u8 *, 1) != 0) {
        func_00514110__00504860(0, &D_0060A998__00504860);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00611E78__00504860; sm2_s; }), u8 *, 1) = 0U;
    }
    func_00578988__00504860(&D_0060A9C0__00504860, 0, (s16) D_0060A980__00504860, (s16) D_0060A984__00504860, 0, 0);
    if (arg0 != 0) {
        func_00504738__00504860();
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504860);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_0060AA2C__00504A34 __asm__("D_0060AA2C");
extern "C" u8 D_0060AAB0__00504A34[] __asm__("D_0060AAB0");
extern "C" u64 D_00679988__00504A34 __asm__("D_00679988");
extern "C" void func_00578590__00504A34(u8 *, s32) __asm__("func_00578590");
extern "C" void func_005785A0__00504A34(u8 *) __asm__("func_005785A0");
extern "C" void func_00578710__00504A34(u8 *, u64) __asm__("func_00578710");
extern "C" void func_005785B0__00504A34(u8 *) __asm__("func_005785B0");
extern "C" void func_00595F60__00504A34(s32) __asm__("func_00595F60");
extern "C" s32 func_00578608__00504A34(u8 *) __asm__("func_00578608");
extern "C" void func_00503D10__00504A34(void) __asm__("func_00503D10");
extern "C" void func_00503D40__00504A34(void) __asm__("func_00503D40");

#ifdef __mips__
#define EE_SYNC() __asm__ volatile("sync")
#else
#define EE_SYNC() ((void)0)
#endif
extern "C" void func_00504A34(s32 a0, s32 a1, s32 a2, s32 a3)
{
    u8 *p = D_0060AAB0__00504A34;
    u64 r = a0 & 0xFF;
    u64 g = a1 & 0xFF;
    u64 b = a2 & 0xFF;
    u64 a = a3 & 0xFF;
    u64 rgba;
    s32 count;

    func_00578590__00504A34(p, D_0060AA2C__00504A34);
    func_005785A0__00504A34(p);
    func_00578710__00504A34(p, ((u64)1 << 60) | 0x8009);
    func_00578710__00504A34(p, 0xE);
    func_00578710__00504A34(p, 1);
    func_00578710__00504A34(p, 0x1A);
    func_00578710__00504A34(p, 0x100000);
    func_00578710__00504A34(p, 0x4C);
    func_00578710__00504A34(p, 0);
    func_00578710__00504A34(p, 0x18);
    func_00578710__00504A34(p, D_00679988__00504A34);
    func_00578710__00504A34(p, 0x40);
    func_00578710__00504A34(p, 0);
    func_00578710__00504A34(p, 0x47);
    func_00578710__00504A34(p, 6);
    func_00578710__00504A34(p, 0);

    rgba = r | (g << 8) | (b << 16) | (a << 24);
    func_00578710__00504A34(p, rgba | ((u64)0x7F << 55));
    func_00578710__00504A34(p, 1);
    func_00578710__00504A34(p, 0);
    func_00578710__00504A34(p, 4);
    func_00578710__00504A34(p, 0x40004000);
    func_00578710__00504A34(p, 4);
    func_005785B0__00504A34(p);
    func_00595F60__00504A34(0);

    EE_SYNC();
    *(volatile s32 *)0x1000E010 = 4;
    count = func_00578608__00504A34(p);
    *(volatile s32 *)0x1000A020 = count;
    *(volatile s32 *)0x1000A010 = *(s32 *)(p + 4) & 0x0FFFFFFF;
    *(volatile s32 *)0x1000A030 = 0;
    *(volatile s32 *)0x1000A000 = 0x101;
    EE_SYNC();

    func_00503D10__00504A34();
    func_00503D40__00504A34();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504A34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
extern "C" void func_00504860__00504C50(s32, s32, s32, s32, s32, s32) __asm__("func_00504860");
extern "C" void func_00504A34__00504C50(s32, s32, s32, s32) __asm__("func_00504A34");
extern "C" void func_005176C8__00504C50(s32, s32, s32, s32, s32, s32) __asm__("func_005176C8");
extern "C" void func_005783E8__00504C50() __asm__("func_005783E8");
extern "C" void func_00578738__00504C50(s32, s32, s32, s32) __asm__("func_00578738");
extern "C" void func_00578D00__00504C50(s32) __asm__("func_00578D00");
extern "C" s32 D_0060A980__00504C50 __asm__("D_0060A980");
extern "C" s32 D_0060A984__00504C50 __asm__("D_0060A984");
extern "C" s32 D_0060A98C__00504C50 __asm__("D_0060A98C");
extern "C" s32 D_0060AA98__00504C50 __asm__("D_0060AA98");
extern "C" s32 D_0060AA9C__00504C50 __asm__("D_0060AA9C");
extern "C" s32 D_0060AAA0__00504C50 __asm__("D_0060AAA0");

extern "C" void func_00504C50(void) {
    D_0060AA9C__00504C50 = 0x3F00;
    D_0060AA98__00504C50 = ((u32)(D_0060A980__00504C50 * D_0060A984__00504C50) >> 6) * 3;
    D_0060AAA0__00504C50 = D_0060AA9C__00504C50 - D_0060AA98__00504C50;
    func_005176C8__00504C50(D_0060AAA0__00504C50, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00578D00__00504C50(0);
    func_005783E8__00504C50();
    func_00578738__00504C50(0, 1, D_0060A98C__00504C50 != 1 ? 3 : 2, 0);
    func_00504A34__00504C50(0, 0, 0, 0x80);
    func_00504860__00504C50(1, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504C50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00503F24__00504CFC(void) __asm__("func_00503F24");
extern "C" void func_00504C50__00504CFC(void) __asm__("func_00504C50");
extern "C" void func_00508978__00504CFC(void) __asm__("func_00508978");
extern "C" s32 D_0060A9A0__00504CFC __asm__("D_0060A9A0");

extern "C" void func_00504CFC() {
    D_0060A9A0__00504CFC = 1;
    *(s32 *)0x10003010 = 4;
    M2C_SYNC();
    func_00503F24__00504CFC();
    func_00508978__00504CFC();
    func_00504C50__00504CFC();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504CFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 1.00 */
extern "C" M2C_UNK func_00503EE0__00504D4C() __asm__("func_00503EE0");
extern "C" M2C_UNK func_00503F24__00504D4C() __asm__("func_00503F24");
extern "C" M2C_UNK func_00504C50__00504D4C(s32, s32, s32, s32, s32, s32) __asm__("func_00504C50");
extern "C" s32 D_0060A980__00504D4C __asm__("D_0060A980");
extern "C" s32 D_0060A984__00504D4C __asm__("D_0060A984");
extern "C" s32 D_0060A98C__00504D4C __asm__("D_0060A98C");
extern "C" s32 D_0060AAC0__00504D4C __asm__("D_0060AAC0");

extern "C" void func_00504D4C(s32 mode) {
    D_0060A98C__00504D4C = mode;
    switch (mode) {
    case 1:
        D_0060A980__00504D4C = 0x200;
        D_0060A984__00504D4C = 0x1C0;
        break;
    case 2:
        D_0060A980__00504D4C = 0x200;
        D_0060A984__00504D4C = 0x200;
        break;
    }
    if (D_0060AAC0__00504D4C != 0) {
        func_00503EE0__00504D4C();
        func_00503F24__00504D4C();
        func_00504C50__00504D4C((s32)mode, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504D4C);
#endif

struct Unk00504DD8_0;
struct Unk00504DD8_0 {
    int f0;
};
extern "C" Unk00504DD8_0 D_0060A98C;

extern "C" int func_00504DD8(void) {
    return (&D_0060A98C)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00504DE4(...);
extern "C" u32 D_700003D0__00504DE4 __asm__("D_700003D0");
extern "C" u8 D_11000000__00504DE4 __asm__("D_11000000");

extern "C" void func_00504DE4(u32 *param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)*param_1;
  *puVar1 = 0x60010014;
  *param_1 = puVar1 + 1;
  puVar1[1] = 0x5cf;
  *param_1 = puVar1 + 2;
  puVar1[2] = 0x140005cf;
  *param_1 = puVar1 + 3;
  puVar1[3] = &D_11000000__00504DE4;
  *param_1 = puVar1 + 4;
  D_700003D0__00504DE4 = D_700003D0__00504DE4 & 0xfffffb75;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504DE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00504E6C(...);
extern "C" u32 D_700003D0__00504E6C __asm__("D_700003D0");
extern "C" u8 D_11000000__00504E6C __asm__("D_11000000");

extern "C" void func_00504E6C(u32 *param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)*param_1;
  *puVar1 = 0x60010014;
  *param_1 = puVar1 + 1;
  puVar1[1] = 0x5aa;
  *param_1 = puVar1 + 2;
  puVar1[2] = 0x140005aa;
  *param_1 = puVar1 + 3;
  puVar1[3] = &D_11000000__00504E6C;
  *param_1 = puVar1 + 4;
  D_700003D0__00504E6C = D_700003D0__00504E6C & 0xfffffeff;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504E6C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679988);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679990);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" f32 D_00679A40__00504EDC __asm__("D_00679A40");

extern "C" void func_00504EDC(u8 *out, u8 *src, u8 *dst, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 flag, s32 mask, s32 srcFmt, s32 dstFmt)
{
    volatile union {
        f32 f;
        u32 u;
    } bits;
    volatile u8 *regs = (volatile u8 *)0x70000438;
    volatile u8 *data = (volatile u8 *)0x700004B8;
    u8 *volatile *cursor = (u8 *volatile *)out;
    u8 *p;
    u8 *base;
    u32 width;
    u32 n;
    u32 addr;
    s32 tw;
    s32 th;
    u64 value;
    s32 i;
    u32 status;

    width = *(u16 *)(src + 0x5E);
    n = width - 1;
    n |= n >> 16;
    n |= n >> 8;
    n |= n >> 4;
    n |= n >> 2;
    n |= n >> 1;
    n++;
    bits.f = (f32)(s32)n;
    if ((s32)n < 0)
        bits.f += D_00679A40__00504EDC;
    tw = (s32)((bits.u >> 23) & 0xFF) - 0x7E;

    n = (u32)*(u16 *)(src + 0x60) - 1;
    n |= n >> 16;
    n |= n >> 8;
    n |= n >> 4;
    n |= n >> 2;
    n |= n >> 1;
    n++;
    bits.f = (f32)(s32)n;
    if ((s32)n < 0)
        bits.f += D_00679A40__00504EDC;
    th = (s32)((bits.u >> 23) & 0xFF) - 0x7E;

    base = *(u8 **)(src + 0x3C);
    addr = *(u32 *)(src + 0x14);
    addr += *(u16 *)(base + 0x04);
    regs[0] = 6;

    value = (u64)addr;
    value |= (u64)(width >> 6) << 14;
    value |= (u64)(u32)srcFmt << 20;
    value |= (u64)(s64)tw << 26;
    value |= (u64)(s64)th << 30;
    value |= (u64)3 << 34;
    *(volatile u32 *)(data + 0x00) = (u32)value;
    *(volatile u32 *)(data + 0x04) = (u32)(value >> 32);

    base = *(u8 **)(dst + 0x3C);
    addr = *(u16 *)(base + 0x04);
    width = *(u16 *)(dst + 0x5E);
    addr += *(u32 *)(dst + 0x14);
    regs[1] = 0x4C;

    value = (u64)(addr >> 5);
    value |= (u64)(width >> 6) << 16;
    value |= (u64)(u32)dstFmt << 24;
    value |= (u64)(u32)mask << 32;
    *(volatile u32 *)(data + 0x08) = (u32)value;
    *(volatile u32 *)(data + 0x0C) = (u32)(value >> 32);

    p = *cursor;
    *(volatile u32 *)p = 0x62024096;
    p += 4;
    *cursor = p;

    for (i = 0; i < 2; i++) {
        *(volatile u8 *)p = regs[i];
        p++;
    }

    p = (u8 *)(((u32)p + 3) & 0xFFFFFFFCu);
    *cursor = p;
    *(volatile u32 *)(p + 0x00) = 0x20000000;
    *cursor = p + 0x04;
    *(volatile u32 *)(p + 0x04) = 0xF0F0F0F0u;
    *cursor = p + 0x08;
    *(volatile u32 *)(p + 0x08) = 0x74020096;
    *cursor = p + 0x0C;

    for (i = 0; i < 4; i++) {
        p = *cursor;
        *(volatile u32 *)p = *(volatile u32 *)(data + i * 4);
        *cursor = p + 4;
    }

    p = *cursor;
    *(volatile u32 *)p = 0x6C020098;
    p += 4;
    *cursor = p;
    *(volatile s32 *)(p + 0x00) = a3;
    *(volatile s32 *)(*cursor + 0x04) = a4;
    *(volatile s32 *)(*cursor + 0x08) = a5;
    *(volatile s32 *)(*cursor + 0x0C) = a6;
    *(volatile s32 *)(*cursor + 0x10) = a7;
    *(volatile s32 *)(*cursor + 0x14) = a8;
    *(volatile s32 *)(*cursor + 0x18) = flag ? 0x80 : 0;
    *(volatile s32 *)(*cursor + 0x1C) = flag ? 0 : 0x80;

    p = *cursor;
    *cursor = p + 0x20;
    *(volatile u32 *)(p + 0x20) = 0x64010014;
    *(volatile s32 *)(p + 0x28) = 0x96;
    *(volatile u32 *)(p + 0x2C) = 0x14000000;
    *(volatile s32 *)(p + 0x24) = 0;
    *(volatile u32 *)(p + 0x30) = 0x11000000;
    *cursor = p + 0x34;
    *(volatile u32 *)(p + 0x34) = 0x11000000;
    *cursor = p + 0x38;

    status = *(volatile u32 *)0x700003D0;
    status &= (u32)-5;
    status &= (u32)-0x81;
    *(volatile u32 *)0x700003D0 = status;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00504EDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *D_0060AA3C__005052D4 __asm__("D_0060AA3C");
extern "C" u8 *D_00611FFC__005052D4 __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__005052D4 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__005052D4 __asm__("D_00611D5C");
extern "C" void func_0050A2D0__005052D4(u8 *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__005052D4(u8 *, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_005052D4(u8 *out, u8 *src, u8 *dst, s32 x, s32 y, s32 width, s32 height, s32 unused7, s32 unused8, s32 unused9, u32 mask, u8 *tex)
{
    u8 *other;
    u8 *cur;
    u8 *p;
    u32 flags;
    u32 index;
    s32 tx;
    s32 ty;
    s32 endX;
    s32 endY;
    s32 i;

    if (tex == 0)
        tex = D_0060AA3C__005052D4;

    other = *(u8 **)(D_00611FFC__005052D4 + 0x1E8);
    cur = tex;

    if (*(u32 *)other & 0x400) {
        if (*(u64 *)(tex + 8) >= D_0060AA10__005052D4)
            goto emit;
        other = 0;
    } else {
        if (*(u64 *)(tex + 8) >= D_0060AA10__005052D4 &&
            *(u64 *)(other + 8) >= D_0060AA10__005052D4)
            goto emit;
    }

    flags = *(u32 *)cur;
    if ((flags & 0xFF) == 0x0D) {
        index = D_00611D5C__005052D4 % *(u32 *)(tex + 0x68);
        cur = *(u8 **)(*(u8 **)(tex + 0x6C) + (index << 2));
        flags = *(u32 *)cur;
    }

    if ((flags & 0xFF) == 0x0E) {
        cur = *(u8 **)(cur + 0x68);
        flags = *(u32 *)cur;
    }

    if (other != 0) {
        if (*(u64 *)(cur + 8) < D_0060AA10__005052D4 ||
            *(u64 *)(other + 8) < D_0060AA10__005052D4) {
            if ((flags & 0x400) &&
                (*(u32 *)(cur + 0x44) == 0 || (flags & 0x800)))
                func_0050A2D0__005052D4(out, other);
            else
                func_0050A2F4__005052D4(out, cur, other);
        }
    } else {
        if (*(u64 *)(cur + 8) < D_0060AA10__005052D4) {
            if (!(flags & 0x400) ||
                (*(u32 *)(cur + 0x44) != 0 && !(flags & 0x800)))
                func_0050A2D0__005052D4(out, cur);
        }
    }

emit:
    p = *(u8 **)out;
    *(u32 *)p = 0x11000000;
    p += 4;
    *(u8 **)out = p;
    *(u32 *)(p + 0x00) = 0x64010014;
    *(u32 *)(p + 0x08) = 0x96;
    *(u32 *)(p + 0x0C) = 0x1400006B;
    *(u32 *)(p + 0x10) = 0x11000000;
    *(u32 *)(p + 0x04) = 0x6B;
    *(u8 **)out = p + 0x14;

    endX = (s32)((u32)x + (u32)width + 63U) / 64;
    endY = (s32)((u32)y + (u32)height + 31U) / 32;

    for (tx = x / 64; tx < endX; tx++) {
        for (ty = y / 32; ty < endY; ty++) {
            volatile u8 *regs = (volatile u8 *)0x70000438;
            volatile u8 *values = (volatile u8 *)0x700004B8;
            u32 w;
            u32 h;
            u32 v;
            s32 tw;
            s32 th;
            u32 tile;
            u32 base;
            u32 palette;
            u32 frame;
            u64 value;
            union {
                f32 f;
                u32 u;
            } bits;

            w = *(u16 *)(src + 0x5E);
            v = w - 1U;
            v |= v >> 16;
            v |= v >> 8;
            v |= v >> 4;
            v |= v >> 2;
            v |= v >> 1;
            v++;
            bits.f = (f32)(s32)v;
            if ((s32)v < 0)
                bits.f += 4294967296.0f;
            tw = (s32)((bits.u >> 23) & 0xFF) - 0x7E;

            h = *(u16 *)(src + 0x60);
            v = h - 1U;
            v |= v >> 16;
            v |= v >> 8;
            v |= v >> 4;
            v |= v >> 2;
            v |= v >> 1;
            v++;
            bits.f = (f32)(s32)v;
            if ((s32)v < 0)
                bits.f += 4294967296.0f;
            th = (s32)((bits.u >> 23) & 0xFF) - 0x7E;

            palette = *(u32 *)(tex + 0x14) +
                      *(u16 *)(*(u8 **)(tex + 0x48) + 4);
            base = *(u32 *)(src + 0x14) +
                   *(u16 *)(*(u8 **)(src + 0x3C) + 4);

            regs[0] = 6;
            tile = (u32)tx + ((u32)ty << 3);
            base += tile << 5;

            value = (u64)base;
            value |= (u64)(w >> 6) << 14;
            value |= (u64)0x01300000;
            value |= (u64)(s64)tw << 26;
            value |= (u64)(s64)th << 30;
            value |= (u64)3 << 34;
            value |= (u64)palette << 37;
            value |= (u64)1 << 61;
            *(volatile u64 *)(values + 0) = value;

            frame = *(u32 *)(dst + 0x14) +
                    *(u16 *)(*(u8 **)(dst + 0x3C) + 4);
            w = *(u16 *)(dst + 0x5E);
            regs[1] = 0x4C;

            frame = (frame >> 5) + tile;
            value = (u64)frame;
            value |= (u64)(w >> 6) << 16;
            value |= (u64)mask << 32;
            *(volatile u64 *)(values + 8) = value;

            p = *(u8 **)out;
            *(u32 *)p = 0x6202401A;
            p += 4;
            *(u8 **)out = p;

            for (i = 0; i < 2; i++) {
                *p = regs[i];
                p++;
            }

            p = (u8 *)(((u32)p + 3U) & 0xFFFFFFFCU);
            *(u8 **)out = p;
            *(u32 *)p = 0x20000000;
            *(u8 **)out = p + 4;
            *(u32 *)(p + 4) = 0xF0F0F0F0U;
            *(u8 **)out = p + 8;
            *(u32 *)(p + 8) = 0x7402001A;
            *(u8 **)out = p + 12;

            for (i = 0; i < 4; i++) {
                p = *(u8 **)out;
                *(s32 *)p = *(volatile s32 *)(values + i * 4);
                *(u8 **)out = p + 4;
            }

            p = *(u8 **)out;
            *(u32 *)(p + 0x00) = 0x64010014;
            *(u32 *)(p + 0x04) = 0xA5;
            *(u32 *)(p + 0x08) = 0x1A;
            *(u32 *)(p + 0x0C) = 0x140000A5;
            *(u32 *)(p + 0x10) = 0x11000000;
            *(u8 **)out = p + 0x14;
        }
    }

    *(volatile u32 *)0x700003D0 &= 0xFFFFFF7BU;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005052D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00505934(...);
extern "C" u8 D_11000000__00505934 __asm__("D_11000000");

extern "C" void func_00505934(int *param_1,int param_2,int param_3,int param_4,int param_5,u32 param_6) {
  u32 *puVar1;
  int iVar2;
  
  puVar1 = (u32 *)*param_1;
  *puVar1 = 0x1000101;
  *param_1 = (int)(puVar1 + 1);
  puVar1[1] = 0x6c01001a;
  *param_1 = (int)(puVar1 + 2);
  puVar1[2] = param_2 << 4;
  *(int *)(*param_1 + 4) = param_3 << 4;
  *(int *)(*param_1 + 8) = param_4 << 4;
  *(int *)(*param_1 + 0xc) = param_5 << 4;
  iVar2 = *param_1;
  *param_1 = iVar2 + 0x10;
  *(u32 *)(iVar2 + 0x10) = 0x6001001b;
  *param_1 = iVar2 + 0x14;
  *(u32 *)(iVar2 + 0x14) = param_6;
  *param_1 = iVar2 + 0x18;
  *(u32 *)(iVar2 + 0x18) = 0x60010014;
  *param_1 = iVar2 + 0x1c;
  *(u32 *)(iVar2 + 0x1c) = 0x5f7;
  *param_1 = iVar2 + 0x20;
  *(u32 *)(iVar2 + 0x20) = 0x140005f7;
  *param_1 = iVar2 + 0x24;
  *(u8 **)(iVar2 + 0x24) = &D_11000000__00505934;
  *param_1 = iVar2 + 0x28;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505934);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00505A0C {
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
extern "C" u8 D_11000000__00505A0C __asm__("D_11000000");

extern "C" void func_00505A0C(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, float param_7,float param_8,float param_9,float param_10) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(u32 **)param_1;
  *puVar1 = 0x6c01001a;
  piVar3 = puVar1 + 1;
  *(int **)param_1 = piVar3;
  *piVar3 = (int)param_2 << 4;
  *(int *)(*(int *)param_1 + 4) = (int)param_3 << 4;
  *(int *)(*(int *)param_1 + 8) = (int)param_4 << 4;
  *(int *)(*(int *)param_1 + 0xc) = (int)param_5 << 4;
  iVar2 = *(int *)param_1;
  *(int *)param_1 = iVar2 + 0x10;
  *(u32 *)(iVar2 + 0x10) = 0x6001001b;
  *(int *)param_1 = iVar2 + 0x14;
  *(int *)(iVar2 + 0x14) = (int)param_6;
  *(int *)param_1 = iVar2 + 0x18;
  *(u32 *)(iVar2 + 0x18) = 0x6402001c;
  *(int *)param_1 = iVar2 + 0x1c;
  *(float *)(iVar2 + 0x1c) = param_7;
  *(float *)(iVar2 + 0x28) = param_10;
  *(float *)(iVar2 + 0x20) = param_8;
  *(float *)(iVar2 + 0x24) = param_9;
  iVar2 = *(int *)param_1;
  *(int *)param_1 = iVar2 + 0x10;
  *(u32 *)(iVar2 + 0x10) = 0x60010014;
  *(int *)param_1 = iVar2 + 0x14;
  *(u32 *)(iVar2 + 0x14) = 0x5f7;
  *(int *)param_1 = iVar2 + 0x18;
  *(u32 *)(iVar2 + 0x18) = 0x140005f7;
  *(int *)param_1 = iVar2 + 0x1c;
  *(u8 **)(iVar2 + 0x1c) = &D_11000000__00505A0C;
  *(int *)param_1 = iVar2 + 0x20;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505A0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 447/447 seeds, cover 0.84; arm 66/66 states, cover 0.84 (drafted by LLM) */
extern "C" u32 D_00611D5C__00505B00 __asm__("D_00611D5C");
extern "C" void func_00505A0C__00505B00(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32) __asm__("func_00505A0C");

extern "C" void func_00505B00(u8 *out, u8 *src, s32 mode)
{
    u8 *p = *(u8 **)out;
    s32 width = *(u16 *)(src + 0x5E);
    s32 height = *(u16 *)(src + 0x60);
    u8 *cur;
    u8 *tex;
    u8 *base;
    u8 *gif;
    u8 *vif;
    volatile u32 *flags = (volatile u32 *)0x700003D0;
    u64 value;
    u32 count;
    u32 end;
    u32 w;
    u32 h;
    u32 n;
    f32 ox;
    f32 oy;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;

    while ((u32)p & 0xF) {
        *(s32 *)p = 0;
        p += 4;
    }

    cur = p + 0x20;
    *(u8 **)out = cur;

    value = (u64)(*(u32 *)(src + 0x14) >> 5)
          | ((u64)((width + 0x3F) >> 6) << 16)
          | ((u64)**(u8 **)(src + 0x3C) << 24);

    *(u64 *)(p + 0x20) = value;
    *(u64 *)(p + 0x28) = 0x4C;
    cur = p + 0x30;

    tex = src;
    if (*src == 0xD) {
        u32 index = D_00611D5C__00505B00 % *(u32 *)(src + 0x68);
        tex = *(u8 **)(*(u8 **)(src + 0x6C) + index * 4);
    }

    value = *(u64 *)(tex + 0x20) & ~((u64)3 << 35);
    if (!(*flags & 4) || *(volatile u64 *)0x700003E8 != value) {
        *flags = *flags | 4;
        *(volatile u64 *)0x700003E8 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 6;
        cur += 8;
    }

    value = 0x60;
    if (!(*flags & 8) || *(volatile u64 *)0x700003F0 != value) {
        *flags = *flags | 8;
        *(volatile u64 *)0x700003F0 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 0x14;
        cur += 8;
    }

    value = *(u64 *)(tex + 0x28);
    if (!(*flags & 0x20) || *(volatile u64 *)0x70000400 != value) {
        *flags = *flags | 0x20;
        *(volatile u64 *)0x70000400 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 0x34;
        cur += 8;
    }

    value = *(u64 *)(tex + 0x30);
    if (!(*flags & 0x40) || *(volatile u64 *)0x70000408 != value) {
        *flags = *flags | 0x40;
        *(volatile u64 *)0x70000408 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 0x36;
        cur += 8;
    }

    if (*(u64 *)(tex + 0x70) & 4) {
        value = ((u64)(s64)((s32)*(u16 *)(tex + 0x60) - 1) << 34) | 8;
    } else {
        value = 0;
    }

    if (!(*flags & 0x80) || *(volatile u64 *)0x70000410 != value) {
        *flags = *flags | 0x80;
        *(volatile u64 *)0x70000410 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 8;
        cur += 8;
    }

    value = ((u64)1 << 37) | 0x21;
    if (!(*flags & 0x200) || *(volatile u64 *)0x70000420 != value) {
        *flags = *flags | 0x200;
        *(volatile u64 *)0x70000420 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 0x42;
        cur += 8;
    }

    value = ((u64)(s64)(width - 1) << 14)
          | ((u64)(s64)(height - 1) << 34)
          | 0xA;

    if (!(*flags & 0x80) || *(volatile u64 *)0x70000410 != value) {
        *flags = *flags | 0x80;
        *(volatile u64 *)0x70000410 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 8;
        cur += 8;
    }

    value = 0x50;
    if (!(*flags & 2) || *(volatile u64 *)0x700003E0 != value) {
        *flags = *flags | 2;
        *(volatile u64 *)0x700003E0 = value;
        *(u64 *)cur = value;
        cur += 8;
        *(u64 *)cur = 0x1B;
        cur += 8;
    }

    base = *(u8 **)out;
    gif = base - 0x10;
    vif = base - 0x20;
    *(u8 **)out = cur;

    count = ((u32)cur - (u32)base) >> 4;
    value = (u64)count | ((u64)1 << 60) | 0x8000;

    if ((u32)cur - (u32)gif < 0x11U) {
        *(u8 **)out = gif;
    } else {
        *(u64 *)gif = value;
        *(u64 *)(gif + 8) = 0xE;
        *(u32 *)out = (*(u32 *)out + 0xF) & 0xFFFFFFF0U;
    }

    end = (*(u32 *)out + 0xF) & 0xFFFFFFF0U;
    *(u32 *)out = end;
    count = (end - 0x10U - (u32)vif) >> 4;

    if (count != 0) {
        *(s32 *)(vif + 0x0) = 0;
        *(s32 *)(vif + 0x4) = 0;
        *(s32 *)(vif + 0x8) = 0;
        *(u32 *)(vif + 0xC) = 0x50000000U | (count & 0xFFFF);
    } else {
        *(u8 **)out = vif;
    }

    v0 = 0.0f;
    v1 = 1.0f;

    if (mode == 0) {
        ox = 1.533333302f;
        oy = 0.5f;
    } else {
        ox = 0.5f;
        oy = 1.533333302f;
    }

    h = *(u16 *)(src + 0x60);
    w = *(u16 *)(src + 0x5E);
    v0 = v0 + EE_DIV(oy, (f32)(s32)h);
    u0 = EE_DIV(ox, (f32)(s32)w);

    if (w == 0 || (w & (w - 1)) != 0) {
        n = w - 1;
        n |= n >> 16;
        n |= n >> 8;
        n |= n >> 4;
        n |= n >> 2;
        n |= n >> 1;
        n += 1;
        u0 = u0 * EE_DIV((f32)(s32)w, (f32)(s32)n);
    }

    h = *(u16 *)(src + 0x60);
    if (h == 0 || (h & (h - 1)) != 0) {
        n = h - 1;
        n |= n >> 16;
        n |= n >> 8;
        n |= n >> 4;
        n |= n >> 2;
        n |= n >> 1;
        n += 1;
        v0 = v0 * EE_DIV((f32)(s32)h, (f32)(s32)n);
    }

    h = *(u16 *)(src + 0x60);
    w = *(u16 *)(src + 0x5E);
    v1 = v1 + EE_DIV(oy, (f32)(s32)h);
    u1 = EE_DIV(ox, (f32)(s32)w) + 1.0f;

    if (w == 0 || (w & (w - 1)) != 0) {
        n = w - 1;
        n |= n >> 16;
        n |= n >> 8;
        n |= n >> 4;
        n |= n >> 2;
        n |= n >> 1;
        n += 1;
        u1 = u1 * EE_DIV((f32)(s32)w, (f32)(s32)n);
    }

    h = *(u16 *)(src + 0x60);
    if (h == 0 || (h & (h - 1)) != 0) {
        n = h - 1;
        n |= n >> 16;
        n |= n >> 8;
        n |= n >> 4;
        n |= n >> 2;
        n |= n >> 1;
        n += 1;
        v1 = v1 * EE_DIV((f32)(s32)h, (f32)(s32)n);
    }

    func_00505A0C__00505B00(out, 0, 0, width, height, 0, u0, v0, u1, v1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00505B00);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050641C);

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__00506C40 __asm__("D_00611FFC");

extern "C" void func_00506C40(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f4;
    s32 temp_17;
    s32 temp_19;
    s32 temp_2;
    s32 temp_5;
    s32 var_16;
    s32 var_5;

    var_5 = arg1;
    var_16 = 0;
    temp_19 = var_5;
    temp_f1 = M2C_FIELD(D_00611FFC__00506C40, f32 *, 0x364);
    temp_f0 = M2C_FIELD(D_00611FFC__00506C40, f32 *, 0x368);
    temp_f4 = M2C_FIELD(D_00611FFC__00506C40, f32 *, 0x36C);
    temp_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xC);
    temp_f21 = temp_f0 * temp_f1 * (temp_f4 * 1.6777214e7f);
    temp_f20 = (temp_f0 - (temp_f1 * 1.6777215e7f)) * temp_f4;
    do {
        temp_2 = ((s32 (*)(s32, s32, f32)) temp_19)(arg2, var_5, temp_f21 / (((f32) var_16 * 65535.996f) - temp_f20));
        temp_5 = (var_16 & 0xE7) | ((var_16 & 8) * 2) | ((s32) (var_16 & 0x10) >> 1);
        var_16 += 1;
        var_5 = (temp_5 * 4) + temp_17;
        *(s32 *)var_5 = temp_2;
    } while (var_16 < 0x100);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506C40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__00506D48 __asm__("D_00611FFC");

extern "C" s32 func_00506D48(f32 fparg0) {
    f32 temp_f2;
    f32 var_f0;
    f32 var_f1;

    temp_f2 = M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x354);
    if (temp_f2 < fparg0) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_f1 = fparg0 - temp_f2;
    var_f0 = M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x368) - temp_f2;
    goto block_5;
block_4:
    var_f1 = temp_f2 - fparg0;
    var_f0 = temp_f2 - M2C_FIELD(D_00611FFC__00506D48, f32 *, 0x364);
block_5:
    return ((s32) (((var_f1 / var_f0) * 255.0f) + 1.0f) >> 1) << 0x18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 642/642 seeds, cover 0.89; arm 76/76 states, cover 0.89 (drafted by LLM) */
extern "C" u8 D_005D9580__00506DBC[] __asm__("D_005D9580");
extern "C" u8 D_005D9B60__00506DBC[] __asm__("D_005D9B60");
extern "C" u8 *D_0060A954__00506DBC __asm__("D_0060A954");
extern "C" s32 D_0060A9A4__00506DBC __asm__("D_0060A9A4");
extern "C" u8 *D_0060AA40__00506DBC __asm__("D_0060AA40");
extern "C" u32 D_00611D5C__00506DBC __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__00506DBC __asm__("D_00611FFC");
extern "C" f32 D_00679A74__00506DBC __asm__("D_00679A74");
extern "C" f32 D_00679A78__00506DBC __asm__("D_00679A78");
extern "C" f32 D_00679A7C__00506DBC __asm__("D_00679A7C");
extern "C" f32 D_00679A80__00506DBC __asm__("D_00679A80");
extern "C" f32 D_00679A84__00506DBC __asm__("D_00679A84");
extern "C" u8 D_0069F5D0__00506DBC[] __asm__("D_0069F5D0");
extern "C" u8 *D_0069F5D4__00506DBC __asm__("D_0069F5D4");

extern "C" void func_00504DE4__00506DBC(void *) __asm__("func_00504DE4");
extern "C" void func_00504E6C__00506DBC(void *) __asm__("func_00504E6C");
extern "C" void func_005052D4__00506DBC(void *, void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_005052D4");
extern "C" void func_00505A0C__00506DBC(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32) __asm__("func_00505A0C");
extern "C" void func_00505B00__00506DBC(void *, void *, s32) __asm__("func_00505B00");
extern "C" void func_0050641C__00506DBC(void *, void *, void *, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0050641C");
extern "C" void func_00506C40__00506DBC(s32, s32 (*)(f32), s32, f32) __asm__("func_00506C40");
extern "C" s32 func_00506D48__00506DBC(f32) __asm__("func_00506D48");
extern "C" s32 func_0050A188__00506DBC(void *, void *, s32, void *) __asm__("func_0050A188");
extern "C" s32 func_0059FD28__00506DBC(f32) __asm__("func_0059FD28");

extern "C" void func_00506DBC(u8 *ctx, u8 *arg, f32 amount)
{
    u8 *start;
    u8 *p;
    u8 *base;
    u8 *header;
    u8 *packet;
    u8 *tex;
    u8 *target;
    u8 *desc;
    u8 *cache = (u8 *)0x700003D0;
    u64 value;
    u32 count;
    u32 width;
    u32 height;
    u32 n;
    u32 v;
    f32 denom;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    s32 color;

    func_00506C40__00506DBC(D_0060A9A4__00506DBC, func_00506D48__00506DBC, 0, amount);

    if (D_0060A954__00506DBC != D_005D9580__00506DBC) {
        D_0060A954__00506DBC = D_005D9580__00506DBC;
        *(u32 *)(*(u8 **)ctx + 0x0) =
            0x30000000U | (((u32)D_005D9B60__00506DBC - (u32)D_005D9580__00506DBC) >> 4);
        *(u8 **)(*(u8 **)ctx + 0x4) = D_005D9580__00506DBC;
        *(s32 *)(*(u8 **)ctx + 0x8) = 0;
        *(s32 *)(*(u8 **)ctx + 0xC) = 0;
        *(u8 **)ctx = *(u8 **)ctx + 0x10;
    }

    start = *(u8 **)ctx;
    *(u8 **)ctx = start + 0x10;
    *(u32 *)(start + 0x10) = 0x11000000U;
    *(u8 **)ctx = start + 0x14;
    *(u32 *)(start + 0x14) = 0x01000101U;
    *(u8 **)ctx = start + 0x18;

    func_0050A188__00506DBC(ctx, &D_0069F5D4__00506DBC, 3, start + 0x14);
    func_00504DE4__00506DBC(ctx);
    func_0050641C__00506DBC(ctx, *(u8 **)(D_00611FFC__00506DBC + 0x1E8),
                  D_0069F5D4__00506DBC, 0, 0, 0, 0, 0, 0.0f, 0.0f);
    func_00505B00__00506DBC(ctx, D_0069F5D4__00506DBC, 0);
    func_00505B00__00506DBC(ctx, D_0069F5D4__00506DBC, 1);
    func_00504DE4__00506DBC(ctx);

    tex = D_0060AA40__00506DBC;
    func_005052D4__00506DBC(ctx, tex, tex, 0, 0,
                  *(u16 *)(tex + 0x5E), *(u16 *)(tex + 0x60),
                  0, 0, 0, 0xFFFFFF, D_0060A9A4__00506DBC);

    func_0050641C__00506DBC(ctx, D_0060AA40__00506DBC, *(u8 **)(D_00611FFC__00506DBC + 0x1E8),
                  1, 0x30, 0, 0xFFFFFF, 0, D_00679A74__00506DBC, D_00679A74__00506DBC);

    base = *(u8 **)ctx;
    while ((u32)base & 0xF) {
        *(s32 *)base = 0;
        base += 4;
    }

    *(u8 **)ctx = base + 0x20;
    p = base + 0x20;

    target = *(u8 **)(D_00611FFC__00506DBC + 0x1E8);
    desc = *(u8 **)(target + 0x3C);
    value = (u64)((*(u32 *)(target + 0x14) + *(u16 *)(desc + 4)) >> 5);
    value |= (u64)*(u8 *)(desc + 2) << 16;
    value |= (u64)*(u8 *)(desc + 0) << 24;
    value |= (u64)0xFF << 56;
    *(u64 *)p = value;
    p += 8;
    *(u64 *)p = 0x4C;
    p += 8;

    tex = *(u8 **)(D_0069F5D0__00506DBC + 4);
    if (*(u8 *)tex == 0xD) {
        u32 index = D_00611D5C__00506DBC % *(u32 *)(tex + 0x68);
        tex = *(u8 **)(*(u8 **)(tex + 0x6C) + (index << 2));
    }

    value = *(u64 *)(tex + 0x20);
    value = (value & ~((u64)3 << 35)) | ((u64)1 << 35);
    if (!(*(u32 *)cache & 4) || *(u64 *)(cache + 0x18) != value) {
        *(u32 *)cache |= 4;
        *(u64 *)(cache + 0x18) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 6;
        p += 8;
    }

    value = 0x60;
    if (!(*(u32 *)cache & 8) || *(u64 *)(cache + 0x20) != value) {
        *(u32 *)cache |= 8;
        *(u64 *)(cache + 0x20) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 0x14;
        p += 8;
    }

    value = *(u64 *)(tex + 0x28);
    if (!(*(u32 *)cache & 0x20) || *(u64 *)(cache + 0x30) != value) {
        *(u32 *)cache |= 0x20;
        *(u64 *)(cache + 0x30) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 0x34;
        p += 8;
    }

    value = *(u64 *)(tex + 0x30);
    if (!(*(u32 *)cache & 0x40) || *(u64 *)(cache + 0x38) != value) {
        *(u32 *)cache |= 0x40;
        *(u64 *)(cache + 0x38) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 0x36;
        p += 8;
    }

    if (*(u64 *)(tex + 0x70) & 4) {
        value = ((u64)(*(u16 *)(tex + 0x60) - 1) << 34) | 8;
    } else {
        value = 0;
    }

    if (!(*(u32 *)cache & 0x80) || *(u64 *)(cache + 0x40) != value) {
        *(u32 *)cache |= 0x80;
        *(u64 *)(cache + 0x40) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 8;
        p += 8;
    }

    value = 0x50;
    if (!(*(u32 *)cache & 2) || *(u64 *)(cache + 0x10) != value) {
        *(u32 *)cache |= 2;
        *(u64 *)(cache + 0x10) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 0x1B;
        p += 8;
    }

    value = 0x11;
    if (!(*(u32 *)cache & 0x200) || *(u64 *)(cache + 0x50) != value) {
        *(u32 *)cache |= 0x200;
        *(u64 *)(cache + 0x50) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 0x42;
        p += 8;
    }

    target = *(u8 **)(D_00611FFC__00506DBC + 0x1E8);
    value = ((u64)(*(u16 *)(target + 0x60) - 1) << 34) |
            ((u64)(*(u16 *)(target + 0x5E) - 1) << 14) | 0xA;

    if (!(*(u32 *)cache & 0x80) || *(u64 *)(cache + 0x40) != value) {
        *(u32 *)cache |= 0x80;
        *(u64 *)(cache + 0x40) = value;
        *(u64 *)p = value;
        p += 8;
        *(u64 *)p = 8;
        p += 8;
    }

    base = *(u8 **)ctx;
    header = base - 0x10;
    packet = base - 0x20;
    *(u8 **)ctx = p;

    count = ((u32)p - (u32)base) >> 4;
    value = ((u64)1 << 60) | 0x8000 | (u64)count;

    if ((u32)p - (u32)header < 0x11) {
        *(u8 **)ctx = header;
    } else {
        *(u64 *)header = value;
        *(u64 *)(header + 8) = 0xE;
        *(u8 **)ctx = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0U);
    }

    p = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0U);
    *(u8 **)ctx = p;
    count = ((u32)p - 0x10 - (u32)packet) >> 4;

    if (count != 0) {
        *(s32 *)(packet + 0x0) = 0;
        *(s32 *)(packet + 0x4) = 0;
        *(s32 *)(packet + 0x8) = 0;
        *(u32 *)(packet + 0xC) = 0x50000000U | (count & 0xFFFF);
    } else {
        *(u8 **)ctx = packet;
    }

    tex = *(u8 **)(D_0069F5D0__00506DBC + 4);
    width = *(u16 *)(tex + 0x5E);
    height = *(u16 *)(tex + 0x60);
    v0 = 0.0f;
    u0 = EE_DIV(D_00679A7C__00506DBC, (f32)(s32)width);
    v1 = D_00679A80__00506DBC;
    v0 = EE_DIV(D_00679A78__00506DBC, (f32)(s32)height);

    n = *(u16 *)(tex + 0x5E);
    if (n == 0 || (n & (n - 1)) != 0) {
        v = n - 1;
        v |= v >> 16;
        v |= v >> 8;
        v |= v >> 4;
        v |= v >> 2;
        v |= v >> 1;
        v++;
        denom = (f32)(s32)v;
        if ((s32)v < 0)
            denom += D_00679A84__00506DBC;
        u0 *= EE_DIV((f32)(s32)n, denom);
    }

    n = *(u16 *)(tex + 0x60);
    if (n == 0 || (n & (n - 1)) != 0) {
        v = n - 1;
        v |= v >> 16;
        v |= v >> 8;
        v |= v >> 4;
        v |= v >> 2;
        v |= v >> 1;
        v++;
        denom = (f32)(s32)v;
        if ((s32)v < 0)
            denom += D_00679A84__00506DBC;
        v0 *= EE_DIV((f32)(s32)n, denom);
    }

    tex = *(u8 **)(D_0069F5D0__00506DBC + 4);
    width = *(u16 *)(tex + 0x5E);
    height = *(u16 *)(tex + 0x60);
    u1 = EE_DIV(D_00679A7C__00506DBC, (f32)(s32)width);
    v1 = v1 + EE_DIV(D_00679A78__00506DBC, (f32)(s32)height);
    u1 = u1 + D_00679A80__00506DBC;

    n = *(u16 *)(tex + 0x5E);
    if (n == 0 || (n & (n - 1)) != 0) {
        v = n - 1;
        v |= v >> 16;
        v |= v >> 8;
        v |= v >> 4;
        v |= v >> 2;
        v |= v >> 1;
        v++;
        denom = (f32)(s32)v;
        if ((s32)v < 0)
            denom += D_00679A84__00506DBC;
        u1 *= EE_DIV((f32)(s32)n, denom);
    }

    n = *(u16 *)(tex + 0x60);
    if (n == 0 || (n & (n - 1)) != 0) {
        v = n - 1;
        v |= v >> 16;
        v |= v >> 8;
        v |= v >> 4;
        v |= v >> 2;
        v |= v >> 1;
        v++;
        denom = (f32)(s32)v;
        if ((s32)v < 0)
            denom += D_00679A84__00506DBC;
        v1 *= EE_DIV((f32)(s32)n, denom);
    }

    target = *(u8 **)(D_00611FFC__00506DBC + 0x1E8);
    height = *(u16 *)(target + 0x60);
    width = *(u16 *)(target + 0x5E);

    if (arg != 0)
        color = func_0059FD28__00506DBC(*(f32 *)arg);
    else
        color = 0;

    func_00505A0C__00506DBC(ctx, 0, 0, width, height, color, u0, v0, u1, v1);
    func_00504E6C__00506DBC(ctx);

    p = *(u8 **)ctx;
    while ((u32)p & 0xF) {
        *(s32 *)p = 0;
        p += 4;
        *(u8 **)ctx = p;
    }

    count = (((u32)*(u8 **)ctx - (u32)start) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(start + 8) = 0;
        *(u64 *)start = (u64)(count | 0x10000000U);
    } else {
        *(u8 **)ctx = start;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00506DBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef void code_005079A0(...);
extern "C" int D_00611FFC__005079A0 __asm__("D_00611FFC");
extern "C" float D_00679A88__005079A0 __asm__("D_00679A88");
extern "C" float D_00679A8C__005079A0 __asm__("D_00679A8C");

extern "C" int func_005079A0(float param_1) {
  float fVar1;
  
  fVar1 = *(float *)(D_00611FFC__005079A0 + 0x330);
  if (*(float *)(D_00611FFC__005079A0 + 0x334) < fVar1) {
    fVar1 = D_00679A88__005079A0;
  }
  else {
    fVar1 = (param_1 - fVar1) / (*(float *)(D_00611FFC__005079A0 + 0x334) - fVar1);
    if (fVar1 < 0.0f) {
      fVar1 = 0.0f;
    }
    else if (D_00679A88__005079A0 < fVar1) {
      fVar1 = D_00679A88__005079A0;
    }
  }
  return ((int)((D_00679A8C__005079A0 -
                (*(float *)(D_00611FFC__005079A0 + 0x338) +
                fVar1 * (*(float *)(D_00611FFC__005079A0 + 0x33c) - *(float *)(D_00611FFC__005079A0 + 0x338))) *
                D_00679A8C__005079A0) + D_00679A88__005079A0) >> 1) << 0x18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005079A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 302/302 seeds, cover 0.94; arm 24/24 states, cover 0.89 (drafted by LLM) */
extern "C" u8 D_005D9580__00507A64[] __asm__("D_005D9580");
extern "C" u8 D_005D9B60__00507A64[] __asm__("D_005D9B60");
extern "C" u8 *D_0060A954__00507A64 __asm__("D_0060A954");
extern "C" s32 D_0060A9A8__00507A64 __asm__("D_0060A9A8");
extern "C" u8 *D_0060AA40__00507A64 __asm__("D_0060AA40");
extern "C" u8 *D_00611FFC__00507A64 __asm__("D_00611FFC");
extern "C" f32 D_00679A90__00507A64 __asm__("D_00679A90");
extern "C" f32 D_00679A94__00507A64 __asm__("D_00679A94");

extern "C" void func_00504DE4__00507A64(void *) __asm__("func_00504DE4");
extern "C" void func_00504E6C__00507A64(void *) __asm__("func_00504E6C");
extern "C" void func_005052D4__00507A64(void *, u8 *, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_005052D4");
extern "C" void func_00505934__00507A64(void *, s32, s32, s32, s32, s32) __asm__("func_00505934");
extern "C" void func_0050641C__00507A64(void *, u8 *, u8 *, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0050641C");
extern "C" void func_00506C40__00507A64(s32, s32 (*)(f32), s32, f32) __asm__("func_00506C40");
extern "C" s32 func_005079A0__00507A64(f32) __asm__("func_005079A0");
extern "C" s32 func_0059FD28__00507A64(f32) __asm__("func_0059FD28");

extern "C" void func_00507A64(u8 **packet, f32 *value, f32 arg)
{
    u8 *start;
    u8 *p;
    u8 *obj;
    u8 *desc;
    u8 *base;
    u8 *tag;
    u8 *header;
    u8 *cursor[2];
    u32 count;
    u32 color;
    u64 data;
    s32 width;
    s32 height;
    s32 param;
    f32 half;
    f32 bias;

    func_00506C40__00507A64(D_0060A9A8__00507A64, func_005079A0__00507A64, 0, arg);

    if (D_0060A954__00507A64 != D_005D9580__00507A64) {
        D_0060A954__00507A64 = D_005D9580__00507A64;
        *(u32 *)(*packet + 0x00) =
            0x30000000 | (((u32)D_005D9B60__00507A64 - (u32)D_005D9580__00507A64) >> 4);
        *(u8 **)(*packet + 0x04) = D_005D9580__00507A64;
        *(s32 *)(*packet + 0x08) = 0;
        *(s32 *)(*packet + 0x0C) = 0;
        *packet += 0x10;
    }

    start = *packet;
    *packet = start + 0x10;
    *(u32 *)(start + 0x10) = 0x11000000;
    *packet = start + 0x14;
    *(u32 *)(start + 0x14) = 0x01000101;
    *packet = start + 0x18;

    func_00504DE4__00507A64(packet);

    obj = D_0060AA40__00507A64;
    func_005052D4__00507A64(packet, obj, obj, 0, 0,
                  *(u16 *)(obj + 0x5E), *(u16 *)(obj + 0x60),
                  0, 0, 0, 0xFFFFFF, D_0060A9A8__00507A64);

    half = D_00679A90__00507A64;
    func_0050641C__00507A64(packet, D_0060AA40__00507A64, *(u8 **)(D_00611FFC__00507A64 + 0x1E8),
                  1, 0x30, 0, 0xFFFFFF, 0, half, half);

    p = *packet;
    while ((u32)p & 0xF) {
        *(s32 *)p = 0;
        p += 4;
    }

    *packet = p + 0x20;
    cursor[0] = p + 0x20;
    cursor[1] = p + 0x20;

    obj = *(u8 **)(D_00611FFC__00507A64 + 0x1E8);
    desc = *(u8 **)(obj + 0x3C);
    data = ((u32)*(s32 *)(obj + 0x14) + *(u16 *)(desc + 0x04)) >> 5;
    data |= (u64)*(u8 *)(desc + 0x02) << 16;
    data |= (u64)*(u8 *)(desc + 0x00) << 24;
    data |= (u64)0xFF << 56;
    *(u64 *)(p + 0x20) = data;
    cursor[0] = p + 0x28;
    *(u64 *)cursor[0] = 0x4C;
    cursor[0] += 8;

    if (!(*(volatile u32 *)0x700003D0 & 2) ||
        *(volatile u64 *)0x700003E0 != 0x40) {
        *(volatile u32 *)0x700003D0 |= 2;
        *(volatile u64 *)0x700003E0 = 0x40;
        *(u64 *)cursor[0] = 0x40;
        cursor[0] += 8;
        *(u64 *)cursor[0] = 0x1B;
        cursor[0] += 8;
    }

    if (!(*(volatile u32 *)0x700003D0 & 0x200) ||
        *(volatile u64 *)0x70000420 != 0x11) {
        *(volatile u32 *)0x700003D0 |= 0x200;
        *(volatile u64 *)0x70000420 = 0x11;
        *(u64 *)cursor[0] = 0x11;
        cursor[0] += 8;
        *(u64 *)cursor[0] = 0x42;
        cursor[0] += 8;
    }

    obj = D_00611FFC__00507A64;
    bias = D_00679A94__00507A64;
    color = (u32)((s32)(*(f32 *)(obj + 0x340) + bias) >> 1);
    color |= (u32)((s32)(*(f32 *)(obj + 0x344) + bias) >> 1) << 8;
    color |= (u32)((s32)(*(f32 *)(obj + 0x348) + bias) >> 1) << 16;
    color |= 0x80000000;
    *(u64 *)cursor[0] = (u64)(s64)(s32)color | ((u64)0x7F << 55);
    cursor[0] += 8;
    *(u64 *)cursor[0] = 1;

    base = *packet;
    cursor[0] += 8;
    tag = base - 0x10;
    header = base - 0x20;
    *packet = cursor[0];

    count = ((u32)cursor[0] - (u32)base) >> 4;
    if ((u32)cursor[0] - (u32)tag >= 0x11) {
        *(u64 *)tag = ((u64)1 << 60) | 0x8000 | count;
        *(u64 *)(tag + 8) = 0xE;
        *packet = (u8 *)(((u32)*packet + 0xF) & 0xFFFFFFF0);
    } else {
        *packet = tag;
    }

    *packet = (u8 *)(((u32)*packet + 0xF) & 0xFFFFFFF0);
    count = ((u32)*packet - 0x10 - (u32)header) >> 4;
    if (count != 0) {
        *(s32 *)(header + 0x00) = 0;
        *(s32 *)(header + 0x04) = 0;
        *(s32 *)(header + 0x08) = 0;
        *(u32 *)(header + 0x0C) = 0x50000000 | (count & 0xFFFF);
    } else {
        *packet = header;
    }

    obj = *(u8 **)(D_00611FFC__00507A64 + 0x1E8);
    height = *(u16 *)(obj + 0x60);
    width = *(u16 *)(obj + 0x5E);

    if (value != 0) {
        param = func_0059FD28__00507A64(*value);
    } else {
        param = 0;
    }

    func_00505934__00507A64(packet, 0, 0, width, height, param);
    func_00504E6C__00507A64(packet);

    p = *packet;
    while ((u32)p & 0xF) {
        *(s32 *)p = 0;
        p += 4;
        *packet = p;
    }

    count = (((u32)*packet - (u32)start) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(start + 0x08) = 0;
        *(u64 *)(start + 0x00) = (u64)count | 0x10000000;
    } else {
        *packet = start;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00507A64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00507F78(...);
extern "C" u32 D_0060A9A4__00507F78 __asm__("D_0060A9A4");
extern "C" u32 D_0060A9A8__00507F78 __asm__("D_0060A9A8");
extern "C" int D_0060A980__00507F78 __asm__("D_0060A980");
extern "C" int D_0060A984__00507F78 __asm__("D_0060A984");
extern "C" u32 D_0069F5D4__00507F78 __asm__("D_0069F5D4");
extern "C" s32 * func_0050869C__00507F78(s32, s32, s32, s32) __asm__("func_0050869C");

extern "C" void func_00507F78() {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 2;
  D_0060A9A4__00507F78 = func_0050869C__00507F78(7,0,0,0);
  D_0060A9A8__00507F78 = func_0050869C__00507F78(7,0,0,0);
  piVar4 = &D_0069F5D4__00507F78;
  iVar3 = D_0060A980__00507F78;
  iVar2 = D_0060A984__00507F78;
  do {
    iVar3 = iVar3 >> 1;
    iVar2 = iVar2 >> 1;
    iVar1 = func_0050869C__00507F78(0x1101,iVar3,iVar2,0);
    iVar5 = iVar5 + -1;
    *piVar4 = iVar1;
    piVar4 = piVar4 + 1;
    *(u32 *)(iVar1 + 0x70) = *(u32 *)(iVar1 + 0x70) | 2;
  } while (-1 < iVar5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00507F78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__0050803C __asm__("D_006110C8");
extern "C" f32 D_00679AA4__0050803C __asm__("D_00679AA4");
extern "C" u8 D_0069F570__0050803C __asm__("D_0069F570");
extern "C" M2C_UNK D_0069F580__0050803C __asm__("D_0069F580");
extern "C" M2C_UNK D_0069F590__0050803C __asm__("D_0069F590");

extern "C" void func_0050803C__def(s32 arg0, s32 arg1) __asm__("func_0050803C");
extern "C" void func_0050803C__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_00679AA4__0050803C;
        M2C_FIELD(&D_0069F580__0050803C, f32 *, 0) = (f32) D_00679AA4__0050803C;
        sp10 = 0;
        sp14 = D_00679AA4__0050803C;
        temp_7 = (u8 *)&D_0069F590__0050803C + 0x10;
        temp_5 = (u8 *)&D_0069F590__0050803C + 0x20;
        temp_8 = (u8 *)&D_0069F590__0050803C + 0x30;
        M2C_FIELD(&D_0069F590__0050803C, f32 *, 0) = (f32) D_00679AA4__0050803C;
        M2C_FIELD(&D_0069F580__0050803C, f32 *, 0xC) = (f32) D_00679AA4__0050803C;
        sp3C = D_00679AA4__0050803C;
        D_0069F570__0050803C = D_006110C8__0050803C;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F580__0050803C, f32 *, 4) = (f32) D_00679AA4__0050803C;
        M2C_FIELD(&D_0069F580__0050803C, f32 *, 8) = (f32) D_00679AA4__0050803C;
        sp28 = D_00679AA4__0050803C;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_00679AA4__0050803C;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_00679AA4__0050803C;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F590__0050803C, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050803C);
#endif

extern "C" M2C_UNK func_0050803C(M2C_UNK, M2C_UNK);

extern "C" void func_0050815C(void) {
    func_0050803C(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef void code__0050817C(...);

extern "C" u32 func_0050817C(int param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  iVar1 = param_2 + 0x7e;
  if (-1 < param_2 + 0x3f) {
    iVar1 = param_2 + 0x3f;
  }
  uVar2 = iVar1 >> 6;
  if (param_1 - 0x13U < 2) {
    uVar2 = uVar2 + (uVar2 & 1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050817C);
#endif

struct Unk005081B0_0;
struct Unk005081B0_0 {
    int f0;
};
extern "C" Unk005081B0_0 D_0060AA30;

extern "C" int func_005081B0(void) {
    return (&D_0060AA30)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void *func_004D34D4__005081BC(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004D3514__005081BC(void *) __asm__("func_004D3514");
extern "C" s32 func_00508BC8__005081BC(void *, s32) __asm__("func_00508BC8");
extern "C" s32 func_00514190__005081BC(void *, s32, s32) __asm__("func_00514190");
extern "C" M2C_UNK func_0058BBD4__005081BC(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void *func_005081BC(s64 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_20;
    s32 var_2;
    s32 var_4;
    s64 *var_16;
    s64 *var_3;
    void *temp_2;

    var_16 = arg0;
    temp_2 = func_004D34D4__005081BC(0xB8, 4, 0);
    var_20 = 0;
    func_0058BBD4__005081BC(temp_2, 0, 0xB8);
    var_4 = 3;
    M2C_FIELD(temp_2, s32 *, 0xB4) = 1;
    var_3 = temp_2 + 0x80;
loop_1:
    var_4 -= 1;
    *var_3 = *var_16;
    var_16 += 1;
    var_3 += 1;
    if (var_4 >= 0) {
        goto loop_1;
    }
    if (arg1 == 2) {
        goto block_10;
    }
    if (arg1 < 3) {
        goto block_6;
    }
    if (arg1 == 3) {
        goto block_8;
    }
    goto block_10;
block_6:
    if (arg1 < 0) {
        goto block_10;
    }
    var_2 = func_00508BC8__005081BC(temp_2, arg2);
    goto block_9;
block_8:
    var_2 = func_00514190__005081BC(temp_2, arg2, arg3);
block_9:
    var_20 = var_2;
block_10:
    if (var_20 == 0) {
        goto block_12;
    }
    M2C_FIELD(temp_2, s32 *, 0x78) = arg3;
    M2C_FIELD(temp_2, s64 *, 0x70) = (s64) (M2C_FIELD(temp_2, s64 *, 0x70) | 1);
    M2C_FIELD(temp_2, s32 *, 0x74) = arg2;
    return temp_2;
block_12:
    func_004D3514__005081BC(temp_2);
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005081BC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679A94);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679AA4);

#ifdef NON_MATCHING
/* equivalent: eq 237/237 seeds, cover 1.00; arm 24/24 states, cover 0.83 (drafted by LLM) */
extern "C" u8 D_00611D58__005082DC[] __asm__("D_00611D58");
extern "C" u8 D_00611D78__005082DC[] __asm__("D_00611D78");
extern "C" u8 D_00679AC0__005082DC[] __asm__("D_00679AC0");
extern "C" u8 D_00679AD0__005082DC[] __asm__("D_00679AD0");
extern "C" u8 D_00679AE0__005082DC[] __asm__("D_00679AE0");

extern "C" void func_003FCFB8__005082DC(void *, s32, void *, ...) __asm__("func_003FCFB8");
extern "C" s32 func_004D3358__005082DC(void *, void *, s32, s32) __asm__("func_004D3358");
extern "C" void func_004D3480__005082DC(void *) __asm__("func_004D3480");
extern "C" u8 *func_004D34D4__005082DC(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__005082DC(void *) __asm__("func_004D3514");
extern "C" s32 func_00508BC8__005082DC(void *, s32) __asm__("func_00508BC8");
extern "C" s32 func_00514190__005082DC(void *, void *, s32) __asm__("func_00514190");
extern "C" void *func_0058BBD4__005082DC(void *, s32, s32) __asm__("func_0058BBD4");

extern "C" s32 *func_005082DC(void *arg0, void *arg1)
{
    struct {
        s32 data[3];
        s32 pad;
        u8 path[0x100];
    } frame;
    u8 *self = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *obj;
    u8 *vt;
    s32 success = 0;
    s32 found;
    s32 i;

    obj = func_004D34D4__005082DC(0xB8, 4, 0);
    func_0058BBD4__005082DC(obj, 0, 0xB8);
    *(s32 *)(obj + 0xB4) = 1;

    for (i = 0; i < 4; i++) {
        *(s64 *)(obj + 0x80 + i * 8) = *(s64 *)(src + i * 8);
    }

    *(s64 *)(obj + 0x70) &= (s64)-2;
    src += 4;

    func_003FCFB8__005082DC(frame.path, 0x100, D_00679AC0__005082DC, D_00611D78__005082DC, src);
    found = func_004D3358__005082DC(frame.path, &frame, 0x80, 0);

    if (!found) {
        func_003FCFB8__005082DC(frame.path, 0x100, D_00679AD0__005082DC, D_00611D78__005082DC, src);
        found = func_004D3358__005082DC(frame.path, &frame, 0x80, 0);
    }

    if (found) {
        success = func_00508BC8__005082DC(obj, frame.data[0]);
        if (!success) {
            func_004D3480__005082DC(&frame);
        }
    } else {
        func_003FCFB8__005082DC(frame.path, 0x100, D_00679AE0__005082DC, D_00611D78__005082DC, src);
        if (func_004D3358__005082DC(frame.path, &frame, 0x80, 0)) {
            success = func_00514190__005082DC(obj, (void *)frame.data[0], frame.data[1]);
            if (!success) {
                func_004D3480__005082DC(&frame);
            }
        }
    }

    *(s32 *)(obj + 0x74) = frame.data[0];
    *(s32 *)(obj + 0x78) = frame.data[1];
    *(s32 *)(obj + 0x7C) = frame.data[2];

    if (success) {
        vt = *(u8 **)self;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x24))(
            self + *(s16 *)(vt + 0x20), obj);
        return (s32 *)obj;
    }

    func_004D3514__005082DC(obj);
    return *(s32 **)D_00611D58__005082DC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005082DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 0.76 */
/* ghidra */
struct code_005084D8 {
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
extern "C" int * D_00611D70__005084D8 __asm__("D_00611D70");
extern "C" void func_004D3480__005084D8(void *) __asm__("func_004D3480");
extern "C" void func_004D3514__005084D8(s32) __asm__("func_004D3514");
extern "C" s32 func_005148A0__005084D8(void *) __asm__("func_005148A0");
extern "C" void func_005148CC__005084D8(s32) __asm__("func_005148CC");
extern "C" void func_005176C8__005084D8() __asm__("func_005176C8");

extern "C" void func_005084D8(void *param_1) {
  char cVar1;
  int iVar2;
  s64 lVar3;
  u64 uVar4;
  u32 uVar5;
  int iVar6;
  
  if (((s64)(int)param_1 != 0) && (*(char *)param_1 != '\x0e')) {
    lVar3 = func_005148A0__005084D8(param_1);
    if (lVar3 == 0) {
      func_005176C8__005084D8();
      cVar1 = *(char *)param_1;
    }
    else {
      cVar1 = *(char *)param_1;
    }
    iVar6 = *(int *)((int)param_1 + 0x68);
    if (cVar1 == '\r') {
      uVar5 = 0;
      if (iVar6 != 0) {
        iVar6 = *(int *)((int)param_1 + 0x6c);
        while( true ) {
          iVar2 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          func_005148CC__005084D8((s64)*(int *)(iVar2 + iVar6));
          if (*(u32 *)((int)param_1 + 0x68) <= uVar5) break;
          iVar6 = *(int *)((int)param_1 + 0x6c);
        }
      }
      func_004D3514__005084D8((s64)*(int *)((int)param_1 + 0x6c));
      iVar6 = *(int *)((int)param_1 + 0x74);
    }
    else if (iVar6 == 0) {
      iVar6 = *(int *)((int)param_1 + 0x74);
    }
    else {
      uVar5 = 0;
      if (iVar6 != 0) {
        iVar6 = 0;
        do {
          uVar5 = uVar5 + 1;
          iVar2 = *(int *)((int)param_1 + 0x6c) + iVar6;
          iVar6 = iVar6 + 0xb8;
          (**(code_005084D8 **)(*D_00611D70__005084D8 + 0x2c))
                    ((int)D_00611D70__005084D8 + (int)*(short *)(*D_00611D70__005084D8 + 0x28),iVar2);
        } while (uVar5 < *(u32 *)((int)param_1 + 0x68));
      }
      func_004D3514__005084D8((s64)*(int *)((int)param_1 + 0x6c));
      iVar6 = *(int *)((int)param_1 + 0x74);
    }
    if (iVar6 == 0) {
      uVar5 = 0;
      if (*(int *)((int)param_1 + 0x38) != 0) {
        iVar6 = *(int *)((int)param_1 + 0x3c);
        while( true ) {
          iVar2 = uVar5 * 0x10;
          uVar5 = uVar5 + 1;
          func_004D3514__005084D8((s64)*(int *)(iVar2 + iVar6 + 0xc));
          if (*(u32 *)((int)param_1 + 0x38) <= uVar5) break;
          iVar6 = *(int *)((int)param_1 + 0x3c);
        }
      }
      uVar5 = 0;
      if (*(int *)((int)param_1 + 0x40) != 0) {
        iVar6 = *(int *)((int)param_1 + 0x48);
        while( true ) {
          iVar2 = uVar5 * 0x10;
          uVar5 = uVar5 + 1;
          func_004D3514__005084D8((s64)*(int *)(iVar2 + iVar6 + 0xc));
          if (*(u32 *)((int)param_1 + 0x40) <= uVar5) break;
          iVar6 = *(int *)((int)param_1 + 0x48);
        }
      }
      uVar4 = *(u64 *)((int)param_1 + 0x70);
    }
    else {
      uVar4 = *(u64 *)((int)param_1 + 0x70);
    }
    if ((uVar4 & 1) == 0) {
      func_004D3480__005084D8((void *)((int)param_1 + 0x74));
      iVar6 = *(int *)((int)param_1 + 0xa4);
    }
    else {
      iVar6 = *(int *)((int)param_1 + 0xa4);
    }
    if ((s64)iVar6 != 0) {
      func_004D3514__005084D8((s64)iVar6);
    }
    func_004D3514__005084D8((s64)*(int *)((int)param_1 + 0x3c));
    func_004D3514__005084D8((s64)*(int *)((int)param_1 + 0xac));
    func_004D3514__005084D8((s64)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005084D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
extern "C" s8 *func_004D34D4__0050869C(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s8 func_0050817C__0050869C(s8, s32) __asm__("func_0050817C");
extern "C" s32 func_005093E8__0050869C(s8) __asm__("func_005093E8");
extern "C" M2C_UNK func_005098BC__0050869C(s8 *, M2C_UNK) __asm__("func_005098BC");
extern "C" M2C_UNK func_0058BBD4__0050869C(s8 *, M2C_UNK, s32) __asm__("func_0058BBD4");

extern "C" s8 *func_0050869C(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_3_2;
    s8 *temp_2;
    s8 *temp_2_2;
    s8 *temp_2_3;
    s8 *temp_2_4;
    s8 temp_2_6;
    s8 var_21;
    s8 var_3;
    s8 var_6;
    u16 var_19;
    u16 var_20;
    u32 temp_16;
    u32 var_18;
    void *temp_2_5;
    void *temp_3;

    temp_2 = func_004D34D4__0050869C(0xB8, 4, 0);
    temp_18 = arg0 & 0xFF;
    func_0058BBD4__0050869C(temp_2, 0, 0xB8);
    temp_16 = arg3 + 1;
    M2C_FIELD(temp_2, s32 *, 0) = arg0;
    M2C_FIELD(temp_2, u16 *, 0x5E) = arg1;
    M2C_FIELD(temp_2, s32 *, 0xB4) = 1;
    M2C_FIELD(temp_2, u16 *, 0x60) = arg2;
    M2C_FIELD(temp_2, u32 *, 0x38) = temp_16;
    temp_2_2 = func_004D34D4__0050869C(temp_16 * 0x10, 4, 0);
    M2C_FIELD(temp_2, s8 **, 0x3C) = temp_2_2;
    func_0058BBD4__0050869C(temp_2_2, 0, M2C_FIELD(temp_2, u32 *, 0x38) * 0x10);
    if (temp_18 == 7) {
        M2C_FIELD(temp_2, s32 *, 0x44) = 0x100;
        var_3 = 0x13;
        goto block_4;
    }
    if (temp_18 == 9) {
        M2C_FIELD(temp_2, s32 *, 0x44) = 0x10;
        var_3 = 0x14;
block_4:
        *M2C_FIELD(temp_2, s8 **, 0x3C) = var_3;
    }
    if (M2C_FIELD(temp_2, s32 *, 0x44) != 0) {
        M2C_FIELD(temp_2, s32 *, 0x40) = 1;
        temp_2_3 = func_004D34D4__0050869C(0x10, 4, 0);
        M2C_FIELD(temp_2, s8 **, 0x48) = temp_2_3;
        func_0058BBD4__0050869C(temp_2_3, 0, 0x10);
        var_6 = 0;
        switch (temp_18) {
        case 7:
            break;
        case 9:
            var_6 = 0;
            break;
        case 8:
        case 10:
            var_6 = 1;
            break;
        }
        M2C_FIELD(M2C_FIELD(temp_2, s8 **, 0x48), s8 *, 1) = var_6;
        M2C_FIELD(M2C_FIELD(temp_2, s8 **, 0x48), s8 *, 0) = var_6;
        temp_2_4 = M2C_FIELD(temp_2, s8 **, 0x48);
        M2C_FIELD(temp_2_4, s8 *, 3) = 1;
        M2C_FIELD(temp_2_4, s8 *, 2) = 1;
        if (!(arg0 & 0x200)) {
            M2C_FIELD(M2C_FIELD(temp_2, s8 **, 0x48), s8 **, 0xC) = func_004D34D4__0050869C(M2C_FIELD(temp_2, s32 *, 0x44) * 4, 0x80, 0);
        }
    }
    if ((arg1 != 0) && (arg2 != 0)) {
        var_21 = 0;
        switch (temp_18) {
        case 1:
        case 11:
        case 12:
            var_21 = 0;
            break;
        case 4:
            var_21 = 1;
            break;
        case 3:
            var_21 = 2;
            break;
        case 7:
        case 8:
            var_21 = 0x13;
            break;
        case 9:
        case 10:
            var_21 = 0x14;
            break;
        }
        var_19 = M2C_FIELD(temp_2, u16 *, 0x5E);
        var_18 = 0;
        var_20 = M2C_FIELD(temp_2, u16 *, 0x60);
        if (M2C_FIELD(temp_2, u32 *, 0x38) != 0) {
            do {
                temp_16_2 = var_18 * 0x10;
                temp_2_5 = temp_16_2 + M2C_FIELD(temp_2, s8 **, 0x3C);
                M2C_FIELD(temp_2_5, s8 *, 1) = var_21;
                M2C_FIELD(temp_2_5, s8 *, 0) = var_21;
                temp_2_6 = func_0050817C__0050869C(var_21, (s32) var_19);
                temp_3 = temp_16_2 + M2C_FIELD(temp_2, s8 **, 0x3C);
                M2C_FIELD(temp_3, s8 *, 3) = temp_2_6;
                M2C_FIELD(temp_3, s8 *, 2) = temp_2_6;
                if (!(arg0 & 0x100)) {
                    temp_3_2 = var_19 * var_20 * func_005093E8__0050869C(var_21);
                    M2C_FIELD((temp_16_2 + M2C_FIELD(temp_2, s8 **, 0x3C)), s8 **, 0xC) = func_004D34D4__0050869C((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3_2 + 7)) >> 3, 0x80, 0);
                }
                var_18 += 1;
                var_19 = (u16) ((s32) var_19 >> 1);
                var_20 = (u16) ((s32) var_20 >> 1);
            } while (var_18 < (u32) M2C_FIELD(temp_2, u32 *, 0x38));
        }
    }
    func_005098BC__0050869C(temp_2, 0);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050869C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00508978(...);
extern "C" int D_0060AA44__00508978 __asm__("D_0060AA44");
extern "C" int D_0060AA48__00508978 __asm__("D_0060AA48");
extern "C" int D_0060AA4C__00508978 __asm__("D_0060AA4C");
extern "C" s32 func_004D34D4__00508978(s32, s32, s32) __asm__("func_004D34D4");

extern "C" void func_00508978() {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u8 uVar5;
  u32 uVar6;
  
  D_0060AA44__00508978 = func_004D34D4__00508978(0x400,0x80,0);
  uVar4 = 0;
  do {
    uVar2 = uVar4 & 0xe7;
    uVar6 = uVar4 & 8;
    uVar1 = uVar4 & 0x10;
    uVar4 = uVar4 + 1;
    iVar3 = (uVar2 | uVar6 << 1 | (int)uVar1 >> 1) * 4;
    *(u8 *)(iVar3 + D_0060AA44__00508978) = 0xff;
    *(u8 *)(iVar3 + D_0060AA44__00508978 + 1) = 0xff;
    *(u8 *)(iVar3 + D_0060AA44__00508978 + 2) = 0xff;
    *(char *)(iVar3 + D_0060AA44__00508978 + 3) = (char)((int)uVar4 / 2);
  } while ((int)uVar4 < 0x100);
  D_0060AA48__00508978 = func_004D34D4__00508978(0x300,0x80,0);
  uVar4 = 0;
  do {
    iVar3 = (uVar4 & 0xe7 | (uVar4 & 8) << 1 | (int)(uVar4 & 0x10) >> 1) * 3;
    uVar5 = (u8)uVar4;
    *(u8 *)(iVar3 + D_0060AA48__00508978) = uVar5;
    *(u8 *)(iVar3 + D_0060AA48__00508978 + 1) = uVar5;
    *(u8 *)(iVar3 + D_0060AA48__00508978 + 2) = uVar5;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  D_0060AA4C__00508978 = func_004D34D4__00508978(0x400,0x80,0);
  uVar4 = 0;
  do {
    uVar6 = uVar4 + 1;
    iVar3 = (uVar4 & 0xe7 | (uVar4 & 8) << 1 | (int)(uVar4 & 0x10) >> 1) * 4;
    uVar5 = (u8)uVar4;
    *(u8 *)(iVar3 + D_0060AA4C__00508978) = uVar5;
    *(u8 *)(iVar3 + D_0060AA4C__00508978 + 1) = uVar5;
    *(u8 *)(iVar3 + D_0060AA4C__00508978 + 2) = uVar5;
    *(char *)(iVar3 + D_0060AA4C__00508978 + 3) = (char)((int)uVar6 / 2);
    uVar4 = uVar6;
  } while ((int)uVar6 < 0x100);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508978);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
typedef void code_00508B30(...);

extern "C" s32 func_00508B30(void *param_1) {
  s32 lVar1;
  
  if ((*(int *)param_1 == 0x324d4954) || (lVar1 = 0, *(int *)param_1 == 0x4d324d54)) {
    lVar1 = 1;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508B30);
#endif

/* m2c --context */
extern "C" s32 *func_00508B5C(void *arg0, s32 arg1) {
    char *var_4;
    s32 var_5;

    var_5 = arg1;
    var_4 = (M2C_FIELD(arg0, u8 *, 5) == 0) ? ((char *)arg0 + 0x10) : ((char *)arg0 + 0x80);
    if (var_5 > 0) {
        do {
            var_5 -= 1;
            var_4 += *(s32 *)var_4;
        } while (var_5 != 0);
    }
    return (s32 *)var_4;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_00679B20;

extern "C" int func_00508B94(int param_1) {
  if (!((u32)*(u16 *)(param_1 + 0xc) == (s32)(char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)])) {
    return param_1 + (char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)];
  }
  return 0;
  return param_1 + (char)(&D_00679B20)[*(u8 *)(param_1 + 0x11)];
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void *func_004D34D4__00508BC8(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0050817C__00508BC8(s32, s32) __asm__("func_0050817C");
extern "C" s32 func_00508B30__00508BC8(void *) __asm__("func_00508B30");
extern "C" u8 *func_00508B5C__00508BC8(void *, s32) __asm__("func_00508B5C");
extern "C" u8 *func_00508B94__00508BC8(void *, s32) __asm__("func_00508B94");
extern "C" s32 func_005093E8__00508BC8(s32) __asm__("func_005093E8");
extern "C" void func_005098BC__00508BC8(void *, s32) __asm__("func_005098BC");
extern "C" void func_00509CF8__00508BC8(void *, s32, s32, s32) __asm__("func_00509CF8");
extern "C" void func_0050A9E8__00508BC8(void *, void *) __asm__("func_0050A9E8");
extern "C" void func_0050ABF0__00508BC8(void *, void *) __asm__("func_0050ABF0");
extern "C" void func_0050ADF0__00508BC8(void *, void *) __asm__("func_0050ADF0");
extern "C" void func_0050AFF8__00508BC8(void *, void *) __asm__("func_0050AFF8");
extern "C" void func_0058BBD4__00508BC8(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 D_00679F50__00508BC8[] __asm__("D_00679F50");
extern "C" u32 D_0060AA44__00508BC8 __asm__("D_0060AA44");
extern "C" u32 D_0060AA48__00508BC8 __asm__("D_0060AA48");
extern "C" u32 D_0060AA4C__00508BC8 __asm__("D_0060AA4C");
extern "C" u8 *D_00611D70__00508BC8 __asm__("D_00611D70");

/* one picture: a mip level or a palette */
struct Pic_00508BC8 {
    u8 format[2], size[2];
    s32 pad[2];
    u32 data;
};
struct Tex_00508BC8 {
    s32 kind, pad04[13];
    u32 levels;                                              /* 0x38 */
    Pic_00508BC8 *level;
    u32 palettes;                                            /* 0x40 */
    s32 colours;
    Pic_00508BC8 *palette;
    s32 pad4C[3];
    void (*unpack)(void *, void *);                          /* 0x58 */
    u16 pad5C, wide, high, pad62;
    s32 pad64;
    void *of;                                                /* 0x68: a frame's texture; the texture's own frame count */
    void *frame;
    s32 pad70[4], name[8];                                   /* 0x80 */
    void *file;
    s32 padA4[5];
};
struct Head_00508BC8 {
    s32 pad00[2], bytes;
    u16 head, colours;
    u8 pad10, levels, colour, format;
    u16 wide, high;
    s32 pad18[10];
    s32 size[1];                                             /* 0x40 */
};
struct Block_00508BC8 { s64 v[23]; };
#define COUNT_00508BC8 (*(u32 *)&self->of)

static inline void levels_00508BC8(Tex_00508BC8 *self, Head_00508BC8 *h, s32 format) {
    s32 kind, log, wide, *size;
    u32 i;
    u8 *at;
    self->levels = h->levels;
    self->level = (Pic_00508BC8 *)func_004D34D4__00508BC8(self->levels * 16, 4, 0);
    func_0058BBD4__00508BC8(self->level, 0, self->levels * 16);
    kind = D_00679F50__00508BC8[format - 1];
    self->level->format[1] = kind;
    self->level->format[0] = kind;
    log = func_0050817C__00508BC8(kind, self->wide);
    self->level->size[1] = log;
    self->level->size[0] = log;
    at = (u8 *)h + h->head;
    self->level->data = (u32)at;
    wide = self->wide;
    size = h->size;
    for (i = 1; i < self->levels; i++) {
        wide >>= 1;
        self->level[i].format[1] = kind;
        self->level[i].format[0] = kind;
        log = func_0050817C__00508BC8(kind, wide);
        self->level[i].size[1] = log;
        self->level[i].size[0] = log;
        at += *size++;
        self->level[i].data = (u32)at;
    }
}
/* formats 10 to 12 have a palette of the game's own */
static inline void fixed_00508BC8(Tex_00508BC8 *self, s32 format) {
    Pic_00508BC8 *p;
    self->palettes = 1;
    p = (Pic_00508BC8 *)func_004D34D4__00508BC8(16, 4, 0);
    self->palette = p;
    func_0058BBD4__00508BC8(p, 0, 16);
    p = self->palette;
    self->colours = 0x100;
    p->size[1] = 1;
    p->size[0] = 1;
    p = self->palette;
    if (format == 10) {
        p->format[1] = 0;
        p->format[0] = 0;
        p->data = D_0060AA44__00508BC8;
    } else if (format == 11) {
        p->format[1] = 1;
        p->format[0] = 1;
        p->data = D_0060AA48__00508BC8;
    } else {
        p->format[1] = 0;
        p->format[0] = 0;
        p->data = D_0060AA4C__00508BC8;
    }
}
static inline void palettes_00508BC8(Tex_00508BC8 *self, Head_00508BC8 *h, s32 count, s32 packed) {
    s32 kind, bytes, gap = packed ? 0x60 : 0;
    u32 i;
    self->colours = h->colours;
    kind = h->colour & 0x3F;
    kind = kind == 1 ? 2 : kind == 2 ? 1 : 0;
    bytes = func_005093E8__00508BC8(kind) / 8;
    self->palettes = count != 0 ? count : 1;
    self->palette = (Pic_00508BC8 *)func_004D34D4__00508BC8(self->palettes * 16, 4, 0);
    func_0058BBD4__00508BC8(self->palette, 0, self->palettes * 16);
    for (i = 0; i < self->palettes; i++) {
        self->palette[i].format[0] = kind;
        self->palette[i].format[1] = kind;
        self->palette[i].size[0] = 1;
        self->palette[i].size[1] = 1;
        self->palette[i].data = (u32)((u8 *)h + h->head + h->bytes + i * (h->colours * bytes + gap));
    }
}
/* one texture per frame, alike but for the palette and the name */
static inline void frames_00508BC8(Tex_00508BC8 *self, s32 count, u8 *names) {
    u32 i;
    COUNT_00508BC8 = count;
    self->frame = func_004D34D4__00508BC8(count * 0xB8, 8, 0);
    for (i = 0; i < COUNT_00508BC8; i++) {
        u8 *to = (u8 *)self->frame + i * 0xB8, *all, *vt;
        s64 *name = (s64 *)(names + i * 32);
        s32 n;
        *(Block_00508BC8 *)to = *(Block_00508BC8 *)self;
        *(s32 *)to = 14;
        for (n = 0; n < 4; n++) *(s64 *)(to + 0x80 + n * 8) = name[n];
        *(u32 *)(to + 0x6C) = i;
        *(Tex_00508BC8 **)(to + 0x68) = self;
        all = D_00611D70__00508BC8;
        *(Pic_00508BC8 **)(to + 0x48) = self->palette + i;
        vt = *(u8 **)all;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x24))(all + *(s16 *)(vt + 0x20), to);
    }
}
/* sets a texture up from its file, false if the file is no good */
extern "C" s32 func_00508BC8(Tex_00508BC8 *self, void *file) {
    Head_00508BC8 *h;
    u8 *extra, *at, *names = 0;
    s32 format, resized = 0, count = 0, flags;

    if (func_00508B30__00508BC8(file) == 0) return 0;
    h = (Head_00508BC8 *)func_00508B5C__00508BC8(file, 0);
    self->file = file;
    self->wide = h->wide;
    self->high = h->high;
    if (h->wide < 8 || h->high < 8) return 0;
    format = h->format;
    extra = func_00508B94__00508BC8(h, 0);
    if (extra != 0 && *(s32 *)extra == 0x745865 && *(s32 *)(extra + 8) != 0) {   /* "ext" */
        flags = *(s32 *)(extra + 0x10);
        at = extra + 0x14;
        if (flags & 1) {
            resized = 1;
            self->wide = *(u16 *)(extra + 0x12);
            self->high = *(u16 *)(extra + 0x14);
            format = extra[0x10];
            at = extra + 0x1A;
        }
        if (flags & 2) {
            at = (u8 *)(((u32)at + 7) & ~7);
            count = *(u16 *)at;
            names = at + 8;
        }
    }
    if ((u32)(format - 6) < 4 && self->wide < self->high) return 0;
    levels_00508BC8(self, h, format);
    if ((u32)(format - 10) < 3) fixed_00508BC8(self, format);
    else if (h->colours != 0) palettes_00508BC8(self, h, count, (u32)(format - 6) < 4);
    self->unpack = 0;
    switch (format) {
    case 6:
        self->unpack = func_0050A9E8__00508BC8;
        func_00509CF8__00508BC8(self, 6, 6, 8);
        break;
    case 7:
        self->unpack = func_0050ABF0__00508BC8;
        func_00509CF8__00508BC8(self, 7, 6, 12);
        break;
    case 8:
        self->unpack = func_0050ADF0__00508BC8;
        func_00509CF8__00508BC8(self, 6, 6, 6);
        break;
    case 9:
        self->unpack = func_0050AFF8__00508BC8;
        func_00509CF8__00508BC8(self, 7, 6, 8);
        break;
    default:
        func_005098BC__00508BC8(self, resized);
        break;
    }
    if (count != 0) frames_00508BC8(self, count, names);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00508BC8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679B20);

#ifdef NON_MATCHING
/* equivalent: eq 247/247 seeds, cover 0.93; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" s32 func_0050817C__00509218(s32, s32) __asm__("func_0050817C");
extern "C" f32 D_00679B28__00509218 __asm__("D_00679B28");
extern "C" f32 D_00679B2C__00509218 __asm__("D_00679B2C");

extern "C" s32 func_00509218(u8 *p)
{
    union {
        f32 f;
        u32 u;
    } value;
    u32 n;
    u32 height;
    u32 width;
    u8 *primary;
    u8 *secondary;
    u32 format;
    u32 palette;
    u32 flag;
    s32 result;
    u64 bits;
    s32 sum;

    n = *(u16 *)(p + 0x5E) - 1U;
    n |= n >> 16;
    n |= n >> 8;
    n |= n >> 4;
    n |= n >> 2;
    n |= n >> 1;
    n++;
    value.f = (f32)(s32)n;
    if ((s32)n < 0)
        value.f += D_00679B28__00509218;

    height = *(u16 *)(p + 0x60);
    *(u8 *)(p + 0x5C) = (u8)((value.u >> 23) - 127);

    n = height - 1U;
    n |= n >> 16;
    n |= n >> 8;
    n |= n >> 4;
    n |= n >> 2;
    n |= n >> 1;
    n++;
    value.f = (f32)(s32)n;
    if ((s32)n < 0)
        value.f += D_00679B28__00509218;

    palette = 0;
    secondary = *(u8 **)(p + 0x48);
    primary = *(u8 **)(p + 0x3C);
    *(u8 *)(p + 0x5D) = (u8)((value.u >> 23) - 127);

    format = *primary;
    if (secondary != 0)
        palette = *secondary;

    flag = (palette != 1 && format != 1);
    result = func_0050817C__00509218(format, *(u16 *)(p + 0x5E));

    bits = ((u64)(s64)result << 14)
         | ((u64)format << 20)
         | ((u64)*(u8 *)(p + 0x5C) << 26)
         | ((u64)*(u8 *)(p + 0x5D) << 30)
         | ((u64)flag << 34)
         | ((u64)palette << 51);

    if (*(s32 *)(p + 0x44) == 0)
        bits |= (u64)1 << 55;
    if (*(s32 *)(p + 0x44) != 0)
        bits |= (u64)1 << 61;

    width = *(u16 *)(p + 0x5E);
    height = *(u16 *)(p + 0x60);
    *(u64 *)(p + 0x20) = bits;

    sum = (s32)(width * width + height * height);
    *(f32 *)(p + 0x54) = EE_DIV(D_00679B2C__00509218, EE_SQRT((f32)sum));

    return sum;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509218);
#endif

/* m2c --context */
extern "C" s32 func_005093E8(s32 arg0) {
    switch (arg0) {
    case 20:
    case 36:
    case 44:
        return 4;
    case 19:
    case 27:
        return 8;
    case 2:
    case 10:
        return 0x10;
    case 1:
        return 0x18;
    case 0:
        return 0x20;
    default:
        return 0;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code__0050943C(...);
extern "C" s32 func_005093E8__0050943C(...) __asm__("func_005093E8");

extern "C" u32 func_0050943C(u32 param_1,int *param_2,int *param_3) {
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_2;
  iVar1 = *param_3;
  iVar3 = func_005093E8__0050943C();
  if (0x7fff0 < iVar6 * iVar1 * (iVar3 >> 3)) {
    return 0;
  }
  if (0x2c < param_1) {
    return 0;
  }
  iVar3 = iVar1 >> 1;
  switch(param_1) {
  default:
    goto LAB_00509558;
  case 2:
  case 10:
    *param_2 = iVar1;
    *param_3 = iVar6 >> 1;
    if (iVar6 < 0x10) {
      return 0;
    }
    bVar2 = iVar1 < 8;
    goto LAB_00509500;
  case 0x13:
    *param_2 = iVar6 >> 1;
    bVar2 = iVar6 < 0x10;
    break;
  case 0x14:
    *param_2 = iVar3;
    bVar2 = iVar6 < 0x20;
    iVar3 = iVar6 >> 2;
  }
  *param_3 = iVar3;
  if (!bVar2) {
    bVar2 = iVar1 < 0x10;
LAB_00509500:
    if (!bVar2) {
      iVar3 = *param_3;
      iVar4 = *param_2 >> 6;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      iVar5 = func_005093E8__0050943C(param_1);
      iVar5 = iVar6 * iVar1 * iVar5;
      iVar6 = iVar5 + 7;
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 >> 3 < iVar3 * iVar4 * 0x100) {
        return 0;
      }
      return 1;
    }
  }
LAB_00509558:
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050943C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00509578 {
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
extern "C" s32 func_0050943C__00509578(s32, void *, void *) __asm__("func_0050943C");

extern "C" void func_00509578(int param_1) {
  u8 *puVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 (&auStack_4c)[3] = *(u32 (*)[3])(_frame + 0x4);
  
  uVar7 = (u32)*(u16 *)(param_1 + 0x5e);
  uVar6 = (u32)*(u16 *)(param_1 + 0x60);
  (*(u8 **)(param_1 + 0x48))[1] = **(u8 **)(param_1 + 0x48);
  *(u8 *)(*(int *)(param_1 + 0x48) + 3) = *(u8 *)(*(int *)(param_1 + 0x48) + 2);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      iVar4 = uVar5 * 0x10;
      uStack_50 = uVar7;
      auStack_4c[0] = uVar6;
      lVar3 = func_0050943C__00509578(*(u8 *)(iVar4 + *(int *)(param_1 + 0x3c)),&uStack_50,auStack_4c)
      ;
      if (lVar3 == 0) {
        puVar1 = (u8 *)(iVar4 + *(int *)(param_1 + 0x3c));
        puVar1[1] = *puVar1;
        iVar4 = iVar4 + *(int *)(param_1 + 0x3c);
        *(u8 *)(iVar4 + 3) = *(u8 *)(iVar4 + 2);
LAB_0050964c:
        uVar2 = *(u32 *)(param_1 + 0x38);
      }
      else {
        *(u8 *)(iVar4 + *(int *)(param_1 + 0x3c) + 1) = 0;
        *(char *)(iVar4 + *(int *)(param_1 + 0x3c) + 3) = (char)((int)uStack_50 >> 6);
        iVar4 = iVar4 + *(int *)(param_1 + 0x3c);
        if (*(char *)(iVar4 + 3) == '\0') {
          *(u8 *)(iVar4 + 3) = 1;
          goto LAB_0050964c;
        }
        uVar2 = *(u32 *)(param_1 + 0x38);
      }
      uVar5 = uVar5 + 1;
      uVar7 = (int)uVar7 >> 1;
      uVar6 = (int)uVar6 >> 1;
    } while (uVar5 < uVar2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509578);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 182/182 seeds, cover 0.97; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" void func_00509688(u64 **pkt, u32 fmt, s32 w, s32 h, s32 addr) {
    s32 stride, n, y;
    switch (fmt) {
    case 0: case 48: stride = w << 2; break;
    case 1: case 49: stride = w * 3; break;
    case 2: case 10: case 50: case 58: stride = w << 1; break;
    case 19: case 27: stride = w; break;
    case 20: case 36: case 44: stride = w / 2; break;
    default: return;
    }
    n = 0x7FFC0 / stride;
    for (y = 0; y < h; y += n) {
        u64 *p = *pkt;
        if (h < y + n) n = h - y;
        s64 q = (n * stride + 15) / 16;
        p[0] = 0x10000005;
        p[1] = 0;
        p[2] = ((u64)1 << 60) | 3;
        p[3] = 0xE;
        p[4] = (s64)w | ((u64)(u32)n << 32);
        p[5] = 0x52;
        p[6] = (u64)(u32)y << 48;
        p[7] = 0x51;
        p[8] = 0;
        p[9] = 0x53;
        p[10] = q | ((u64)1 << 59);
        p[11] = 0;
        p[12] = (q | 0x30000000) | ((u64)(u32)(addr + stride * y) << 32);
        p[13] = 0;
        *pkt = p + 14;
    }
    u64 *p = *pkt;
    p[0] = 0x60000000; *pkt = p + 1;
    p[1] = 0; *pkt = p + 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509688);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 433/433 seeds, cover 0.96 */
/* ghidra */
struct code__005098BC {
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
extern "C" u8 D_0060AA50__005098BC __asm__("D_0060AA50");
extern "C" u8 D_0060AA70__005098BC __asm__("D_0060AA70");
extern "C" s32 func_004D34D4__005098BC(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_005081B0__005098BC() __asm__("func_005081B0");
extern "C" s32 func_00509218__005098BC(s32) __asm__("func_00509218");
extern "C" s32 func_0050943C__005098BC(s32, void *, void *) __asm__("func_0050943C");
extern "C" void func_00509578__005098BC(void *) __asm__("func_00509578");
extern "C" void func_00509688__005098BC(void *, s32, s32, s32, s32) __asm__("func_00509688");
extern "C" s32 func_0058BA2C__005098BC(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058E6C8__005098BC() __asm__("func_0058E6C8");

extern "C" void func_005098BC(s32 param_1,s32 param_2) {
  u16 uVar1;
  u32 uVar2;
  int iVar3;
  s32 uVar4;
  s32 lVar5;
  s32 uVar6;
  int iVar7;
  u32 uVar8;
  int iVar9;
  u32 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  u32 *puVar15;
  u32 uVar16;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x0);
  int &iStack_5c = *(int *)(_frame + 0x4);
  int &iStack_58 = *(int *)(_frame + 0x8);
  
  puVar15 = (u32 *)param_1;
  puVar15[0x2c] = 0;
  uVar2 = func_0058E6C8__005098BC();
  puVar15[4] = uVar2;
  puVar15[0x19] = 0xffffffff;
  puVar15[0x2a] = puVar15[0x10];
  puVar15[0x2b] = puVar15[0x12];
  puVar15[2] = 0;
  puVar15[3] = 0;
  func_00509218__005098BC(param_1);
  if (param_2 == 0) {
    puVar15[0x14] = 0;
  }
  else {
    func_00509578__005098BC(param_1);
    puVar15[0x14] = 0;
  }
  uVar2 = 0;
  puVar15[0x13] = 0;
  uVar16 = 0;
  uVar4 = func_005081B0__005098BC();
  iVar11 = (int)uVar4;
  iStack_60 = iVar11;
  if (puVar15[0x10] != 0) {
    uVar8 = puVar15[0x12];
    while( true ) {
      iVar14 = uVar2 * 0x10;
      *(short *)(iVar14 + uVar8 + 4) = (short)uVar16;
      uVar16 = uVar16 + (puVar15[0x11] + 0x3f >> 6);
      if ((*puVar15 & 0x200) == 0) {
        *(int *)(iVar14 + puVar15[0x12] + 8) = iStack_60;
        func_00509688__005098BC(&iStack_60,*(u8 *)(iVar14 + puVar15[0x12]),0x10,puVar15[0x11] >> 4,
                      *(u32 *)((u8 *)(iVar14 + puVar15[0x12]) + 0xc));
      }
      uVar2 = uVar2 + 1;
      if (puVar15[0x10] <= uVar2) break;
      uVar8 = puVar15[0x12];
    }
  }
  uVar2 = puVar15[0xe] - 1;
  if (-1 < (int)uVar2) {
    uVar1 = *(u16 *)((int)puVar15 + 0x5e);
    do {
      iVar14 = (int)(u32)uVar1 >> (uVar2 & 0x1f);
      iVar9 = (int)(u32)(u16)puVar15[0x18] >> (uVar2 & 0x1f);
      if ((iVar14 < 8) || (iVar9 < 8)) {
        puVar15[0xe] = uVar2;
        goto LAB_00509c14;
      }
      if ((*puVar15 & 0x1000) != 0) {
        uVar16 = uVar16 + 0x1f & 0xffffffe0;
      }
      iVar7 = uVar2 * 0x10;
      *(short *)(iVar7 + puVar15[0xf] + 4) = (short)uVar16;
      iVar12 = 0;
      switch(*(u8 *)(iVar7 + puVar15[0xf])) {
      case 0:
      case 1:
      case 0x1b:
      case 0x24:
      case 0x2c:
        iVar12 = (iVar14 + 0x3f >> 6) * 0x20;
        iVar12 = ((u8)(&D_0060AA50__005098BC)[(iVar14 + -1 >> 3 & 7U) + (iVar9 - 1U & 0x18)] - 0x20) +
                 iVar12 + ((int)(iVar9 - 1U) >> 5) * iVar12;
        break;
      case 2:
        iVar13 = (iVar14 + 0x3f >> 6) * 0x20;
        iVar12 = (iVar9 + -1 >> 6) * iVar13;
        uVar10 = iVar9 + -1 >> 1;
        uVar8 = iVar14 + -1 >> 4;
        goto LAB_00509b50;
      case 0x13:
        iVar13 = (iVar14 + 0x3f >> 6) * 0x10;
        iVar12 = (iVar9 + -1 >> 6) * iVar13;
        iVar3 = (u8)(&D_0060AA50__005098BC)[(iVar14 + -1 >> 4 & 3U) + (iVar9 + -1 >> 1 & 0x18U)] - 0x10;
        goto LAB_00509b68;
      case 0x14:
        iVar13 = (iVar14 + 0x7f >> 7) * 0x20;
        iVar12 = (iVar9 + -1 >> 7) * iVar13;
        uVar10 = iVar9 + -1 >> 2;
        uVar8 = iVar14 + -1 >> 5;
LAB_00509b50:
        iVar3 = (u8)(&D_0060AA70__005098BC)[(uVar8 & 3) + (uVar10 & 0x1c)] - 0x20;
LAB_00509b68:
        iVar12 = iVar3 + iVar13 + iVar12;
      }
      uVar16 = uVar16 + iVar12;
      *(short *)(iVar7 + puVar15[0xf] + 6) = (short)uVar16;
      if ((*puVar15 & 0x100) == 0) {
        *(int *)(iVar7 + puVar15[0xf] + 8) = iStack_60;
        iStack_5c = iVar14;
        iStack_58 = iVar9;
        if ((param_2 == 0) ||
           (lVar5 = func_0050943C__005098BC(*(u8 *)(iVar7 + puVar15[0xf]),(u32)&iStack_60 | 4,
                                  (u32)&iStack_60 | 8), lVar5 == 0)) {
          func_00509688__005098BC(&iStack_60,*(u8 *)(iVar7 + puVar15[0xf] + 1),iVar14,iVar9,
                        *(u32 *)(iVar7 + puVar15[0xf] + 0xc));
        }
        else {
          func_00509688__005098BC(&iStack_60,*(u8 *)(iVar7 + puVar15[0xf] + 1),iStack_5c,iStack_58,
                        *(u32 *)(iVar7 + puVar15[0xf] + 0xc));
        }
      }
LAB_00509c14:
      uVar2 = uVar2 - 1;
      if ((int)uVar2 < 0) goto code_r0x00509c1c;
      uVar1 = *(u16 *)((int)puVar15 + 0x5e);
    } while( true );
  }
  puVar15[6] = uVar16;
LAB_00509c20:
  iVar14 = iStack_60 - iVar11;
  uVar6 = func_004D34D4__005098BC(iVar14,0x80,0);
  func_0058BA2C__005098BC(uVar6,uVar4,iVar14);
  puVar15[0x29] = (u32)uVar6;
  iVar11 = (u32)uVar6 - iVar11;
  uVar2 = 0;
  if (puVar15[0x10] != 0) {
    uVar16 = puVar15[0x12];
    while( true ) {
      iVar9 = uVar2 * 0x10 + uVar16;
      iVar14 = *(int *)(iVar9 + 8);
      if (iVar14 != 0) {
        *(int *)(iVar9 + 8) = iVar14 + iVar11;
      }
      uVar2 = uVar2 + 1;
      if (puVar15[0x10] <= uVar2) break;
      uVar16 = puVar15[0x12];
    }
  }
  uVar2 = 0;
  if (puVar15[0xe] != 0) {
    uVar16 = puVar15[0xf];
    while( true ) {
      iVar9 = uVar2 * 0x10 + uVar16;
      iVar14 = *(int *)(iVar9 + 8);
      if (iVar14 != 0) {
        *(int *)(iVar9 + 8) = iVar14 + iVar11;
      }
      uVar2 = uVar2 + 1;
      if (puVar15[0xe] <= uVar2) break;
      uVar16 = puVar15[0xf];
    }
  }
  return;
code_r0x00509c1c:
  puVar15[6] = uVar16;
  goto LAB_00509c20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005098BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 354/354 seeds, cover 1.00 */
/* ghidra */
struct code_00509CF8 {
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
extern "C" u8 D_0060AA50__00509CF8 __asm__("D_0060AA50");
extern "C" u8 D_0060AA70__00509CF8 __asm__("D_0060AA70");
extern "C" void func_00509218__00509CF8(int) __asm__("func_00509218");
extern "C" s32 func_0058E6C8__00509CF8() __asm__("func_0058E6C8");

extern "C" void func_00509CF8(s32 param_1,u32 param_2,u32 param_3,int param_4) {
  u16 uVar1;
  bool bVar2;
  u8 bVar3;
  u32 uVar4;
  u8 *puVar5;
  u32 uVar6;
  int iVar7;
  u8 *puVar8;
  u32 uVar9;
  u32 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  u32 *puVar15;
  
  puVar15 = (u32 *)param_1;
  puVar15[0x2c] = 0;
  uVar4 = func_0058E6C8__00509CF8();
  puVar15[4] = uVar4;
  puVar15[0x19] = 0xffffffff;
  puVar15[0x2a] = puVar15[0x10];
  puVar15[0x2b] = puVar15[0x12];
  puVar15[2] = 0;
  puVar15[3] = 0;
  func_00509218__00509CF8(param_1);
  ((u8 *)puVar15[0x12])[1] = *(u8 *)puVar15[0x12];
  *(u8 *)(puVar15[0x12] + 3) = *(u8 *)(puVar15[0x12] + 2);
  uVar4 = 0;
  if (puVar15[0xe] != 0) {
    iVar11 = 0;
    do {
      uVar9 = (u8)puVar15[0x17] - uVar4;
      uVar6 = *(u8 *)((int)puVar15 + 0x5d) - uVar4;
      if ((uVar9 < param_2) || (uVar6 < param_3)) {
        bVar2 = false;
        if ((3 < uVar9) && (bVar2 = true, uVar6 < 2)) {
          bVar2 = false;
        }
        if (bVar2) {
          *(u8 *)(iVar11 + puVar15[0xf] + 1) = 0;
          iVar14 = iVar11 + puVar15[0xf];
          bVar3 = *(u8 *)(iVar14 + 2) >> 1;
        }
        else {
          puVar5 = (u8 *)(iVar11 + puVar15[0xf]);
          puVar5[1] = *puVar5;
          iVar14 = iVar11 + puVar15[0xf];
          bVar3 = *(u8 *)(iVar14 + 2);
        }
        *(u8 *)(iVar14 + 3) = bVar3;
      }
      else {
        uVar6 = ((uVar9 - param_2) + uVar6) - param_3;
        *(u8 *)(iVar11 + puVar15[0xf] + 1) = 0;
        if (5 < uVar6) {
          uVar6 = 5;
        }
        *(char *)(iVar11 + puVar15[0xf] + 3) = (char)((param_4 << (uVar6 & 0x1f)) + 0x1fU >> 5);
      }
      uVar4 = uVar4 + 1;
      iVar11 = iVar11 + 0x10;
    } while (uVar4 < puVar15[0xe]);
  }
  puVar15[0x14] = 0;
  uVar4 = 0;
  puVar15[0x13] = 0;
  uVar6 = 0;
  if (puVar15[0x10] != 0) {
    uVar9 = puVar15[0x12];
    while( true ) {
      iVar11 = uVar4 * 0x10;
      *(short *)(iVar11 + uVar9 + 4) = (short)uVar6;
      uVar6 = uVar6 + (puVar15[0x11] + 0x3f >> 6);
      if ((*puVar15 & 0x200) == 0) {
        *(u32 *)(iVar11 + puVar15[0x12] + 8) = *(u32 *)(iVar11 + puVar15[0x12] + 0xc);
        *(int *)(iVar11 + puVar15[0x12] + 0xc) = *(int *)(iVar11 + puVar15[0x12] + 0xc) + 0x60;
      }
      uVar4 = uVar4 + 1;
      if (puVar15[0x10] <= uVar4) break;
      uVar9 = puVar15[0x12];
    }
  }
  uVar4 = puVar15[0xe] - 1;
  if ((int)uVar4 < 0) {
    puVar15[6] = uVar6;
    return;
  }
  uVar1 = *(u16 *)((int)puVar15 + 0x5e);
  do {
    iVar14 = (int)(u32)uVar1 >> (uVar4 & 0x1f);
    iVar11 = (int)(u32)(u16)puVar15[0x18] >> (uVar4 & 0x1f);
    if ((iVar14 < 8) || (iVar11 < 8)) {
      puVar15[0xe] = uVar4;
    }
    else {
      if (uVar4 == 0) {
        if ((*puVar15 & 0x1000) != 0) {
          uVar6 = uVar6 + 0x1f & 0xffffffe0;
        }
        uVar9 = puVar15[0xf];
      }
      else {
        uVar9 = puVar15[0xf];
      }
      iVar7 = uVar4 * 0x10;
      *(short *)(iVar7 + uVar9 + 4) = (short)uVar6;
      iVar12 = 0;
      switch(*(u8 *)(iVar7 + puVar15[0xf])) {
      case 0:
      case 1:
      case 0x1b:
      case 0x24:
      case 0x2c:
        iVar13 = (iVar14 + 0x3f >> 6) * 0x20;
        iVar12 = ((int)(iVar11 - 1U) >> 5) * iVar13;
        uVar10 = iVar11 - 1U & 0x18;
        uVar9 = iVar14 + -1 >> 3 & 7;
        puVar8 = &D_0060AA50__00509CF8;
        goto LAB_0050a04c;
      case 2:
        iVar13 = (iVar14 + 0x3f >> 6) * 0x20;
        iVar12 = (iVar11 + -1 >> 6) * iVar13;
        uVar9 = iVar14 + -1 >> 4;
        uVar10 = iVar11 + -1 >> 1;
        break;
      default:
        goto switchD_00509f68_caseD_3;
      case 0x13:
        iVar13 = (iVar14 + 0x3f >> 6) * 0x10;
        iVar12 = (iVar11 + -1 >> 6) * iVar13;
        iVar11 = (u8)(&D_0060AA50__00509CF8)[(iVar14 + -1 >> 4 & 3U) + (iVar11 + -1 >> 1 & 0x18U)] - 0x10;
        goto LAB_0050a05c;
      case 0x14:
        iVar13 = (iVar14 + 0x7f >> 7) * 0x20;
        iVar12 = (iVar11 + -1 >> 7) * iVar13;
        uVar9 = iVar14 + -1 >> 5;
        uVar10 = iVar11 + -1 >> 2;
      }
      uVar9 = uVar9 & 3;
      puVar8 = &D_0060AA70__00509CF8;
      uVar10 = uVar10 & 0x1c;
LAB_0050a04c:
      iVar11 = (u8)puVar8[uVar9 + uVar10] - 0x20;
LAB_0050a05c:
      iVar12 = iVar11 + iVar13 + iVar12;
switchD_00509f68_caseD_3:
      uVar6 = uVar6 + iVar12;
      *(short *)(iVar7 + puVar15[0xf] + 6) = (short)uVar6;
      *(u32 *)(iVar7 + puVar15[0xf] + 8) = *(u32 *)(iVar7 + puVar15[0xf] + 0xc);
    }
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) {
      puVar15[6] = uVar6;
      return;
    }
    uVar1 = *(u16 *)((int)puVar15 + 0x5e);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00509CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct pr_0050A0B0 { s32 a, b; };
extern "C" void func_0050BF70__0050A0B0(s32 *) __asm__("func_0050BF70");
extern "C" s32 D_0060A980__0050A0B0 __asm__("D_0060A980");
extern "C" s32 D_0060A984__0050A0B0 __asm__("D_0060A984");
extern "C" s64 D_0060AA08__0050A0B0 __asm__("D_0060AA08");
extern "C" s64 D_0060AA10__0050A0B0 __asm__("D_0060AA10");
extern "C" pr_0050A0B0 D_0060AA18__0050A0B0 __asm__("D_0060AA18");
extern "C" s32 D_0060AA34__0050A0B0 __asm__("D_0060AA34");
extern "C" s32 D_0060AA38__0050A0B0 __asm__("D_0060AA38");
extern "C" s32 D_0060AA98__0050A0B0 __asm__("D_0060AA98");
extern "C" s32 D_0060AA9C__0050A0B0 __asm__("D_0060AA9C");
extern "C" s32 D_0060AAA0__0050A0B0 __asm__("D_0060AAA0");

extern "C" void func_0050A0B0(s32 *arg0) {
    u8 f[0x10] __attribute__((aligned(16)));
    s32 &v = *(s32 *)f;
    s32 t;
    v = *arg0;
    D_0060AA18__0050A0B0.b += 2;
    D_0060AA34__0050A0B0 = 0;
    t = ((u32)(D_0060A980__0050A0B0 * D_0060A984__0050A0B0) >> 6) * 3;
    D_0060AA18__0050A0B0.a = t;
    D_0060AA9C__0050A0B0 = 0x3F00;
    D_0060AA98__0050A0B0 = t;
    D_0060AA08__0050A0B0 = *(s64 *)&D_0060AA18__0050A0B0;
    D_0060AAA0__0050A0B0 = 0x3F00 - t;
    D_0060AA10__0050A0B0 = *(s64 *)&D_0060AA18__0050A0B0;
    D_0060AA38__0050A0B0 = 0;
    func_0050BF70__0050A0B0(&v);
    func_0050BF70__0050A0B0(&v);
    *arg0 = v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A0B0);
#endif

extern "C" M2C_UNK func_0050BD94();

extern "C" void func_0050A16C(void) {
    func_0050BD94();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM not tested: no state finishes there */
/* collects the textures (following animated and indirect ones) that still need uploading, then uploads them */
extern "C" s32 func_0050A358__0050A188(s32, u8 **, s32) __asm__("func_0050A358");
extern "C" u64 D_0060AA10__0050A188 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__0050A188 __asm__("D_00611D5C");
extern "C" void *D_00611FFC__0050A188 __asm__("D_00611FFC");
extern "C" u8 *D_0069F5E0__0050A188[] __asm__("D_0069F5E0");

extern "C" s32 func_0050A188(s32 arg0, u8 **arg1, u32 arg2) {
    s32 count = 0, ready = 0;
    u8 *t;

    if (arg2 != 0) {
        u32 frame = D_00611D5C__0050A188;
        u64 limit = D_0060AA10__0050A188;
        u8 **out = D_0069F5E0__0050A188;
        for (u32 i = 0; i < arg2; i++) {
            u8 *p = arg1[i];
            u8 kind = *p;
            if (kind == 0xD) {
                p = M2C_FIELD(p, u8 ***, 0x6C)[frame % M2C_FIELD(p, u32 *, 0x68)];
                kind = *p;
            }
            if (kind == 0xE) {
                p = M2C_FIELD(p, u8 **, 0x68);
            }
            s32 flags = *(s32 *)p;
            if (!(flags & 0x400) || (M2C_FIELD(p, s32 *, 0x44) != 0 && !(flags & 0x800))) {
                *out++ = p;
                count++;
                if (M2C_FIELD(p, u64 *, 8) >= limit) {
                    ready++;
                }
            }
        }
    }
    t = M2C_FIELD(D_00611FFC__0050A188, u8 **, 0x1E8);
    if (!(*(s32 *)t & 0x400)) {
        u64 limit = D_0060AA10__0050A188;
        D_0069F5E0__0050A188[count++] = t;
        if (M2C_FIELD(t, u64 *, 8) >= limit) {
            ready++;
        }
    }
    if (count == ready) {
        return 1;
    }
    return func_0050A358__0050A188(arg0, D_0069F5E0__0050A188, count);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050A2D0(...);
extern "C" void func_0050A358__0050A2D0(s32, void *, s32) __asm__("func_0050A358");

extern "C" void func_0050A2D0(s32 param_1,u32 param_2) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = param_2;
  func_0050A358__0050A2D0(param_1,auStack_20,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A2D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050A358__0050A2F4(s32, void *, s32) __asm__("func_0050A358");
extern "C" M2C_UNK D_0069F668__0050A2F4 __asm__("D_0069F668");

extern "C" void func_0050A2F4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&D_0069F668__0050A2F4, s32 *, 0) = arg1;
    M2C_FIELD(&D_0069F668__0050A2F4, s32 *, 4) = arg2;
    func_0050A358__0050A2F4((s32) arg0, &D_0069F668__0050A2F4, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A2F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050A358__0050A324(s32, void *, s32) __asm__("func_0050A358");
extern "C" M2C_UNK D_0069F670__0050A324 __asm__("D_0069F670");

extern "C" void func_0050A324(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 0) = arg1;
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 4) = arg2;
    M2C_FIELD(&D_0069F670__0050A324, s32 *, 8) = arg3;
    func_0050A358__0050A324((s32) arg0, &D_0069F670__0050A324, 3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A324);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.77; ARM 24/24 states, cover 0.43 */
/* ghidra */
typedef void code__0050A358(...);
extern "C" int D_0060AA34__0050A358 __asm__("D_0060AA34");
extern "C" u32 D_0060AA90__0050A358 __asm__("D_0060AA90");
extern "C" u64 D_0060AA10__0050A358 __asm__("D_0060AA10");
extern "C" u64 D_0060AA08__0050A358 __asm__("D_0060AA08");
extern "C" u64 D_0060AA18__0050A358 __asm__("D_0060AA18");
extern "C" s32 func_0050B8BC__0050A358(s32) __asm__("func_0050B8BC");
extern "C" s32 func_0050B8FC__0050A358(s32, void *, s32, s32, s32) __asm__("func_0050B8FC");
extern "C" s32 func_0050BD94__0050A358() __asm__("func_0050BD94");
extern "C" s32 func_0050BF70__0050A358(s32) __asm__("func_0050BF70");

extern "C" s32 func_0050A358(s32 param_1,int *param_2,u32 param_3) {
  int iVar1;
  bool bVar2;
  u32 uVar3;
  s32 lVar4;
  bool bVar5;
  int *piVar6;
  u32 uVar7;
  
  uVar7 = 0;
  while( true ) {
    if ((*(int *)(D_0060AA34__0050A358 + 8) == 0) || (uVar3 = func_0050B8BC__0050A358(param_1), D_0060AA90__0050A358 <= uVar3)
       ) {
      lVar4 = func_0050B8FC__0050A358(param_1,param_2,param_3,1,1);
      bVar2 = false;
      if (lVar4 == 0) {
        lVar4 = func_0050B8FC__0050A358(param_1,param_2,param_3,0,1);
        bVar2 = false;
      }
    }
    else {
      bVar2 = true;
      lVar4 = func_0050B8FC__0050A358(param_1,param_2,param_3,1,0);
    }
    if (lVar4 != 0) {
      return lVar4;
    }
    do {
      bVar5 = false;
      if ((bVar2) || (D_0060AA08__0050A358 < D_0060AA10__0050A358)) {
        bVar5 = true;
      }
      func_0050BD94__0050A358();
      func_0050BF70__0050A358(param_1);
      if (bVar5) {
        lVar4 = func_0050B8FC__0050A358(param_1,param_2,param_3,0,1);
      }
      bVar2 = true;
    } while ((D_0060AA08__0050A358 != D_0060AA18__0050A358) && (lVar4 == 0));
    if (lVar4 != 0) break;
    uVar7 = uVar7 + 1;
    if (6 < uVar7) {
      return 0;
    }
    uVar3 = 0;
    if (param_3 != 0) {
      piVar6 = param_2;
      do {
        iVar1 = *piVar6;
        uVar3 = uVar3 + 1;
        if ((*(u32 *)(iVar1 + 0x50) < uVar7) && (uVar7 < *(u32 *)(iVar1 + 0x38))) {
          *(u32 *)(iVar1 + 0x50) = uVar7;
          *(u32 *)(iVar1 + 0x18) = (u32)*(u16 *)(uVar7 * 0x10 + *(int *)(iVar1 + 0x3c) + 6);
        }
        piVar6 = piVar6 + 1;
      } while (uVar3 < param_3);
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A358);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 283/283 seeds, cover 1.00 */
/* ghidra */
struct code__0050A570 {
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
extern "C" u32 D_006110CC__0050A570 __asm__("D_006110CC");

extern "C" void func_0050A570(s32 param_1,int *param_2,s32 param_3,u32 param_4) {
  u64 *puVar1;
  u64 uVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  s64 lVar8;
  u8 *pbVar9;
  s64 lVar10;
  u32 *puVar11;
  u64 uVar12;
  
  puVar11 = (u32 *)param_3;
  puVar11[0x19] = D_006110CC__0050A570;
  if (puVar11[0x10] != 0) {
    if ((*puVar11 & 0x800) != 0) {
      uVar7 = puVar11[0xe];
      goto LAB_0050a6c0;
    }
    puVar11[5] = param_4;
    if (((*puVar11 & 0x200) == 0) && (uVar7 = 0, puVar11[0x10] != 0)) {
      uVar4 = puVar11[0x12];
      while( true ) {
        iVar6 = uVar7 * 0x10;
        puVar1 = (u64 *)*param_2;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + uVar4;
        *puVar1 = (u64)*(u32 *)(iVar6 + 8) << 0x20 | 0x50000002;
        *param_2 = (int)(puVar1 + 1);
        puVar1[1] = 0;
        *param_2 = (int)(puVar1 + 2);
        puVar1[2] = 0x1000000000000001;
        *param_2 = (int)(puVar1 + 3);
        puVar1[3] = 0xe;
        *param_2 = (int)(puVar1 + 4);
        puVar1[4] = (s64)(int)(param_4 + *(u16 *)(iVar6 + 4)) << 0x20 |
                    (u64)*(u8 *)(iVar6 + 3) << 0x30 | (u64)*(u8 *)(iVar6 + 1) << 0x38;
        *param_2 = (int)(puVar1 + 5);
        puVar1[5] = 0x50;
        *param_2 = (int)(puVar1 + 6);
        if (puVar11[0x10] <= uVar7) break;
        uVar4 = puVar11[0x12];
      }
    }
    *(u64 *)(puVar11 + 8) =
         *(u64 *)(puVar11 + 8) & 0xfff8001fffffffff |
         ((s64)(int)(param_4 + *(u16 *)(puVar11[0x12] + 4)) & 0x3fffU) << 0x25;
  }
  uVar7 = puVar11[0xe];
LAB_0050a6c0:
  if (uVar7 == 0) {
    uVar7 = puVar11[0x1a];
  }
  else if ((*puVar11 & 0x400) == 0) {
    puVar11[5] = param_4;
    uVar7 = puVar11[0x14];
    pbVar9 = (u8 *)(puVar11[0xf] + uVar7 * 0x10);
    *(u64 *)(puVar11 + 8) =
         *(u64 *)(puVar11 + 8) & 0xffffffffc3f00000 |
         (u64)(param_4 + *(u16 *)(pbVar9 + 4) | (u32)*pbVar9 << 0x14 | (u32)pbVar9[2] << 0xe
                | ((u8)puVar11[0x17] - uVar7) * 0x4000000) |
         (u64)(*(u8 *)((int)puVar11 + 0x5d) - uVar7) << 0x1e;
    if ((*puVar11 & 0x100) == 0) {
      puVar1 = (u64 *)*param_2;
      *puVar1 = (u64)*(u32 *)(pbVar9 + 8) << 0x20 | 0x50000002;
      *param_2 = (int)(puVar1 + 1);
      puVar1[1] = 0;
      *param_2 = (int)(puVar1 + 2);
      puVar1[2] = 0x1000000000000001;
      *param_2 = (int)(puVar1 + 3);
      puVar1[3] = 0xe;
      *param_2 = (int)(puVar1 + 4);
      puVar1[4] = (s64)(int)(param_4 + *(u16 *)(pbVar9 + 4)) << 0x20 | (u64)pbVar9[3] << 0x30
                  | (u64)pbVar9[1] << 0x38;
      *param_2 = (int)(puVar1 + 5);
      puVar1[5] = 0x50;
      *param_2 = (int)(puVar1 + 6);
    }
    uVar4 = puVar11[0xe];
    uVar5 = 1;
    uVar2 = 0;
    uVar12 = 0;
    if (1 < uVar4 - uVar7) {
      lVar10 = -0x3c;
      lVar8 = 0;
      do {
        if (uVar5 < 4) {
          uVar2 = uVar2 | (u64)(param_4 + *(u16 *)(pbVar9 + 0x14) + (u32)pbVar9[0x12] * 0x4000
                                 ) << lVar8;
        }
        else {
          uVar12 = uVar12 | (u64)(param_4 + *(u16 *)(pbVar9 + 0x14) +
                                   (u32)pbVar9[0x12] * 0x4000) << lVar10;
        }
        uVar5 = uVar5 + 1;
        if ((*puVar11 & 0x100) == 0) {
          puVar1 = (u64 *)*param_2;
          *puVar1 = (u64)*(u32 *)(pbVar9 + 0x18) << 0x20 | 0x50000002;
          *param_2 = (int)(puVar1 + 1);
          puVar1[1] = 0;
          *param_2 = (int)(puVar1 + 2);
          puVar1[2] = 0x1000000000000001;
          *param_2 = (int)(puVar1 + 3);
          puVar1[3] = 0xe;
          *param_2 = (int)(puVar1 + 4);
          puVar1[4] = (s64)(int)(param_4 + *(u16 *)(pbVar9 + 0x14)) << 0x20 |
                      (u64)pbVar9[0x13] << 0x30 | (u64)pbVar9[0x11] << 0x38;
          *param_2 = (int)(puVar1 + 5);
          puVar1[5] = 0x50;
          *param_2 = (int)(puVar1 + 6);
        }
        lVar10 = (s64)((int)lVar10 + 0x14);
        lVar8 = (s64)((int)lVar8 + 0x14);
        pbVar9 = pbVar9 + 0x10;
      } while (uVar5 < uVar4 - uVar7);
    }
    *(u64 *)(puVar11 + 10) = uVar2;
    *(u64 *)(puVar11 + 0xc) = uVar12;
    if ((code__0050A570 *)puVar11[0x16] != (code__0050A570 *)0x0) {
      (*(code__0050A570 *)puVar11[0x16])(param_1,param_3);
    }
    uVar7 = puVar11[0x1a];
  }
  else {
    uVar7 = puVar11[0x1a];
  }
  uVar4 = 0;
  if (uVar7 != 0) {
    iVar6 = 0;
    do {
      uVar4 = uVar4 + 1;
      iVar3 = puVar11[0x1b] + iVar6;
      *(s64 *)(iVar3 + 8) = *(s64 *)(puVar11 + 2);
      uVar7 = puVar11[5];
      *(u32 *)(iVar3 + 0x14) = uVar7;
      uVar2 = *(u64 *)(puVar11 + 8);
      *(u64 *)(iVar3 + 0x20) = uVar2;
      *(u64 *)(iVar3 + 0x20) =
           uVar2 & 0xfff8001fffffffff |
           ((s64)(int)(uVar7 + *(u16 *)(*(int *)(iVar3 + 0x48) + 4)) & 0x3fffU) << 0x25;
      *(s64 *)(iVar3 + 0x28) = *(s64 *)(puVar11 + 10);
      *(s64 *)(iVar3 + 0x30) = *(s64 *)(puVar11 + 0xc);
      *(u32 *)(iVar3 + 0x50) = puVar11[0x14];
      iVar6 = iVar6 + 0xb8;
    } while (uVar4 < puVar11[0x1a]);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A570);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 283/283 seeds, cover 0.99; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" void func_0058BBD4__0050A9E8(void *d, s32 c, s32 n) __asm__("func_0058BBD4");
extern "C" void func_0050A9E8(u32 **pkt, u8 *b) {
    struct { f32 a; s32 b; s32 c; f32 d; } v;
    s32 x = *(s32 *)(b + 0x50);
    s32 m = *(u8 *)(b + 0x5C) - x - 6, n = *(u8 *)(b + 0x5D) - x - 6, o = *(s32 *)(b + 0x38) - (x + 1);
    s32 k = m, i;
    if (n < k) k = n;
    if (o < k) k = o;
    if (k < 0) return;
    u32 at = *(s32 *)(b + 0x14) + *(u16 *)(*(u8 **)(b + 0x3C) + (x + k) * 16 + 4);
    u32 size = 1 << ((m + n - k * 2) & 31);
    func_0058BBD4__0050A9E8(&v, 0, 16);
    v.a = (f32)at;
    v.b = (at + (size << 4)) & 0x1F;
    v.c = k + 1;
    v.d = (f32)size;
    u32 *p = *pkt;
    p[0] = 0x11000000; *pkt = p + 1;
    p[1] = (0x2E78 >> 3) | 0x14000000; *pkt = p + 2;
    p[2] = 0x6C014096;
    for (i = 0; i < 4; i++) p[3 + i] = ((u32 *)&v)[i];
    *pkt = p + 7;
    p[7] = (0x3268 >> 3) | 0x14000000; *pkt = p + 8;
    p[8] = (0x33E8 >> 3) | 0x14000000; *pkt = p + 9;
    p[9] = (0x2D50 >> 3) | 0x14000000; *pkt = p + 10;
    p[10] = 0x11000000; *pkt = p + 11;
    *(u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050A9E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 267/267 seeds, cover 0.96; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" void func_0058BBD4__0050ABF0(void *d, s32 c, s32 n) __asm__("func_0058BBD4");
extern "C" void func_0050ABF0(u32 **pkt, u8 *b) {
    struct { f32 a; s32 b; s32 c; f32 d; } v;
    s32 x = *(s32 *)(b + 0x50);
    s32 m = *(u8 *)(b + 0x5C) - x - 7, n = *(u8 *)(b + 0x5D) - x - 6, o = *(s32 *)(b + 0x38) - (x + 1);
    s32 k = m, i;
    if (n < k) k = n;
    if (o < k) k = o;
    if (k < 0) return;
    u32 at = *(s32 *)(b + 0x14) + *(u16 *)(*(u8 **)(b + 0x3C) + (x + k) * 16 + 4);
    u32 size = 1 << ((m + n - k * 2) & 31);
    func_0058BBD4__0050ABF0(&v, 0, 16);
    v.a = (f32)at;
    v.b = at & 0x1F;
    v.c = k + 1;
    v.d = (f32)size;
    u32 *p = *pkt;
    p[0] = 0x11000000; *pkt = p + 1;
    p[1] = (0x2E78 >> 3) | 0x14000000; *pkt = p + 2;
    p[2] = 0x6C014096;
    for (i = 0; i < 4; i++) p[3 + i] = ((u32 *)&v)[i];
    *pkt = p + 7;
    p[7] = (0x3268 >> 3) | 0x14000000; *pkt = p + 8;
    p[8] = (0x3680 >> 3) | 0x14000000; *pkt = p + 9;
    p[9] = (0x2D50 >> 3) | 0x14000000; *pkt = p + 10;
    p[10] = 0x11000000; *pkt = p + 11;
    *(u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050ABF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 283/283 seeds, cover 0.99; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" void func_0058BBD4__0050ADF0(void *d, s32 c, s32 n) __asm__("func_0058BBD4");
extern "C" void func_0050ADF0(u32 **pkt, u8 *b) {
    struct { f32 a; s32 b; s32 c; f32 d; } v;
    s32 x = *(s32 *)(b + 0x50);
    s32 m = *(u8 *)(b + 0x5C) - x - 6, n = *(u8 *)(b + 0x5D) - x - 6, o = *(s32 *)(b + 0x38) - (x + 1);
    s32 k = m, i;
    if (n < k) k = n;
    if (o < k) k = o;
    if (k < 0) return;
    u32 at = *(s32 *)(b + 0x14) + *(u16 *)(*(u8 **)(b + 0x3C) + (x + k) * 16 + 4);
    u32 size = 1 << ((m + n - k * 2) & 31);
    func_0058BBD4__0050ADF0(&v, 0, 16);
    v.a = (f32)at;
    v.b = (at + (size << 4)) & 0x1F;
    v.c = k + 1;
    v.d = (f32)size;
    u32 *p = *pkt;
    p[0] = 0x11000000; *pkt = p + 1;
    p[1] = (0x2E78 >> 3) | 0x14000000; *pkt = p + 2;
    p[2] = 0x6C014096;
    for (i = 0; i < 4; i++) p[3 + i] = ((u32 *)&v)[i];
    *pkt = p + 7;
    p[7] = (0x3268 >> 3) | 0x14000000; *pkt = p + 8;
    p[8] = (0x38D0 >> 3) | 0x14000000; *pkt = p + 9;
    p[9] = (0x2D50 >> 3) | 0x14000000; *pkt = p + 10;
    p[10] = 0x11000000; *pkt = p + 11;
    *(u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050ADF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 270/270 seeds, cover 0.99; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" void func_0058BBD4__0050AFF8(void *d, s32 c, s32 n) __asm__("func_0058BBD4");
extern "C" void func_0050AFF8(u32 **pkt, u8 *b) {
    struct { f32 a; s32 b; s32 c; f32 d; } v;
    s32 x = *(s32 *)(b + 0x50);
    s32 m = *(u8 *)(b + 0x5C) - x - 7, n = *(u8 *)(b + 0x5D) - x - 6, o = *(s32 *)(b + 0x38) - (x + 1);
    s32 k = m, i;
    if (n < k) k = n;
    if (o < k) k = o;
    if (k < 0) return;
    u32 at = *(s32 *)(b + 0x14) + *(u16 *)(*(u8 **)(b + 0x3C) + (x + k) * 16 + 4);
    u32 size = 1 << ((m + n - k * 2) & 31);
    func_0058BBD4__0050AFF8(&v, 0, 16);
    v.a = (f32)at;
    v.b = at & 0x1F;
    v.c = k + 1;
    v.d = (f32)size;
    u32 *p = *pkt;
    p[0] = 0x11000000; *pkt = p + 1;
    p[1] = (0x2E78 >> 3) | 0x14000000; *pkt = p + 2;
    p[2] = 0x6C014096;
    for (i = 0; i < 4; i++) p[3 + i] = ((u32 *)&v)[i];
    *pkt = p + 7;
    p[7] = (0x3268 >> 3) | 0x14000000; *pkt = p + 8;
    p[8] = (0x3C00 >> 3) | 0x14000000; *pkt = p + 9;
    p[9] = (0x2D50 >> 3) | 0x14000000; *pkt = p + 10;
    p[10] = 0x11000000; *pkt = p + 11;
    *(u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050AFF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__0050B1F8(...);

extern "C" void func_0050B1F8(int param_1,int param_2,u64 param_3) {
  u64 uVar1;
  u64 uVar2;
  
  *(int *)(param_1 + 0x14) = param_2;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (param_3 == 0xffffffffffffffff) {
      *(u64 *)(param_1 + 0x20) =
           *(u64 *)(param_1 + 0x20) & 0xfff8001fffffffff |
           ((s64)(int)(param_2 + (u32)*(u16 *)(*(int *)(param_1 + 0x48) + 4)) & 0x3fffU) <<
           0x25;
    }
    else {
      *(u64 *)(param_1 + 0x20) =
           *(u64 *)(param_1 + 0x20) & 0xfff8001fffffffff | (param_3 & 0x3fff) << 0x25;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = *(u64 *)(param_1 + 0x20);
    uVar2 = (s64)(int)(param_2 + (u32)*(u16 *)(*(int *)(param_1 + 0x3c) + 4)) & 0x3fff;
    *(u64 *)(param_1 + 0x20) = uVar1 & 0xffffffffffffc000 | uVar2;
    *(u64 *)(param_1 + 0x20) =
         uVar1 & 0xfffffffc03f00000 | uVar2 |
         ((u64)*(u8 *)(*(int *)(param_1 + 0x3c) + 2) & 0x3f) << 0xe |
         ((u64)*(u8 *)(param_1 + 0x5c) & 0xf) << 0x1a |
         ((u64)*(u8 *)(param_1 + 0x5d) & 0xf) << 0x1e;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B1F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_0050A570__0050B300(u32 *, s32 *, u8 *, u32) __asm__("func_0050A570");
extern "C" void func_0050BD94__0050B300(void) __asm__("func_0050BD94");
extern "C" void func_0050BF70__0050B300(u32 *) __asm__("func_0050BF70");
extern "C" u8 D_00611FFC__0050B300[] __asm__("D_00611FFC");
extern "C" u8 D_0060AA08__0050B300[] __asm__("D_0060AA08");
extern "C" u8 D_0060AA10__0050B300[] __asm__("D_0060AA10");
extern "C" u8 D_0060AA18__0050B300[] __asm__("D_0060AA18");
extern "C" u8 D_0060AA98__0050B300[] __asm__("D_0060AA98");
extern "C" u8 D_0060AA9C__0050B300[] __asm__("D_0060AA9C");
extern "C" u8 D_0060AAA0__0050B300[] __asm__("D_0060AAA0");
extern "C" u8 D_0060AAB0__0050B300[] __asm__("D_0060AAB0");

extern "C" void func_0050B300(u32 *a0)
{
    u8 *ctx = *(u8 **)D_00611FFC__0050B300;
    u8 *node = *(u8 **)(ctx + 0x1F4);
    u8 *obj;
    u32 start;
    u32 mask;
    u32 limit;
    u32 tail;
    u32 result;
    u32 next;
    u64 pos;
    s32 local;

    if (node == 0)
        return;

    u32 first = *(u32 *)D_0060AA98__0050B300;
    u32 second = *(u32 *)D_0060AA9C__0050B300;
    *(u32 *)(ctx + 0x1F8) = first;
    *(u32 *)(ctx + 0x1FC) = second;
    start = 0;

    do {
        obj = *(u8 **)node;
        if ((*(u32 *)obj & 0xC00) == 0xC00) {
            *(u32 *)node = 0;
        } else {
            if (start == 0) {
                start = *a0;
                *a0 = start + 0x10;
            }
            mask = (*(u32 *)obj & 0x1000) ? 0x1F : 0;

        retry:
            if (*(volatile u64 *)D_0060AA10__0050B300 < *(volatile u64 *)D_0060AA08__0050B300)
                pos = *(volatile u64 *)D_0060AA10__0050B300;
            else
                pos = *(volatile u64 *)D_0060AA08__0050B300;

            if (*(u64 *)D_0060AA18__0050B300 != pos) {
                limit = (u32)pos;
                tail = *(u32 *)D_0060AA18__0050B300;
                if (limit < tail) {
                    result = (*(u32 *)D_0060AA9C__0050B300 - *(u32 *)(obj + 0x18)) & ~mask;
                    if (result >= tail) {
                        *(u32 *)D_0060AA9C__0050B300 = result;
                        goto found;
                    }
                }
                if (limit < tail || tail == *(u32 *)D_0060AA98__0050B300) {
                    result = ((*(u32 *)D_0060AA98__0050B300 + mask) & ~mask) + *(u32 *)(obj + 0x18);
                    if (limit >= result) {
                        *(u32 *)D_0060AA98__0050B300 = result;
                        goto found;
                    }
                }
                func_0050BD94__0050B300();
                func_0050BF70__0050B300(a0);
                goto retry;
            }

            result = (*(u32 *)D_0060AA98__0050B300 + mask) & ~mask;
            next = result + *(u32 *)(obj + 0x18);
            if (next < *(u32 *)D_0060AA9C__0050B300) {
                *(u32 *)D_0060AA98__0050B300 = next;
                goto found;
            }
            *(u32 *)node = 0;
            goto retry;

        found:
            *(u32 *)(obj + 8) = result;
            local = *(s32 *)D_0060AAB0__0050B300;
            func_0050A570__0050B300(a0, &local, obj, result);
            *(s32 *)D_0060AAB0__0050B300 = local;
            *(u32 *)(node + 4) = *(u32 *)obj;
            *(u32 *)obj = *(u32 *)obj | 0xC00;
        }
        node = *(u8 **)(node + 8);
    } while (node != 0);

    if (start != 0) {
        u32 p = *a0;
        u32 count;
        u32 end;

        while (p & 0xF) {
            *(u32 *)p = 0;
            p += 4;
            *a0 = p;
        }

        count = ((*a0 - start) >> 4) - 1;
        if (count != 0) {
            *(u64 *)(start + 8) = 0;
            *(u64 *)start = (u64)count | 0x10000000;
        } else {
            *a0 = start;
        }

        end = *(u32 *)D_0060AA98__0050B300;
        if (end < *(u32 *)D_0060AA18__0050B300)
            *(u32 *)(D_0060AA18__0050B300 + 4) = *(u32 *)(D_0060AA18__0050B300 + 4) + 1;
        *(u32 *)D_0060AA18__0050B300 = end;
        *(u32 *)D_0060AAA0__0050B300 = *(u32 *)D_0060AA9C__0050B300 - end;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B300);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 195/195 seeds, cover 1.00; arm 24/24 states, cover 0.98 (2026-12-20) */
extern "C" u8 *D_00611FFC__0050B5F8 __asm__("D_00611FFC");
extern "C" u32 D_0060AA98__0050B5F8 __asm__("D_0060AA98");
extern "C" u32 D_0060AA9C__0050B5F8 __asm__("D_0060AA9C");
extern "C" u32 D_0060AAA0__0050B5F8 __asm__("D_0060AAA0");
extern "C" u32 D_0060AA18__0050B5F8 __asm__("D_0060AA18");
extern "C" u64 D_0060AA10__0050B5F8 __asm__("D_0060AA10");

extern "C" void func_0050B5F8(void) {
    u8 *obj = D_00611FFC__0050B5F8;
    u8 *node = M2C_FIELD(obj, u8 **, 0x1F4);
    if (node != NULL) {
        u32 lo = M2C_FIELD(obj, u32 *, 0x1F8);
        u32 hi = M2C_FIELD(obj, u32 *, 0x1FC);
        D_0060AA98__0050B5F8 = lo;
        D_0060AA9C__0050B5F8 = hi;
        D_0060AAA0__0050B5F8 = hi - lo;
        do {
            u8 *p = M2C_FIELD(node, u8 **, 0x0);
            if (p != NULL) {
                M2C_FIELD(p, u32 *, 0x0) = M2C_FIELD(node, u32 *, 0x4);
                u32 v = M2C_FIELD(p, u32 *, 0x8);
                u32 c = M2C_FIELD(&D_0060AA18__0050B5F8, u32 *, 0x4);
                M2C_FIELD(p, u32 *, 0xC) = (D_0060AA18__0050B5F8 < v) ? (c - 1) : c;
                u64 d = M2C_FIELD(p, u64 *, 0x8);
                if (d < D_0060AA10__0050B5F8) {
                    D_0060AA10__0050B5F8 = d;
                }
            }
            node = M2C_FIELD(node, u8 **, 0x8);
        } while (node != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B5F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0050B69C(void *dst, s32 base, s32 format, s64 src, s32 width, s32 height, s32 vertical)
{
    u8 *p = *(u8 **)dst;
    s32 outer;
    s32 inner;
    s32 i;
    s32 j;
    u32 addr = (u32)src;
    u64 tag = ((u64)1 << 60) | 2;
    u64 image = ((u64)1 << 59) | 0x40;

    if (vertical != 0) {
        outer = width >> 4;
        inner = height >> 4;
    } else {
        outer = height >> 4;
        inner = width >> 4;
    }

    *(u64 *)(p + 0x00) = 0x10000003;
    *(u64 *)(p + 0x08) = 0;
    *(u64 *)(p + 0x10) = tag;
    *(u64 *)(p + 0x18) = 0x0E;
    *(u64 *)(p + 0x20) = ((u64)(u16)base << 32) | ((u64)(u16)format << 48);
    *(u64 *)(p + 0x28) = 0x50;
    *(u64 *)(p + 0x30) = ((u64)1 << 36) | 0x10;
    *(u64 *)(p + 0x38) = 0x52;
    p += 0x40;

    i = 0;
    if (outer > 0) {
        do {
            j = 0;
            if (inner > 0) {
                u32 row = (u32)i << 4;
                u64 rowX = (u64)row << 32;
                u64 rowY = (u64)row << 48;
                s32 lastRow = i == outer - 1;

                do {
                    u32 col = (u32)j << 4;
                    u64 pos;
                    u64 last = lastRow && j == inner - 1;

                    *(u64 *)(p + 0x00) = 0x10000004;
                    *(u64 *)(p + 0x08) = 0;
                    *(u64 *)(p + 0x10) = tag;
                    *(u64 *)(p + 0x18) = 0x0E;

                    if (vertical != 0)
                        pos = rowX | ((u64)col << 48);
                    else
                        pos = ((u64)col << 32) | rowY;

                    *(u64 *)(p + 0x20) = pos;
                    *(u64 *)(p + 0x28) = 0x51;
                    *(u64 *)(p + 0x30) = 0;
                    *(u64 *)(p + 0x38) = 0x53;
                    *(u64 *)(p + 0x40) = image | (last << 15);
                    *(u64 *)(p + 0x48) = 0;
                    *(u64 *)(p + 0x50) = ((u64)addr << 32) | 0x30000040;
                    *(u64 *)(p + 0x58) = 0;

                    p += 0x60;
                    addr += 0x400;
                    ++j;
                } while (j < inner);
            }
            ++i;
        } while (i < outer);
    }

    *(u8 **)dst = p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B69C);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_0060AA10__0050B8BC[2] __asm__("D_0060AA10");
extern "C" s32 D_0060AA18__0050B8BC[2] __asm__("D_0060AA18");
extern "C" s32 D_0060AAA0__0050B8BC __asm__("D_0060AAA0");

extern "C" s32 func_0050B8BC(void) {
    return (D_0060AA10__0050B8BC[1] - (D_0060AA18__0050B8BC[1] - 1)) * D_0060AAA0__0050B8BC + (D_0060AA10__0050B8BC[0] - D_0060AA18__0050B8BC[0]);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B8BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 367/367 seeds, cover 0.78; arm 24/24 states, cover 0.52 (drafted by LLM) */
extern "C" u64 D_0060AA08__0050B8FC __asm__("D_0060AA08");
extern "C" u64 D_0060AA10__0050B8FC __asm__("D_0060AA10");
extern "C" u64 D_0060AA18__0050B8FC __asm__("D_0060AA18");
extern "C" u8 *D_0060AA34__0050B8FC __asm__("D_0060AA34");
extern "C" s32 D_0060AA98__0050B8FC __asm__("D_0060AA98");
extern "C" s32 D_0060AA9C__0050B8FC __asm__("D_0060AA9C");
extern "C" s32 D_0060AAB0__0050B8FC __asm__("D_0060AAB0");
extern "C" u8 D_00611EA8__0050B8FC[] __asm__("D_00611EA8");
extern "C" void func_0050A570__0050B8FC(s32, void *, void *, s32, s32, u64, u64) __asm__("func_0050A570");
extern "C" void func_0050B69C__0050B8FC(void *, s32, s32, s64, s32, s32, s32) __asm__("func_0050B69C");

extern "C" s32 func_0050B8FC(s32 arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4)
{
    struct Stack {
        s32 value;
        s32 arg;
    } stack;
    u64 upper;
    u64 threshold;
    u64 cursor;
    u64 limit;
    u64 position;
    u32 start;
    u32 alignedStart;
    u32 end;
    u32 size;
    u32 i;
    u8 *obj;
    u8 *stats;
    u8 type;
    u16 width;
    u16 height;
    u64 bits;
    s32 total;
    s32 callArg4;
    u64 callArg5;
    u64 callArg6;

    stack.arg = arg0;
    upper = D_0060AA10__0050B8FC;

    if (arg3) {
        threshold = D_0060AA18__0050B8FC - ((u64)1 << 32);
    } else {
        limit = D_0060AA08__0050B8FC;
        threshold = upper < limit ? upper : limit;
    }

    cursor = D_0060AA18__0050B8FC - ((u64)1 << 32);
    callArg4 = arg4;
    callArg5 = 0;
    callArg6 = 0;

    if (arg2 != 0) {
        end = (u32)D_0060AA9C__0050B8FC;
        start = (u32)D_0060AA98__0050B8FC;
        limit = D_0060AA08__0050B8FC;
        alignedStart = (start + 31U) & ~31U;
        callArg5 = (u64)alignedStart;
        callArg6 = (u64)start;

        for (i = 0; i < arg2; i++) {
            obj = *(u8 **)(arg1 + i * 4);
            position = *(u64 *)(obj + 0x08);

            if (position >= threshold) {
                if (position < upper)
                    upper = position;
                continue;
            }

            if (!arg4)
                return 0;

            if (*(s32 *)(obj + 0x00) & 0x1000) {
                size = (u32)*(s32 *)(obj + 0x18);
                cursor = (cursor + 31) & ~(u64)31;
                if (end < (u32)cursor + size)
                    cursor = (((cursor >> 32) + 1) << 32) | (u64)alignedStart;
            } else {
                size = (u32)*(s32 *)(obj + 0x18);
                if (end < (u32)cursor + size)
                    cursor = (((cursor >> 32) + 1) << 32) | (u64)start;
            }

            cursor += (u64)size;
            if ((u32)cursor >= end)
                cursor = (((cursor >> 32) + 1) << 32) | (u64)start;

            if (upper < cursor)
                return 0;
            if (limit < cursor)
                return 0;
            if (threshold < cursor)
                threshold = cursor;
        }
    }

    cursor = D_0060AA18__0050B8FC;

    for (i = 0; i < arg2; i++) {
        obj = *(u8 **)(arg1 + i * 4);

        if (*(u64 *)(obj + 0x08) >= threshold)
            continue;

        if (*(s32 *)(obj + 0x00) & 0x1000) {
            size = (u32)*(s32 *)(obj + 0x18);
            end = (u32)D_0060AA9C__0050B8FC;
            cursor = (cursor + 31) & ~(u64)31;
            if (end < (u32)cursor + size) {
                alignedStart = ((u32)D_0060AA98__0050B8FC + 31U) & ~31U;
                cursor = (((cursor >> 32) + 1) << 32) | (u64)alignedStart;
            }
        } else {
            size = (u32)*(s32 *)(obj + 0x18);
            end = (u32)D_0060AA9C__0050B8FC;
            if (end < (u32)cursor + size)
                cursor = (((cursor >> 32) + 1) << 32) | (u64)(u32)D_0060AA98__0050B8FC;
        }

        *(u64 *)(obj + 0x08) = cursor;
        size = (u32)*(s32 *)(obj + 0x18);
        *(s32 *)(D_00611EA8__0050B8FC + 0x38) =
            (s32)((u32)*(s32 *)(D_00611EA8__0050B8FC + 0x38) + (size << 8));

        type = *(u8 *)(obj + 0x00);

        if (type == 0x0B || type == 0x0C) {
            s32 isTypeB = (type == 0x0B) ? 1 : 0;

            bits = *(u64 *)(obj + 0x20);
            width = *(u16 *)(obj + 0x5E);
            *(s32 *)(obj + 0x14) = (s32)cursor;
            height = *(u16 *)(obj + 0x60);
            bits = (bits & ~(u64)0x3FFF) | ((u64)(*(u32 *)(obj + 0x14) & 0x3FFF));
            *(u64 *)(obj + 0x20) = bits;

            callArg4 = (s32)width;
            callArg5 = (u64)height;
            callArg6 = (u64)(u32)isTypeB;

            func_0050B69C__0050B8FC(&D_0060AAB0__0050B8FC,
                          (s32)*(u16 *)(obj + 0x14),
                          (s32)(((u32)width + 63U) >> 6),
                          (s64)*(s32 *)(obj + 0xA0),
                          (s32)width,
                          (s32)height,
                          isTypeB);
        } else {
            stack.value = D_0060AAB0__0050B8FC;
            func_0050A570__0050B8FC(stack.arg, &stack.value, obj, (s32)cursor,
                          callArg4, callArg5, callArg6);
            D_0060AAB0__0050B8FC = stack.value;
        }

        cursor += (u64)*(u32 *)(obj + 0x18);
        if ((u32)cursor >= (u32)D_0060AA9C__0050B8FC)
            cursor = (((cursor >> 32) + 1) << 32) | (u64)(u32)D_0060AA98__0050B8FC;

        stats = D_0060AA34__0050B8FC;
        total = *(s32 *)(stats + 0x04);
        *(s32 *)(stats + 0x08) = (s32)((u32)*(s32 *)(stats + 0x08) + 1);
        *(s32 *)(stats + 0x04) =
            (s32)((u32)total + (u32)*(s32 *)(obj + 0x18));
    }

    D_0060AA10__0050B8FC = upper;
    D_0060AA18__0050B8FC = cursor;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050B8FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_0060AA08__0050BD94[] __asm__("D_0060AA08");
extern "C" u8 D_0060AA10__0050BD94[] __asm__("D_0060AA10");
extern "C" u8 D_0060AA18__0050BD94[] __asm__("D_0060AA18");
extern "C" u8 D_0060AA30__0050BD94[] __asm__("D_0060AA30");
extern "C" u8 D_0060AA98__0050BD94[] __asm__("D_0060AA98");
extern "C" u8 D_0060AAB0__0050BD94[] __asm__("D_0060AAB0");

extern "C" void func_005785B0__0050BD94(u8 *) __asm__("func_005785B0");
extern "C" void func_00578620__0050BD94(u8 *, s32, s32, s32) __asm__("func_00578620");
extern "C" void func_00578698__0050BD94(u8 *, s32, s32, s32) __asm__("func_00578698");
extern "C" void func_00578710__0050BD94(u8 *, u64) __asm__("func_00578710");

extern "C" s32 func_0050BD94(void)
{
    u64 current = *(u64 *)D_0060AA18__0050BD94;
    u64 previous = *(u64 *)D_0060AA10__0050BD94;

    if (previous == current) {
        s32 high = *(s32 *)(D_0060AA18__0050BD94 + 4);
        s32 low = *(s32 *)D_0060AA98__0050BD94;
        *(s32 *)(D_0060AA18__0050BD94 + 4) = (s32)((u32)high + 2);
        *(s32 *)D_0060AA18__0050BD94 = low;
        current = *(u64 *)D_0060AA18__0050BD94;
        *(u64 *)D_0060AA10__0050BD94 = current;
        *(u64 *)D_0060AA08__0050BD94 = current;
    } else {
        *(u64 *)D_0060AA10__0050BD94 = current;
        *(u64 *)D_0060AA08__0050BD94 = previous;
    }

    func_00578620__0050BD94(D_0060AAB0__0050BD94, 0, 0, 0);
    func_00578710__0050BD94(D_0060AAB0__0050BD94, ((u64)1 << 60) | 0x8001);
    func_00578710__0050BD94(D_0060AAB0__0050BD94, 0xE);
    func_00578710__0050BD94(D_0060AAB0__0050BD94, 0);
    func_00578710__0050BD94(D_0060AAB0__0050BD94, 0x3F);

    *(volatile s32 *)0x700003D0 &= -5;

    func_00578698__0050BD94(D_0060AAB0__0050BD94, 0, 0, 0);
    func_005785B0__0050BD94(D_0060AAB0__0050BD94);

    s32 cursor = *(s32 *)D_0060AAB0__0050BD94;
    *(volatile s32 *)D_0060AA30__0050BD94 = cursor;

    if ((cursor & 0xF) == 0)
        return 0x00610000;

    cursor = *(volatile s32 *)D_0060AA30__0050BD94;
    s32 misaligned;
    do {
        *(s32 *)cursor = 0;
        cursor = (s32)((u32)cursor + 4);
        *(volatile s32 *)D_0060AA30__0050BD94 = cursor;
        misaligned = cursor & 0xF;
        cursor = *(volatile s32 *)D_0060AA30__0050BD94;
    } while (misaligned);

    return cursor;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BD94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" void func_0050C040__0050BEDC() __asm__("func_0050C040");

extern "C" void func_0050BEDC(void *arg0) {
    func_0050C040__0050BEDC();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_SYNC();
        *(volatile s32 *)0x1000E010 = 4;
        *(volatile s32 *)0x1000A020 = 0;
        *(volatile s32 *)0x1000A010 = 0;
        *(volatile s32 *)0x1000A030 = M2C_FIELD(arg0, s32 *, 0) & 0x0FFFFFFF;
        *(volatile s32 *)0x1000A000 = 0x105;
        M2C_SYNC();
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BEDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__0050BF70 {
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
extern "C" u8 D_0060AAB0__0050BF70[] __asm__("D_0060AAB0");
extern "C" int D_0060AAD0__0050BF70 __asm__("D_0060AAD0");
extern "C" u32 * D_0060AA38__0050BF70 __asm__("D_0060AA38");
extern "C" u32 * D_0060AA34__0050BF70 __asm__("D_0060AA34");
extern "C" u32 D_0060AA30__0050BF70 __asm__("D_0060AA30");
extern "C" void func_005178C0__0050BF70(void *, s32, s32) __asm__("func_005178C0");
extern "C" s32 func_00578590__0050BF70(s32, s32) __asm__("func_00578590");
extern "C" s32 func_005785A0__0050BF70(s32) __asm__("func_005785A0");

extern "C" void func_0050BF70(s32 param_1) {
  u32 *puVar1;
  int iVar2;
  u32 *puVar3;
  u32 uVar4;
  
  iVar2 = 0xf;
  do {
    puVar3 = (u32 *)param_1;
    puVar1 = (u32 *)*puVar3;
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    *puVar3 = puVar1 + 1;
  } while (-1 < iVar2);
  puVar1[1] = 0x13000000;
  *puVar3 = puVar1 + 2;
  D_0060AA34__0050BF70 = D_0060AA38__0050BF70;
  uVar4 = D_0060AAD0__0050BF70 + 0xfU & 0xfffffff0;
  D_0060AAD0__0050BF70 = uVar4 + 0xc;
  D_0060AA38__0050BF70 = (u32 *)uVar4;
  *(u32 *)(uVar4 + 8) = 0;
  *(u32 *)(uVar4 + 4) = 0;
  func_005178C0__0050BF70(param_1,0x50bedc,uVar4);
  uVar4 = D_0060AA30__0050BF70;
  if (D_0060AA34__0050BF70 != (u32 *)0x0) {
    *D_0060AA34__0050BF70 = D_0060AA30__0050BF70;
    func_00578590__0050BF70((int)D_0060AAB0__0050BF70,uVar4 | 0x30000000);
    func_005785A0__0050BF70((int)D_0060AAB0__0050BF70);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050BF70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00578510__0050C040(s32, s32, s32) __asm__("func_00578510");
extern "C" volatile u64 D_0060A510__0050C040 __asm__("D_0060A510");
extern "C" volatile s32 D_00611FC8__0050C040 __asm__("D_00611FC8");
extern "C" volatile s32 D_00611FCC__0050C040 __asm__("D_00611FCC");
extern "C" volatile s32 D_0060AAF8__0050C040 __asm__("D_0060AAF8");
extern "C" volatile s32 D_0060A99C__0050C040 __asm__("D_0060A99C");

extern "C" void func_0050C040()
{
    u64 previous;
    u64 ticks;
    u64 high;
    s32 start;
    s32 current;
    s32 ready;
    s32 busy;

    previous = D_0060A510__0050C040;
    ticks = M2C_MFC0(9);
    high = previous >> 32;
    if (ticks < (u64)(s64)(s32)previous)
        high++;
    start = (s32)((high << 32) | (u32)ticks);

    while ((*(volatile s32 *)0x1000A000 & 0x100) ||
           (*(volatile s32 *)0x10003020 & 0xC00))
    {
        previous = D_0060A510__0050C040;
        ticks = M2C_MFC0(9);
        high = previous >> 32;
        if (ticks < (u64)(s64)(s32)previous)
            high++;
        current = (s32)((high << 32) | (u32)ticks);

        if ((u64)(s64)(s32)((u64)(s64)current - (u64)(s64)start) > 0x1C1FFFF)
        {
            D_00611FCC__0050C040 = D_00611FC8__0050C040 ^ 1;
            if (D_00611FCC__0050C040 == 0)
            {
                busy = D_0060AAF8__0050C040;
                do
                {
                    if (busy == 0)
                        func_00578510__0050C040(0, 0, 0);
                    ready = D_00611FCC__0050C040;
                    busy = D_0060AAF8__0050C040;
                } while (ready == 0);
            }

            *(volatile s32 *)0x10009000 = 5;
            *(volatile s32 *)0x1000A000 = 5;
            *(volatile s32 *)0x10003C10 = 9;
            *(volatile s32 *)0x10003000 = 1;
            D_0060A99C__0050C040 = 0;
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C040);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_00578488__0050C1F8(M2C_UNK, M2C_UNK) __asm__("func_00578488");
extern "C" M2C_UNK func_00578D98__0050C1F8(void *, s16, u32, M2C_UNK, M2C_UNK, M2C_UNK, s16, s16) __asm__("func_00578D98");
extern "C" M2C_UNK func_00578ED8__0050C1F8(void *, s32) __asm__("func_00578ED8");
extern "C" M2C_UNK func_00595F60__0050C1F8(M2C_UNK) __asm__("func_00595F60");

extern "C" void func_0050C1F8(void *arg0, void *arg1) {
    s64 sp[14];
    func_00578D98__0050C1F8(sp, M2C_FIELD(arg1, s16 *, 0x14), (u16) M2C_FIELD(arg0, s16 *, 0x5E) >> 6, 0, 0, 0, M2C_FIELD(arg0, s16 *, 0x5E), M2C_FIELD(arg0, s16 *, 0x60));
    func_00595F60__0050C1F8(0);
    func_00578ED8__0050C1F8(sp, M2C_FIELD(arg0, s32 *, 0xA0));
    func_00578488__0050C1F8(0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C1F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.87; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" void func_0050C260(u8 *p)
{
    volatile s32 *vifStat = (volatile s32 *)0x10003C00;
    volatile s32 *vifFbrst = (volatile s32 *)0x10003C10;
    volatile s32 *chcr = (volatile s32 *)0x10009000;
    volatile s32 *madr = (volatile s32 *)0x10009010;
    volatile s32 *qwc = (volatile s32 *)0x10009020;
    volatile s32 *tadr = (volatile s32 *)0x10009030;
    volatile s32 *dstat = (volatile s32 *)0x1000E010;
    volatile s64 *csr = (volatile s64 *)0x12001000;
    volatile s64 *busdir = (volatile s64 *)0x12001040;

    *vifFbrst = 8;
    M2C_SYNC();

    if (*chcr & 0x100) {
        while (*chcr & 0x100) {
        }
    }

    while (!(*csr & 2)) {
    }

    while (*vifStat & 0x1F000003) {
    }

    *vifStat = *vifStat | 0x00800000;
    *busdir = 1;
    *qwc = *(s32 *)(p + 0x04);
    *madr = *(s32 *)(p + 0x00);
    *chcr = 0x100;
    M2C_SYNC();

    if (*chcr & 0x100) {
        while (*chcr & 0x100) {
        }
    }

    while (*vifStat & 0x1F000003) {
    }

    *vifStat = *vifStat & 0xFF7FFFFF;
    *busdir = 0;
    M2C_SYNC();
    *dstat = 2;
    *qwc = 0;
    *madr = 0;
    *tadr = *(s32 *)(p + 0x08) & 0x0FFFFFFF;
    *chcr = 0x105;
    M2C_SYNC();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C260);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 178/178 seeds, cover 0.98; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" void func_005178C0__0050C448(u8 **pkt, void *f, void *arg) __asm__("func_005178C0");
extern "C" s32 func_005093E8__0050C448(s32 fmt) __asm__("func_005093E8");
extern "C" u8 func_0050C260__0050C448[] __asm__("func_0050C260");
extern "C" u32 D_0060AAD0__0050C448 __asm__("D_0060AAD0");
extern "C" u32 D_00611F9C__0050C448 __asm__("D_00611F9C");
extern "C" u32 D_00611FA8__0050C448[] __asm__("D_00611FA8");
extern "C" void func_0050C448(u8 **pkt, s32 id, s32 a, s32 b, s32 w, s32 h, s32 fmt) {
    u8 *base = *pkt;
    *pkt = base + 0x10;
    *(u32 *)(base + 0x10) = 0x13000000;
    u8 *g = base + 0x14;
    *pkt = g;
    for (; (u32)g & 0xF; g += 4) *(u32 *)g = 0;
    *pkt = g + 0x20;
    *(u64 *)(g + 0x20) = (s64)a | ((s64)b << 16) | ((s64)fmt << 24);
    *(u64 *)(g + 0x28) = 0x50;
    *(u64 *)(g + 0x30) = 0;
    *(u64 *)(g + 0x38) = 0x51;
    *(u64 *)(g + 0x40) = (s64)w | ((u64)(u32)h << 32);
    *(u64 *)(g + 0x48) = 0x52;
    *(u64 *)(g + 0x50) = 0;
    *(u64 *)(g + 0x58) = 0x61;
    *(u64 *)(g + 0x60) = 1;
    *(u64 *)(g + 0x68) = 0x53;
    *(u64 *)(g + 0x10) = ((u64)1 << 60) | 0x8000 | 5;
    *(u64 *)(g + 0x18) = 0xE;
    *pkt = g + 0x70;
    u32 n = ((u32)(*pkt - 0x10 - g) >> 4) & 0xFFFF;
    *(u32 *)g = 0;
    *(u32 *)(g + 4) = 0;
    *(u32 *)(g + 8) = 0;
    *(u32 *)(g + 0xC) = n | 0x50000000;
    u32 *r = (u32 *)((D_0060AAD0__0050C448 + 15) & ~15);
    D_0060AAD0__0050C448 = (u32)(r + 3);
    func_005178C0__0050C448(pkt, func_0050C260__0050C448, r);
    while ((u32)*pkt & 0xF) { *(u32 *)*pkt = 0; *pkt = *pkt + 4; }
    *(u64 *)(base + 8) = 0;
    *(u64 *)base = (u64)(((u32)(*pkt - base) >> 4) - 1) | 0x70000000;
    r[0] = id;
    r[2] = D_00611F9C__0050C448 + D_00611FA8__0050C448[1] + 0x8FFFF740 + (u32)*pkt;
    r[1] = w * h * func_005093E8__0050C448(fmt) / 8 / 16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C448);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 1.00 */
extern "C" M2C_UNK func_0050C448__0050C760(s32, s32, s32, u8, u32, u32, u8, s32) __asm__("func_0050C448");

extern "C" void func_0050C760(s32 arg0, void *arg1) {
    s32 temp_11;
    u16 temp_6;
    u16 temp_8;
    u16 temp_9;
    u16 var_18;
    u16 var_19;
    u32 var_16;
    u8 temp_10;
    void *temp_2;

    var_16 = 0;
    var_19 = M2C_FIELD(arg1, u16 *, 0x5E);
    var_18 = M2C_FIELD(arg1, u16 *, 0x60);
    if (M2C_FIELD(arg1, u32 *, 0x38) != 0) {
        do {
            temp_11 = M2C_FIELD(arg1, s32 *, 0x14);
            temp_8 = var_19;
            temp_2 = M2C_FIELD(arg1, s32 *, 0x3C) + (var_16 * 0x10);
            temp_9 = var_18;
            temp_6 = M2C_FIELD(temp_2, u16 *, 4);
            temp_10 = M2C_FIELD(temp_2, u8 *, 0);
            var_16 += 1;
            var_19 = (u16) (var_19 >> 1);
            var_18 = (u16) (var_18 >> 1);
            func_0050C448__0050C760(arg0, M2C_FIELD(temp_2, s32 *, 0xC), temp_11 + temp_6, M2C_FIELD(temp_2, u8 *, 2), (u32) temp_8, (u32) temp_9, temp_10, temp_11);
        } while (var_16 < (u32) M2C_FIELD(arg1, u32 *, 0x38));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C760);
#endif

extern "C" void func_0050C808(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050C810(...);
extern "C" int D_0060AA94__0050C810 __asm__("D_0060AA94");
extern "C" s32 func_004D34D4__0050C810(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__0050C810(s32) __asm__("func_004D3514");
extern "C" void func_0050C1F8__0050C810(int, int) __asm__("func_0050C1F8");
extern "C" void func_0050C808__0050C810(s32, s32) __asm__("func_0050C808");
extern "C" void func_005176C8__0050C810() __asm__("func_005176C8");
extern "C" void func_0058C908__0050C810(u8 *, s32, s32) __asm__("func_0058C908");

extern "C" u8 D_00679F38__0050C810 __asm__("D_00679F38");
extern "C" u8 D_00679F28__0050C810 __asm__("D_00679F28");
extern "C" void func_0050C810(s32 param_1,s32 param_2) {
  s32 *puVar1;
  int iVar2;
  u32 *puVar3;
  u8 _frame[0x2E0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_2e0)[512] = *(u8 (*)[512])(_frame + 0x0);
  u32 (&auStack_e0)[23] = *(u32 (*)[23])(_frame + 0x200);
  u16 &uStack_82 = *(u16 *)(_frame + 0x25E);
  u16 &uStack_80 = *(u16 *)(_frame + 0x260);
  s32 &uStack_48 = *(s32 *)(_frame + 0x298);
  u32 &uStack_40 = *(u32 *)(_frame + 0x2A0);
  
  func_005176C8__0050C810();
  iVar2 = 3;
  puVar1 = &uStack_48;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar2);
  puVar3 = (u32 *)param_1;
  auStack_e0[0] = *puVar3;
  uStack_40 = func_004D34D4__0050C810(puVar3[6] << 8,0x10,0);
  iVar2 = D_0060AA94__0050C810;
  uStack_80 = *(u16 *)(puVar3 + 0x18);
  uStack_82 = *(u16 *)((int)puVar3 + 0x5e);
  if (param_2 == 0) {
    D_0060AA94__0050C810 = D_0060AA94__0050C810 + 1;
    func_0058C908__0050C810(auStack_2e0,((s32)&D_00679F38__0050C810),iVar2);
  }
  else {
    func_0058C908__0050C810(auStack_2e0,((s32)&D_00679F28__0050C810),param_2);
  }
  func_0050C1F8__0050C810(auStack_e0,param_1);
  func_0050C808__0050C810(auStack_e0,auStack_2e0);
  func_004D3514__0050C810(uStack_40);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C810);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_0060AA18__0050C904 __asm__("D_0060AA18");
extern "C" u8 D_006110C8__0050C904 __asm__("D_006110C8");
extern "C" u8 D_0069F67C__0050C904 __asm__("D_0069F67C");
extern "C" M2C_UNK D_0069F680__0050C904 __asm__("D_0069F680");
extern "C" M2C_UNK D_0069F690__0050C904 __asm__("D_0069F690");

extern "C" void func_0050C904__def(s32 arg0, s32 arg1) __asm__("func_0050C904");
extern "C" void func_0050C904__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = 1.0f;
        M2C_FIELD(&D_0069F680__0050C904, f32 *, 0) = 1.0f;
        sp10 = 0;
        sp14 = 1.0f;
        temp_5 = (u8 *)&D_0069F690__0050C904 + 0x10;
        temp_4 = (u8 *)&D_0069F690__0050C904 + 0x20;
        temp_6 = (u8 *)&D_0069F690__0050C904 + 0x30;
        M2C_FIELD(&D_0069F690__0050C904, f32 *, 0) = 1.0f;
        M2C_FIELD(&D_0069F680__0050C904, f32 *, 0xC) = 1.0f;
        sp3C = 1.0f;
        D_0069F67C__0050C904 = D_006110C8__0050C904;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F680__0050C904, f32 *, 4) = 1.0f;
        M2C_FIELD(&D_0069F680__0050C904, f32 *, 8) = 1.0f;
        sp28 = 1.0f;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_5, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_4, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_6, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&D_0060AA18__0050C904, s32 *, 4) = 2;
        M2C_FIELD(temp_5, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F690__0050C904, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_4, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_4, f32 *, 8) = sp28;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_6, M2C_UNK32 *, 8) = sp38;
        M2C_FIELD(&D_0060AA18__0050C904, s32 *, 0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050C904);
#endif

extern "C" M2C_UNK func_0050C904(M2C_UNK, M2C_UNK);

extern "C" void func_0050CA38(void) {
    func_0050C904(1, 0xFFFF);
}

extern "C" int func_0050CA58(void) {
    return 640;
}

extern "C" int func_0050CA60(void) {
    return 480;
}

extern "C" s32 D_0060AAF8__0050CA68 __asm__("D_0060AAF8");
extern "C" void func_0050CA68(s32 arg0)
{
  D_0060AAF8__0050CA68 = arg0;
}

struct Unk0050CA74_0;
struct Unk0050CA74_0 {
    int f0;
};
extern "C" Unk0050CA74_0 D_0060AAF8;

extern "C" int func_0050CA74(void) {
    return (&D_0060AAF8)->f0;
}

extern "C" M2C_UNK func_005173C8(M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" s32 D_0060AA20;
extern "C" s32 D_0060AAC4;
extern "C" s32 D_00611FA0;
extern "C" s32 D_0061200C;

extern "C" void func_0050CA80(void) {
    if (D_00611FA0 == 0) {
        func_005173C8(0, 0x80000, 0);
    }
    if (D_0060AA20 == 0) {
        func_005173C8(1, 0x40000, 0);
    }
    if (D_0060AAC4 == 0) {
        func_005173C8(2, 0x100000, 0);
    }
    if (D_0061200C == 0) {
        func_005173C8(3, 0x60000, 0);
    }
}

/* m2c --context */
extern "C" s32 func_005959C0__0050CB14(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_005959C0");
extern "C" M2C_UNK func_00596750__0050CB14(M2C_UNK) __asm__("func_00596750");
extern "C" s32 D_0060AAFC__0050CB14 __asm__("D_0060AAFC");
extern "C" s32 D_0060AB00__0050CB14 __asm__("D_0060AB00");
extern "C" M2C_UNK func_00504774__0050CB14 __asm__("func_00504774");
extern "C" M2C_UNK func_005179D4__0050CB14 __asm__("func_005179D4");

extern "C" void func_0050CB14() {
    if (D_0060AAFC__0050CB14 == -1) {
        D_0060AAFC__0050CB14 = func_005959C0__0050CB14(5, &func_005179D4__0050CB14, -1);
        func_00596750__0050CB14(5);
    }
    if (D_0060AB00__0050CB14 == -1) {
        D_0060AB00__0050CB14 = func_005959C0__0050CB14(2, &func_00504774__0050CB14, 0);
        func_00596750__0050CB14(2);
    }
}

extern "C" M2C_UNK func_004D32BC__0050CB9C() __asm__("func_004D32BC");
extern "C" M2C_UNK func_00504CFC__0050CB9C() __asm__("func_00504CFC");
extern "C" M2C_UNK func_0050CA80__0050CB9C() __asm__("func_0050CA80");
extern "C" M2C_UNK func_0050CB14__0050CB9C() __asm__("func_0050CB14");
extern "C" M2C_UNK func_00513F24__0050CB9C() __asm__("func_00513F24");
extern "C" M2C_UNK func_005163C8__0050CB9C() __asm__("func_005163C8");
extern "C" M2C_UNK func_0051E308__0050CB9C() __asm__("func_0051E308");
extern "C" s32 D_0060AAC0__0050CB9C __asm__("D_0060AAC0");

extern "C" void func_0050CB9C(void) {
    func_0050CA80__0050CB9C();
    func_005163C8__0050CB9C();
    func_0051E308__0050CB9C();
    func_0050CB14__0050CB9C();
    func_00513F24__0050CB9C();
    func_00504CFC__0050CB9C();
    func_004D32BC__0050CB9C();
    D_0060AAC0__0050CB9C = 1;
}

extern "C" void func_0050CBF4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__0050CBFC __asm__("D_006110C8");
extern "C" f32 D_00679F8C__0050CBFC __asm__("D_00679F8C");
extern "C" u8 D_0069F6D0__0050CBFC __asm__("D_0069F6D0");
extern "C" M2C_UNK D_0069F6E0__0050CBFC __asm__("D_0069F6E0");
extern "C" M2C_UNK D_0069F6F0__0050CBFC __asm__("D_0069F6F0");

extern "C" void func_0050CBFC__def(s32 arg0, s32 arg1) __asm__("func_0050CBFC");
extern "C" void func_0050CBFC__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_00679F8C__0050CBFC;
        M2C_FIELD(&D_0069F6E0__0050CBFC, f32 *, 0) = (f32) D_00679F8C__0050CBFC;
        sp10 = 0;
        sp14 = D_00679F8C__0050CBFC;
        temp_7 = (u8 *)&D_0069F6F0__0050CBFC + 0x10;
        temp_5 = (u8 *)&D_0069F6F0__0050CBFC + 0x20;
        temp_8 = (u8 *)&D_0069F6F0__0050CBFC + 0x30;
        M2C_FIELD(&D_0069F6F0__0050CBFC, f32 *, 0) = (f32) D_00679F8C__0050CBFC;
        M2C_FIELD(&D_0069F6E0__0050CBFC, f32 *, 0xC) = (f32) D_00679F8C__0050CBFC;
        sp3C = D_00679F8C__0050CBFC;
        D_0069F6D0__0050CBFC = D_006110C8__0050CBFC;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F6E0__0050CBFC, f32 *, 4) = (f32) D_00679F8C__0050CBFC;
        M2C_FIELD(&D_0069F6E0__0050CBFC, f32 *, 8) = (f32) D_00679F8C__0050CBFC;
        sp28 = D_00679F8C__0050CBFC;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_00679F8C__0050CBFC;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_00679F8C__0050CBFC;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F6F0__0050CBFC, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050CBFC);
#endif

extern "C" M2C_UNK func_0050CBFC(M2C_UNK, M2C_UNK);

extern "C" void func_0050CD1C(void) {
    func_0050CBFC(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
struct Part_0050CD3C { void *ctx; u32 *size; u32 from, to, count; };       /* what one piece of a packet is told */
struct Ctx_0050CD3C {
    u8 *self;
    u32 first, pieces, a, b, c, step, zero, pad20[4], zero2, pad34, zero3, pad3C;
    s32 mode;
    u32 state, pad48[2], plane[3], pad5C;
    Part_0050CD3C part[3];
};
static inline void call_0050CD3C(u8 *obj, u32 **at, u8 *what, Part_0050CD3C *part) {
    u8 *vt = *(u8 **)obj;
    (*(void (**)(u8 *, u32 **, u8 *, Part_0050CD3C *))(vt + 0xC))(obj + *(s16 *)(vt + 8), at, what, part);
}
/* write the packets that send a strip of vertices, as many as fit at a time */
extern "C" void func_0050CD3C(u8 *self, u32 **at, u8 *what, u8 *packet) {
    Ctx_0050CD3C f;
    u32 n, per, last, size, left, first, i, j, t, group, *head, *p, *link;
    f.state = 0x05000000;
    f.mode = 1;
    f.zero = 0;
    f.zero2 = 0;
    f.zero3 = 0;
    f.self = self;
    first = *(s32 *)(self + 8) - *(s32 *)(what + 8) * *(s32 *)(self + 0x1C);
    f.first = first + *(s32 *)(self + 4);
    n = first / *(u32 *)(self + 0x28) - *(s32 *)(self + 0x14);
    n = n / (u32)(*(s32 *)(self + 0xC) + *(s32 *)(self + 0x10)) - *(s32 *)(self + 0x24);
    per = n - 2;
    left = (u32)(*(s32 *)(what + 0x40) + per - 3) / per;
    f.pieces = left;
    last = *(s32 *)(what + 0x40) - (left - 1) * per;
    link = *(u32 **)(packet + 0x3C);
    link[1] = (u32)packet;
    link[2] = left;
    head = *at;
    link[3] = (u32)head;
    *at = (u32 *)(((u32)*at + left * (*(s32 *)(self + 0x2C) * 4 + 4) + 0x7F) & -0x80);
    *(u32 **)packet = *at;
    if (*(s32 *)(self + 0x28) == 3) {
        u32 base = *(u32 *)(self + 4);
        size = *(s32 *)(self + 0x14) + (n + *(s32 *)(self + 0x24)) * (*(s32 *)(self + 0xC) + *(s32 *)(self + 0x10));
        f.a = base;
        f.b = base + size;
        f.c = base + size * 2;
        f.plane[0] = base;
        f.plane[1] = base + size;
        f.plane[2] = base + size * 2;
    } else {
        f.plane[1] = 0;
        f.plane[0] = 0;
    }
    f.part[0].ctx = &f;
    f.part[1].ctx = &f;
    f.part[2].ctx = &f;
    size = (n + *(s32 *)(self + 0x24)) * *(s32 *)(self + 0x10);
    f.step = size;
    group = *(u32 *)(self + 0x30);
    for (i = 0; i < group; i++) call_0050CD3C((*(u8 ***)(self + 0x34))[i], at, what, f.part);
    while (left != 0) {
        u32 now = *(u32 *)(self + 0x28);
        if (!(now < left)) now = left;
        for (i = 0; i < now; i++) {
            Part_0050CD3C *part = &f.part[i];
            u32 from = f.plane[i], many;
            left--;
            many = left == 0 ? last : n;
            *head = many;
            part->from = from + size;
            head++;
            part->to = from;
            part->size = head;
            part->count = many;
            head += *(s32 *)(self + 0x2C);
        }
        group = *(u32 *)(self + 0x38);
        for (j = 0; j < group; j++) {
            u8 *set = (*(u8 ***)(self + 0x3C))[j];
            u32 members = *(u32 *)set;
            for (i = 0; i < now; i++)
                for (t = 0; t < members; t++) call_0050CD3C((*(u8 ***)(set + 4))[t], at, what, &f.part[i]);
            if (*(u32 *)(self + 0x28) < 3) continue;
            p = *at;
            *p++ = 0x17000000;
            if (j < group - 1) {
                if (now == 1) *p++ = 0x11000000;
                else if (now == 2) *p++ = 0x10000000;
            }
            *at = p;
        }
    }
    if (f.mode == 0 || f.state != 0x05000000) {
        p = *at;
        *p = 0x05000000;
        f.mode = 1;
        f.state = 0x05000000;
        *at = p + 1;
    }
    p = *at;
    while ((u32)p & 0xF) *p++ = 0;
    *at = p;
    *(u32 *)(packet + 4) = ((u32)p - *(u32 *)packet) >> 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050CD3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 0.85 */
/* ghidra */
struct code__0050D1E0 {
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

extern "C" void func_0050D1E0(int param_1,int *param_2,s32 param_3,u32 *param_4) {
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  int *piVar5;
  u32 uVar6;
  u32 uVar7;
  u32 *puVar8;
  u32 uVar9;
  u32 uVar10;
  
  uVar7 = *(u32 *)(param_1 + 0xc);
  uVar1 = param_4[4];
  puVar8 = (u32 *)*param_2;
  uVar10 = uVar7 >> 0x18 & 3;
  uVar3 = uVar7 >> 0x1a & 3;
  uVar9 = uVar3 + 1;
  if (*(int *)(param_1 + 4) == 0) {
    piVar5 = (int *)*param_4;
    iVar4 = param_4[2];
  }
  else {
    piVar5 = (int *)*param_4;
    iVar4 = param_4[3];
  }
  *puVar8 = uVar7 | iVar4 + *(int *)(param_1 + 8) + *(int *)(*piVar5 + 0x14) | uVar1 << 0x10;
  uVar7 = 0;
  puVar2 = (u32 *)param_4[1];
  puVar8 = puVar8 + 1;
  *puVar2 = puVar8;
  param_4[1] = puVar2 + 1;
  if (uVar1 != 0) {
    do {
      uVar7 = uVar7 + 1;
      if (uVar10 == 1) {
        uVar6 = 0;
        if (uVar3 != 0xffffffff) {
          do {
            uVar6 = uVar6 + 1;
            puVar8 = (u32 *)((int)puVar8 + 2);
          } while (uVar6 < uVar9);
        }
      }
      else if (uVar10 == 0) {
        uVar6 = 0;
        if (uVar3 != 0xffffffff) {
          do {
            uVar6 = uVar6 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar6 < uVar9);
        }
      }
      else if (uVar10 == 2) {
        uVar6 = 0;
        if (uVar3 != 0xffffffff) {
          do {
            uVar6 = uVar6 + 1;
            puVar8 = (u32 *)((int)puVar8 + 1);
          } while (uVar6 < uVar9);
        }
      }
      else if (uVar10 == 3) {
        puVar8 = (u32 *)((int)puVar8 + 2);
      }
    } while (uVar7 < uVar1);
  }
  *param_2 = (int)puVar8 + (-(int)puVar8 & 3U);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D1E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0050D340(...);

extern "C" void func_0050D340(int param_1,u32 *param_2,s32 param_3,int *param_4) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u32 *puVar7;
  
  iVar1 = *param_4;
  uVar2 = *(u32 *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    if (((uVar2 & 1) != 0) && (*(int *)(iVar1 + 0x20) != iVar3)) {
      puVar7 = (u32 *)*param_2;
      goto LAB_0050d3c4;
    }
    if (((uVar2 & 2) != 0) && (*(int *)(iVar1 + 0x24) != iVar4)) {
      puVar7 = (u32 *)*param_2;
      goto LAB_0050d3c4;
    }
    if (((uVar2 & 4) != 0) && (*(int *)(iVar1 + 0x28) != iVar5)) {
      puVar7 = (u32 *)*param_2;
      goto LAB_0050d3c4;
    }
    if ((uVar2 & 8) == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x2c) == iVar6) {
      return;
    }
  }
  puVar7 = (u32 *)*param_2;
LAB_0050d3c4:
  *puVar7 = 0x30000000;
  puVar7[1] = iVar3;
  puVar7[2] = iVar4;
  puVar7[3] = iVar5;
  puVar7[4] = iVar6;
  *param_2 = puVar7 + 5;
  *(int *)(iVar1 + 0x2c) = iVar6;
  *(u32 *)(iVar1 + 0x1c) = 1;
  *(int *)(iVar1 + 0x20) = iVar3;
  *(int *)(iVar1 + 0x24) = iVar4;
  *(int *)(iVar1 + 0x28) = iVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D340);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.83 */
extern "C" void func_0050D414(s32, void **arg1, s32, void **arg3) {
    s32 temp_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_7;
    void *temp_8;

    temp_8 = *arg3;
    temp_6 = M2C_FIELD(temp_8, s32 *, 4);
    if ((M2C_FIELD(temp_8, s32 *, 0x1C) == 0) || (M2C_FIELD(temp_8, s32 *, 0x20) != temp_6) || (M2C_FIELD(temp_8, s32 *, 0x24) != temp_6) || (M2C_FIELD(temp_8, s32 *, 0x28) != temp_6) || (M2C_FIELD(temp_8, s32 *, 0x2C) != temp_6)) {
        temp_2 = *arg1;
        M2C_FIELD(temp_2, s32 *, 0) = 0x30000000;
        temp_2_2 = temp_2 + 4;
        M2C_FIELD(temp_2, s32 *, 4) = temp_6;
        temp_2_3 = temp_2_2 + 4;
        M2C_FIELD(temp_2_2, s32 *, 4) = temp_6;
        temp_2_4 = temp_2_3 + 4;
        M2C_FIELD(temp_2_3, s32 *, 4) = temp_6;
        M2C_FIELD(temp_2_4, s32 *, 4) = temp_6;
        *arg1 = temp_2_4 + 4 + 4;
        M2C_FIELD(temp_8, s32 *, 0x2C) = temp_6;
        M2C_FIELD(temp_8, s32 *, 0x1C) = 1;
        M2C_FIELD(temp_8, s32 *, 0x20) = temp_6;
        M2C_FIELD(temp_8, s32 *, 0x24) = temp_6;
        M2C_FIELD(temp_8, s32 *, 0x28) = temp_6;
    }
    temp_7 = *arg3;
    if ((M2C_FIELD(temp_7, s32 *, 0x40) == 0) || (M2C_FIELD(temp_7, s32 *, 0x44) != 0x05000001)) {
        temp_2_5 = *arg1;
        M2C_FIELD(temp_2_5, s32 *, 0) = 0x05000001;
        *arg1 = temp_2_5 + 4;
        M2C_FIELD(temp_7, s32 *, 0x44) = 0x05000001;
        M2C_FIELD(temp_7, s32 *, 0x40) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D414);
#endif

extern "C" void func_0050D4E4(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    *p = 0x31000000;
    p++;
    *p = M2C_FIELD(arg0, s32 *, 4);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 8);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 0xC);
    p++;
    *p = M2C_FIELD(arg0, s32 *, 0x10);
    p++;
    *arg1 = p;
}

extern "C" void func_0050D52C(void *arg0, s32 **arg1, s32, void **arg3) {
    void *temp_7 = *arg3;
    s32 temp_6 = M2C_FIELD(arg0, s32 *, 4);
    if ((M2C_FIELD(temp_7, s32 *, 0x38) == 0) || (M2C_FIELD(temp_7, s32 *, 0x3C) != temp_6)) {
        s32 *p = *arg1;
        *p = 0x20000000;
        p++;
        *p = temp_6;
        p++;
        *arg1 = p;
        M2C_FIELD(temp_7, s32 *, 0x38) = 1;
        M2C_FIELD(temp_7, s32 *, 0x3C) = temp_6;
    }
}

/* ghidra */
typedef void code(...);

extern "C" void func_0050D578(int param_1, u32 *param_2, s32 param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  iVar1 = *param_4;
  iVar2 = *((int *) (param_1 + 4));
  if (((*((int *) (iVar1 + 0x30))) == 0) || ((*((int *) (iVar1 + 0x34))) != iVar2))
  {
    piVar3 = (int *) (*param_2);
    *piVar3 = iVar2;
    *param_2 = piVar3 + 1;
    *((u32 *) (iVar1 + 0x30)) = 1;
    *((int *) (iVar1 + 0x34)) = iVar2;
  }
  return;
}

extern "C" void func_0050D5B8(void *arg0, s32 **arg1, s32, void **arg3)
{
  s32 *temp_2;
  void *temp_7;
  u32 temp_4;
  temp_4 = *((s32 *) (4 + ((s8 *) arg0)));
  temp_7 = *arg3;
  if ((0 == (*((u32 *) (((s8 *) temp_7) + 0x40)))) || ((*((s32 *) (((s8 *) temp_7) + 0x44))) != temp_4))
  {
    temp_2 = *arg1;
    *temp_2 = temp_4;
    *arg1 = temp_2 + 1;
    *((s32 *) (((s8 *) temp_7) + 0x40)) = 1;
    *((s32 *) (((s8 *) temp_7) + 0x44)) = temp_4;
  }
}

extern "C" void func_0050D5F8(void *arg0, s32 **arg1) {
    s32 *temp_2;

    temp_2 = *arg1;
    *temp_2 = M2C_FIELD(arg0, s32 *, 4);
    *arg1 = temp_2 + 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0050D610(...);

extern "C" void func_0050D610(int param_1,int *param_2,s32 param_3,int *param_4) {
  int iVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  iVar1 = *param_4;
  if ((*(int *)(iVar1 + 0x40) == 0) || (*(int *)(iVar1 + 0x44) != 0x5000000)) {
    puVar2 = (u32 *)*param_2;
    *puVar2 = 0x5000000;
    *param_2 = (int)(puVar2 + 1);
    *(u32 *)(iVar1 + 0x40) = 1;
    *(u32 *)(iVar1 + 0x44) = 0x5000000;
    puVar3 = (u32 *)*param_2;
  }
  else {
    puVar3 = (u32 *)*param_2;
  }
  *puVar3 = *(u32 *)(param_1 + 4) | 0x68010000;
  puVar3[1] = *(u32 *)(iVar1 + 0xc);
  puVar3[2] = *(u32 *)(iVar1 + 0x10);
  puVar3[3] = *(u32 *)(iVar1 + 0x14);
  puVar3[4] = *(int *)(param_1 + 4) + 1U | 0x64010000;
  puVar3[5] = *(u32 *)(iVar1 + 8);
  puVar3[6] = *(u32 *)(iVar1 + 0x18);
  *param_2 = (int)(puVar3 + 7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D610);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" void func_0050D6C4(s32, void **arg1, s32, void *arg3) {
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *temp_8;

    temp_5 = M2C_FIELD(arg3, void **, 0);
    if ((M2C_FIELD(temp_5, s32 *, 0x40) == 0) || (M2C_FIELD(temp_5, s32 *, 0x44) != 0x05000000)) {
        temp_2 = *arg1;
        M2C_FIELD(temp_2, s32 *, 0) = 0x05000000;
        *arg1 = temp_2 + 4;
        M2C_FIELD(temp_5, s32 *, 0x40) = 1;
        M2C_FIELD(temp_5, s32 *, 0x44) = 0x05000000;
    }
    temp_8 = M2C_FIELD(arg3, void **, 0);
    if ((M2C_FIELD(temp_8, s32 *, 0x38) == 0) || (M2C_FIELD(temp_8, s32 *, 0x3C) != 0xFCFCFCFC)) {
        temp_2_2 = *arg1;
        M2C_FIELD(temp_2_2, s32 *, 0) = 0x20000000;
        M2C_FIELD(temp_2_2, s32 *, 4) = 0xFCFCFCFC;
        *arg1 = temp_2_2 + 4 + 4;
        M2C_FIELD(temp_8, s32 *, 0x3C) = 0xFCFCFCFC;
        M2C_FIELD(temp_8, s32 *, 0x38) = 1;
    }
    temp_4 = *arg1;
    M2C_FIELD(temp_4, s32 *, 0) = (s32) (((M2C_FIELD(arg3, s32 *, 0xC) + M2C_FIELD(M2C_FIELD(temp_5, void **, 0), s32 *, 0x14)) - 1) | 0x70010000);
    M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 0x10) | 0x8000);
    *arg1 = temp_4 + 4 + 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D6C4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679F50);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679F8C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0050D788(...);
extern "C" int D_0060AB04__0050D788 __asm__("D_0060AB04");
extern "C" int D_0060AB08__0050D788 __asm__("D_0060AB08");
extern "C" int D_00679F9C__0050D788 __asm__("D_00679F9C");
extern "C" u32 D_0060AAD0__0050D788 __asm__("D_0060AAD0");
extern "C" int D_0060AAD4__0050D788 __asm__("D_0060AAD4");
extern "C" int D_00611EF0__0050D788 __asm__("D_00611EF0");
extern "C" s32 func_004D34D4__0050D788(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__0050D788(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_0050D788(int *param_1,int *param_2,int param_3,int param_4) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  s32 uVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar6 = D_00679F9C__0050D788;
  piVar1 = *(int **)(D_0060AB08__0050D788 * 8 + *(int *)(D_0060AB04__0050D788 + 0xc) + 4);
  param_2[1] = (int)piVar1;
  piVar3 = piVar1 + 7;
  iVar5 = 3;
  piVar1[0xe] = param_3;
  piVar1[0x10] = param_4;
  piVar1[0xf] = (int)param_2;
  piVar1[0x11] = 0;
  do {
    *piVar3 = iVar6;
    iVar2 = D_00679F9C__0050D788;
    auStack_50[0] = D_0060AAD0__0050D788;
    iVar5 = iVar5 + -1;
    piVar3 = piVar3 + -1;
  } while (-1 < iVar5);
  piVar1[8] = 0;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[0xb] = iVar2;
  piVar1[0xc] = iVar2;
  (**(code__0050D788 **)(*param_1 + 0xc))
            ((int)param_1 + (int)*(short *)(*param_1 + 8),auStack_50,piVar1,piVar1);
  if ((*(u32 *)(D_0060AB04__0050D788 + 4) & 0x40000) == 0) {
    iVar6 = auStack_50[0] - D_0060AAD0__0050D788;
    uVar4 = func_004D34D4__0050D788(iVar6,0x80,0);
    func_0058BA2C__0050D788(uVar4,*piVar1,iVar6);
    (**(code__0050D788 **)(*param_2 + 0x2c))
              ((int)param_2 + (int)*(short *)(*param_2 + 0x28),(int)uVar4 - *piVar1);
    *piVar1 = (int)uVar4;
  }
  else {
    D_0060AAD0__0050D788 = auStack_50[0];
  }
  D_00611EF0__0050D788 = (D_0060AAD0__0050D788 & 0xfffffff) - D_0060AAD4__0050D788;
  D_0060AB08__0050D788 = D_0060AB08__0050D788 + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D788);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
extern "C" void *func_004D34D4__0050D954(...) __asm__("func_004D34D4");
extern "C" void func_0058BA2C__0050D954(void *, s32, s32) __asm__("func_0058BA2C");

extern "C" void *func_0050D954__def(void *arg0) __asm__("func_0050D954");
extern "C" void *func_0050D954__def(void *arg0) {
    s32 temp_4;
    s64 temp_7;
    s64 temp_8;
    void **temp_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *var_2;
    void *var_3;

    temp_2 = func_004D34D4__0050D954(0x50, 0x10, 0);
    var_2 = arg0;
    var_3 = temp_2;
    do {
        temp_7 = M2C_FIELD(var_2, s64 *, 0x10);
        temp_8 = M2C_FIELD(var_2, s64 *, 0x18);
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = temp_7;
        M2C_FIELD(var_3, s64 *, 0x18) = temp_8;
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != (arg0 + 0x40));
    M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
    M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
    temp_2_2 = func_004D34D4__0050D954(M2C_FIELD(temp_2, s32 *, 4) * 0x10, 0x80, 0, temp_7, temp_8);
    M2C_FIELD(temp_2, void **, 0) = temp_2_2;
    func_0058BA2C__0050D954(temp_2_2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_2, s32 *, 4) * 0x10);
    temp_4 = M2C_FIELD(temp_2, s32 *, 8);
    if (temp_4 != 0) {
        temp_2_3 = func_004D34D4__0050D954(temp_4, 4, 0);
        M2C_FIELD(temp_2, void **, 0xC) = temp_2_3;
        func_0058BA2C__0050D954(temp_2_3, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_2, s32 *, 8));
    } else {
        M2C_FIELD(temp_2, void **, 0xC) = NULL;
    }
    temp_6 = M2C_FIELD(arg0, void ***, 0x3C);
    temp_3 = *temp_6;
    M2C_FIELD(temp_2, s32 *, 0x3C) = M2C_FIELD(temp_3, s32 (**)(void *, void *, void **), 0x1C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x18), temp_2, temp_6);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050D954);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0050DA5C(s32, s32, s32, void *) __asm__("func_0058BA2C");

extern "C" void func_0050DA5C(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    void *temp_3;
    void *temp_7;

    temp_7 = (arg3 * 8) + M2C_FIELD(arg2, s32 *, 0xC);
    temp_3 = M2C_FIELD(((arg1 * 8) + M2C_FIELD(arg0, s32 *, 0xC)), void **, 4);
    func_0058BA2C__0050DA5C(M2C_FIELD(temp_3, s32 *, 0), *M2C_FIELD(temp_7, s32 **, 4), M2C_FIELD(temp_3, s32 *, 4) * 0x10, temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DA5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_0060AB04__0050DAA4 __asm__("D_0060AB04");

extern "C" void func_0050DAA4(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_4;
    u32 var_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    M2C_SFIELD(D_0060AB04__0050DAA4, f32 *, 0x20) = (f32) M2C_SFIELD(arg0, f32 *, 0);
    temp_2 = D_0060AB04__0050DAA4 + 0x20;
    M2C_SFIELD(temp_2, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
    M2C_SFIELD(temp_2, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
    M2C_SFIELD(temp_2, f32 *, 0xC) = (f32) M2C_SFIELD(arg0, f32 *, 0xC);
    M2C_SFIELD(D_0060AB04__0050DAA4, f32 *, 0x30) = fparg0;
    if (M2C_SFIELD(D_0060AB04__0050DAA4, u32 *, 8) != 0) {
    var_6 = 0;
        do {
            temp_4 = var_6 * 8;
            var_6 += 1;
            temp_3 = M2C_SFIELD((temp_4 + M2C_SFIELD(D_0060AB04__0050DAA4, s32 *, 0xC)), void **, 4);
            M2C_SFIELD(temp_3, f32 *, 0x20) = (f32) M2C_SFIELD(arg0, f32 *, 0);
            temp_3_2 = temp_3 + 0x20;
            M2C_SFIELD(temp_3_2, f32 *, 4) = (f32) M2C_SFIELD(arg0, f32 *, 4);
            M2C_SFIELD(temp_3_2, f32 *, 8) = (f32) M2C_SFIELD(arg0, f32 *, 8);
            M2C_SFIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_SFIELD(arg0, f32 *, 0xC);
            M2C_SFIELD(M2C_SFIELD((temp_4 + M2C_SFIELD(D_0060AB04__0050DAA4, s32 *, 0xC)), void **, 4), f32 *, 0x30) = fparg0;
        } while (var_6 < (u32) M2C_SFIELD(D_0060AB04__0050DAA4, u32 *, 8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DAA4);
#endif

extern "C" s32 D_0060AAD0__0050DB48 __asm__("D_0060AAD0");
extern "C" void func_0050DB48(s32 arg0, s32 arg1) {
    s32 v = D_0060AAD0__0050DB48;
    v = (v + (arg1 - 1)) & -arg1;
    D_0060AAD0__0050DB48 = v + arg0;
}

extern "C" M2C_UNK func_004D34D4__0050DB6C(s32, s32) __asm__("func_004D34D4");
extern "C" void func_0050DB6C(s32 arg0, s32 arg1)
{
  func_004D34D4__0050DB6C(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.97 */
extern "C" M2C_UNK func_0050DAA4__0050DB88(void *, f32) __asm__("func_0050DAA4");
extern "C" f32 D_00679FA0__0050DB88 __asm__("D_00679FA0");
extern "C" f32 D_00679FA4__0050DB88 __asm__("D_00679FA4");
extern "C" void *func_0050DB48__0050DB88(s32, M2C_UNK, M2C_UNK) __asm__("func_0050DB48");
extern "C" void *func_0050DB6C__0050DB88(s32, M2C_UNK, M2C_UNK) __asm__("func_0050DB6C");
extern "C" M2C_UNK func_0058BA2C__0050DB88(void *, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK func_0058BBD4__0050DB88(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" void *D_0060AB04__0050DB88 __asm__("D_0060AB04");
extern "C" s32 D_0060AB08__0050DB88 __asm__("D_0060AB08");
extern "C" void *(*D_0060AB0C__0050DB88)(s32, M2C_UNK, M2C_UNK) __asm__("D_0060AB0C");

extern "C" void func_0050DB88(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s64 sp[2];
    s32 temp_16;
    s32 temp_16_2;
    u32 var_18;
    void *(*var_2)(s32, M2C_UNK, M2C_UNK);
    void *temp_2;
    void *temp_2_2;

    if (!(arg0 & 0x40000)) {
        goto block_2;
    }
    var_2 = func_0050DB48__0050DB88;
    goto block_3;
block_2:
    var_2 = func_0050DB6C__0050DB88;
block_3:
    D_0060AB0C__0050DB88 = var_2;
    var_18 = 0;
    temp_2 = D_0060AB0C__0050DB88(0x40, 0x10, 0);
    func_0058BBD4__0050DB88(temp_2, 0, 0x40);
    var_2 = D_0060AB0C__0050DB88;
    M2C_FIELD(temp_2, u32 *, 8) = arg1;
    M2C_FIELD(temp_2, s32 *, 4) = (s32) (arg0 | 0x20000);
    temp_2_2 = var_2(arg1 * 8, 0x10, 0);
    M2C_FIELD(temp_2, void **, 0xC) = temp_2_2;
    if (arg1 == 0) {
        goto block_6;
    }
loop_5:
    temp_16 = var_18 * 8;
    var_18 += 1;
    temp_2_2 = D_0060AB0C__0050DB88(0x50, 0x10, 0);
    M2C_FIELD((temp_16 + M2C_FIELD(temp_2, void **, 0xC)), void **, 4) = temp_2_2;
    func_0058BBD4__0050DB88(M2C_FIELD((temp_16 + M2C_FIELD(temp_2, void **, 0xC)), void **, 4), 0, 0x50);
    *(s32 *)(temp_16 + M2C_FIELD(temp_2, void **, 0xC)) = 1;
    if (var_18 < arg1) {
        goto loop_5;
    }
block_6:
    if (arg2 == 0) {
        goto block_8;
    }
    temp_16_2 = arg2 << 6;
    var_2 = D_0060AB0C__0050DB88;
    M2C_FIELD(temp_2, s32 *, 0x10) = arg2;
    temp_2_2 = var_2(temp_16_2, 0x10, 0);
    M2C_FIELD(temp_2, void **, 0x14) = temp_2_2;
    func_0058BA2C__0050DB88(temp_2_2, arg3, temp_16_2);
block_8:
    D_0060AB04__0050DB88 = temp_2;
    D_0060AB08__0050DB88 = 0;
    {
        f32 *v = (f32 *)sp;
        *(s32 *)&v[0] = 0;
        *(s32 *)&v[1] = 0;
        *(s32 *)&v[2] = 0;
        v[3] = D_00679FA0__0050DB88;
        func_0050DAA4__0050DB88(v, D_00679FA4__0050DB88);
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DB88);
#endif

struct Unk0050DD40_0;
struct Unk0050DD40_0 {
    int f0;
};
extern "C" Unk0050DD40_0 D_0060AB04;

extern "C" int func_0050DD40(void) {
    return (&D_0060AB04)->f0;
}

/* m2c --context */
extern "C" void func_004D3514__0050DD4C(s32) __asm__("func_004D3514");
struct func_0050DD4C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_0050DD4C(void *arg0) {
    void (*temp_5)(void *);
    void **temp_3;
    void *temp_2;

    func_004D3514__0050DD4C(M2C_FIELD(arg0, s32 *, 0));
    temp_3 = M2C_FIELD(arg0, void ***, 0x3C);
    temp_2 = *temp_3;
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x24);
    ((func_0050DD4C_V1 *)temp_3)->f();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_004D3514__0050DD4C(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_004D3514__0050DD4C((s32) arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004D3514__0050DDAC(s32) __asm__("func_004D3514");
extern "C" void func_0050DD4C__0050DDAC(void *) __asm__("func_0050DD4C");
extern "C" void func_005176C8__0050DDAC(s32, s32, s32, s32, s32, s32) __asm__("func_005176C8");
extern "C" void func_0050DDAC(void *arg0, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5) {
    u32 var_16;
    void *temp_3;

    if (arg0 != NULL) {
        func_005176C8__0050DDAC((s32)arg0, (s32)parg1, (s32)parg2, (s32)parg3, (s32)parg4, (s32)parg5);
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            func_004D3514__0050DDAC(M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        var_16 = 0;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                temp_3 = (var_16 * 8) + M2C_FIELD(arg0, s32 *, 0xC);
                if (M2C_FIELD(temp_3, s32 *, 0) != 0) {
                    func_0050DD4C__0050DDAC(M2C_FIELD(temp_3, void **, 4));
                }
                var_16 += 1;
            } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
        func_004D3514__0050DDAC(M2C_FIELD(arg0, s32 *, 0xC));
        func_004D3514__0050DDAC((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DDAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 0.98 */
extern "C" void *func_004D34D4__0050DE48(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0058BA2C__0050DE48(void *, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK func_0058BBD4__0050DE48(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void *func_0050DE48(void *arg0) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_4;
    u32 var_6;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (arg0 != NULL) {
        goto block_2;
    }
    return NULL;
block_2:
    temp_18 = arg0 + 0x20;
    temp_2 = func_004D34D4__0050DE48(0x40, 4, 0);
    func_0058BBD4__0050DE48(temp_2, 0, 0x40);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    temp_4 = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(temp_2, u32 *, 8) = temp_4;
    M2C_FIELD(temp_2, void **, 0xC) = func_004D34D4__0050DE48(temp_4 * 8, 4, 0);
    var_6 = 0;
    if (M2C_FIELD(temp_2, u32 *, 8) == 0) {
        goto block_4;
    }
loop_3:
    temp_4_2 = var_6 * 8;
    var_6 += 1;
    *(s32 *)(temp_4_2 + M2C_FIELD(temp_2, void **, 0xC)) = 0;
    M2C_FIELD((temp_4_2 + M2C_FIELD(temp_2, void **, 0xC)), s32 *, 4) = (s32) M2C_FIELD((temp_4_2 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 4);
    if (var_6 < (u32) M2C_FIELD(temp_2, u32 *, 8)) {
        goto loop_3;
    }
block_4:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(temp_2, s32 *, 0x10) = temp_4_3;
    if (temp_4_3 == 0) {
        goto block_6;
    }
    temp_2_2 = func_004D34D4__0050DE48(temp_4_3 << 6, 0x40, 0);
    M2C_FIELD(temp_2, void **, 0x14) = temp_2_2;
    func_0058BA2C__0050DE48(temp_2_2, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_2, s32 *, 0x10) << 6);
    goto block_7;
block_6:
    M2C_FIELD(temp_2, void **, 0x14) = NULL;
block_7:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(temp_2, s32 *, 0x18) = temp_4_4;
    if (temp_4_4 == 0) {
        goto block_9;
    }
    temp_2_3 = func_004D34D4__0050DE48(temp_4_4 * 8, 4, 0);
    M2C_FIELD(temp_2, void **, 0x1C) = temp_2_3;
    func_0058BA2C__0050DE48(temp_2_3, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(temp_2, s32 *, 0x18) * 8);
    goto block_10;
block_9:
    M2C_FIELD(temp_2, void **, 0x1C) = NULL;
block_10:
    temp_3 = temp_2 + 0x20;
    M2C_FIELD(temp_2, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_18, f32 *, 0xC);
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(temp_2, s32 *, 0x38) = 0;
    M2C_FIELD(temp_2, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050DE48);
#endif

struct E_50DF { s32 flags; s32 p; };
struct T_50DF { s32 x[2]; u32 n; E_50DF *tbl; };
extern "C" void func_0050DA5C__0050DFD8(T_50DF *, s32, void *, s32) __asm__("func_0050DA5C");
extern "C" void func_0050DFD8(T_50DF *arg0, void *arg1) {
    u32 i;
    for (i = 0; i < arg0->n; i++) {
        if (arg0->tbl[i].flags & 1) func_0050DA5C__0050DFD8(arg0, i, arg1, i);
    }
}

extern "C" s32 func_0050D954(s32);

extern "C" void func_0050E058(void *arg0, s32 arg1) {
    s32 *temp_4;
    s32 temp_17;
    void *temp_3;

    temp_17 = arg1 * 8;
    temp_3 = temp_17 + M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(temp_3, s32 *, 0) & 1) {
        goto block_2;
    }
    M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0xC)), s32 *, 4) = func_0050D954(M2C_FIELD(temp_3, s32 *, 4));
    temp_4 = temp_17 + M2C_FIELD(arg0, s32 *, 0xC);
    *temp_4 |= 1;
block_2:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__0050E0C4 __asm__("D_006110C8");
extern "C" f32 D_0067A0B0__0050E0C4 __asm__("D_0067A0B0");
extern "C" u8 D_0069F730__0050E0C4 __asm__("D_0069F730");
extern "C" M2C_UNK D_0069F740__0050E0C4 __asm__("D_0069F740");
extern "C" M2C_UNK D_0069F750__0050E0C4 __asm__("D_0069F750");

extern "C" void func_0050E0C4__def(s32 arg0, s32 arg1) __asm__("func_0050E0C4");
extern "C" void func_0050E0C4__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A0B0__0050E0C4;
        M2C_FIELD(&D_0069F740__0050E0C4, f32 *, 0) = (f32) D_0067A0B0__0050E0C4;
        sp10 = 0;
        sp14 = D_0067A0B0__0050E0C4;
        temp_7 = (u8 *)&D_0069F750__0050E0C4 + 0x10;
        temp_5 = (u8 *)&D_0069F750__0050E0C4 + 0x20;
        temp_8 = (u8 *)&D_0069F750__0050E0C4 + 0x30;
        M2C_FIELD(&D_0069F750__0050E0C4, f32 *, 0) = (f32) D_0067A0B0__0050E0C4;
        M2C_FIELD(&D_0069F740__0050E0C4, f32 *, 0xC) = (f32) D_0067A0B0__0050E0C4;
        sp3C = D_0067A0B0__0050E0C4;
        D_0069F730__0050E0C4 = D_006110C8__0050E0C4;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F740__0050E0C4, f32 *, 4) = (f32) D_0067A0B0__0050E0C4;
        M2C_FIELD(&D_0069F740__0050E0C4, f32 *, 8) = (f32) D_0067A0B0__0050E0C4;
        sp28 = D_0067A0B0__0050E0C4;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A0B0__0050E0C4;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A0B0__0050E0C4;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F750__0050E0C4, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E0C4);
#endif

extern "C" M2C_UNK func_0050E0C4(M2C_UNK, M2C_UNK);

extern "C" void func_0050E1E4(void) {
    func_0050E0C4(1, 0xFFFF);
}

extern "C" void *D_00611FFC;

extern "C" void func_0050E204(s32 arg0) {
    M2C_FIELD(D_00611FFC, s32 *, 0x300) = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050E214(...);
extern "C" u32 * D_00612008__0050E214 __asm__("D_00612008");
extern "C" u32 D_0067A0C4__0050E214 __asm__("D_0067A0C4");
extern "C" u32 * D_0060AB14__0050E214 __asm__("D_0060AB14");
extern "C" s32 func_0058BBD4__0050E214(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" u32 * func_0050E214() {
  u32 uVar1;
  u32 *puVar2;
  u32 *puVar3;
  int iVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)((int)D_00612008__0050E214 + 0xfU & 0xfffffff0);
  D_00612008__0050E214 = puVar5 + 0x20;
  if (puVar5 == (u32 *)0x0) {
    puVar5 = (u32 *)0x0;
  }
  else {
    func_0058BBD4__0050E214(puVar5,0,0x80);
    iVar4 = 7;
    puVar2 = puVar5 + 0xd;
    puVar3 = puVar5;
    do {
      *puVar3 = (u32)puVar5;
      iVar4 = iVar4 + -1;
      *puVar2 = (u32)(puVar5 + 0xd);
      uVar1 = D_0067A0C4__0050E214;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (-1 < iVar4);
    puVar5[0x1c] = D_0067A0C4__0050E214;
    puVar5[0x1d] = uVar1;
    puVar5[0x1e] = uVar1;
    puVar5[0x1f] = uVar1;
    D_0060AB14__0050E214 = puVar5;
  }
  return puVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E214);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050E2DC(...);
extern "C" u32 * D_00612008__0050E2DC __asm__("D_00612008");
extern "C" u32 * D_0060AB14__0050E2DC __asm__("D_0060AB14");

extern "C" void func_0050E2DC(u32 param_1,u32 param_2,u32 param_3) {
  u32 uVar1;
  u32 *puVar2;
  u32 *puVar3;
  int iVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)((int)D_00612008__0050E2DC + 0xfU & 0xfffffff0);
  D_00612008__0050E2DC = puVar5 + 0xd;
  if (puVar5 != (u32 *)0x0) {
    puVar5[10] = param_1;
    puVar2 = D_0060AB14__0050E2DC;
    puVar5[0xc] = param_2;
    puVar5[9] = param_3;
    iVar4 = 0;
    puVar3 = puVar5;
    do {
      uVar1 = iVar4 + 0x18;
      iVar4 = iVar4 + 1;
      if ((param_3 & 1 << (uVar1 & 0x1f)) != 0) {
        *puVar3 = *puVar2;
        *puVar2 = puVar5;
      }
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < 8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E2DC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_00679FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A020);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A068);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A080);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A098);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0C4);

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
struct code_0050E354 {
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
extern "C" u32 * D_00612008__0050E354 __asm__("D_00612008");
extern "C" u32 D_0067A0CC__0050E354 __asm__("D_0067A0CC");
extern "C" void func_0050E2DC__0050E354(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0050E2DC");

extern "C" void func_0050E354(s32 param_1,void *param_2,void *param_3) {
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  
  uVar1 = D_0067A0CC__0050E354;
  uVar3 = (s32)((int)D_00612008__0050E354 + 0xf) & 0xfffffffffffffff0;
  puVar2 = (u32 *)uVar3;
  D_00612008__0050E354 = puVar2 + 8;
  if (uVar3 != 0) {
    uVar4 = *(u32 *)((int)param_2 + 8);
    uVar5 = *(u32 *)((int)param_2 + 4);
    *puVar2 = *(u32 *)param_2;
    puVar2[1] = uVar5;
    puVar2[2] = uVar4;
    puVar2[3] = 0;
    uVar4 = *(u32 *)((int)param_3 + 8);
    uVar5 = *(u32 *)((int)param_3 + 4);
    puVar2[4] = *(u32 *)param_3;
    puVar2[5] = uVar5;
    puVar2[6] = uVar4;
    puVar2[7] = uVar1;
    func_0050E2DC__0050E354(1,uVar3,param_1,0x610000,-0x10,uVar3,(s32)(int)param_2,(s32)(int)param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0050E2DC__0050E420(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0050E2DC");
extern "C" M2C_UNK func_00579568__0050E420(f32 *, s32, f32 *) __asm__("func_00579568");
extern "C" s32 D_00611FFC__0050E420 __asm__("D_00611FFC");
extern "C" s32 D_00612008__0050E420 __asm__("D_00612008");

extern "C" void func_0050E420(s32 arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_7;
    s32 var_2;
    void *temp_2;

    sp30 = M2C_FIELD(arg1, f32 *, 0);
    sp34 = M2C_FIELD(arg1, f32 *, 4);
    sp38 = M2C_FIELD(arg1, f32 *, 8);
    sp3C = M2C_FIELD(arg1, f32 *, 0xC);
    sp0 = fparg1;
    sp4 = fparg1;
    sp8 = fparg1;
    spC = fparg1;
    M2C_FIELD(&sp30, f32 *, 0xC) = 1.0f;
    func_00579568__0050E420(&sp40, D_00611FFC__0050E420 + 0x230, &sp30);
    temp_f2 = sp0 + sp40;
    temp_f0 = sp4 + sp44;
    temp_f1 = sp8 + sp48;
    temp_f3 = spC + sp4C;
    sp20 = sp40;
    sp24 = sp44;
    sp28 = sp48;
    sp2C = sp4C;
    sp10 = temp_f2;
    sp14 = temp_f0;
    sp18 = temp_f1;
    sp1C = temp_f3;
    if ((temp_f2 < 0.0f) || ((var_2 = 0, !(temp_f0 < 0.0f)) && !(temp_f1 < 0.0f) && !(temp_f3 < 0.0f) && ((sp30 = M2C_FIELD(arg1, f32 *, 0), sp34 = M2C_FIELD(arg1, f32 *, 4), sp38 = M2C_FIELD(arg1, f32 *, 8), sp3C = M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(&sp30, f32 *, 0xC) = 1.0f, func_00579568__0050E420(&sp40, D_00611FFC__0050E420 + 0x2B0, &sp30), temp_f4 = sp40 + fparg1, temp_f5 = sp44 + fparg1, sp18 = sp48, sp1C = sp4C, sp20 = sp40, sp24 = sp44, sp28 = sp48, sp2C = sp4C, sp10 = temp_f4, sp14 = temp_f5, (temp_f4 <= 0.0f)) || (var_2 = 1, (temp_f5 <= 0.0f))))) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        temp_7 = (D_00612008__0050E420 + 0xF) & ~0xF;
        D_00612008__0050E420 = temp_7 + 0x30;
        if (temp_7 != 0) {
            temp_f1_2 = M2C_FIELD(arg1, f32 *, 0);
            temp_f0_2 = M2C_FIELD(arg1, f32 *, 4);
            temp_2 = temp_7 + 0x10;
            sp4 = temp_f0_2;
            sp8 = M2C_FIELD(arg1, f32 *, 8);
            spC = 1.0f;
            sp0 = temp_f1_2;
            M2C_FIELD(temp_7, f32 *, 0) = temp_f1_2;
            M2C_FIELD(temp_7, f32 *, 4) = temp_f0_2;
            M2C_FIELD(temp_7, f32 *, 8) = sp8;
            M2C_FIELD(temp_7, f32 *, 0xC) = spC;
            temp_f1_3 = M2C_FIELD(arg2, f32 *, 8);
            temp_f0_3 = M2C_FIELD(arg2, f32 *, 4);
            temp_f2_2 = M2C_FIELD(arg2, f32 *, 0);
            sp8 = temp_f1_3;
            sp4 = temp_f0_3;
            spC = 1.0f;
            sp0 = temp_f2_2;
            M2C_FIELD(temp_7, f32 *, 0x10) = temp_f2_2;
            M2C_FIELD(temp_2, f32 *, 4) = temp_f0_3;
            M2C_FIELD(temp_2, f32 *, 8) = temp_f1_3;
            M2C_FIELD(temp_2, f32 *, 0xC) = spC;
            M2C_FIELD(temp_7, f32 *, 0x20) = fparg0;
            M2C_FIELD(temp_7, f32 *, 0x24) = fparg1;
            func_0050E2DC__0050E420(0, temp_7, arg0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E420);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 517/517 seeds, cover 0.99; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" s32 D_00611F90__0050E6C0 __asm__("D_00611F90");
extern "C" u8 *D_00611FFC__0050E6C0 __asm__("D_00611FFC");
extern "C" u8 *D_0060AB14__0050E6C0 __asm__("D_0060AB14");
extern "C" f32 D_0067A0D4__0050E6C0 __asm__("D_0067A0D4");
extern "C" void func_00579568__0050E6C0(void *, void *, void *) __asm__("func_00579568");

extern "C" void func_0050E6C0(void *arg0, s32 arg1, void *arg2)
{
    struct Frame {
        f32 center[4];
        union {
            s32 matrix[16];
            f32 temp[16];
        } data;
        f32 input[4];
        f32 output[4];
    } frame __attribute__((aligned(16)));

    u8 *obj = (u8 *)arg0;
    u8 *results = (u8 *)arg1;
    s32 *count = (s32 *)arg2;
    u8 *table = *(u8 **)(obj + 0x50);
    s32 index = D_00611F90__0050E6C0;
    s64 mask = (s64)(s32)(1U << (index & 31));
    u8 *bounds;
    u8 *head;
    u8 *node;
    s32 offset;
    s32 i;

    if ((*(s64 *)(table + 0x00) & mask) == mask)
        D_0060AB14__0050E6C0 = *(u8 **)(table + 0x08 + ((u32)index << 2));
    else
        D_0060AB14__0050E6C0 = *(u8 **)(D_00611FFC__0050E6C0 + 0x300);

    *(u8 **)(D_0060AB14__0050E6C0 + 0x54) = D_0060AB14__0050E6C0 + 0x34;
    bounds = *(u8 **)(obj + 0x4C);
    index = *(u8 *)(bounds + 0x07) - 1;
    if (index < 0)
        return;

    for (i = 0; i < 16; i += 4) {
        frame.data.matrix[i] = *(s32 *)(obj + i * 4);
        frame.data.matrix[i + 1] = *(s32 *)(obj + i * 4 + 0x04);
        frame.data.matrix[i + 2] = *(s32 *)(obj + i * 4 + 0x08);
        frame.data.matrix[i + 3] = *(s32 *)(obj + i * 4 + 0x0C);
    }

    frame.input[0] = *(f32 *)(bounds + 0x20);
    f32 w = D_0067A0D4__0050E6C0;
    frame.input[1] = *(f32 *)(bounds + 0x24);
    frame.input[2] = *(f32 *)(bounds + 0x28);
    frame.input[3] = *(f32 *)(bounds + 0x2C);
    frame.input[3] = w;

    func_00579568__0050E6C0(frame.output, frame.data.matrix, frame.input);

    frame.center[0] = frame.output[0];
    frame.center[1] = frame.output[1];
    frame.center[2] = frame.output[2];
    frame.center[3] = frame.output[3];

    offset = index << 2;
    head = D_0060AB14__0050E6C0 + 0x34;
    node = *(u8 **)(head + offset);

    while (node != head) {
        s32 type = *(s32 *)(node + 0x28);
        s32 hit = 0;
        s32 value;
        s32 n;

        if (type == 4) {
            u8 *sphere = *(u8 **)(node + 0x30);
            f32 radius = *(f32 *)(sphere + 0x30) + *(f32 *)(bounds + 0x30);
            f32 dx = *(f32 *)(sphere + 0x10) - frame.center[0];
            f32 dy = *(f32 *)(sphere + 0x14) - frame.center[1];
            f32 dz = *(f32 *)(sphere + 0x18) - frame.center[2];
            f32 dw = *(f32 *)(sphere + 0x1C) - frame.center[3];
            f32 radiusSq = radius * radius;
            f32 distSq = dx * dx + dy * dy + dz * dz;

            frame.data.temp[4] = dx;
            frame.data.temp[5] = dy;
            frame.data.temp[6] = dz;
            frame.data.temp[0] = dx;
            frame.data.temp[1] = dy;
            frame.data.temp[2] = dz;
            frame.data.temp[3] = dw;
            frame.data.temp[7] = dw;

            if (distSq <= radiusSq) {
                n = *count;
                hit = 1;
                value = *(s32 *)(sphere + 0x00);
            }
        } else if (type == 2) {
            u8 *volume = *(u8 **)(node + 0x30);
            f32 x = frame.center[0];
            f32 y = frame.center[1];
            f32 z = frame.center[2];
            f32 limit = -*(f32 *)(bounds + 0x30);
            u8 *plane = volume + 0x100;

            for (i = 0; i < 6; ++i) {
                f32 distance = *(f32 *)(plane + 0x00) * x
                             + *(f32 *)(plane + 0x04) * y
                             + *(f32 *)(plane + 0x08) * z
                             + *(f32 *)(plane + 0x0C);

                if (distance < limit)
                    break;

                if (i == 2)
                    plane = volume + 0xE0;
                else if (i == 4)
                    plane = volume + 0x130;
                else
                    plane += 0x10;
            }

            if (i == 6) {
                value = *(s32 *)(volume + 0x88);
                hit = 1;
                n = *count;
            }
        }

        if (hit) {
            *(s32 *)(results + ((u32)n << 2)) = value;
            *count = (s32)((u32)n + 1);
            u8 *list = D_0060AB14__0050E6C0;
            *(u8 **)(node + 0x20) = *(u8 **)(list + 0x54);
            *(u8 **)(list + 0x54) = node;
        }

        if (*count == 12)
            break;

        head = D_0060AB14__0050E6C0 + 0x34;
        node = *(u8 **)(node + offset);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050E6C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
typedef void code__0050EA9C(...);
extern "C" u32 * D_00612008__0050EA9C __asm__("D_00612008");
extern "C" int D_0060AB14__0050EA9C __asm__("D_0060AB14");

extern "C" void func_0050EA9C(u32 param_1,u32 param_2,u32 param_3) {
  int iVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  
  puVar6 = (u32 *)((int)D_00612008__0050EA9C + 0xfU & 0xfffffff0);
  D_00612008__0050EA9C = puVar6 + 0xd;
  if (puVar6 != (u32 *)0x0) {
    puVar6[10] = param_1;
    iVar1 = D_0060AB14__0050EA9C;
    iVar5 = 0;
    puVar6[0xc] = param_2;
    puVar3 = (u32 *)(iVar1 + 0x34);
    puVar6[9] = param_3;
    puVar4 = puVar6;
    do {
      uVar2 = iVar5 + 0x18;
      iVar5 = iVar5 + 1;
      if ((param_3 & 1 << (uVar2 & 0x1f)) != 0) {
        *puVar4 = *puVar3;
        *puVar3 = puVar6;
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 < 8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050EA9C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A0D4);

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050EB18);

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__0050FD90 __asm__("D_006110C8");
extern "C" f32 D_0067A104__0050FD90 __asm__("D_0067A104");
extern "C" u8 D_0069F790__0050FD90 __asm__("D_0069F790");
extern "C" M2C_UNK D_0069F7A0__0050FD90 __asm__("D_0069F7A0");
extern "C" M2C_UNK D_0069F7B0__0050FD90 __asm__("D_0069F7B0");

extern "C" void func_0050FD90__def(s32 arg0, s32 arg1) __asm__("func_0050FD90");
extern "C" void func_0050FD90__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A104__0050FD90;
        M2C_FIELD(&D_0069F7A0__0050FD90, f32 *, 0) = (f32) D_0067A104__0050FD90;
        sp10 = 0;
        sp14 = D_0067A104__0050FD90;
        temp_7 = (u8 *)&D_0069F7B0__0050FD90 + 0x10;
        temp_5 = (u8 *)&D_0069F7B0__0050FD90 + 0x20;
        temp_8 = (u8 *)&D_0069F7B0__0050FD90 + 0x30;
        M2C_FIELD(&D_0069F7B0__0050FD90, f32 *, 0) = (f32) D_0067A104__0050FD90;
        M2C_FIELD(&D_0069F7A0__0050FD90, f32 *, 0xC) = (f32) D_0067A104__0050FD90;
        sp3C = D_0067A104__0050FD90;
        D_0069F790__0050FD90 = D_006110C8__0050FD90;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069F7A0__0050FD90, f32 *, 4) = (f32) D_0067A104__0050FD90;
        M2C_FIELD(&D_0069F7A0__0050FD90, f32 *, 8) = (f32) D_0067A104__0050FD90;
        sp28 = D_0067A104__0050FD90;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A104__0050FD90;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A104__0050FD90;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069F7B0__0050FD90, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050FD90);
#endif

extern "C" M2C_UNK func_0050FD90(M2C_UNK, M2C_UNK);

extern "C" void func_0050FEB0(void) {
    func_0050FD90(1, 0xFFFF);
}

extern "C" u32 func_0058BBD4__0050FED0(void *, M2C_UNK, u8) __asm__("func_0058BBD4");
extern "C" void func_0050FED0(void *arg0)
{
  func_0058BBD4__0050FED0(arg0, 0, 0x30);
  *((s32 *) (((s8 *) arg0) + 0x1C)) = 2;
  *((s32 *) (((u8 *) arg0) + 0x20)) = 2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_0050FF08(...);
extern "C" s32 func_0058C1C0__0050FF08(s32) __asm__("func_0058C1C0");
extern "C" s32 func_00593978__0050FF08(s32, s32, s32) __asm__("func_00593978");

extern "C" u32 func_0050FF08(s32 param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  u32 uVar2;
  char *pcVar3;
  int iVar4;
  u32 uVar5;
  int *piVar6;
  
  uVar1 = func_0058C1C0__0050FF08(param_2);
  piVar6 = (int *)param_1;
  pcVar3 = (char *)*piVar6;
  if (*pcVar3 == '\0') {
    return 0;
  }
  iVar4 = *piVar6;
  do {
    uVar5 = 0;
    if (((uVar1 != 0) && (*pcVar3 != '\0')) && (*pcVar3 == *(char *)param_2)) {
      for (uVar5 = 1; uVar5 < uVar1; uVar5 = uVar5 + 1) {
        if ((*(char *)(iVar4 + uVar5) == '\0') ||
           (*(char *)(iVar4 + uVar5) != ((char *)param_2)[uVar5])) break;
      }
    }
    pcVar3 = (char *)(iVar4 + 1);
    if (uVar5 == uVar1) {
      *piVar6 = iVar4 + uVar1;
      uVar2 = func_00593978__0050FF08(iVar4 + uVar1,param_1,param_3);
      return uVar2;
    }
    *piVar6 = (int)pcVar3;
    if (*(char *)(iVar4 + 1) == '\0') {
      return 0;
    }
    iVar4 = *piVar6;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0050FF08);
#endif

extern "C" s64 func_00593978__0050FFE8(char *, char **, s32) __asm__("func_00593978");

extern "C" s32 func_0050FFE8(char **pp, s32 base) {
    u8 c = **pp;
    while (c != 0 && (u32)(c - '0') > 9) c = *++*pp;
    return func_00593978__0050FFE8(*pp, pp, base);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A104);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
extern "C" s32 func_004D34D4__00510044(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_0050FF08__00510044(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_0050FF08");
extern "C" s32 func_0050FFE8__00510044(s32 *, M2C_UNK) __asm__("func_0050FFE8");
extern "C" M2C_UNK D_0067A120__00510044 __asm__("D_0067A120");
extern "C" M2C_UNK D_0067A128__00510044 __asm__("D_0067A128");
extern "C" M2C_UNK D_0067A138__00510044 __asm__("D_0067A138");
extern "C" M2C_UNK D_0067A140__00510044 __asm__("D_0067A140");
extern "C" M2C_UNK D_0067A150__00510044 __asm__("D_0067A150");
extern "C" M2C_UNK D_0067A160__00510044 __asm__("D_0067A160");
extern "C" M2C_UNK D_0067A168__00510044 __asm__("D_0067A168");
extern "C" M2C_UNK D_0067A170__00510044 __asm__("D_0067A170");
extern "C" M2C_UNK D_0067A178__00510044 __asm__("D_0067A178");
extern "C" M2C_UNK D_0067A180__00510044 __asm__("D_0067A180");
extern "C" M2C_UNK D_0067A188__00510044 __asm__("D_0067A188");
extern "C" M2C_UNK D_0067A190__00510044 __asm__("D_0067A190");

extern "C" void func_00510044(s32 arg0, void *arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_19;
    void *temp_16;
    void *temp_2_2;

    sp10 = arg0;
    var_19 = 0;
    M2C_FIELD(arg1, s32 *, 8) = func_0050FF08__00510044(&sp10, &D_0067A120__00510044, 0x10);
    M2C_FIELD(arg1, s32 *, 0xC) = func_0050FF08__00510044(&sp10, &D_0067A128__00510044, 0xA);
    M2C_FIELD(arg1, s32 *, 0x10) = func_0050FF08__00510044(&sp10, &D_0067A138__00510044, 0xA);
    M2C_FIELD(arg1, s32 *, 0x14) = func_0050FF08__00510044(&sp10, &D_0067A140__00510044, 0xA);
    temp_2 = func_0050FF08__00510044(&sp10, &D_0067A150__00510044, 0xA);
    M2C_FIELD(arg1, s32 *, 0x18) = temp_2;
    M2C_FIELD(arg1, s32 *, 4) = func_004D34D4__00510044(temp_2 * 0x1C, 4, 0);
    M2C_FIELD(arg1, s32 *, 0x28) = func_004D34D4__00510044(M2C_FIELD(arg1, s32 *, 0x18) * 0x10, 4, 0);
    temp_2_2 = M2C_FIELD(arg1, void **, 0);
    temp_f20 = EE_DIV(1.0f, (f32) M2C_FIELD(temp_2_2, u16 *, 0x5E));
    temp_f21 = EE_DIV(1.0f, (f32) M2C_FIELD(temp_2_2, u16 *, 0x60));
    if (M2C_FIELD(arg1, s32 *, 0x18) > 0) {
        do {
            temp_16 = M2C_FIELD(arg1, s32 *, 4) + ((func_0050FFE8__00510044(&sp10, 0xA) - M2C_FIELD(arg1, s32 *, 0x14)) * 0x1C);
            M2C_FIELD(temp_16, s32 *, 0) = func_0050FF08__00510044(&sp10, &D_0067A160__00510044, 0xA);
            M2C_FIELD(temp_16, s32 *, 4) = func_0050FF08__00510044(&sp10, &D_0067A168__00510044, 0xA);
            M2C_FIELD(temp_16, s32 *, 0x18) = func_0050FF08__00510044(&sp10, &D_0067A170__00510044, 0xA);
            M2C_FIELD(temp_16, s32 *, 0x10) = func_0050FF08__00510044(&sp10, &D_0067A178__00510044, 0xA);
            M2C_FIELD(temp_16, s32 *, 0x14) = func_0050FF08__00510044(&sp10, &D_0067A180__00510044, 0xA);
            M2C_FIELD(temp_16, s32 *, 8) = func_0050FF08__00510044(&sp10, &D_0067A188__00510044, 0xA);
            temp_4 = var_19 * 0x10;
            M2C_FIELD(temp_16, s32 *, 0xC) = func_0050FF08__00510044(&sp10, &D_0067A190__00510044, 0xA);
            var_19 += 1;
            temp_4_2 = temp_4 + M2C_FIELD(arg1, s32 *, 0x28);
            temp_f3 = EE_CLAMP((f32) (M2C_FIELD(temp_16, s32 *, 0) - 1) * temp_f20);
            sp0 = temp_f3;
            temp_f2 = EE_CLAMP((f32) (M2C_FIELD(temp_16, s32 *, 4) - 1) * temp_f21);
            sp4 = temp_f2;
            temp_f1 = EE_CLAMP((f32) M2C_FIELD(temp_16, s32 *, 8) * temp_f20);
            sp8 = temp_f1;
            sp8 = EE_CLAMP(temp_f1 + temp_f3);
            spC = EE_CLAMP(EE_CLAMP((f32) M2C_FIELD(temp_16, s32 *, 0xC) * temp_f21) + temp_f2);
            M2C_UFIELD(temp_4_2, 0) = M2C_ULD(sp0);
            M2C_UFIELD(temp_4_2, 8) = M2C_ULD(sp8);
        } while (var_19 < M2C_FIELD(arg1, s32 *, 0x18));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510044);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003FCFB8__0051031C(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, s32) __asm__("func_003FCFB8");
extern "C" M2C_UNK func_004D2E74__0051031C(M2C_UNK *, s32, s32 *) __asm__("func_004D2E74");
extern "C" void *func_004D31FC__0051031C(M2C_UNK *, s32) __asm__("func_004D31FC");
extern "C" s32 func_004D3358__0051031C(void *, s32 *, M2C_UNK, M2C_UNK) __asm__("func_004D3358");
extern "C" M2C_UNK func_004D3480__0051031C(s32 *) __asm__("func_004D3480");
extern "C" s32 *func_004D34D4__0051031C(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0050FED0__0051031C(s32 *) __asm__("func_0050FED0");
extern "C" M2C_UNK func_00510044__0051031C(s32, s32 *) __asm__("func_00510044");
extern "C" s32 func_0051473C__0051031C(s32) __asm__("func_0051473C");
extern "C" M2C_UNK D_00611088__0051031C __asm__("D_00611088");
extern "C" M2C_UNK D_00611D78__0051031C __asm__("D_00611D78");
extern "C" M2C_UNK D_0067A198__0051031C __asm__("D_0067A198");

extern "C" s32 *func_0051031C(s32 arg0) {
    s64 sp[32];
    s32 sp100[4];
    s32 *temp_2;
    s32 temp_2_3;
    void *temp_2_2;

    temp_2_2 = func_004D31FC__0051031C(&D_00611088__0051031C, arg0);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x24) + 1);
        return M2C_FIELD(temp_2_2, s32 **, 0x20);
    }
    temp_2 = func_004D34D4__0051031C(0x30, 4, 0);
    func_0050FED0__0051031C(temp_2);
    temp_2_3 = func_0051473C__0051031C(arg0);
    *temp_2 = temp_2_3;
    if (temp_2_3 != 0) {
        func_003FCFB8__0051031C(sp, 0x100, &D_0067A198__0051031C, &D_00611D78__0051031C, arg0 + 4);
        if (func_004D3358__0051031C(sp, sp100, 1, 0) != 0) {
            func_00510044__0051031C(sp100[0], temp_2);
            func_004D3480__0051031C(sp100);
            func_004D2E74__0051031C(&D_00611088__0051031C, *temp_2 + 0x80, temp_2);
            return temp_2;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_0051031C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_004D2E74__00510418(M2C_UNK *, s32, s32 *) __asm__("func_004D2E74");
extern "C" void *func_004D31FC__00510418(M2C_UNK *, s32) __asm__("func_004D31FC");
extern "C" s32 *func_004D34D4__00510418(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0050FED0__00510418(s32 *) __asm__("func_0050FED0");
extern "C" M2C_UNK func_00510044__00510418(s32, s32 *) __asm__("func_00510044");
extern "C" s32 func_0051473C__00510418(s32) __asm__("func_0051473C");
extern "C" M2C_UNK D_00611088__00510418 __asm__("D_00611088");

extern "C" s32 *func_00510418(s32 arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_2_3;
    void *temp_2_2;

    temp_2_2 = func_004D31FC__00510418(&D_00611088__00510418, arg0);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x24) + 1);
        return M2C_FIELD(temp_2_2, s32 **, 0x20);
    }
    temp_2 = func_004D34D4__00510418(0x30, 4, 0);
    func_0050FED0__00510418(temp_2);
    temp_2_3 = func_0051473C__00510418(arg0);
    *temp_2 = temp_2_3;
    if (temp_2_3 != 0) {
        func_00510044__00510418(arg1, temp_2);
        func_004D2E74__00510418(&D_00611088__00510418, *temp_2 + 0x80, temp_2);
        return temp_2;
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510418);
#endif

extern "C" s32 func_004D3040(M2C_UNK *, s32);
extern "C" M2C_UNK func_004D3514(void *);
extern "C" M2C_UNK func_005148CC(s32);
extern "C" M2C_UNK D_00611088;

extern "C" void func_005104DC(void *arg0) {
    if (func_004D3040(&D_00611088, M2C_FIELD(arg0, s32 *, 0) + 0x80) == 0) {
        func_005148CC(M2C_FIELD(arg0, s32 *, 0));
        func_004D3514(M2C_FIELD(arg0, void **, 0x28));
        func_004D3514(M2C_FIELD(arg0, void **, 4));
        func_004D3514(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00612008__00510538 __asm__("D_00612008");
extern "C" f32 D_0067A1A4__00510538 __asm__("D_0067A1A4");
extern "C" f32 D_0067A1A8__00510538 __asm__("D_0067A1A8");
extern "C" u32 func_0058F858__00510538(u8 *, u8 **, s32) __asm__("func_0058F858");
extern "C" f32 func_0058F620__00510538(u8 *, u8 **) __asm__("func_0058F620");

extern "C" s32 func_00510538(u8 *font, u8 *link, s32 initialColor, u8 *text, u8 *count, f32 x, f32 y, f32 sx, f32 sy)
{
    u8 *cursor = text;
    u32 color = (u32)initialColor;
    u32 arg6 = (u32)initialColor;
    u32 arg7 = (u32)text;
    f32 originX = x;
    f32 maxY = sy;
    s32 total = 0;
    u8 *glyph;
    s32 width;
    f32 space;
    f32 height;

    glyph = *(u8 **)(font + 0x04) +
            (0x20u - (u32)*(s32 *)(font + 0x14)) * 0x1Cu;
    width = *(s32 *)(glyph + 0x18);
    space = (f32)width;
    if (width < 0)
        space += D_0067A1A4__00510538;

    height = (f32)*(s32 *)(font + 0x0C);
    *(s32 *)count = 0;

    if (*cursor != 0) {
        do {
            u8 *node;
            u8 ch;

            for (;;) {
                ch = *cursor++;
                switch (ch) {
                case 1:
                {
                    u32 value;
                    ++cursor;
                    arg6 = 0x10;
                    value = func_0058F858__00510538(cursor, &cursor, 0x10);
                    ++cursor;
                    color = (((value >> 24) + 1u) >> 1) |
                            (((((value >> 16) & 0xFFu) + 1u) >> 1) << 8) |
                            (((((value >> 8) & 0xFFu) + 1u) >> 1) << 16) |
                            ((((value & 0xFFu) + 1u) >> 1) << 24);
                    continue;
                }
                case 2:
                    ++cursor;
                    sx = func_0058F620__00510538(cursor, &cursor);
                    ++cursor;
                    sy = sx;
                    if (maxY < sx)
                        maxY = sx;
                    continue;
                case 3:
                    ++cursor;
                    sx = func_0058F620__00510538(cursor, &cursor);
                    ++cursor;
                    sy = func_0058F620__00510538(cursor, &cursor);
                    ++cursor;
                    if (maxY < sy)
                        maxY = sy;
                    continue;
                case 9:
                    x += (space * sx) * D_0067A1A8__00510538;
                    continue;
                case 10:
                    x = originX;
                    y += height * maxY;
                    maxY = sy;
                    continue;
                case 32:
                    x += space * sx;
                    continue;
                default:
                    --cursor;
                    break;
                }
                break;
            }

            node = (u8 *)(((u32)D_00612008__00510538 + 0xFu) & 0xFFFFFFF0u);
            arg6 = (u32)node;
            arg7 = 0;
            D_00612008__00510538 = node + 0x24;
            *(u8 **)link = node;
            link = node;
            *(s32 *)count = (s32)((u32)*(s32 *)count + 1u);
            *(u8 **)(node + 0x04) = cursor;
            *(f32 *)(node + 0x10) = x;
            *(f32 *)(node + 0x14) = y;
            *(f32 *)(node + 0x18) = sx;
            *(f32 *)(node + 0x1C) = sy;
            *(u32 *)(node + 0x20) = color;

            for (;;) {
                f32 advance;

                ch = *cursor++;
                if (ch <= 3 || ch == 9 || ch == 10 || ch == 32) {
                    --cursor;
                    break;
                }

                glyph = *(u8 **)(font + 0x04) +
                        ((u32)ch - (u32)*(s32 *)(font + 0x14)) * 0x1Cu;
                width = *(s32 *)(glyph + 0x18);
                advance = (f32)width;
                if (width < 0)
                    advance += D_0067A1A4__00510538;
                ++arg7;
                x += advance * sx;
            }

            u32 length = (u32)cursor - (u32)*(u8 **)(node + 0x04);
            *(u32 *)(node + 0x0C) = arg7;
            *(u32 *)(node + 0x08) = length;
            total = (s32)((u32)total + arg7);
        } while (*cursor != 0);
    }

    *(u32 *)link = 0;
    return total;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00510538);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005108E8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
#include <stdarg.h>
extern "C" s32 func_0058C988__005117B0(char *, const char *, va_list) __asm__("func_0058C988");
extern "C" void func_00511858__005117B0(void *, const char *, u32, f32, f32, f32, f32, f32) __asm__("func_00511858");
extern "C" char D_0069F860__005117B0[] __asm__("D_0069F860");

extern "C" void func_005117B0(void *ctx, const char *fmt, f32 x, f32 y, f32 z, ...) {
    va_list ap;
    va_start(ap, z);
    func_0058C988__005117B0(D_0069F860__005117B0, fmt, ap);
    func_00511858__005117B0(ctx, D_0069F860__005117B0, 0x80808080, x, y, z, 1.0f, 1.0f);
    va_end(ap);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_005117B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 0.87 */
extern "C" s32 func_0050CA58__00511858() __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__00511858() __asm__("func_0050CA60");
extern "C" void func_00511BC0__00511858(void **, s8 *, s32 *, s32 *, M2C_UNK, f32, f32) __asm__("func_00511BC0");
extern "C" void func_0051A720__00511858(M2C_UNK) __asm__("func_0051A720");
extern "C" void func_0058BA2C__00511858(s32, s8 *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__00511858(s8 *) __asm__("func_0058C1C0");
extern "C" u32 D_00611D5C__00511858 __asm__("D_00611D5C");
extern "C" s32 D_00611FE0__00511858 __asm__("D_00611FE0");
extern "C" void *D_00611FFC__00511858 __asm__("D_00611FFC");
extern "C" s32 D_00612008__00511858 __asm__("D_00612008");
extern "C" f32 D_0067A2C4__00511858 __asm__("D_0067A2C4");
extern "C" M2C_UNK D_0067A328__00511858 __asm__("D_0067A328");

extern "C" void func_00511858(void **arg0, s8 *arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    M2C_UNK *temp_3_2;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    void *var_4;
    void *var_6;

    if (M2C_FIELD(D_00611FFC__00511858, s32 *, 0x358) != 0) {
        func_0051A720__00511858(0);
    }
    if (arg1 != NULL) {
        if ((*arg1 != 0) && (arg0 != NULL) && (*arg0 != NULL)) {
            if (!((f32) func_0050CA58__00511858() < fparg0) && !((f32) func_0050CA60__00511858() < fparg1)) {
                if ((fparg0 < 0.0f) || (fparg1 < 0.0f)) {
                    func_00511BC0__00511858(arg0, arg1, &sp20, &sp24, 0, fparg3, fparg4);
                    var_f1 = (f32) sp20;
                    if (sp20 < 0) {
                        var_f1 += D_0067A2C4__00511858;
                    }
                    if (!((fparg0 + var_f1) < 0.0f)) {
                        var_f1_2 = (f32) sp24;
                        if (sp24 < 0) {
                            var_f1_2 += D_0067A2C4__00511858;
                        }
                        if (!((fparg1 + var_f1_2) < 0.0f)) {
                            goto block_16;
                        }
                    }
                } else {
block_16:
                    temp_16 = (D_00612008__00511858 + 0xF) & ~0xF;
                    D_00612008__00511858 = temp_16 + 0x30;
                    if (temp_16 != 0) {
                        M2C_FIELD(temp_16, M2C_UNK **, 4) = &D_0067A328__00511858;
                    }
                    if (temp_16 != 0) {
                        M2C_FIELD(temp_16, M2C_UNK **, 4) = &D_0067A328__00511858;
                        if (temp_16 != 0) {
                            temp_2 = func_0058C1C0__00511858(arg1) + 1;
                            temp_3 = (D_00612008__00511858 + 0xF) & ~0xF;
                            D_00612008__00511858 = temp_3 + temp_2;
                            M2C_FIELD(temp_16, s32 *, 8) = temp_3;
                            func_0058BA2C__00511858(temp_3, arg1, temp_2);
                            sp0 = 1;
                            sp4 = fparg2;
                            M2C_FIELD(temp_16, s32 *, 0x24) = arg2;
                            M2C_FIELD(temp_16, f32 *, 0x10) = fparg0;
                            M2C_FIELD(temp_16, f32 *, 0x14) = fparg1;
                            M2C_FIELD(temp_16, f32 *, 0x18) = fparg2;
                            M2C_FIELD(temp_16, f32 *, 0x1C) = fparg3;
                            M2C_FIELD(temp_16, f32 *, 0x20) = fparg4;
                            M2C_FIELD(temp_16, void ***, 0xC) = arg0;
                            M2C_UFIELD(temp_16, 0x28) = M2C_ULD(sp0);
                            var_6 = *arg0;
                            if (M2C_FIELD(var_6, u8 *, 0) == 0xD) {
                                var_6 = *(s32 *)((((u32) D_00611D5C__00511858 % (u32) M2C_FIELD(var_6, u32 *, 0x68)) * 4) + M2C_FIELD(var_6, s32 *, 0x6C));
                            }
                            var_4 = var_6;
                            if (M2C_FIELD(var_6, u8 *, 0) == 0xE) {
                                var_4 = M2C_FIELD(var_6, void **, 0x68);
                            }
                            M2C_FIELD(var_4, s32 *, 0x4C) = (s32) D_00611FE0__00511858;
                            M2C_FIELD(var_4, s32 *, 0x50) = 0;
                            M2C_FIELD(var_4, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(var_4, void **, 0x3C), u16 *, 6);
                            temp_3_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
                            M2C_FIELD(temp_3_2, M2C_UNK (**)(s32, s32 *, void *), 0x14)((void *)temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x10), &sp10, var_4);
                            if (M2C_FIELD(D_00611FFC__00511858, s32 *, 0x358) != 0) {
                                func_0051A720__00511858(0);
                            }
                            if (sp10 == 1) {
                                M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F4);
                                M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F4) = temp_16;
                                M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2FC) = (s32) (M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2FC) + 1);
                            } else if (sp10 == 0) {
                                M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F0);
                                M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F0) = temp_16;
                                M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F8) = (s32) (M2C_FIELD(D_00611FFC__00511858, s32 *, 0x2F8) + 1);
                            }
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511858);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A2BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A2C4);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.57 */
extern "C" f32 func_0058F620__00511BC0(...) __asm__("func_0058F620");
extern "C" void func_0058F858__00511BC0(u8 *, void *, M2C_UNK) __asm__("func_0058F858");
extern "C" s32 func_0059FD28__00511BC0(f32) __asm__("func_0059FD28");

extern "C" void func_00511BC0(void *arg0, u8 *arg1, s32 *arg2, s32 *arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    u8 * &sp0 = *(u8 * *)(_sm2f + 0x0);
    f32 temp_f0;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f23;
    f32 var_f24;
    f32 var_f25;
    s32 temp_4_5;
    s32 temp_4_6;
    u8 *temp_4;
    u8 *temp_4_2;
    u8 *temp_4_3;
    u8 *temp_4_4;
    u8 *var_5;
    u8 temp_6;
    u8 var_17;
    void *temp_3;
    void *temp_3_2;

    var_5 = arg1;
    var_f21 = fparg1;
    var_f24 = 0.0f;
    var_f20 = fparg0;
    var_f22 = 0.0f;
    var_f25 = 0.0f;
    var_f23 = var_f21;
    sp0 = var_5;
    var_17 = 0;
    if (*var_5 != 0) {
        do {
            temp_6 = *var_5;
            sp0 = var_5 + 1;
            switch (temp_6) {
            case 1:
                temp_4 = sp0 + 1;
                sp0 = temp_4;
                func_0058F858__00511BC0(temp_4, sp, 0x10);
                sp0 += 1;
                break;
            case 2:
                temp_4_2 = sp0 + 1;
                sp0 = temp_4_2;
                var_f20 = func_0058F620__00511BC0(temp_4_2, sp, temp_6);
                sp0 += 1;
                var_f21 = var_f20;
                if (var_f23 < var_f20) {
                    var_f23 = var_f20;
                }
                break;
            case 3:
                temp_4_3 = sp0 + 1;
                sp0 = temp_4_3;
                var_f20 = func_0058F620__00511BC0(temp_4_3, sp, temp_6);
                temp_4_4 = temp_4_3 + 1;
                sp0 = temp_4_4;
                var_f21 = func_0058F620__00511BC0(temp_4_4, sp);
                sp0 += 1;
                if (var_f23 < var_f21) {
                    var_f23 = var_f21;
                }
                break;
            case 10:
                if (var_17 != 0) {
                    temp_3 = M2C_FIELD(arg0, s32 *, 4) + ((var_17 - M2C_FIELD(arg0, s32 *, 0x14)) * 0x1C);
                    var_f22 += (f32) ((M2C_FIELD(temp_3, s32 *, 8) + M2C_FIELD(temp_3, s32 *, 0x10)) - M2C_FIELD(temp_3, s32 *, 0x18)) * var_f20;
                }
                if (var_f24 < var_f22) {
                    var_f24 = var_f22;
                }
                var_17 = 0;
                var_f22 = 0.0f;
                temp_f0 = (f32) M2C_FIELD(arg0, s32 *, 0xC) * var_f23;
                var_f23 = var_f21;
                var_f25 += temp_f0;
                break;
            case 9:
                temp_4_5 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + ((0x20 - M2C_FIELD(arg0, s32 *, 0x14)) * 0x1C)), s32 *, 0x18);
                var_f1 = (f32) temp_4_5;
                if (temp_4_5 < 0) {
                    var_f1 += 4294967296.0f;
                }
                var_17 = 0x20;
                var_f0 = var_f1 * var_f20 * 4.0f;
block_19:
                var_f22 += var_f0;
                break;
            default:
                temp_4_6 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + ((temp_6 - M2C_FIELD(arg0, s32 *, 0x14)) * 0x1C)), s32 *, 0x18);
                var_f1_2 = (f32) temp_4_6;
                if (temp_4_6 < 0) {
                    var_f1_2 += 4294967296.0f;
                }
                var_f0 = var_f1_2 * var_f20;
                var_17 = temp_6;
                goto block_19;
            }
            var_5 = sp0;
        } while (*var_5 != 0);
    }
    if ((var_17 != 0) && (arg4 == 0)) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 4) + ((var_17 - M2C_FIELD(arg0, s32 *, 0x14)) * 0x1C);
        var_f22 += (f32) ((M2C_FIELD(temp_3_2, s32 *, 8) + M2C_FIELD(temp_3_2, s32 *, 0x10)) - M2C_FIELD(temp_3_2, s32 *, 0x18)) * var_f20;
    }
    if (arg2 != NULL) {
        *arg2 = func_0059FD28__00511BC0(EE_MAXS(var_f24, var_f22));
    }
    if (arg3 != NULL) {
        *arg3 = func_0059FD28__00511BC0(var_f25 + ((f32) M2C_FIELD(arg0, s32 *, 0xC) * var_f23));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511BC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.98; arm 24/24 states, cover 0.98 */
extern "C" void func_004D2D2C__00511EE4(void *) __asm__("func_004D2D2C");
extern "C" void func_0058C688__00511EE4(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00511EE4(void *) __asm__("func_0058F980");
extern "C" u8 *func_005147C0__00511EE4(void *, s32, void *, s32) __asm__("func_005147C0");
extern "C" u8 *func_00510418__00511EE4(void *, void *) __asm__("func_00510418");
extern "C" u8 D_00611088__00511EE4[] __asm__("D_00611088");
extern "C" s8 D_0067A308__00511EE4[] __asm__("D_0067A308");
extern "C" s8 D_0067A318__00511EE4[] __asm__("D_0067A318");
extern "C" u8 D_0067F1D9__00511EE4[] __asm__("D_0067F1D9");
extern "C" u8 D_0060CF00__00511EE4[] __asm__("D_0060CF00");
extern "C" u8 D_0060AB80__00511EE4[] __asm__("D_0060AB80");
extern "C" u8 *D_00611080__00511EE4 __asm__("D_00611080");

extern "C" void func_00511EE4(void) {
    func_004D2D2C__00511EE4(D_00611088__00511EE4);
    u8 buf[0x20];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    u32 h = 0;
    s8 *p = D_0067A308__00511EE4;
    while (*p != 0) {
        s32 c = *p;
        u8 fl = D_0067F1D9__00511EE4[c];
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = ((fl & 3u) != 0 && (fl & 1u) != 0) ? (c + 0x20) : c;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__00511EE4(buf + 4, D_0067A308__00511EE4, 0x1B);
    func_0058F980__00511EE4(buf + 4);
    u8 *t1 = func_005147C0__00511EE4(buf, 0, D_0060CF00__00511EE4, 0x2311);
    *(u64 *)(t1 + 0x70) |= 2ULL;

    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    h = 0;
    p = D_0067A318__00511EE4;
    while (*p != 0) {
        s32 c = *p;
        u8 fl = D_0067F1D9__00511EE4[c];
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = ((fl & 3u) != 0 && (fl & 1u) != 0) ? (c + 0x20) : c;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__00511EE4(buf + 4, D_0067A318__00511EE4, 0x1B);
    func_0058F980__00511EE4(buf + 4);
    u8 *t2 = func_00510418__00511EE4(buf, D_0060AB80__00511EE4);
    D_00611080__00511EE4 = t2;
    *(u32 *)(t2 + 0x2C) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F8DC8", func_00511EE4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A308);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A318);

INCLUDE_RODATA("asm/nonmatchings/cod/004F8DC8", D_0067A328);
