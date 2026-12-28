#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AAD8);

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_004D31FC__0051E5A4(void *, s32) __asm__("func_004D31FC");
extern "C" void func_0051676C__0051E5A4(void *, void *, s32) __asm__("func_0051676C");
extern "C" s32 func_0051E4C4__0051E5A4(s32, void *) __asm__("func_0051E4C4");
extern "C" u8 *func_0051E540__0051E5A4(s32, void *) __asm__("func_0051E540");
extern "C" void func_00579600__0051E5A4(void *, void *) __asm__("func_00579600");
extern "C" u8 D_00612050__0051E5A4[] __asm__("D_00612050");
extern "C" u8 D_00612068__0051E5A4[] __asm__("D_00612068");
extern "C" u8 D_00612080__0051E5A4[] __asm__("D_00612080");
extern "C" f32 D_0067AAE4__0051E5A4 __asm__("D_0067AAE4");
extern "C" f32 D_0067AAE8__0051E5A4 __asm__("D_0067AAE8");
extern "C" f32 D_0067AAEC__0051E5A4 __asm__("D_0067AAEC");
extern "C" f32 D_0067AAF0__0051E5A4 __asm__("D_0067AAF0");

#define AT_0051E5A4(o, k) (*(s32 *)((o) + (k)))
#define PTR_0051E5A4(o, k) (*(u8 **)((o) + (k)))
static inline void move_0051E5A4(u8 *at, s32 by) {
    if (*(s32 *)at != 0) *(s32 *)at += by;
}
static inline u32 code_0051E5A4(u8 *vt, s32 slot) { return *(u32 *)(vt + slot + 4); }
/* turns the file's offsets into addresses, hooks the pieces up and bounds the whole */
extern "C" s32 func_0051E5A4(void *, u8 *self) {
    struct {
        f32 low[4], high[4];
        f32 m[4][4], made[4][4];
    } f __attribute__((aligned(16)));
    u8 *file = PTR_0051E5A4(self, 0x24);
    u8 *mesh = 0, *skin = 0, *e, *p, *q, *o, *vt;
    f32 *to;
    f32 r;
    s32 by, any;
    u32 i, j, k;

    AT_0051E5A4(self, 0x44) = -1;
    PTR_0051E5A4(self, 0x34) = file;
    by = (s32)file - AT_0051E5A4(file, 0x10);
    AT_0051E5A4(file, 0xC) += by;
    AT_0051E5A4(self, 0x38) = 0;
    AT_0051E5A4(self, 0x3C) = 0;
    AT_0051E5A4(self, 0x40) = 0;
    for (i = 0; i < *(u32 *)(file + 8); i++) {
        e = PTR_0051E5A4(file, 0xC) + i * 12;
        AT_0051E5A4(e, 4) += by;
        AT_0051E5A4(e, 8) += by;
        p = PTR_0051E5A4(e, 4);
        if (e[3] == 1) {
            AT_0051E5A4(p, 0) += by;
            AT_0051E5A4(p, 4) += by;
            PTR_0051E5A4(p, 8) = self;
            if (AT_0051E5A4(self, 0x3C) == 0) PTR_0051E5A4(self, 0x3C) = p;
            if (skin != 0) PTR_0051E5A4(skin, 0xC) = p;
            skin = p;
            if (AT_0051E5A4(file, 0x10) == 0) {
                q = D_00612080__0051E5A4;
                e = func_004D31FC__0051E5A4(D_00612050__0051E5A4, AT_0051E5A4(p, 4));
                if (e != 0) {
                    o = PTR_0051E5A4(e, 0x20);
                    vt = PTR_0051E5A4(o, 4);
                    if (((s32 (*)(void *, void *))code_0051E5A4(vt, 0x40))(o + *(s16 *)(vt + 0x40), p) != 0) q = PTR_0051E5A4(e, 0x20);
                }
                PTR_0051E5A4(p, 4) = q;
            }
            o = PTR_0051E5A4(p, 4);
            vt = PTR_0051E5A4(o, 4);
            ((void (*)(void *, void *, s32))code_0051E5A4(vt, 0x38))(o + *(s16 *)(vt + 0x38), p, by);
            o = PTR_0051E5A4(p, 4);
            vt = PTR_0051E5A4(o, 4);
            ((void (*)(void *, void *))code_0051E5A4(vt, 0x28))(o + *(s16 *)(vt + 0x28), p);
        } else if (e[3] == 2) {
            PTR_0051E5A4(p, 0x34) = self;
            AT_0051E5A4(p, 0) += by;
            if (AT_0051E5A4(self, 0x38) == 0) PTR_0051E5A4(self, 0x38) = p;
            if (mesh != 0) PTR_0051E5A4(mesh, 0x38) = p;
            mesh = p;
            if (!(AT_0051E5A4(p, 4) & 0x10000)) {
                move_0051E5A4(p + 0x14, by);
                move_0051E5A4(p + 0x1C, by);
                AT_0051E5A4(p, 0xC) += by;
                for (j = 0; j < *(u32 *)(p + 0x18); j++) AT_0051E5A4(PTR_0051E5A4(p, 0x1C) + j * 8, 0) += by;
                for (j = 0; j < *(u32 *)(p + 8); j++) {
                    AT_0051E5A4(PTR_0051E5A4(p, 0xC) + j * 8, 4) += by;
                    q = PTR_0051E5A4(PTR_0051E5A4(p, 0xC) + j * 8, 4);
                    AT_0051E5A4(q, 0) += by;
                    move_0051E5A4(q + 0x3C, by);
                    AT_0051E5A4(q, 0x38) += by;
                    if (AT_0051E5A4(q, 0x3C) != 0) move_0051E5A4(PTR_0051E5A4(q, 0x3C), by);
                    move_0051E5A4(q + 0xC, by);
                }
            }
            for (j = 0; j < *(u32 *)(p + 8); j++) {
                AT_0051E5A4(PTR_0051E5A4(p, 0xC) + j * 8, 0) = 1;
                q = PTR_0051E5A4(PTR_0051E5A4(p, 0xC) + j * 8, 4);
                AT_0051E5A4(q, 0x34) += by;
                PTR_0051E5A4(q, 0x38) = func_0051E540__0051E5A4(AT_0051E5A4(q, 0x34), self);
                if (AT_0051E5A4(q, 0x3C) != 0) {
                    e = func_004D31FC__0051E5A4(D_00612068__0051E5A4, AT_0051E5A4(PTR_0051E5A4(q, 0x3C), 0));
                    if (e != 0) {
                        (*(void (**)(void *))(e + 0x20))(PTR_0051E5A4(q, 0x3C));
                        o = PTR_0051E5A4(q, 0x3C);
                        vt = PTR_0051E5A4(o, 0);
                        ((void (*)(void *, s32))code_0051E5A4(vt, 8))(o + *(s16 *)(vt + 8), by);
                    } else {
                        AT_0051E5A4(q, 0x3C) = 0;
                    }
                }
                o = PTR_0051E5A4(q, 0x38);
                if (o != 0 && AT_0051E5A4(o, 4) != 0) {
                    o = PTR_0051E5A4(o, 4);
                    vt = PTR_0051E5A4(o, 4);
                    ((void (*)(void *, void *))code_0051E5A4(vt, 0x50))(o + *(s16 *)(vt + 0x50), q);
                }
            }
        } else if (e[3] == 3) {
            func_0051676C__0051E5A4(self, e, by);
        }
    }
    if (mesh != 0) AT_0051E5A4(mesh, 0x38) = 0;
    if (skin != 0) AT_0051E5A4(skin, 0xC) = 0;

    any = 0;
    for (k = 0; k < 3; k++) {
        f.low[k] = D_0067AAE4__0051E5A4;
        f.high[k] = D_0067AAE8__0051E5A4;
    }
    f.low[3] = D_0067AAEC__0051E5A4;
    f.high[3] = D_0067AAEC__0051E5A4;
    for (p = PTR_0051E5A4(self, 0x38); p != 0; p = PTR_0051E5A4(p, 0x38)) {
        if (AT_0051E5A4(p, 4) & 0x10000) continue;
        if (AT_0051E5A4(p, 0x10) != 0) {
            for (j = 0; j < *(u32 *)(p + 0x10); j++) {
                func_00579600__0051E5A4(f.made, PTR_0051E5A4(p, 0x14) + j * 64);
                for (k = 0; k < 16; k++) f.m[0][k] = f.made[0][k];
                to = (f32 *)(PTR_0051E5A4(p, 0x14) + j * 64);
                for (k = 0; k < 16; k++) to[k] = f.m[0][k];
            }
            to = (f32 *)(p + 0x20);
            for (k = 0; k < 3; k++) {
                r = to[k] - to[4];
                if (r < f.low[k]) f.low[k] = r;
            }
            for (k = 0; k < 3; k++) {
                r = to[k] + to[4];
                if (f.high[k] < r) f.high[k] = r;
            }
            any = 1;
        } else {
            AT_0051E5A4(p, 4) |= 0x10000;
        }
        for (j = 0; j < *(u32 *)(p + 0x18); j++)
            AT_0051E5A4(PTR_0051E5A4(p, 0x1C) + j * 8, 0) = func_0051E4C4__0051E5A4(AT_0051E5A4(PTR_0051E5A4(p, 0x1C) + j * 8, 0), self);
    }
    if (any) {
        volatile f32 half;                                   /* rounds before the sum */
        f32 x, y, z;
        for (k = 0; k < 3; k++) {
            half = (f.high[k] - f.low[k]) * D_0067AAF0__0051E5A4;
            f.m[0][k] = f.low[k] + half;
        }
        f.m[0][3] = D_0067AAEC__0051E5A4;
        x = f.m[0][0] - f.low[0];
        y = f.m[0][1] - f.low[1];
        z = f.m[0][2] - f.low[2];
        r = x * x + y * y;
        r = r + z;                                           /* sic: the depth is not squared */
        r = EE_SQRT(r);
        for (p = PTR_0051E5A4(self, 0x38); p != 0; p = PTR_0051E5A4(p, 0x38)) {
            if (AT_0051E5A4(p, 4) & 0x10000) continue;
            to = (f32 *)(p + 0x20);
            for (k = 0; k < 4; k++) to[k] = f.m[0][k];
            to[4] = r;
            AT_0051E5A4(p, 4) |= 0x10000;
        }
    }
    AT_0051E5A4(file, 0x10) = AT_0051E5A4(self, 0x24);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051E5A4);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg5, arg6, arg7 on to func_003FCFB8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0051ECD0(...);
