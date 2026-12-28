#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_00397CCC__003990EC(void *) __asm__("func_00397CCC");
extern "C" s32 func_00421BDC__003990EC(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__003990EC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003990EC(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00319248__003990EC(s32, s32, s32, s32) __asm__("func_00319248");
extern "C" void *D_005E2570__003990EC __asm__("D_005E2570");
extern "C" s32 D_005E2574__003990EC __asm__("D_005E2574");
extern "C" M2C_UNK D_00659C18__003990EC __asm__("D_00659C18");

extern "C" void func_003990EC(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s64 sp[2];
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_9;
    u32 temp_10;
    u32 temp_2;
    u32 temp_2_2;

    func_00319248__003990EC((s32)arg0, (s32)arg1, (s32)arg2, (s32)arg3);
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_9 = M2C_FIELD(arg3, s32 *, 4) + M2C_FIELD(arg0, u32 *, 0xE4);
    M2C_FIELD(arg3, s32 *, 4) = temp_9;
    temp_10 = 4 - (temp_9 & 3);
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_10 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_9 + temp_10);
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4) + (((u32) M2C_FIELD(arg0, u32 *, 0xE4) / (u32) (temp_4_2 * 4)) * 0xC);
    temp_2_2 = 4 - (temp_4_3 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + (temp_4_2 * 0x90));
    M2C_FIELD(arg0, s32 *, 0xE8) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    D_005E2570__003990EC = arg0;
    if (D_005E2574__003990EC == 0) {
        func_00457AB0__003990EC((s32) sp, (s32) &D_00659C18__003990EC, -1);
        D_005E2574__003990EC = func_00421BDC__003990EC(sp, NULL, 0);
        func_00457DD0__003990EC((s32) sp, 2);
    }
    func_00397CCC__003990EC(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003990EC);
#endif

/* m2c --context */
extern "C" void func_003138CC__0039923C(s32) __asm__("func_003138CC");
extern "C" void func_003C7F94__0039923C(s32) __asm__("func_003C7F94");
extern "C" s32 D_005E2570__0039923C __asm__("D_005E2570");

extern "C" void func_0039923C(void *arg0) {
    D_005E2570__0039923C = 0;
    func_003C7F94__0039923C(M2C_SFIELD(arg0, s32 *, 0xE0));
    M2C_SFIELD(arg0, s32 *, 0xE0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD4) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD8) = 0;
    M2C_SFIELD(arg0, s32 *, 0xDC) = 0;
    M2C_SFIELD(arg0, s32 *, 0xE4) = 0;
    func_003138CC__0039923C((s32) arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 238/238 seeds, cover 1.00; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" s32 D_00608304__0039928C __asm__("D_00608304");
extern "C" u8 *D_005F2C68__0039928C __asm__("D_005F2C68");
extern "C" void *func_0058BBD4__0039928C(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" s32 func_003C7EA0__0039928C(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__0039928C(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void *func_0039928C(u8 *obj, u8 *src, f32 value)
{
    u8 *timer;
    u8 *dst;
    u32 ticks;
    u64 stamp;
    s32 count;
    s32 temp;
    s32 result;

    *(u8 *)(obj + 0x00) = 0;
    if (D_00608304__0039928C == 1) {
        timer = D_005F2C68__0039928C;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 0x08)) {
            *(u32 *)(timer + 0x0C) += 1;
        }
        *(u32 *)(timer + 0x08) = ticks;
        *(u64 *)(obj + 0x10) = *(u64 *)(timer + 0x08) >> 16;
    } else {
        *(u64 *)(obj + 0x10) = 0;
    }

    dst = obj + 0x24;
    func_0058BBD4__0039928C(dst, 0, 0x300);
    *(s32 *)(obj + 0x1C) = 0;
    *(s32 *)(obj + 0x20) = 0;
    *(s32 *)(obj + 0x18) = -1;
    *(u8 *)(obj + 0x00) = 0;

    timer = D_005F2C68__0039928C;
    ticks = M2C_MFC0(9);
    if (ticks < *(u32 *)(timer + 0x08)) {
        *(u32 *)(timer + 0x0C) += 1;
    }
    *(u32 *)(timer + 0x08) = ticks;
    stamp = *(u64 *)(timer + 0x08);
    *(s32 *)(obj + 0x04) = 0;
    *(s32 *)(obj + 0x08) = 0;
    *(u64 *)(obj + 0x10) = stamp >> 16;
    *(s32 *)(obj + 0x0C) = 0;

    count = 0;
    while (*(s32 *)(src + 0x00) != 0 && *(s32 *)(src + 0x04) != 0) {
        ++count;
        temp = func_003C7EA0__0039928C(0x0C);
        result = func_00457AB0__0039928C(temp, *(s32 *)(src + 0x00), -1);
        src += 8;
        *(s32 *)(dst + 0x00) = result;
        *(f32 *)(dst + 0x04) = value;
        dst += 8;
    }

    *(s32 *)(obj + 0x20) = count;
    if (count == 0) {
        *(u8 *)(obj + 0x00) = 1;
    }
    return obj;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039928C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__00399410(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00399410(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00399410(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_17;
    s32 temp_4;
    s32 var_16;

    var_16 = M2C_FIELD(arg0, s32 *, 0x20) - 1;
    if (var_16 >= 0) {
        var_17 = (var_16 * 8) + 0x24 + arg0;
        do {
            temp_4 = *var_17;
            if (temp_4 != 0) {
                func_00457DD0__00399410(temp_4, 3);
            }
            var_16 -= 1;
            var_17 -= 2;
        } while (var_16 >= 0);
    }
    if (arg1 & 1) {
        func_003C7EF0__00399410((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399410);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);

extern "C" void func_00399498(int param_1,s32 param_2,s32 param_3,int param_4) {
  u16 uVar1;
  u32 uVar2;
  
  uVar1 = *(u16 *)(param_1 + 0x2e);
  *(u16 *)(param_1 + 0x2e) = uVar1 & 0xfffe;
  if ((uVar1 & 8) != 0) {
    uVar2 = 4 - (*(u32 *)(param_4 + 4) & 3);
    if (uVar2 < 4) {
      *(u32 *)(param_4 + 4) = *(u32 *)(param_4 + 4) + uVar2;
    }
    *(u32 *)(param_1 + 0x28) = *(u32 *)(param_4 + 4);
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 0x10;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399498);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
extern "C" f32 func_003BB4F8__003994F4(s32) __asm__("func_003BB4F8");
extern "C" f32 func_003BB508__003994F4(s32) __asm__("func_003BB508");
extern "C" f32 func_003BB518__003994F4(s32) __asm__("func_003BB518");
extern "C" f32 func_003BB53C__003994F4(s32) __asm__("func_003BB53C");
extern "C" f32 func_003BB560__003994F4(s32) __asm__("func_003BB560");
extern "C" s32 func_003BB75C__003994F4(s32) __asm__("func_003BB75C");
extern "C" s32 func_0058E6C8__003994F4() __asm__("func_0058E6C8");

extern "C" void func_003994F4(void *arg0, void *arg1, s32 arg2) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f21;
    f32 var_f21_2;
    f32 var_f21_3;
    s32 temp_18;

    temp_18 = func_003BB75C__003994F4(arg2);
    if (M2C_FIELD(arg0, s16 *, 0x2E) & 8) {
        if (temp_18 != 0) {
            var_f21 = func_003BB4F8__003994F4(arg2);
        } else {
            var_f21 = 1.0f;
        }
        temp_f20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) (var_f21 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20));
        if (temp_18 != 0) {
            var_f21_2 = func_003BB508__003994F4(arg2);
        } else {
            var_f21_2 = 1.0f;
        }
        temp_f20_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (var_f21_2 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20_2));
        if (temp_18 != 0) {
            var_f21_3 = func_003BB560__003994F4(arg2);
        } else {
            var_f21_3 = 1.0f;
        }
        temp_f20_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f21_3 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20_3));
        if (temp_18 != 0) {
            var_f0 = func_003BB518__003994F4(arg2);
        } else {
            var_f0 = 10.0f;
        }
        M2C_FIELD(arg1, f32 *, 8) = var_f0;
        if (temp_18 == 0) {
            var_f0_2 = 40.0f;
        } else {
            goto block_17;
        }
        goto block_18;
    }
    M2C_FIELD(arg1, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg1, f32 *, 4) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0) = 1.0f;
    if (temp_18 != 0) {
        M2C_FIELD(arg1, f32 *, 8) = func_003BB518__003994F4(arg2);
block_17:
        var_f0_2 = func_003BB53C__003994F4(arg2);
block_18:
        M2C_FIELD(arg1, f32 *, 0xC) = var_f0_2;
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 40.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003994F4);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__003996FC(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003996FC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003996FC(void *arg0) {
    int sm2pad[8];
    s32 *temp_2_2;
    void *temp_2;

    temp_2 = func_003C7EA0__003996FC(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003996FC(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, void **, 0x24) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_003C7EF0__0039974C(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0039974C(s32) __asm__("func_003C7F0C");
extern "C" void func_00399838__0039974C(s32) __asm__("func_00399838");

extern "C" void func_0039974C(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;
    void *var_16;

    func_00399838__0039974C((s32)arg0);
    if (M2C_FIELD(arg0, s8 *, 0x2F) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x28);
        if (temp_4 != NULL) {
            temp_16 = temp_4 + (M2C_FIELD(temp_4, s32 *, -0x10) * 0x30);
            if (temp_4 != temp_16) {
                var_16 = temp_16 - 0x30;
                do {
                    if (M2C_FIELD(var_16, s16 *, 0x2E) & 8) {
                        func_003C7EF0__0039974C(M2C_FIELD(var_16, s32 *, 0x28));
                    }
                    var_16 -= 0x30;
                } while (M2C_FIELD(arg0, void **, 0x28) != var_16);
            }
            func_003C7F0C__0039974C((s32) (M2C_FIELD(arg0, void **, 0x28) - 0x10));
        }
    }
    M2C_FIELD((arg0 + 0x28), s16 *, 4) = 0;
    M2C_FIELD(arg0, void **, 0x28) = NULL;
    if (arg1 & 1) {
        func_003C7EF0__0039974C((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039974C);
#endif

extern "C" M2C_UNK func_002EFFC8(s32);
extern "C" void func_00399838(void *arg0);

extern "C" void func_00399808(s32 arg0) {
    func_002EFFC8(arg0 + 0x28);
    func_00399838(arg0);
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C80E4(void *);
extern "C" void func_00399838(void *arg0)
{
  s32 temp_4;
  void *temp_16;
  temp_16 = *((void **) (((s8 *) arg0) + 0x24));
  if (temp_16 != NULL)
  {
    func_003C80E4(temp_16);
    temp_4 = *((s32 *) (((s8 *) temp_16) + 4));
    if (temp_4 != 0)
    {
      func_001395AC(temp_4, 0xC);
    }
    func_003C7EF0(temp_16);
  }
  *((void **) (((s8 *) arg0) + 0x24)) = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.98 */
/* ghidra */
struct code__00399894 {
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
extern "C" int D_005E38E0__00399894 __asm__("D_005E38E0");
extern "C" s32 func_003BDA7C__00399894(s32) __asm__("func_003BDA7C");

extern "C" u32 func_00399894(int param_1,float *param_2) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  float fVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_50 = *(int* *)(_frame + 0x0);
  
  uVar3 = 0;
  *param_2 = 0.0f;
  piStack_50 = (int *)**(int **)(*(int *)(param_1 + 0x24) + 4);
  if (piStack_50 != *(int **)(*(int *)(param_1 + 0x24) + 4)) {
    do {
      iVar1 = piStack_50[2];
      if ((*(u16 *)(iVar1 + 0x2e) & 0x20) != 0) {
        if ((*(u16 *)(iVar1 + 0x2e) & 0x10) == 0) {
          fVar4 = *(float *)(iVar1 + 0x20);
        }
        else {
          iVar2 = func_003BDA7C__00399894(iVar1);
          if (iVar2 == D_005E38E0__00399894) goto LAB_0039992c;
          fVar4 = *(float *)(iVar1 + 0x20);
        }
        uVar3 = 1;
        *param_2 = *param_2 + fVar4;
      }
LAB_0039992c:
      piStack_50 = (int *)*piStack_50;
    } while (piStack_50 != (int *)*(int *)(*(int *)(param_1 + 0x24) + 4));
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399894);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 0.96; arm 24/24 states, cover 0.75 */
/* ghidra */
struct code__00399968 {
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
extern "C" float D_0065A190__00399968 __asm__("D_0065A190");
extern "C" int D_005E38E0__00399968 __asm__("D_005E38E0");
extern "C" void func_001395AC__00399968(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_00399894__00399968(void *, void *) __asm__("func_00399894");
extern "C" void func_00399B88__00399968(void *) __asm__("func_00399B88");
extern "C" s32 func_003BDA7C__00399968(s32) __asm__("func_003BDA7C");
extern "C" s32 func_0058E6C8__00399968() __asm__("func_0058E6C8");

extern "C" int func_00399968(s32 param_1) {
  u32 *puVar1;
  int *piVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  s32 lVar6;
  u32 *puVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int *piStack_70;
  float afStack_3c [3];
  
  iVar9 = (int)param_1;
  puVar1 = *(u32 **)(*(int *)(iVar9 + 0x24) + 4);
  puVar7 = (u32 *)*puVar1;
  if (((u32)puVar7 ^ (u32)puVar1) == 0) {
    if (*(short *)(iVar9 + 0x2c) == 0) {
      iVar8 = *(int *)(iVar9 + 0x20);
      goto LAB_003999b0;
    }
  }
  else {
    iVar8 = *(int *)(iVar9 + 0x20);
LAB_003999b0:
    if (iVar8 < 1) goto LAB_00399a08;
    iVar8 = 0;
    if (((u32)puVar7 ^ (u32)puVar1) != 0) {
      do {
        puVar7 = (u32 *)*puVar7;
        iVar8 = iVar8 + 1;
      } while (puVar7 != puVar1);
    }
    if ((int)((u32)*(u16 *)(iVar9 + 0x2c) - iVar8) <= *(int *)(iVar9 + 0x20)) goto LAB_00399a08;
  }
  func_00399B88__00399968(param_1);
LAB_00399a08:
  lVar6 = func_00399894__00399968(param_1,afStack_3c);
  if (lVar6 == 0) {
    func_00399B88__00399968(param_1);
    func_00399894__00399968(param_1,afStack_3c);
  }
  iVar8 = func_0058E6C8__00399968();
  fVar4 = afStack_3c[0];
  afStack_3c[0] = 0.0f;
  fVar10 = (float)iVar8 * D_0065A190__00399968;
  piStack_70 = (int *)**(int **)(*(int *)(iVar9 + 0x24) + 4);
  if (piStack_70 != *(int **)(*(int *)(iVar9 + 0x24) + 4)) {
    do {
      iVar8 = piStack_70[2];
      bVar3 = false;
      if ((*(u16 *)(iVar8 + 0x2e) & 0x20) != 0) {
        if ((*(u16 *)(iVar8 + 0x2e) & 0x10) == 0) {
          bVar3 = true;
        }
        else {
          iVar5 = func_003BDA7C__00399968(iVar8);
          if (iVar5 != D_005E38E0__00399968) {
            bVar3 = true;
          }
        }
      }
      if (bVar3) {
        afStack_3c[0] = afStack_3c[0] + *(float *)(iVar8 + 0x20);
      }
      if (fVar4 * fVar10 <= afStack_3c[0]) {
        if (bVar3) {
          if (*(int *)(iVar9 + 0x20) == 0) {
            return iVar8;
          }
          iVar9 = *piStack_70;
          piVar2 = (int *)piStack_70[1];
          *piVar2 = iVar9;
          *(int **)(iVar9 + 4) = piVar2;
          if (piStack_70 == (int *)0x0) {
            return iVar8;
          }
          func_001395AC__00399968(piStack_70,0xc);
          return iVar8;
        }
        iVar8 = *(int *)(iVar9 + 0x24);
      }
      else {
        iVar8 = *(int *)(iVar9 + 0x24);
      }
      piStack_70 = (int *)*piStack_70;
    } while (piStack_70 != *(int **)(iVar8 + 4));
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399968);
#endif

extern "C" s32 func_00399B54(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x2C))) {
        return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x30);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 55/55 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00399B88(s32) __asm__("func_00139810");
extern "C" void func_003C80E4__00399B88(void *) __asm__("func_003C80E4");
extern "C" void func_00399B88(void *arg0) {
    s32 sp0;
    s32 sp10;
    s32 *sp20;
    void *sp30;
    s32 *temp_2;
    s32 *temp_3;
    s32 temp_3_2;
    s32 var_2;

    func_003C80E4__00399B88(M2C_FIELD(arg0, void **, 0x24));
    sp0 = M2C_FIELD(arg0, s32 *, 0x28);
    goto loop_4;
block_1:
    sp30 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
    temp_2 = func_00139810__00399B88(0xC);
    if ((temp_2 + 8) == 0) {
        goto block_3;
    }
    M2C_FIELD(temp_2, s32 *, 8) = sp0;
block_3:
    temp_3 = M2C_FIELD(sp30, s32 **, 4);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) sp30;
    M2C_FIELD(temp_2, s32 **, 4) = temp_3;
    *temp_3 = temp_2;
    M2C_FIELD(sp30, s32 **, 4) = temp_2;
    sp20 = temp_2;
    sp0 += 0x30;
loop_4:
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_3_2 != 0) {
        goto block_6;
    }
    var_2 = 0;
    goto block_8;
block_6:
    var_2 = temp_3_2 + (M2C_FIELD((arg0 + 0x28), u16 *, 4) * 0x30);
block_8:
    sp10 = var_2;
    if (sp0 == var_2) {
        goto block_10;
    }
    goto block_1;
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399B88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__00399C4C(...);
extern "C" void func_003B2608__00399C4C(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 * func_00399C4C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  s64 *plVar4;
  u32 uVar5;
  s64 *plVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[8] = *(s64 (*)[8])(_frame + 0x0);
  
  func_003B2608__00399C4C(alStack_50,param_2,0x18);
  plVar2 = *(s64 **)(param_1 + 0x28);
  if (plVar2 == (s64 *)0x0) {
    plVar6 = (s64 *)0x0;
  }
  else {
    plVar6 = plVar2 + (u32)*(u16 *)(param_1 + 0x2c) * 6;
  }
  do {
    if (plVar2 == plVar6) {
      return (s64 *)0x0;
    }
    uVar5 = 0;
    plVar3 = plVar2;
    plVar4 = alStack_50;
    do {
      uVar5 = uVar5 + 1;
      if (*plVar3 != *plVar4) {
        bVar1 = false;
        goto LAB_00399cdc;
      }
      plVar4 = plVar4 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar5 < 4);
    bVar1 = true;
LAB_00399cdc:
    if (bVar1) {
      return plVar2;
    }
    plVar2 = plVar2 + 6;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399C4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002EFFEC__00399D14(void *, s32, s32, void *, s32) __asm__("func_002EFFEC");
extern "C" void func_003996FC__00399D14(void *) __asm__("func_003996FC");
extern "C" void func_00399D14(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    temp_4 = arg0 + 0x28;
    func_002EFFEC__00399D14(temp_4, arg1, (s32) temp_4, (void *) arg3, 0);
    func_003996FC__00399D14(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__00399D50(M2C_UNK *, u32) __asm__("func_001395AC");
extern "C" M2C_UNK func_003C7EF0__00399D50(...) __asm__("func_003C7EF0");
extern "C" s32 func_004101C4__00399D50(M2C_UNK *) __asm__("func_004101C4");
extern "C" M2C_UNK func_00430ACC__00399D50(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__00399D50 __asm__("D_005E2710");

extern "C" void func_00399D50(M2C_UNK **arg0) {
    M2C_UNK **temp_18;
    M2C_UNK **var_4;
    M2C_UNK *temp_16;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_2;
    M2C_UNK *temp_7;
    M2C_UNK *var_2;
    M2C_UNK *var_6;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_3;
    u32 temp_5_2;

    temp_4 = *arg0;
    if (temp_4 != NULL) {
        temp_16 = M2C_FIELD(temp_4, M2C_UNK **, 0);
        if ((s32) (temp_16) != (s32) (M2C_FIELD(temp_4, s32 *, 4))) {
            temp_18 = (M2C_UNK **) (temp_16 + 1);
            do {
                temp_7 = *arg0;
                temp_5 = func_004101C4__00399D50(temp_16);
                temp_2 = M2C_FIELD(temp_7, s32 *, 4);
                if ((s32) (temp_18) != (s32) (temp_2)) {
                    var_4 = temp_18;
                    var_3 = (s32) ((s32) (temp_2) - (s32) (var_4)) >> 2;
                    var_6 = temp_16;
                    if (var_3 > 0) {
                        do {
                            var_3 -= 1;
                            *var_6 = *var_4;
                            var_4 += 1;
                            var_6 += 1;
                        } while (var_3 > 0);
                    }
                }
                M2C_FIELD(temp_7, s32 *, 4) = (s32) (M2C_FIELD(temp_7, s32 *, 4) - 4);
                if (temp_5 != 0) {
                    func_00430ACC__00399D50(D_005E2710__00399D50 + 0xA8, temp_5);
                }
            } while ((s32) (temp_16) != (s32) (M2C_FIELD(*arg0, s32 *, 4)));
        }
        temp_16_2 = *arg0;
        if (temp_16_2 != NULL) {
            temp_4_2 = M2C_FIELD(temp_16_2, M2C_UNK **, 0);
            temp_3 = M2C_FIELD(temp_16_2, s32 *, 4);
            if ((s32) (temp_4_2) != (s32) (temp_3)) {
                var_2 = temp_4_2 + 1;
                do {
                    var_2 += 1;
                } while ((s32) (var_2) != (s32) (temp_3));
            }
            if (temp_4_2 != NULL) {
                temp_5_2 = ((s32) ((s32) (M2C_FIELD(temp_16_2, s32 *, 0xC)) - (s32) (temp_4_2)) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__00399D50(temp_4_2, temp_5_2);
                } else {
                    func_001395AC__00399D50(temp_4_2, temp_5_2);
                }
            }
            func_003C7EF0__00399D50(temp_16_2);
        }
        *arg0 = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D50);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003990EC", D_0065A190);
