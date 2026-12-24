#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0055C364__ext() __asm__("func_0055C364");

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.83 */
extern "C" void func_0055A6F4__0055BA94(...) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055BA94(s32, void *, s32 *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055BA94(s32) __asm__("func_0055AA04");
extern "C" s32 func_0055AA50__0055BA94(...) __asm__("func_0055AA50");
extern "C" s32 func_0055AC80__0055BA94(void *) __asm__("func_0055AC80");
extern "C" void func_0055AD78__0055BA94(M2C_UNK) __asm__("func_0055AD78");
extern "C" void func_0055C2AC__0055BA94(s32) __asm__("func_0055C2AC");
extern "C" s32 func_00577ED8__0055BA94(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00577ED8");
extern "C" M2C_UNK D_0067C960__0055BA94 __asm__("D_0067C960");
extern "C" M2C_UNK D_0067C990__0055BA94 __asm__("D_0067C990");
extern "C" M2C_UNK D_0067C998__0055BA94 __asm__("D_0067C998");

extern "C" s32 func_0055BA94(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp[4];
    s32 temp_2;
    s32 var_16;
    s32 var_4;

    var_16 = arg0;
    var_4 = -0x11;
    if (func_0055AC80__0055BA94(arg0) == 0) {
        goto block_5;
    }
    goto block_3;
block_2:
    var_4 = func_0055AA04__0055BA94(temp_2);
block_3:
    func_0055C2AC__0055BA94(var_4);
block_4:
    return 0;
block_5:
    func_0055AA50__0055BA94(-0x11);
    func_0055AD78__0055BA94(0);
    if (arg1 < var_16) {
        goto block_14;
    }
loop_7:
    if (func_0055A720__0055BA94(var_16, sp, &sp[1]) == 0) {
        goto block_4;
    }
    func_0055A6F4__0055BA94(&D_0067C960__0055BA94, var_16);
    temp_2 = func_00577ED8__0055BA94(sp[0], sp[1], 0, 0, 0);
    if (temp_2 < 0) {
        goto block_2;
    }
    if ((u32) (func_0055AA50__0055BA94() + 2) >= 3U) {
        goto block_11;
    }
    *(s32 *)((*arg3 * 4) + arg2) = var_16;
    *arg3 += 1;
    func_0055A6F4__0055BA94(&D_0067C990__0055BA94);
    goto block_12;
block_11:
    func_0055A6F4__0055BA94(&D_0067C998__0055BA94);
block_12:
    var_16 += 1;
    if (arg1 >= var_16) {
        goto loop_7;
    }
block_14:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BA94);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3, arg4, arg5, arg6, arg7 on to func_0055A6F4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_0067C9A8__0055BBE4[] __asm__("D_0067C9A8");
extern "C" s32 func_0055A6F4__0055BBE4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055A6F4");
extern "C" s32 func_0055BA94__0055BBE4(s32, s32, s32, void *) __asm__("func_0055BA94");
extern "C" s32 func_0055C2AC__0055BBE4(s32) __asm__("func_0055C2AC");

extern "C" u32 func_0055BBE4(s32 param_1, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  s32 lVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = 0;
  func_0055A6F4__0055BBE4((int)D_0067C9A8__0055BBE4, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
  lVar1 = func_0055BA94__0055BBE4(0,0,param_1,auStack_20);
  if ((lVar1 == 0) || (lVar1 = func_0055BA94__0055BBE4(4,4,param_1,auStack_20), lVar1 == 0)) {
    auStack_20[0] = 0xffffffff;
  }
  else {
    func_0055C2AC__0055BBE4(0);
  }
  return auStack_20[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BBE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 296/296 seeds, cover 1.00; arm 24/24 states, cover 0.74 */
extern "C" void *func_0055C2DC__0055BC5C(void) __asm__("func_0055C2DC");
extern "C" void func_0058C0A8__0055BC5C(void *, void *) __asm__("func_0058C0A8");
extern "C" void *func_0055C4B4__0055BC5C(void *) __asm__("func_0055C4B4");
extern "C" void func_0058BC8C__0055BC5C(void *, void *) __asm__("func_0058BC8C");
extern "C" void func_0055A6F4__0055BC5C(void *, void *, void *) __asm__("func_0055A6F4");
extern "C" void func_0055AD48__0055BC5C(void *) __asm__("func_0055AD48");
extern "C" void func_00577DB8__0055BC5C(s32, void *, void *) __asm__("func_00577DB8");
extern "C" void func_0055AE9C__0055BC5C(void) __asm__("func_0055AE9C");
extern "C" void func_0055AA50__0055BC5C(void) __asm__("func_0055AA50");
extern "C" void func_0055BF34__0055BC5C(void) __asm__("func_0055BF34");
extern "C" u8 D_00619578__0055BC5C[] __asm__("D_00619578");
extern "C" u32 D_00619800__0055BC5C __asm__("D_00619800");
extern "C" u8 D_0067C9E8__0055BC5C[] __asm__("D_0067C9E8");

extern "C" s32 func_0055BC5C(u8 *a0) {
    u8 buf[0x40];
    u32 out1;
    u32 out2;
    __builtin_memcpy(D_00619578__0055BC5C, a0, 0x288);
    D_00619800__0055BC5C = 2;
    void *s1 = func_0055C2DC__0055BC5C();
    func_0058C0A8__0055BC5C(buf, s1);
    void *s2 = func_0055C4B4__0055BC5C(D_00619578__0055BC5C);
    func_0058BC8C__0055BC5C(buf, s2);
    void *s3 = func_0055C4B4__0055BC5C(a0);
    func_0055A6F4__0055BC5C(D_0067C9E8__0055BC5C, s3, buf);
    func_0055AD48__0055BC5C(buf);
    func_00577DB8__0055BC5C(0, &out1, &out2);
    func_0055AE9C__0055BC5C();
    func_0055AA50__0055BC5C();
    func_0055BF34__0055BC5C();
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BC5C);
#endif

#ifdef NON_MATCHING
extern "C" const char* func_0055C2DC__0055BDE8(void) __asm__("func_0055C2DC");
extern "C" void func_0058C0A8__0055BDE8(char*, const char*) __asm__("func_0058C0A8");
extern "C" const char* func_0055C4B4__0055BDE8(const void*) __asm__("func_0055C4B4");
extern "C" void func_0058BC8C__0055BDE8(char*, const char*) __asm__("func_0058BC8C");
extern "C" void func_0055AD48__0055BDE8(char*) __asm__("func_0055AD48");
extern "C" void func_0055A6F4__0055BDE8(const char*, const char*, char*) __asm__("func_0055A6F4");
extern "C" void func_0055BF34__0055BDE8(void) __asm__("func_0055BF34");
extern "C" u8 D_00619578__0055BDE8[0x288] __asm__("D_00619578");
extern "C" s32 D_00619800__0055BDE8 __asm__("D_00619800");
extern "C" const char D_0067CA10__0055BDE8[] __asm__("D_0067CA10");

extern "C" s32 func_0055BDE8(const u8* a0) {
    for (s32 i = 0; i < 0x288; i++) {
        D_00619578__0055BDE8[i] = a0[i];
    }
    D_00619800__0055BDE8 = 1;
    char buf[0x40];
    func_0058C0A8__0055BDE8(buf, func_0055C2DC__0055BDE8());
    func_0058BC8C__0055BDE8(buf, func_0055C4B4__0055BDE8(D_00619578__0055BDE8));
    func_0055AD48__0055BDE8(buf);
    const char* name = func_0055C4B4__0055BDE8(a0);
    func_0055A6F4__0055BDE8(D_0067CA10__0055BDE8, name, buf);
    func_0055BF34__0055BDE8();
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BDE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00 */
/* ghidra */
struct code_0055BF34 {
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
extern "C" u8 D_0067CAB0__0055BF34 __asm__("D_0067CAB0");
extern "C" int D_00619800__0055BF34 __asm__("D_00619800");
extern "C" s32 func_0055B7C0__0055BF34(s32, u32, u32) __asm__("func_0055B7C0");
extern "C" s32 func_0055B890__0055BF34(s32, u32, u32) __asm__("func_0055B890");
extern "C" s32 func_0055B948__0055BF34(s32) __asm__("func_0055B948");
extern "C" s32 func_0055C318__0055BF34() __asm__("func_0055C318");
extern "C" s32 func_0055C41C__0055BF34(void *, s32, void *, void *) __asm__("func_0055C41C");
extern "C" s32 * func_0058BBD4__0055BF34(s32 *, u8, u32) __asm__("func_0058BBD4");

extern "C" u8 D_00619578__0055BF34 __asm__("D_00619578");
extern "C" u32 func_0055BF34() {
  int iVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[64] = *(u8 (*)[64])(_frame + 0x0);
  u32 &uStack_20 = *(u32 *)(_frame + 0x40);
  u32 (&auStack_1c)[3] = *(u32 (*)[3])(_frame + 0x44);
  
  auStack_60[0] = D_0067CAB0__0055BF34;
  func_0058BBD4__0055BF34((u32)auStack_60 | 1,0,0x3f);
  uStack_20 = 0;
  auStack_1c[0] = 0;
  lVar4 = func_0055C41C__0055BF34(((s32)&D_00619578__0055BF34),auStack_60,&uStack_20,auStack_1c);
  iVar2 = D_00619800__0055BF34;
  if (lVar4 == 0) {
    D_00619800__0055BF34 = 0;
    lVar4 = func_0055C318__0055BF34();
    if (lVar4 != 0) {
      iVar1 = *(int *)lVar4;
      (**(code_0055BF34 **)(iVar1 + 0xc))((int)(int *)lVar4 + (int)*(short *)(iVar1 + 8),iVar2);
    }
    uVar3 = 0;
  }
  else if (D_00619800__0055BF34 == 2) {
    func_0055B7C0__0055BF34(auStack_60,uStack_20,auStack_1c[0]);
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    if (D_00619800__0055BF34 < 3) {
      if (D_00619800__0055BF34 == 1) {
        func_0055B890__0055BF34(auStack_60,uStack_20,auStack_1c[0]);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
      if (D_00619800__0055BF34 == 3) {
        func_0055B948__0055BF34(auStack_60);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BF34);
#endif

extern "C" int func_0055C040(int a4) {
    return a4;
}

#ifdef NON_MATCHING
/* equivalent: eq 155/155 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_0055C048(const s8 *data, u32 len, u8 *out, u32 *outLen) {
    if (data != NULL && out != NULL) {
        u32 crc = 0xFFFFFFFFU;
        for (u32 i = 0; i < len; i++) {
            s8 b = data[i];
            for (u32 bit = 0; bit < 8; bit++) {
                /* Original compares sign-extended (b >> 7) against logical (crc >> 31). */
                if ((s32)(b >> 7) == (s32)(crc >> 31)) {
                    crc <<= 1;
                } else {
                    crc = (crc << 1) ^ 0x04C11DB7U;
                }
                b = (s8)(b << 1);
            }
        }
        M2C_UNALIGNED32(*out) = crc;
    }
    *outLen = 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C048);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CAB0);

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 0.90 */
/* ghidra */
typedef void code__0055C0F0(...);
extern "C" int D_00619520__0055C0F0 __asm__("D_00619520");
extern "C" int D_006197B8__0055C0F0 __asm__("D_006197B8");
extern "C" float D_0067CAB4__0055C0F0 __asm__("D_0067CAB4");
extern "C" int D_006197BC__0055C0F0 __asm__("D_006197BC");
extern "C" float D_0067CAB8__0055C0F0 __asm__("D_0067CAB8");
extern "C" float D_0067CABC__0055C0F0 __asm__("D_0067CABC");
extern "C" float D_0067CAC0__0055C0F0 __asm__("D_0067CAC0");
extern "C" int D_0061950C__0055C0F0 __asm__("D_0061950C");
extern "C" s32 func_0055AB14__0055C0F0() __asm__("func_0055AB14");
extern "C" s32 func_0055AC80__0055C0F0() __asm__("func_0055AC80");
extern "C" s32 func_0055C4BC__0055C0F0() __asm__("func_0055C4BC");

extern "C" float func_0055C0F0() {
  s64 lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = func_0055C4BC__0055C0F0();
  if ((lVar1 == 0) || (D_00619520__0055C0F0 == -1)) {
    lVar1 = func_0055AB14__0055C0F0();
    fVar4 = 0.0;
    if (lVar1 == 4) {
      D_0061950C__0055C0F0 = D_0061950C__0055C0F0 + 1;
      fVar4 = (float)D_0061950C__0055C0F0 / D_0067CAC0__0055C0F0;
    }
  }
  else {
    fVar4 = (float)(D_006197B8__0055C0F0 + -1);
    if (D_006197B8__0055C0F0 + -1 < 0) {
      fVar4 = fVar4 + D_0067CAB4__0055C0F0;
    }
    fVar2 = (float)D_006197BC__0055C0F0;
    if (D_006197BC__0055C0F0 < 0) {
      fVar2 = fVar2 + D_0067CAB4__0055C0F0;
    }
    lVar1 = func_0055AC80__0055C0F0();
    fVar3 = (float)D_006197BC__0055C0F0;
    if (D_006197BC__0055C0F0 < 0) {
      fVar3 = fVar3 + D_0067CAB4__0055C0F0;
    }
    fVar4 = (D_0067CAB8__0055C0F0 / fVar3) * (float)(4 - (int)lVar1) * D_0067CABC__0055C0F0 + fVar4 / fVar2;
  }
  return fVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C0F0);
#endif

extern "C" s32 func_0055C238(s32 arg0) {
    return (s32) ((((s64) arg0 + 1023) << 22) >> 32);
}

extern "C" u64 func_0055C248(s32 arg0) {
    return (u32) (arg0 << 0xA);
}

extern "C" u8 D_00619518;
extern "C" u8 D_006A1440;

extern "C" void func_0055C258(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_006A1440 = D_00619518;
    }
}

extern "C" void func_0055C280(void) {
    func_0055C258(1, 0xFFFF);
}

struct Unk0055C2A0_0;
struct Unk0055C2A0_0 {
    int f0;
};
extern "C" Unk0055C2A0_0 D_0061951C;

extern "C" int func_0055C2A0(void) {
    return (&D_0061951C)->f0;
}

extern "C" s32 D_0061951C__0055C2AC __asm__("D_0061951C");
extern "C" void func_0055C2AC(s32 arg0)
{
  D_0061951C__0055C2AC = arg0;
}

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__0055C2B8(M2C_UNK *, s32) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_00619528__0055C2B8 __asm__("D_00619528");

extern "C" void func_0055C2B8(s32 arg0) {
    func_0058C0A8__0055C2B8(&D_00619528__0055C2B8, arg0);
}

extern "C" char D_00619528;

extern "C" void* func_0055C2DC(void) {
    return &D_00619528;
}

extern "C" s32 D_00619520__0055C2E8 __asm__("D_00619520");
extern "C" void func_0055C2E8(s32 arg0)
{
  D_00619520__0055C2E8 = arg0;
}

struct Unk0055C2F4_0;
struct Unk0055C2F4_0 {
    int f0;
};
extern "C" Unk0055C2F4_0 D_00619520;

extern "C" int func_0055C2F4(void) {
    return (&D_00619520)->f0;
}

extern "C" s32 D_00619570__0055C300 __asm__("D_00619570");
extern "C" void func_0055C300(s32 arg0)
{
  D_00619570__0055C300 = arg0;
}

extern "C" s32 D_00619804;

extern "C" void func_0055C30C(s32 arg0) {
    D_00619804 = arg0;
}

struct Unk0055C318_0;
struct Unk0055C318_0 {
    int f0;
};
extern "C" Unk0055C318_0 D_00619570;

extern "C" int func_0055C318(void) {
    return (&D_00619570)->f0;
}

struct Unk0055C324_0;
struct Unk0055C324_0 {
    int f0;
};
extern "C" Unk0055C324_0 D_00619568;

extern "C" int func_0055C324(void) {
    return (&D_00619568)->f0;
}

struct Unk0055C330_0;
struct Unk0055C330_0 {
    int f0;
};
extern "C" Unk0055C330_0 D_0061956C;

extern "C" int func_0055C330(void) {
    return (&D_0061956C)->f0;
}

extern "C" M2C_UNK func_0055C364__ext() __asm__("func_0055C364");

extern "C" M2C_UNK func_0055C364__0055C33C(s32) __asm__("func_0055C364");
extern "C" s32 func_0055C33C(s32 arg0) {
    func_0055C364__0055C33C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0058C0A8__0055C364(s32) __asm__("func_0058C0A8");
extern "C" void func_0055C364(void *arg0)
{
  func_0058C0A8__0055C364(arg0 + 0x248);
  *((s32 *) (((s8 *) arg0) + 0x240)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x244)) = 0;
}

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__0055C394(void *) __asm__("func_0058C0A8");

extern "C" s32 func_0055C394(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_4;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x244);
    if (temp_4 < 8U) {
        func_0058C0A8__0055C394(arg0 + (temp_4 << 6));
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x244) << 2)), s32 *, 0x200) = arg2;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x244) << 2)), s32 *, 0x220) = arg3;
        M2C_FIELD(arg0, u32 *, 0x244) = (u32) (M2C_FIELD(arg0, u32 *, 0x244) + 1);
        return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0058C0A8__0055C41C(s32, void *) __asm__("func_0058C0A8");