extern "C" void func_003FCFB8__0051ECD0(s32, int, s32, s32, s32, s32, s32, s32) __asm__("func_003FCFB8");
extern "C" s32 func_004D3358__0051ECD0(s32, u32 *, s32, s32) __asm__("func_004D3358");
extern "C" void func_004D3480__0051ECD0(void *, s32) __asm__("func_004D3480");
extern "C" s32 func_004D34D4__0051ECD0(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__0051ECD0(s32) __asm__("func_004D3514");
extern "C" s32 func_0051E5A4__0051ECD0(s32, s32) __asm__("func_0051E5A4");

extern "C" u8 D_0067AAF8;
extern "C" u8 D_00612090;
extern "C" s64 * func_0051ECD0(int *param_1,s64 *param_2, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  s64 *puVar1;
  s64 lVar2;
  s64 *puVar3;
  s64 *puVar4;
  int iVar5;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_130)[256] = *(u8 (*)[256])(_frame + 0x0);
  
  func_003FCFB8__0051ECD0(auStack_130,0x100,((s32)&D_0067AAF8),((s32)&D_00612090),(int)param_2 + 4, arg5, arg6, arg7);
  puVar1 = (s64 *)func_004D34D4__0051ECD0(0x48,4,0);
  iVar5 = 3;
  puVar4 = param_2;
  puVar3 = puVar1;
  do {
    iVar5 = iVar5 + -1;
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (-1 < iVar5);
  *(u8 *)(puVar1 + 6) = 0;
  *(u32 *)(puVar1 + 4) = 1;
  lVar2 = func_004D3358__0051ECD0(auStack_130,(int)puVar1 + 0x24,0x80,0);
  if (lVar2 != 0) {
    lVar2 = func_0051E5A4__0051ECD0(param_2,puVar1);
    if (lVar2 != 0) {
      (**(code_0051ECD0 **)(*param_1 + 0x24))((int)param_1 + (int)*(short *)(*param_1 + 0x20));
      return puVar1;
    }
    func_004D3480__0051ECD0((int)puVar1 + 0x24,puVar1);
  }
  func_004D3514__0051ECD0(puVar1);
  return (s64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051ECD0);
#endif

extern "C" s32 D_006110CC;

extern "C" s32 func_0051EDD4(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x44) + 1) < D_006110CC;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" int * D_00612194;
extern "C" int * D_00612198;
extern "C" void func_004D3480__0051EDEC(void *) __asm__("func_004D3480");
extern "C" void func_004D3514__0051EDEC(s32) __asm__("func_004D3514");
extern "C" void func_005176C8__0051EDEC() __asm__("func_005176C8");
extern "C" s32 func_0051EDD4__0051EDEC(void *) __asm__("func_0051EDD4");

extern "C" int func_0051EDEC(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  char cVar2;
  int iVar3;
  s32 lVar4;
  int iVar5;
  
  if (param_2 != 0) {
    iVar5 = (int)param_2;
    if (param_3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x20) + -1;
      *(int *)(iVar5 + 0x20) = iVar3;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    lVar4 = func_0051EDD4__0051EDEC(param_2);
    if (lVar4 == 0) {
      func_005176C8__0051EDEC();
      cVar2 = *(char *)(iVar5 + 4);
    }
    else {
      cVar2 = *(char *)(iVar5 + 4);
    }
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x2c))((int)param_1 + (int)*(short *)(*param_1 + 0x28),param_2);
    }
    iVar3 = *(int *)(iVar5 + 0x38);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x3c);
    }
    else {
      do {
        (**(code **)(*D_00612194 + 0x2c))
                  ((int)D_00612194 + (int)*(short *)(*D_00612194 + 0x28),iVar3);
        iVar3 = *(int *)(iVar3 + 0x38);
      } while (iVar3 != 0);
      iVar3 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x40);
    }
    else {
      iVar1 = *(int *)(iVar3 + 4);
      while( true ) {
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 4) + 0x34))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 4) + 0x30),iVar3);
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar3 + 4);
      }
      iVar3 = *(int *)(iVar5 + 0x40);
    }
    if (iVar3 != 0) {
      do {
        (**(code **)(*D_00612198 + 0x2c))
                  ((int)D_00612198 + (int)*(short *)(*D_00612198 + 0x28),iVar3);
        iVar3 = *(int *)(iVar3 + 0x10);
      } while (iVar3 != 0);
    }
    if (*(char *)(iVar5 + 0x30) == '\0') {
      func_004D3480__0051EDEC(iVar5 + 0x24);
    }
    func_004D3514__0051EDEC(param_2);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EDEC);
