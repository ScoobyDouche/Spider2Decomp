#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_006774E0__004D3BA8[] __asm__("D_006774E0");
extern "C" u8 D_0060A598__004D3BA8[] __asm__("D_0060A598");
extern "C" u8 D_006774F0__004D3BA8[] __asm__("D_006774F0");

extern "C" void func_003FCFB8__004D3BA8(u8 *, s32, u8 *, ...) __asm__("func_003FCFB8");
extern "C" s32 func_004D3358__004D3BA8(u8 *, void *, s32, s32) __asm__("func_004D3358");
extern "C" void func_004D3480__004D3BA8(void *) __asm__("func_004D3480");
extern "C" s32 func_004D39B4__004D3BA8(u8 *) __asm__("func_004D39B4");

extern "C" s32 *func_004D3BA8(u8 *arg0, u8 *arg1)
{
    struct {
        u8 buffer[0x100];
        s32 data[3];
    } frame;
    u8 *obj;
    u8 *vt;
    s32 result;
    s32 i;

    func_003FCFB8__004D3BA8(frame.buffer, 0x100, D_006774E0__004D3BA8,
                  D_0060A598__004D3BA8, arg1 + 0x4, D_006774F0__004D3BA8);

    result = func_004D3358__004D3BA8(frame.buffer, frame.data, 0x10, 0);
    obj = (u8 *)frame.data[0];

    if (result) {
        for (i = 0; i < 4; i++) {
            *(s64 *)(obj + 0x10 + i * 8) = *(s64 *)(arg1 + i * 8);
        }

        *(s32 *)(obj + 0x40) = frame.data[0];
        *(s32 *)(obj + 0x44) = frame.data[1];
        *(s32 *)(obj + 0x48) = frame.data[2];
        *(s32 *)(obj + 0x4) &= ~4;

        if (func_004D39B4__004D3BA8(obj)) {
            vt = *(u8 **)arg0;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x24))(
                arg0 + *(s16 *)(vt + 0x20), obj);
            return (s32 *)obj;
        }

        func_004D3480__004D3BA8(frame.data);
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3BA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004D3CB8(...);
extern "C" void func_004D3480__004D3CB8(void *) __asm__("func_004D3480");
extern "C" void func_004D3B40__004D3CB8(void *) __asm__("func_004D3B40");

struct func_004D3CB8_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(s32); };
extern "C" int func_004D3CB8(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = (int)param_2;
    if (param_3 == 0) {
      iVar1 = *(int *)(iVar2 + 0x4c) + -1;
      *(int *)(iVar2 + 0x4c) = iVar1;
      if (0 < iVar1) {
        return iVar1;
      }
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_1;
    }
    ((func_004D3CB8_GV1 *)(param_1))->f(param_2);
    func_004D3B40__004D3CB8(param_2);
    if ((*(u32 *)(iVar2 + 4) & 4) != 0) {
      return 0;
    }
    func_004D3480__004D3CB8(iVar2 + 0x40);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3CB8);
#endif

/* m2c --context */
extern "C" void **D_0060A528__004D3D34 __asm__("D_0060A528");

struct func_004D3D34_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32, s32); };
extern "C" void func_004D3D34() {
    void *temp_2;

    temp_2 = *D_0060A528__004D3D34;
    ((func_004D3D34_V1 *)D_0060A528__004D3D34)->f(0, 0, 1);
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B284;

extern "C" void func_004D3D70(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B284 = D_0060A530;
    }
}