extern "C" s32 func_0055C41C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    u32 temp_5;

    temp_5 = M2C_FIELD(arg0, u32 *, 0x240);
    if (temp_5 < (u32) M2C_FIELD(arg0, u32 *, 0x244)) {
        func_0058C0A8__0055C41C(arg1, arg0 + (temp_5 << 6));
        *arg2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x240) << 2)), s32 *, 0x200);
        *arg3 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x240) << 2)), s32 *, 0x220);
        M2C_FIELD(arg0, u32 *, 0x240) = (u32) (M2C_FIELD(arg0, u32 *, 0x240) + 1);
        return 1;
    }
    return 0;
}

extern "C" int func_0055C4B4(int a4) {
    return (a4 + 584);
}

struct Unk0055C4BC_0;
struct Unk0055C4BC_0 {
    int f0;
};
extern "C" Unk0055C4BC_0 D_00619800;

extern "C" int func_0055C4BC(void) {
    return (&D_00619800)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0055B0E4__0055C4C8() __asm__("func_0055B0E4");
extern "C" s32 func_0055B0EC__0055C4C8() __asm__("func_0055B0EC");
extern "C" s32 func_0058C0A8__0055C4C8(s32, s32) __asm__("func_0058C0A8");

extern "C" u8 D_006B9A70;
extern "C" void func_0055C4C8(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0055B0E4__0055C4C8();
  param_1 = iVar1 * 0x40 + param_1;
  iVar3 = iVar1 * 0x40 + ((s32)&D_006B9A70);
  while( true ) {
    iVar2 = func_0055B0EC__0055C4C8();
    if (iVar2 < iVar1) break;
    func_0058C0A8__0055C4C8(iVar3,param_1);
    param_1 = param_1 + 0x40;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0x40;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C4C8);
#endif

/* m2c --context */
extern "C" s32 func_0055BBE4__0055C540(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055BBE4");
extern "C" s32 func_0055C540(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[6];
    if (func_0055BBE4__0055C540((s32) sp, arg1, arg2, arg3, arg4, arg5, arg6, arg7) > 0) {
        return *(s32 *)sp;
    }
    return -1;
}

extern "C" s32 func_0055B0F4();
extern "C" s32 func_0055B9C8();

extern "C" void func_0055C568(void) {
    if (func_0055B9C8() == 0) {
        do {

        } while (func_0055B0F4() != 0);
    }
    func_0055C2A0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CAC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CD10);

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CD18);

/* m2c --context */

extern "C" s32 *func_0055C5A4(s32 arg0) {
    switch (arg0) {
    case 0:
        return ((void *)"Success");
    case -1:
        return ((void *)"Generic failure");
    case -2:
        return ((void *)"Unformatted medium");
    case -3:
        return ((void *)"Medium full");
    case -4:
        return ((void *)"Not enough free space");
    case -5:
        return ((void *)"File cannot be opened for reading");
    case -6:
        return ((void *)"File cannot be opened for writing");
    case -7:
        return ((void *)"Incorrect medium");
    case -8:
        return ((void *)"Too many files open");
    case -9:
        return ((void *)"Incorrect padding");
    case -10:
        return ((void *)"No medium");
    case -11:
        return ((void *)"Damaged medium");
    case -12:
        return ((void *)"CRC failure");
    case -13:
        return ((void *)"File does not exist");
    case -14:
        return ((void *)"File already exists");
    case -15:
        return ((void *)"Directory is not empty");
    case -16:
        return ((void *)"Empty string");
    case -17:
        return ((void *)"Device busy");
    case -18:
        return ((void *)"Invalid device ID");
    case -100:
        return ((void *)"Queue full");
    case -101:
        return ((void *)"Queue underflow");
    case -102:
        return ((void *)"Invalid Icon Index");
    case -103:
        return ((void *)"No Title Prefix Set");
    case -104:
        return ((void *)"Initialize not called");
    default:
        return ((void *)"Unknown error");
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