#endif

/* m2c --context */
extern "C" void **D_00612190__0051EF38 __asm__("D_00612190");

struct func_0051EF38_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EF38(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00612190__0051EF38;
    ((func_0051EF38_V1 *)D_00612190__0051EF38)->f(arg0, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" int * D_00612190;
extern "C" s32 func_0051EF38__0051EF74(s32) __asm__("func_0051EF38");

extern "C" s32 func_0051EF74(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = (**(code **)(*D_00612190 + 0x1c))
                    ((int)D_00612190 + (int)*(short *)(*D_00612190 + 0x18),param_1);
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = func_0051EF38__0051EF74(lVar1);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051EF74);
#endif

/* m2c --context */
extern "C" void **D_00612190__0051EFC0 __asm__("D_00612190");

struct func_0051EFC0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051EFC0() {
    void *temp_3;

    if (D_00612190__0051EFC0 != NULL) {
        temp_3 = *D_00612190__0051EFC0;
        ((func_0051EFC0_V1 *)D_00612190__0051EFC0)->f(0, 0, 1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 1.00 */
/* ghidra */
struct code__0051F000 {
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
extern "C" u32 D_0067AB0C__0051F000 __asm__("D_0067AB0C");
extern "C" int D_00611FFC__0051F000 __asm__("D_00611FFC");
extern "C" s32 func_00579568__0051F000(s32, s32, s32) __asm__("func_00579568");

extern "C" int func_0051F000(int param_1,u32 param_2,int param_3,u32 *param_4) {
  u32 uVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u8 (&auStack_20)[8] = *(u8 (*)[8])(_frame + 0x10);
  float &fStack_18 = *(float *)(_frame + 0x18);
  
  if ((param_2 & 0x80) == 0) {
    uStack_2c = param_4[1];
    uStack_28 = param_4[2];
    uStack_30 = *param_4;
    uStack_24 = D_0067AB0C__0051F000;
    func_00579568__0051F000(auStack_20,D_00611FFC__0051F000 + 0x80,&uStack_30);
    iVar3 = *(int *)(param_1 + 0x18) + -2;
    if (iVar3 != -1) {
      piVar4 = (int *)(iVar3 * 8 + *(int *)(param_1 + 0x1c));
      pfVar2 = (float *)(iVar3 * 8 + 4 + *(int *)(param_1 + 0x1c));
      do {
        fVar5 = *pfVar2;
        pfVar2 = pfVar2 + -2;
        if (fVar5 < fStack_18) {
          return *piVar4;
        }
        iVar3 = iVar3 + -1;
        piVar4 = piVar4 + -2;
      } while (iVar3 != -1);
    }
  }
  else {
    uVar1 = *(u32 *)(param_3 + 0x20);
    if (uVar1 != 0) {
      if (*(u32 *)(param_1 + 0x18) < uVar1 - 1) {
        uVar1 = *(u32 *)(param_1 + 0x18);
      }
      return *(int *)(uVar1 * 8 + *(int *)(param_1 + 0x1c) + -8);
    }
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F000);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" s32 D_0061208C__0051F128 __asm__("D_0061208C");
extern "C" M2C_UNK D_006A0010__0051F128 __asm__("D_006A0010");

extern "C" M2C_UNK *func_0051F128(void *arg0, void *arg1, f32 *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f1;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_f4 = M2C_FIELD(arg1, f32 *, 0x10);
    sp0 = temp_f4;
    temp_5 = arg1 + 0x10;
    var_f1 = fabsf(temp_f4);
    temp_f5 = M2C_FIELD(temp_5, f32 *, 4);
    sp4 = temp_f5;
    temp_f2 = fabsf(temp_f5);
    temp_f6 = M2C_FIELD(temp_5, f32 *, 8);
    sp8 = temp_f6;
    spC = M2C_FIELD(temp_5, f32 *, 0xC);
    if (var_f1 < temp_f2) {
        var_f1 = temp_f2;
    }
    temp_f0 = fabsf(temp_f6);
    if (var_f1 < temp_f0) {
        var_f1 = temp_f0;
    }
    *arg2 = var_f1;
    if (D_0061208C__0051F128 == 0) {
        D_0061208C__0051F128 = 1;
    }
    temp_4 = arg0 + 0x10;
    temp_5_2 = (u8 *)&D_006A0010__0051F128 + 0x10;
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0) * temp_f4;
    temp_6 = arg0 + 0x20;
    temp_f3 = M2C_FIELD(arg0, f32 *, 4) * temp_f4;
    temp_7 = (u8 *)&D_006A0010__0051F128 + 0x20;
    temp_f1 = M2C_FIELD(arg0, f32 *, 8) * temp_f4;
    temp_9 = arg0 + 0x30;
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xC) * temp_f4;
    temp_8 = (u8 *)&D_006A0010__0051F128 + 0x30;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 0) = temp_f2_2;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 4) = temp_f3;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 8) = temp_f1;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 0xC) = temp_f0_2;
    sp10 = temp_f2_2;
    sp14 = temp_f3;
    sp18 = temp_f1;
    sp1C = temp_f0_2;
    temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x10) * temp_f5;
    temp_f3_2 = M2C_FIELD(temp_4, f32 *, 0xC) * temp_f5;
    temp_f1_2 = M2C_FIELD(temp_4, f32 *, 4) * temp_f5;
    temp_f0_3 = M2C_FIELD(temp_4, f32 *, 8) * temp_f5;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 0x10) = temp_f2_3;
    M2C_FIELD(temp_5_2, f32 *, 0xC) = temp_f3_2;
    M2C_FIELD(temp_5_2, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_5_2, f32 *, 8) = temp_f0_3;
    sp10 = temp_f2_3;
    sp14 = temp_f1_2;
    sp18 = temp_f0_3;
    sp1C = temp_f3_2;
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x20) * temp_f6;
    temp_f1_3 = M2C_FIELD(temp_6, f32 *, 4) * temp_f6;
    temp_f3_3 = M2C_FIELD(temp_6, f32 *, 0xC) * temp_f6;
    temp_f2_4 = M2C_FIELD(temp_6, f32 *, 8) * temp_f6;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 0x20) = temp_f0_4;
    sp10 = temp_f0_4;
    sp14 = temp_f1_3;
    sp18 = temp_f2_4;
    sp1C = temp_f3_3;
    M2C_FIELD(temp_7, f32 *, 4) = temp_f1_3;
    M2C_FIELD(temp_7, f32 *, 0xC) = temp_f3_3;
    M2C_FIELD(temp_7, f32 *, 8) = temp_f2_4;
    M2C_FIELD(&D_006A0010__0051F128, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
    return &D_006A0010__0051F128;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F128);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* VU0 data memory: scalar at 0x110040D0, vec4 at 0x110040C0, then microprogram 0 */