extern "C" void func_004D3D98(void) {
    func_004D3D70(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 1.00 */
/* ghidra */
struct code_004D3DB8 {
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
extern "C" void * D_0067F1D9__004D3DB8 __asm__("D_0067F1D9");
extern "C" u32 * func_004D2E74__004D3DB8(s32, u32 *, u32) __asm__("func_004D2E74");
extern "C" s32 func_0058C688__004D3DB8(s32, s32, s32) __asm__("func_0058C688");
extern "C" char * func_0058F980__004D3DB8(char *) __asm__("func_0058F980");

extern "C" u8 D_0060A550__004D3DB8 __asm__("D_0060A550");
extern "C" void func_004D3DB8(int param_1) {
  char cVar1;
  u8 bVar2;
  char *pcVar3;
  u32 uVar4;
  s64 *puVar5;
  int iVar6;
  char *pcVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_3c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_28 = *(s64 *)(_frame + 0x18);
  
  iVar6 = 3;
  puVar5 = &uStack_28;
  pcVar3 = *(char **)(param_1 + 8);
  do {
    *puVar5 = 0;
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < iVar6);
  uStack_40 = 0;
  if (*pcVar3 != '\0') {
    cVar1 = *pcVar3;
    pcVar7 = pcVar3;
    while( true ) {
      bVar2 = *(u8 *)((int)&D_0067F1D9__004D3DB8 + (int)cVar1);
      if ((bVar2 & 3) == 0) {
        uVar4 = (int)cVar1;
      }
      else {
        uVar4 = (int)cVar1 + 0x20;
        if ((bVar2 & 1) == 0) {
          uVar4 = (int)cVar1;
        }
      }
      uStack_40 = (uStack_40 >> 0x1b | uStack_40 << 5) ^ uVar4;
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\0') break;
      cVar1 = *pcVar7;
    }
  }
  func_0058C688__004D3DB8(auStack_3c,pcVar3,0x1b);
  func_0058F980__004D3DB8(auStack_3c);
  func_004D2E74__004D3DB8(((s32)&D_0060A550__004D3DB8),&uStack_40,*(u32 *)(param_1 + 0xc));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3DB8);
#endif

extern "C" void func_004D3EAC(s32, s32 arg1, s8 *arg2, u8 *arg3, u8 *arg4, f32 fparg0) {
    s32 var_5;
    s8 *var_6;
    u8 *var_7;
    u8 *var_8;
    u8 temp_f0;
    u8 temp_f1;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    f32 sm2h0 = 1.0f - fparg0;
    if (var_5 > 0) {
        do {
            var_5 -= 1;
            temp_f1 = *var_7;
            var_7 += 1;
            temp_f0 = *var_8;
            var_8 += 1;
            *var_6 = (s8) (s32) (((f32) temp_f1 * sm2h0) + ((f32) temp_f0 * fparg0));
            var_6 += 1;
        } while (var_5 != 0);
    }
}

extern "C" void func_004D3F08(s32, s32 arg1, s8 *arg2, u8 *arg3, u8 *arg4, f32 **arg5) {
    f32 temp_f3;
    s32 var_5;
    s8 *var_6;
    u8 *var_7;
    u8 *var_8;
    u8 temp_3;
    u8 temp_4;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (var_5 > 0) {
        f32 sm2k = 1.0f;
        do {
            temp_3 = *var_7;
            var_5 -= 1;
            temp_4 = *var_8;
            var_7 += 1;
            temp_f3 = **arg5;
            var_8 += 1;
            *var_6 = (s8) (s32) (((f32) temp_3 * (sm2k - temp_f3)) + ((f32) temp_4 * temp_f3));
            var_6 += 1;
            *arg5 += 1;
        } while (var_5 != 0);
    }
}

extern "C" void func_004D3F78(s32, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, f32 fparg0) {
    s32 var_5;
    u8 *var_6;
    u8 *var_7;
    u8 *var_8;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (fparg0 < 1.0f) {
        if (var_5 > 0) {
            do {
                var_5 -= 1;
                *var_6 = *var_7;
                var_7 += 1;
                var_6 += 1;
            } while (var_5 != 0);
        }
    } else if (var_5 > 0) {
        do {
            var_5 -= 1;
            *var_6 = *var_8;
            var_8 += 1;
            var_6 += 1;
        } while (var_5 != 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" float D_00677518__004D3FE8 __asm__("D_00677518");

extern "C" void func_004D3FE8(s32 param_1,int param_2,u8 *param_3,u8 *param_4, u8 *param_5,int *param_6) {
  float fVar1;
  u8 uVar2;
  float fVar3;
  
  fVar1 = D_00677518__004D3FE8;
  if (0 < param_2) {
    do {
      fVar3 = *(float *)*param_6;
      *param_6 = (int)((float *)*param_6 + 1);
      if (fVar3 < fVar1) {
        uVar2 = *param_4;
      }
      else {
        uVar2 = *param_5;
      }
      *param_3 = uVar2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      param_2 = param_2 + -1;
      param_5 = param_5 + 1;
    } while (param_2 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3FE8);
#endif

extern "C" void func_004D403C(s32, s32 arg1, s8 *arg2, u8 *arg3, u8 *arg4, f32 fparg0) {
    s32 var_5;
    s8 *var_6;
    u8 *var_7;
    u8 *var_8;
    u8 temp_f0;
    u8 temp_f1;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    f32 sm2h0 = 1.0f - fparg0;
    if (var_5 > 0) {
        f32 sm2k = 0.5f;
        do {
            var_5 -= 1;
            temp_f1 = *var_7;
            var_7 += 1;
            temp_f0 = *var_8;
            var_8 += 1;
            *var_6 = (s8) (s32) (((f32) temp_f1 * sm2h0) + ((f32) temp_f0 * fparg0) + sm2k);
            var_6 += 1;
        } while (var_5 != 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004D40A8(...);
extern "C" float D_00677524__004D40A8 __asm__("D_00677524");
extern "C" float D_00677528__004D40A8 __asm__("D_00677528");

extern "C" void func_004D40A8(s32 param_1,int param_2,u8 *param_3,u8 *param_4,u8 *param_5, int *param_6) {
  u8 bVar1;
  u8 bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = D_00677528__004D40A8;
  fVar3 = D_00677524__004D40A8;
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      fVar5 = *(float *)*param_6;
      *param_6 = (int)((float *)*param_6 + 1);
      bVar1 = *param_5;
      bVar2 = *param_4;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      *param_3 = (char)(int)((float)bVar1 * fVar5 + (float)bVar2 * (fVar3 - fVar5) + fVar4);
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D40A8);
#endif

extern "C" void func_004D4124(void *self, s32 n, f32 *out, f32 *a, f32 *b, f32 t) {
    f32 s = 1.0f - t;
    if (n > 0) {
        do {
            n--;
            *out++ = *a++ * s + *b++ * t;
        } while (n != 0);
    }
}

extern "C" void func_004D4168(void *self, s32 n, f32 *out, f32 *a, f32 *b, f32 **w) {
    if (n > 0) {
        f32 one = 1.0f;
        do {
            f32 t;
            n--;
            t = **w;
            *out++ = *a++ * (one - t) + *b++ * t;
            (*w)++;
        } while (n != 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004D41C0(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_6;
    void *var_7;
    void *var_8;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    temp_f6 = 1.0f - fparg0;
    if (var_5 > 0) {
        do {
            temp_2 = var_7;
            temp_3 = var_8;
            temp_f5 = M2C_FIELD(temp_2, f32 *, 8);
            temp_4 = var_6;
            temp_f4 = M2C_FIELD(temp_2, f32 *, 4);
            var_7 += 0xC;
            var_6 += 0xC;
            temp_f5_2 = temp_f5 * temp_f6;
            var_8 += 0xC;
            temp_f4_2 = temp_f4 * temp_f6;
            var_5 -= 1;
            temp_f2 = M2C_FIELD(temp_2, f32 *, 0) * temp_f6;
            sp18 = temp_f5_2;
            sp14 = temp_f4_2;
            sp10 = temp_f2;
            temp_f3 = M2C_FIELD(temp_3, f32 *, 0) * fparg0;
            temp_f0 = M2C_FIELD(temp_3, f32 *, 8) * fparg0;
            temp_f1 = M2C_FIELD(temp_3, f32 *, 4) * fparg0;
            sp20 = temp_f3;
            sp0 = temp_f2 + temp_f3;
            sp28 = temp_f0;
            sp24 = temp_f1;
            sp8 = temp_f5_2 + temp_f0;
            sp4 = temp_f4_2 + temp_f1;
            M2C_UFIELD(temp_4, 0) = M2C_ULD(sp0);
            M2C_FIELD(temp_4, f32 *, 8) = sp8;
        } while (var_5 != 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D41C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
extern "C" void func_004D4278(s32, s32 arg1, void *arg2, f32 *arg3, void *arg4, f32 **arg5) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 *temp_2;
    f32 *temp_4;
    f32 *var_7;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    s32 var_10;
    void *temp_3;
    void *temp_5;
    void *var_6;
    void *var_8;

    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (arg1 > 0) {
        var_10 = arg1;
        do {
            temp_4 = *arg5;
            temp_2 = var_7;
            temp_f6 = M2C_FIELD(temp_2, f32 *, 8);
            temp_3 = var_8;
            temp_5 = var_6;
            temp_f5 = M2C_FIELD(temp_2, f32 *, 4);
            var_7 += 3;
            temp_f0 = 1.0f - *temp_4;
            var_6 += 0xC;
            var_8 += 0xC;
            var_10 -= 1;
            temp_f6_2 = temp_f6 * temp_f0;
            temp_f3 = M2C_FIELD(temp_2, f32 *, 0) * temp_f0;
            temp_f5_2 = temp_f5 * temp_f0;
            sp18 = temp_f6_2;
            sp10 = temp_f3;
            sp14 = temp_f5_2;
            temp_f0_2 = *temp_4;
            temp_f4 = M2C_FIELD(temp_3, f32 *, 0) * temp_f0_2;
            temp_f1 = M2C_FIELD(temp_3, f32 *, 8) * temp_f0_2;
            temp_f2 = M2C_FIELD(temp_3, f32 *, 4) * temp_f0_2;
            sp20 = temp_f4;
            sp28 = temp_f1;
            sp24 = temp_f2;
            sp0 = temp_f3 + temp_f4;
            sp8 = temp_f6_2 + temp_f1;
            sp4 = temp_f5_2 + temp_f2;
            M2C_UFIELD(temp_5, 0) = M2C_ULD(sp0);
            M2C_FIELD(temp_5, f32 *, 8) = sp8;
            *arg5 += 1;
        } while (var_10 != 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004D434C(void *, s32 count, u8 *out, const f32 *a, const f32 *b, f32 t) {
    f32 weight = 1.0f - t;
    for (s32 i = 0; i < count; ++i) {
        f32 value[4];
        for (int j = 0; j < 4; ++j)
            value[j] = a[j] * weight + b[j] * t;
        M2C_UCOPY(out, 0, value, 0, 16);
        a += 4;
        b += 4;
        out += 16;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D434C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 286/286 seeds, cover 1.00 */
extern "C" void func_004D4424(s32, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 **arg5) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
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
    f32 *temp_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_3;
    s32 var_5;
    s32 var_6;
    void *var_7;
    void *var_8;

    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    if (var_5 > 0) {
        do {
            temp_2 = *arg5;
            var_7 += 0x10;
            var_8 += 0x10;
            temp_3 = var_6;
            var_5 -= 1;
            temp_f0 = 1.0f - *temp_2;
            var_6 += 0x10;
            temp_f2 = M2C_FIELD(var_7, f32 *, -4) * temp_f0;
            temp_f8 = M2C_FIELD(var_7, f32 *, -0x10) * temp_f0;
            temp_f7 = M2C_FIELD(var_7, f32 *, -0xC) * temp_f0;
            temp_f6 = M2C_FIELD(var_7, f32 *, -8) * temp_f0;
            sp1C = temp_f2;
            sp10 = temp_f8;
            sp14 = temp_f7;
            sp18 = temp_f6;
            temp_f0_2 = *temp_2;
            temp_f1 = M2C_FIELD(var_8, f32 *, -4) * temp_f0_2;
            temp_f3 = M2C_FIELD(var_8, f32 *, -0x10) * temp_f0_2;
            temp_f4 = M2C_FIELD(var_8, f32 *, -0xC) * temp_f0_2;
            temp_f5 = M2C_FIELD(var_8, f32 *, -8) * temp_f0_2;
            sp2C = temp_f1;
            sp20 = temp_f3;
            sp24 = temp_f4;
            sp28 = temp_f5;
            spC = temp_f2 + temp_f1;
            sp0 = temp_f8 + temp_f3;
            sp4 = temp_f7 + temp_f4;
            sp8 = temp_f6 + temp_f5;
            M2C_UFIELD(temp_3, 0) = M2C_ULD(sp0);
            M2C_UFIELD(temp_3, 8) = M2C_ULD(sp8);
            *arg5 += 1;
        } while (var_5 != 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4424);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00677CA0__004D4514[] __asm__("D_00677CA0");
extern "C" f32 D_00677D00__004D4514[] __asm__("D_00677D00");
static inline void slerp_004D4514(f32 *out, f32 *a, f32 *b, f32 t) {
    f32 v[3], p[4], c, r, s, k3, k5, k7, inv;
    f32 *one = D_00677CA0__004D4514, *k = D_00677D00__004D4514;
    s32 i;
    for (i = 0; i < 4; i++) p[i] = a[i] * b[i];
    c = ((p[0] + p[1]) + one[0] * p[2]) + one[0] * p[3];
    v[0] = 1.0f - t;
    v[1] = t;
    v[2] = 1.0f;
    if (c < 0.0f) { c = -c; v[1] = -t; }
    if (c < 0.9999989867f) {
        if (c < 0.5f) {
            s = c * c; k3 = s * c; k5 = s * k3; k7 = s * k5;
            r = (((k7 * -0.05398124084f + k5 * -0.07500000298f) + k3 * -0.1666667014f) - c) + 1.570796013f;
        } else {
            c = EE_SQRT((1.0f - c) * 0.5f);
            s = c * c; k3 = s * c; k5 = s * k3; k7 = s * k5;
            r = ((k7 * 0.1079624966f + k5 * 0.150000006f) + k3 * 0.3333333135f) + (c + c);
        }
        for (i = 0; i < 3; i++) {                          /* the sines of (1-t)r, t r and r */
            f32 x = v[i] * r;
            s = x * x; k3 = s * x; k5 = s * k3; k7 = s * k5;
            v[i] = ((x + k7 * k[2]) + k5 * k[1]) + k3 * k[0];
        }
        inv = EE_DIV(1.0f, v[2]);
        v[0] = v[0] * inv;
        v[1] = v[1] * inv;
    }
    for (i = 0; i < 4; i++) p[i] = a[i] * v[0] + b[i] * v[1];
    out[0] = p[0]; out[1] = p[1]; out[2] = p[2]; out[3] = p[3];
}
extern "C" void func_004D4514(void *unused, s32 n, u8 *out, u8 *a, u8 *b, f32 t) {
    for (; n > 0; n--) {
        slerp_004D4514((f32 *)out, (f32 *)a, (f32 *)b, t);
        out += 16;
        a += 16;
        b += 16;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4514);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004D3BA8", D_00677568);