extern "C" void func_0051F2A4(f32 *v, f32 s) {
    volatile f32 *d = (volatile f32 *)0x110040C0;
    *(volatile f32 *)0x110040D0 = s;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    d[3] = v[3];
    M2C_SYNC();
#ifdef SM2_PORT
    sm2_port_vu0_callms(0);
#else
    __asm__ volatile("vcallms 0x0" : : : "memory");
#endif
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F2A4);
#endif

extern "C" s16 func_0051F2E8(void) {
#ifdef SM2_PORT
    return (s16) sm2_port_vu0_cfc2(15);
#else
    return (s16) M2C_ASM_OUT(u32, __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop\n\tcfc2.ni %0, $vi15" : "=r"(_o) :  : "memory"));
#endif
}

extern "C" M2C_UNK func_0051F2E8__ext() __asm__("func_0051F2E8");

extern "C" void func_0051F308(void) {
    func_0051F2E8__ext();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 *func_0051F128__0051F324(f32 *, void *, f32 *) __asm__("func_0051F128");
extern "C" void func_00579568__0051F324(f32 *, f32 *, f32 *) __asm__("func_00579568");
extern "C" void func_0051A720__0051F324(s32) __asm__("func_0051A720");
extern "C" void func_0051F2A4__0051F324(f32 *, f32) __asm__("func_0051F2A4");
extern "C" u8 *func_0051F000__0051F324(void *, u32, void *, f32 *) __asm__("func_0051F000");
extern "C" s32 func_0051F308__0051F324(f32 *, u32, f32) __asm__("func_0051F308");
extern "C" u8 *D_00611FFC__0051F324 __asm__("D_00611FFC");
extern "C" u8 *D_00612008__0051F324 __asm__("D_00612008");
extern "C" u8 D_00611EA8__0051F324[] __asm__("D_00611EA8");
extern "C" u8 D_00611F68__0051F324[] __asm__("D_00611F68");
extern "C" u8 D_006A00B0__0051F324[] __asm__("D_006A00B0");
extern "C" s32 D_006110CC__0051F324 __asm__("D_006110CC");
/* the EE waits here until the program running on VU0 has finished */
#ifdef SM2_PORT
#define WAIT_VU0__0051F324() M2C_SYNC()
#else
#define WAIT_VU0__0051F324() __asm__ volatile("vnop\n\tvnop\n\tvnop\n\tvnop" : : : "memory")
#endif
/* put a mesh in the list of things to draw, if the camera can see it */
extern "C" void func_0051F324(u8 *mesh, f32 *place, u8 *how, void **look) {
    struct { f32 at[4], centre[4], seen[4], scale; } f __attribute__((aligned(16)));
    u32 flags = 0, i;
    u8 *old, *item;
    s32 *from, *to, order;
    f32 radius;
    if (mesh == 0) return;
    WAIT_VU0__0051F324();
    if (how != 0) flags = *(u32 *)how;
    radius = *(f32 *)(mesh + 0x30);
    f.scale = 1.0f;
    if (flags & 2) {
        place = func_0051F128__0051F324(place, how, &f.scale);
        radius = radius * f.scale;
    }
    f.centre[0] = *(f32 *)(mesh + 0x20);
    f.centre[1] = *(f32 *)(mesh + 0x24);
    f.centre[2] = *(f32 *)(mesh + 0x28);
    f.centre[3] = 1.0f;
    func_00579568__0051F324(f.seen, place, f.centre);
    f.at[0] = f.seen[0];
    f.at[1] = f.seen[1];
    f.at[2] = f.seen[2];
    f.at[3] = f.seen[3];
    if (*(s32 *)(D_00611FFC__0051F324 + 0x358) != 0) func_0051A720__0051F324(0);
    func_0051F2A4__0051F324(f.at, radius);
    WAIT_VU0__0051F324();
    if (*(s32 *)(mesh + 0x18) != 0) {                /* a nearer or farther version of it */
        u8 *other = func_0051F000__0051F324(mesh, flags, how, f.at);
        if (other != 0) mesh = other;
    }
    old = D_00612008__0051F324;
    item = (u8 *)(((u32)old + 0x3F) & -0x40);
    D_00612008__0051F324 = item + 0x60;
    *(u8 **)(item + 0x4C) = mesh;
    from = (s32 *)place;
    to = (s32 *)item;
    for (i = 0; i < 16; i += 4) {
        s32 a = from[i], b = from[i + 1], c = from[i + 2], d = from[i + 3];
        to[i] = a;
        to[i + 1] = b;
        to[i + 2] = c;
        to[i + 3] = d;
    }
    *(s32 *)(item + 0x44) = 0;
    *(s32 *)(item + 0x40) = 0;
    *(f32 *)(item + 0x58) = f.scale;
    if (how == 0) *(u8 **)(item + 0x54) = D_006A00B0__0051F324;
    else if ((s32)flags < 0) *(u8 **)(item + 0x54) = how;
    else {
        u8 *copy = (u8 *)(((u32)D_00612008__0051F324 + 0xF) & -0x10);
        D_00612008__0051F324 = copy + 0x30;
        *(u8 **)(item + 0x54) = copy;
        *(s32 *)(copy + 0) = *(s32 *)(how + 0);
        *(s32 *)(copy + 4) = *(s32 *)(how + 4);
        *(s32 *)(copy + 8) = *(s32 *)(how + 8);
        *(f32 *)(copy + 0x10) = *(f32 *)(how + 0x10);
        *(f32 *)(copy + 0x14) = *(f32 *)(how + 0x14);
        *(f32 *)(copy + 0x18) = *(f32 *)(how + 0x18);
        *(f32 *)(copy + 0x1C) = *(f32 *)(how + 0x1C);
        *(s32 *)(copy + 0x20) = *(s32 *)(how + 0x20);
    }
    *(void **)(item + 0x50) = look != 0 ? *look : D_00611F68__0051F324;
    order = func_0051F308__0051F324(f.at, flags, radius);
    if (order == -1) { D_00612008__0051F324 = old; return; }
    *(s32 *)(item + 0x48) = order;
    for (i = 0; i < *(u32 *)(mesh + 8); i++) {
        u8 *part = *(u8 **)(*(u8 **)(mesh + 0xC) + i * 8 + 4), *look_of, *shader, *vt;
        *(s32 *)(D_00611EA8__0051F324 + 0x34) += *(s32 *)(part + 0x40);
        look_of = *(u8 **)(part + 0x38);
        shader = *(u8 **)(look_of + 4);
        vt = *(u8 **)(shader + 4);
        (*(void (**)(void *, void *, void *, void *))(vt + 0x24))(shader + *(s16 *)(vt + 0x20), item, part, look_of);
    }
    *(s32 *)(D_00611EA8__0051F324 + 0x30) += *(s32 *)(mesh + 0x3C);
    if (*(u8 **)(mesh + 0x34) != 0) *(s32 *)(*(u8 **)(mesh + 0x34) + 0x44) = D_006110CC__0051F324;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F324);
#endif

extern "C" void func_0051F660(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00579600__0051F668(f32 *, f32 *) __asm__("func_00579600");
extern "C" u32 D_00612008__0051F668 __asm__("D_00612008");
static inline void copy_0051F668(f32 *o, f32 *m) {
    s32 *a = (s32 *)o, *b = (s32 *)m, i;
    for (i = 0; i < 16; i += 4) {
        s32 x = b[i], y = b[i + 1], z = b[i + 2], w = b[i + 3];
        a[i] = x;
        a[i + 1] = y;
        a[i + 2] = z;
        a[i + 3] = w;
    }
}
static inline void mul_0051F668(f32 *o, f32 *a, f32 *b) {                 /* o = a * b */
    f32 r[16];
    s32 i, k;
    for (i = 0; i < 16; i += 4)
        for (k = 0; k < 4; k++) r[i + k] = ((a[k] * b[i] + a[4 + k] * b[i + 1]) + a[8 + k] * b[i + 2]) + a[12 + k] * b[i + 3];
    for (i = 0; i < 16; i++) o[i] = r[i];
}
/* the matrices of the bones a piece of skin uses, for the way its thing is drawn */
extern "C" void func_0051F668(f32 *out, u8 *item, u8 *skin) {
    struct { f32 inv[16], m[16], world[16]; } f __attribute__((aligned(16)));
    s32 *how = *(s32 **)(item + 0x54);
    s32 flags = how[0];
    f32 *bones, *rest;
    u32 i, n;
    s32 k;
    if (flags & 0x10) {                                  /* ready to use */
        bones = (f32 *)how[2];
        n = *(u32 *)(skin + 8);
        u8 *which = *(u8 **)(skin + 0xC);
        for (i = 0; i < n; i++) copy_0051F668(out + i * 16, bones + which[i] * 16);
    } else if (flags & 8) {                              /* seen from the thing */
        rest = *(f32 **)(*(u8 **)(item + 0x4C) + 0x14);
        bones = (f32 *)how[2];
        for (i = 0; i < *(u32 *)(skin + 8); i++) {
            k = (*(u8 **)(skin + 0xC))[i] * 16;
            mul_0051F668(out + i * 16, bones + k, rest + k);
        }
    } else if (flags & 4) {                              /* in the world: undo the thing's own place */
        rest = *(f32 **)(*(u8 **)(item + 0x4C) + 0x14);
        bones = (f32 *)how[2];
        if (*(f32 **)(item + 0x40) == 0) {
            f32 *m = (f32 *)item, *own = (f32 *)((D_00612008__0051F668 + 0x3F) & -0x40);
            D_00612008__0051F668 = (u32)(own + 16);
            *(f32 **)(item + 0x40) = own;
            if ((how[0] >> 1) & 1) {
                f32 *size = (f32 *)how + 4, *s = f.inv, *rows = f.inv + 4;
                for (i = 0; i < 3; i++) s[i] = 1.0f / size[i];
                s[3] = 0.0f;
                for (i = 0; i < 12; i++) rows[i] = m[i] * s[i >> 2];
                for (i = 0; i < 12; i++) f.m[i] = rows[i];
                for (; i < 16; i++) f.m[i] = m[i];
            } else copy_0051F668(f.m, m);
            func_00579600__0051F668(f.inv, f.m);
            copy_0051F668(*(f32 **)(item + 0x40), f.inv);
        }
        copy_0051F668(f.world, *(f32 **)(item + 0x40));
        for (i = 0; i < *(u32 *)(skin + 8); i++) {
            k = (*(u8 **)(skin + 0xC))[i] * 16;
            mul_0051F668(f.m, bones + k, rest + k);
            mul_0051F668(out + i * 16, f.world, f.m);
        }
    } else {
        n = *(u32 *)(skin + 8);
        for (i = 0; i < n; i++)
            for (k = 0; k < 16; k++) out[i * 16 + k] = k % 5 == 0 ? 1.0f : 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051E5A4", func_0051F668);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB14);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB28);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067AB80);

INCLUDE_RODATA("asm/nonmatchings/cod/0051E5A4", D_0067ABD8);
