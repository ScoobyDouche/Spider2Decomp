#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* ghidra */
struct code_003FB0E8 {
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
extern "C" u32 D_005E54E0__003FB0E8 __asm__("D_005E54E0");
extern "C" int D_005E2710__003FB0E8 __asm__("D_005E2710");
extern "C" float D_00661FF0__003FB0E8 __asm__("D_00661FF0");
extern "C" u8 D_00662428__003FB0E8 __asm__("D_00662428");
extern "C" void func_0030AD58__003FB0E8(void *) __asm__("func_0030AD58");
extern "C" s32 func_003D6840__003FB0E8(void *, void *, s32, f32) __asm__("func_003D6840");
extern "C" void func_003D8F14__003FB0E8(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003E2380__003FB0E8() __asm__("func_003E2380");
extern "C" void func_003E23F0__003FB0E8() __asm__("func_003E23F0");

extern "C" void func_003FB0E8() {
  void *pvVar1;
  int iVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u8* &puStack_3c = *(u8* *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  
  D_005E54E0__003FB0E8 = 0;
  pvVar1 = *(void **)(D_005E2710__003FB0E8 + 0x1c8);
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__003FB0E8(pvVar1);
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  uStack_50 = *(u32 *)(iVar2 + 0x30);
  uStack_4c = *(u32 *)(iVar2 + 0x34);
  uStack_48 = *(u32 *)(iVar2 + 0x38);
  puStack_3c = &D_00662428__003FB0E8;
  uStack_40 = 0;
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  func_003E2380__003FB0E8();
  func_003D6840__003FB0E8(*(void **)(*(int *)(D_005E2710__003FB0E8 + 0x1c4) + 4),&uStack_50,(s32)(int)&uStack_40,
                D_00661FF0__003FB0E8);
  func_003E23F0__003FB0E8();
  func_003D8F14__003FB0E8(&uStack_40,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB0E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" s32 func_003DE03C__003FB1B8(s32, void *, void *, void *) __asm__("func_003DE03C");
extern "C" void func_003FB4FC__003FB1B8(s32) __asm__("func_003FB4FC");
extern "C" u8 D_005E5520__003FB1B8[] __asm__("D_005E5520");

extern "C" void func_003FB1B8(void *arg0) {
    u8 *p = D_005E5520__003FB1B8;
    u8 *end = D_005E5520__003FB1B8 + 0xFC;
    do {
        void *t = *(void **)p;
        if (t == 0) {
            *(void **)p = arg0;
            func_003FB4FC__003FB1B8(func_003DE03C__003FB1B8(M2C_FIELD(arg0, s32 *, 0x70), p + 4, p + 0x10, end));
            return;
        }
        if (t == arg0) return;
        p += 0x1C;
    } while (p < end);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB1B8);
#endif

struct E3FB { s32 id; s32 pad[6]; };
extern "C" E3FB D_005E5520__003FB228[9] __asm__("D_005E5520");
extern "C" void func_003FB228(s32 id) {
    E3FB *e = D_005E5520__003FB228;
    do {
        if (e->id == id) {
            e->id = 0;
            return;
        }
        e++;
    } while ((s32)e < (s32)(D_005E5520__003FB228 + 9));
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_005E5520__003FB25C[] __asm__("D_005E5520");
static inline s32 neg_003FB25C(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 lo_003FB25C(f32 a, f32 b) { return b < a ? b : a; }
extern "C" void func_003FB25C(f32 *a, f32 *b, s32 *list, f32 *r) {
    f32 sum[3], low[3];
    s32 i;
    u8 *e;
    for (i = 0; i < 3; i++) { sum[i] = a[i] + b[i]; low[i] = lo_003FB25C(a[i], b[i]) - r[i]; }
    for (e = D_005E5520__003FB25C; e < D_005E5520__003FB25C + 0xFC; e += 0x1C) {
        s32 id = *(s32 *)e, out = 0;
        if (id == 0) continue;
        for (i = 0; i < 3; i++) out |= neg_003FB25C(lo_003FB25C(sum[i] - *(f32 *)(e + 4 + i * 4), *(f32 *)(e + 0x10 + i * 4)) - low[i]);
        if (out) continue;
        list[1 + list[0]] = id;
        list[0] = list[0] + 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB25C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_005E5520__003FB348[] __asm__("D_005E5520");
static inline s32 neg_003FB348(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 lo_003FB348(f32 a, f32 b) { return b < a ? b : a; }
extern "C" void func_003FB348(f32 *p, s32 *list, f32 r) {
    f32 sum[3], low[3];
    s32 i;
    u8 *e;
    for (i = 0; i < 3; i++) { sum[i] = p[i] + p[i]; low[i] = p[i] - r; }
    for (e = D_005E5520__003FB348; e < D_005E5520__003FB348 + 0xFC; e += 0x1C) {
        s32 id = *(s32 *)e, out = 0;
        if (id == 0) continue;
        for (i = 0; i < 3; i++) out |= neg_003FB348(lo_003FB348(sum[i] - *(f32 *)(e + 4 + i * 4), *(f32 *)(e + 0x10 + i * 4)) - low[i]);
        if (out) continue;
        list[1 + list[0]] = id;
        list[0] = list[0] + 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB348);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 *D_005E5820__003FB41C __asm__("D_005E5820");
extern "C" s32 D_005F2A3C__003FB41C __asm__("D_005F2A3C");
extern "C" f32 D_00666680__003FB41C[] __asm__("D_00666680");
static inline s32 neg_003FB41C(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 lo_003FB41C(f32 a, f32 b) { return b < a ? b : a; }
extern "C" s32 func_003FB41C(f32 *p, f32 r) {
    f32 z0 = p[2] - r, z1 = p[2] + r, x0 = p[0] - r, x1 = p[0] + r;
    f32 *e = D_005E5820__003FB41C;
    s32 n, i;
    for (n = D_005F2A3C__003FB41C; n != 0; n--, e += 16) {
        s32 out = 0;
        for (i = 0; i < 4; i++) {
            f32 a = lo_003FB41C(e[i] - x0, e[4 + i] - z0), b = lo_003FB41C(x1 - e[8 + i], z1 - e[12 + i]);
            out += neg_003FB41C(lo_003FB41C(a, b) - D_00666680__003FB41C[i]);
        }
        if (out != 4) return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB41C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 0.99; arm 24/24 states, cover 0.39 */
/* ghidra */
struct code_003FB4FC {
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
extern "C" u32 D_005F2A3C__003FB4FC __asm__("D_005F2A3C");
extern "C" u8 * D_005E5820__003FB4FC __asm__("D_005E5820");
extern "C" float D_00661FFC__003FB4FC __asm__("D_00661FFC");
extern "C" float D_00661FF8__003FB4FC __asm__("D_00661FF8");
extern "C" float D_00661FF4__003FB4FC __asm__("D_00661FF4");
extern "C" u32 D_005E5520__003FB4FC __asm__("D_005E5520");
extern "C" void func_003DE03C__003FB4FC(s32, s32, s32) __asm__("func_003DE03C");
extern "C" s32 func_003FBE1C__003FB4FC(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003FB4FC(void *, s32) __asm__("func_003FBE30");

extern "C" void func_003FB4FC(s32 param_1,s32 param_2) {
  void *pvVar1;
  u16 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  s64 lVar10;
  int *piVar11;
  u32 uVar12;
  int iVar13;
  s64 lVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  u8 _sm2f[0x110] __attribute__((aligned(16)));
  u32 &uStack_110 = *(u32 *)(_sm2f + 0x0);
  int (&aiStack_10c)[35] = *(int (*)[35])(_sm2f + 0x4);
  float (&afStack_80)[2] = *(float (*)[2])(_sm2f + 0x90);
  float &fStack_78 = *(float *)(_sm2f + 0x98);
  float (&afStack_70)[2] = *(float (*)[2])(_sm2f + 0xA0);
  float &fStack_68 = *(float *)(_sm2f + 0xA8);
  
  fVar5 = D_00661FFC__003FB4FC;
  D_005F2A3C__003FB4FC = 0;
  uStack_110 = 0;
  pfVar18 = (float *)(D_005E5820__003FB4FC + 0x20);
  pfVar17 = (float *)(D_005E5820__003FB4FC + 0x30);
  pfVar16 = (float *)(D_005E5820__003FB4FC + 0x10);
  pfVar15 = (float *)D_005E5820__003FB4FC;
  iVar19 = 0;
  do {
    pvVar1 = (void *)(&D_005E5520__003FB4FC)[iVar19 * 7];
    iVar20 = iVar19 + 1;
    if ((pvVar1 != (void *)0x0) && ((*(u16 *)((int)pvVar1 + 0x60) >> 7 & 1) == 0)) {
      lVar14 = 0;
      pfVar6 = pfVar18;
      pfVar7 = pfVar17;
      pfVar8 = pfVar16;
      pfVar9 = pfVar15;
      while (pfVar15 = pfVar9, pfVar16 = pfVar8, pfVar17 = pfVar7, pfVar18 = pfVar6,
            lVar10 = func_003FBE1C__003FB4FC((void *)(&D_005E5520__003FB4FC)[iVar19 * 7]), lVar14 < lVar10) {
        lVar10 = func_003FBE30__003FB4FC(pvVar1,lVar14);
        iVar13 = (int)lVar10;
        lVar14 = (s64)((int)lVar14 + 1);
        pfVar6 = pfVar18;
        pfVar7 = pfVar17;
        pfVar8 = pfVar16;
        pfVar9 = pfVar15;
        if (((*(u16 *)(iVar13 + 0x60) >> 3 & 1) == 0) &&
           (uVar2 = *(u16 *)(iVar13 + 0x60) >> 7, (uVar2 & 1) == 0)) {
          uVar12 = 0;
          if (((uVar2 & 1) < uStack_110) && (aiStack_10c[0] != lVar10)) {
            piVar11 = aiStack_10c;
            uVar12 = 1;
            while ((piVar11 = piVar11 + 1, uVar12 < uStack_110 && (*piVar11 != lVar10))) {
              uVar12 = uVar12 + 1;
            }
          }
          if (uVar12 == uStack_110) {
            aiStack_10c[uStack_110] = iVar13;
            uStack_110 = uStack_110 + 1;
            func_003DE03C__003FB4FC((s64)*(int *)(iVar13 + 0x70),(s64)(int)afStack_80,(s64)(int)afStack_70)
            ;
            *pfVar15 = afStack_70[0] + fVar5;
            *pfVar16 = fStack_68 + fVar5;
            *pfVar18 = afStack_80[0] - fVar5;
            *pfVar17 = fStack_78 - fVar5;
            D_005F2A3C__003FB4FC = D_005F2A3C__003FB4FC + 1;
            pfVar6 = pfVar18 + 1;
            pfVar7 = pfVar17 + 1;
            pfVar8 = pfVar16 + 1;
            pfVar9 = pfVar15 + 1;
            if ((D_005F2A3C__003FB4FC & 3) == 0) {
              pfVar6 = pfVar18 + 0xd;
              pfVar7 = pfVar17 + 0xd;
              pfVar8 = pfVar16 + 0xd;
              pfVar9 = pfVar15 + 0xd;
            }
          }
        }
      }
    }
    fVar4 = D_00661FF8__003FB4FC;
    fVar3 = D_00661FF4__003FB4FC;
    iVar19 = iVar20;
  } while (iVar20 < 9);
  for (uVar12 = -D_005F2A3C__003FB4FC & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pfVar15 = fVar3;
    *pfVar16 = fVar3;
    pfVar15 = pfVar15 + 1;
    *pfVar18 = fVar4;
    pfVar16 = pfVar16 + 1;
    *pfVar17 = fVar4;
    pfVar18 = pfVar18 + 1;
    pfVar17 = pfVar17 + 1;
    D_005F2A3C__003FB4FC = D_005F2A3C__003FB4FC + 1;
  }
  D_005F2A3C__003FB4FC = (int)D_005F2A3C__003FB4FC >> 2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB4FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_001395AC__003FB78C(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__003FB78C(s32) __asm__("func_00139810");
extern "C" s32 func_003B5B7C__003FB78C(void *, void *, s32) __asm__("func_003B5B7C");
extern "C" void * func_003C7EA0__003FB78C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003FB78C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FA710__003FB78C(void *) __asm__("func_003FA710");
extern "C" void func_003FADB4__003FB78C(void *) __asm__("func_003FADB4");
extern "C" void func_003FAF48__003FB78C(void *) __asm__("func_003FAF48");
extern "C" void func_003FB1B8__003FB78C(void *) __asm__("func_003FB1B8");
extern "C" void func_003FB228__003FB78C(void *) __asm__("func_003FB228");
extern "C" void func_0044E3E0__003FB78C(void *) __asm__("func_0044E3E0");
extern "C" void func_00457AB0__003FB78C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003FB78C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00458338__003FB78C(void *, void *, void *) __asm__("func_00458338");
extern "C" void * func_0051E474__003FB78C(void *) __asm__("func_0051E474");
extern "C" void * func_0051E4B0__003FB78C(void *) __asm__("func_0051E4B0");
extern "C" s32 func_0058B900__003FB78C(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FB78C(s32) __asm__("func_0058B948");
extern "C" u8 * func_0058BAD8__003FB78C(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" void func_0058C688__003FB78C(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003FB78C(void *) __asm__("func_0058F980");
extern "C" s32 func_0058FA00__003FB78C(void *, u32, s32) __asm__("func_0058FA00");
extern "C" u8 D_00662000__003FB78C[] __asm__("D_00662000");

struct Text_003FB78C { u32 s, length, pad[2]; };
/* a name to look things up by, in small letters */
struct Key_003FB78C {
    u32 hash;
    u8 name[28];
};
struct List_003FB78C { void **begin, **end; s32 pad8; void **top; };
#define W_003FB78C(o, at) (*(s32 *)((o) + (at)))
#define P_003FB78C(o, at) (*(u8 **)((o) + (at)))
static inline void push_003FB78C(List_003FB78C *v, void *x) {
    void **it = v->end, **mem, **to;
    s32 n, room;
    if (it != v->top) {
        if (it != 0) *it = x;
        v->end++;
        return;
    }
    n = it - v->begin;
    room = n + ((u32)n < 1 ? 1 : n);
    if (room != 0) mem = (void **)((u32)(room * 4) > 128 ? func_003C7EA0__003FB78C(room * 4) : func_00139810__003FB78C(room * 4));
    else mem = 0;
    to = mem;
    if (it != v->begin) {
        n = (u8 *)it - (u8 *)v->begin;
        to = (void **)(func_0058BAD8__003FB78C(mem, v->begin, n) + n);
    }
    *to++ = x;
    it = v->begin;
    if (it != 0) {
        n = (v->top - it) * 4;
        if ((u32)n > 128) func_003C7EF0__003FB78C(it);
        else func_001395AC__003FB78C(it, n);
    }
    v->begin = mem;
    v->end = to;
    v->top = mem + room;
}
/* all the sounds of that name */
static inline void add_003FB78C(u8 *self, Key_003FB78C *key, u8 *name) {
    s32 i;
    s8 *c;
    void *it;
    for (i = 3; i >= 0; i--) ((s64 *)key)[i] = 0;
    key->hash = 0;
    for (c = (s8 *)name; *c != 0; c++) {
        u32 h = key->hash >> 27 | key->hash << 5;
        key->hash = h ^ (func_0058B900__003FB78C(*c) != 0 ? func_0058B948__003FB78C(*c) : *c);
    }
    func_0058C688__003FB78C(key->name, name, 27);
    func_0058F980__003FB78C(key->name);
    for (it = func_0051E474__003FB78C(key); it != 0; it = func_0051E4B0__003FB78C(it)) push_003FB78C((List_003FB78C *)(self + 0x1C), it);
}
#define ENTRY_003FB78C(i) (P_003FB78C(P_003FB78C(set, 0x30), 8) + (u16)(i) * 0x28)
/* turns a thing's own sound on or off, found by its name and an R the first time */
extern "C" void func_003FB78C(u8 *self, s32 on, u8 *set) {
    struct {
        union {
            struct { Text_003FB78C all, mine, r; } text;
            Key_003FB78C key;
        } u;
        Key_003FB78C key;
    } f __attribute__((aligned(16)));
    u8 *e;
    s32 i, end;

    if (on != 0) {
        if (W_003FB78C(self, 0xDC) == -1) {
            func_00457AB0__003FB78C(&f.u.text.mine, self + 0x84, -1);
            func_00457AB0__003FB78C(&f.u.text.r, D_00662000__003FB78C, -1);
            func_00458338__003FB78C(&f.u.text.all, &f.u.text.mine, &f.u.text.r);
            func_00457DD0__003FB78C(&f.u.text.r, 2);
            func_00457DD0__003FB78C(&f.u.text.mine, 2);
            i = W_003FB78C(P_003FB78C(set, 0x30), 0xA8);
            end = i + W_003FB78C(P_003FB78C(set, 0x30), 0x17C);
            for (; i < end; i++) {
                e = ENTRY_003FB78C(i);
                if (func_003B5B7C__003FB78C(P_003FB78C(set, 0x30), e, 0) == 0) continue;
                if (func_0058FA00__003FB78C(e, f.u.text.all.s, f.u.text.all.length) != 0) continue;
                W_003FB78C(self, 0xDC) = i;
                add_003FB78C(self, &f.key, e);
                break;
            }
            func_00457DD0__003FB78C(&f.u.text.all, 2);
        } else {
            e = ENTRY_003FB78C(W_003FB78C(self, 0xDC));
            func_003B5B7C__003FB78C(P_003FB78C(set, 0x30), e, 0);
            add_003FB78C(self, &f.u.key, e);
        }
        if (!(*(u16 *)(self + 0x60) >> 3 & 1)) func_003FADB4__003FB78C(self);
        *(u16 *)(self + 0x60) |= 8;
        func_003FB1B8__003FB78C(self);
    } else {
        func_003FAF48__003FB78C(self);
        W_003FB78C(self, 0x20) = W_003FB78C(self, 0x1C);
        func_003FA710__003FB78C(self);
        W_003FB78C(self, 0xA4) = 0;
        W_003FB78C(self, 0xE0) = 0;
        W_003FB78C(self, 0xE4) = 0;
        if (P_003FB78C(self, 0x108) != 0) {
            func_0044E3E0__003FB78C(P_003FB78C(self, 0x108));
            W_003FB78C(self, 0x108) = 0;
        }
        W_003FB78C(self, 0x10C) = 0;
        *(u16 *)(self + 0x60) &= ~8;
        func_003FB228__003FB78C(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB78C);
#endif

struct Unk003FBD80_0;
struct Unk003FBD80_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_003FBD80(Unk003FBD80_0* a4) {
    return a4->f2C;
}

struct Unk003FBD88_0;
struct Unk003FBD88_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_003FBD88(Unk003FBD88_0* a4) {
    return (a4->f2C + 32);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FBD94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { f32 x, y, z; } spv0;
    f32 spC;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    temp_f3 = (f32) (arg1 & 0xFF) * 0.003921569f;
    spv0.x = temp_f3;
    spC = 1.0f;
    spv0.y = (f32) (arg2 & 0xFF) * 0.003921569f;
    spv0.z = (f32) (arg3 & 0xFF) * 0.003921569f;
    temp_2 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_2, f32 *, 0x20) = temp_f3;
    temp_2_2 = temp_2 + 0x20;
    M2C_FIELD(temp_2_2, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_2_2, f32 *, 8) = spv0.z;
    M2C_FIELD(temp_2_2, f32 *, 0xC) = spC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBD94);
#endif

extern "C" s32 func_003FBE1C(void *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x78) - M2C_FIELD(arg0, s32 *, 0x74)) >> 1;
}

struct G3F { char pad[0x1c4]; s32 **tbl; };
struct P3F { char pad[0x74]; u16 *ids; };
extern "C" G3F *D_005E2710__003FBE30 __asm__("D_005E2710");
extern "C" s32 func_003FBE30(P3F *p, s32 i) {
    s32 off = i * 2; return (*D_005E2710__003FBE30->tbl)[*(u16 *)((char *)p->ids + off)];
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 1.00 */
/* ghidra */
struct code_003FBE60 {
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
extern "C" int D_005E2710__003FBE60 __asm__("D_005E2710");

extern "C" s32 func_003FBE60(void *param_1,s32 param_2) {
  int iVar1;
  bool bVar2;
  u16 *puVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  
  iVar1 = *(int *)((int)param_1 + 0x10c);
  uVar6 = 0;
  if (iVar1 != 0) {
    iVar5 = (int)param_2 * 2;
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x34)) {
      puVar3 = *(u16 **)(iVar1 + 0x3c);
      do {
        if (((u32)*puVar3 ==
             *(u32 *)(*(int *)((u32)*(u16 *)(*(int *)((int)param_1 + 0x74) + iVar5) * 4 +
                               **(int **)(D_005E2710__003FBE60 + 0x1c4)) + 0xd0)) &&
           ((*(u32 *)(puVar3 + 4) & 2) == 0)) {
          bVar2 = true;
          goto LAB_003fbee8;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 6;
      } while (iVar4 < *(int *)(iVar1 + 0x34));
    }
    bVar2 = false;
LAB_003fbee8:
    if (bVar2) {
      iVar4 = 0;
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x10c) + 0x34);
      if (0 < iVar1) {
        puVar3 = *(u16 **)(*(int *)((int)param_1 + 0x10c) + 0x3c);
        do {
          if (((u32)*puVar3 ==
               *(u32 *)(*(int *)((u32)*(u16 *)(*(int *)((int)param_1 + 0x74) + iVar5) * 4 +
                                 **(int **)(D_005E2710__003FBE60 + 0x1c4)) + 0xd0)) &&
             (uVar6 = 1, (*(u32 *)(puVar3 + 4) & 1) != 0)) goto LAB_003fbf54;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 6;
        } while (iVar4 < iVar1);
      }
      uVar6 = 0;
LAB_003fbf54:
      uVar6 = uVar6 ^ 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBE60);
#endif

extern "C" f32 func_003FBF60(void *arg0) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xCC);
    }
    return var_f0;
}

/* ghidra */
typedef void code(...);

extern "C" u32 func_003FBF78(int param_1) {
  if ((*(u16 *)(param_1 + 0x60) >> 3 & 1) == 0) {
    return 0;
  }
  return *(u32 *)(param_1 + 0x10c);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_002177F8__003FBF9C(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_003FBF9C(void *arg0, void *arg1, void *arg2) {
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = arg1 + 0xC0;
    temp_3 = arg0 + 0x38;
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0xC0);
    sp8 = temp_f0;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = temp_f0;
    if (arg2 != NULL) {
        temp_f2 = M2C_FIELD(arg2, f32 *, 0xC0);
        temp_2_2 = arg2 + 0xC0;
        sp10 = temp_f2;
        temp_f2_2 = temp_f2 - M2C_FIELD(arg0, f32 *, 0x38);
        temp_f1 = M2C_FIELD(temp_2_2, f32 *, 4);
        sp14 = temp_f1;
        temp_f0_2 = M2C_FIELD(temp_2_2, f32 *, 8);
        sp18 = temp_f0_2;
        temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_3, f32 *, 8);
        temp_f1_2 = temp_f1 - M2C_FIELD(temp_3, f32 *, 4);
        sp8 = temp_f0_3;
        var_f0 = sqrtf((temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3));
    } else {
        var_f0 = 3.4028235e38f;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0;
    func_002177F8__003FBF9C(arg0, (s32) arg1, (s32) arg2, (s32) (arg0 + 0x28), NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBF9C);
#endif

struct Unk003FC058_0;
struct Unk003FC058_0 {
    char pad0[0x14];
    int f14;
};

extern "C" int func_003FC058(int, Unk003FC058_0* a5, int a6) {
    a5->f14 = a6;
    return 1;
}

struct Unk003FC064_0;
struct Unk003FC064_0 {
    char pad0[0x14];
    int f14;
};

extern "C" int func_003FC064(int, Unk003FC064_0* a5) {
    return a5->f14;
}

extern "C" void *func_003FC06C(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    return arg1 + 0x18;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003FC078(...);
extern "C" s32 func_003FBE1C__003FC078(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003FC078(void *, s32) __asm__("func_003FBE30");
extern "C" s32 func_003FBE60__003FC078(void *, s32) __asm__("func_003FBE60");

extern "C" void * func_003FC078(s32 param_1,void *param_2) {
  u16 uVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  
  lVar3 = func_003FBE1C__003FC078(param_2);
  lVar5 = (s32)*(int *)((int)param_2 + 0x18);
  pvVar2 = (void *)0x0;
  if (lVar5 < lVar3) {
    do {
      lVar3 = func_003FBE30__003FC078(param_2,lVar5);
      lVar4 = func_003FBE60__003FC078(param_2,(s32)*(int *)((int)param_2 + 0x18));
      *(int *)((int)param_2 + 0x18) = *(int *)((int)param_2 + 0x18) + 1;
      pvVar6 = (void *)lVar3;
      if (((*(u16 *)((int)pvVar6 + 0x60) & 1) == 0) && (lVar4 != 0)) {
        uVar1 = *(u16 *)((int)pvVar6 + 0x60);
        goto LAB_003fc10c;
      }
      lVar3 = func_003FBE1C__003FC078(param_2);
      lVar5 = (s32)*(int *)((int)param_2 + 0x18);
    } while (lVar5 < lVar3);
    uVar1 = *(u16 *)((int)pvVar6 + 0x60);
LAB_003fc10c:
    if (lVar4 == 0) {
      pvVar6 = (void *)0x0;
    }
    pvVar2 = (void *)0x0;
    if ((uVar1 & 1) == 0) {
      pvVar2 = pvVar6;
    }
  }
  return pvVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC078);
#endif

extern "C" f32 func_003FC138(void) {
    return 1.0f;
}

extern "C" f32 func_003FC148(s32, s32 arg1, s32 arg2) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg2 != arg1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

extern "C" s32 func_003FC164(s32 *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    var_4 = arg0;
    temp_6 = M2C_FIELD(var_4, s32 *, 0x78);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_4;
    }
loop_1:
    var_3 += 1;
    if (*var_4 != arg1) {
        goto block_3;
    }
    return 1;
block_3:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_1;
    }
block_4:
    return 0;
}

extern "C" M2C_UNK func_003FCC74__ext() __asm__("func_003FCC74");

extern "C" M2C_UNK func_003FCC74__003FC198(s32) __asm__("func_003FCC74");
extern "C" void func_003FC198(s32 arg0) {
    func_003FCC74__003FC198(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003FC1B4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__003FC1B4(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00449180__003FC1B4(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 * func_00449214__003FC1B4(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_003FC1B4(void *arg0) {
    s64 sp[2];
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        temp_2 = func_0040FD8C__003FC1B4(arg0 + 0x4C);
        if (temp_2 != 0) {
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__003FC1B4((void *) temp_2);
            }
            func_00449180__003FC1B4(sp, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x30);
            temp_3 = arg0 + 0x18;
            M2C_FIELD(arg0, f32 *, 0x18) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_3, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_3, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__003FC1B4((void *) temp_2);
            }
            func_00449214__003FC1B4(sp, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x3C);
            temp_2_2 = arg0 + 0x24;
            M2C_FIELD(arg0, f32 *, 0x24) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC1B4);
#endif

extern "C" M2C_UNK func_003FCC04();

extern "C" void func_003FC294(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x63) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x63) = 0;
    }
    func_003FCC04();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.38 */
/* m2c --context */
extern "C" void func_0030AD58__003FC2C8(void *) __asm__("func_0030AD58");
extern "C" s32 func_00314654__003FC2C8(void *) __asm__("func_00314654");
extern "C" s32 func_00314684__003FC2C8(void *) __asm__("func_00314684");
extern "C" s32 func_003D1DC0__003FC2C8(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");
extern "C" s32 * func_003E6000__003FC2C8(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_003FB348__003FC2C8(s32, s32, f32) __asm__("func_003FB348");
extern "C" void func_003FCC74__003FC2C8(void *) __asm__("func_003FCC74");
extern "C" s32 func_004326D8__003FC2C8(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_00439C14__003FC2C8(void *, void *, s32, void *, void *, void *, void *, void *, void *) __asm__("func_00439C14");
extern "C" void * func_00449FA8__003FC2C8(void *, void *, void *) __asm__("func_00449FA8");
extern "C" M2C_UNK func_0058BBD4__003FC2C8(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" void *D_005E2710__003FC2C8 __asm__("D_005E2710");
extern "C" s32 D_00608940__003FC2C8 __asm__("D_00608940");
extern "C" f32 D_00662018__003FC2C8 __asm__("D_00662018");
extern "C" M2C_UNK D_006864F0__003FC2C8 __asm__("D_006864F0");
extern "C" M2C_UNK D_00686500__003FC2C8 __asm__("D_00686500");

extern "C" s32 func_003FC2C8(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 _sm2f[0x130] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 &sp94 = *(s32 *)(_sm2f + 0x94);
    M2C_UNK &spA0 = *(M2C_UNK *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    s32 &spC4 = *(s32 *)(_sm2f + 0xC4);
    s32 &spC8 = *(s32 *)(_sm2f + 0xC8);
    s32 &spCC = *(s32 *)(_sm2f + 0xCC);
    s32 &spD0 = *(s32 *)(_sm2f + 0xD0);
    s32 &spD4 = *(s32 *)(_sm2f + 0xD4);
    void * &sp110 = *(void * *)(_sm2f + 0x110);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 *temp_20;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_4;
    s32 *var_2_5;
    s32 temp_3_3;
    s32 temp_3_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_3;
    void *temp_16;
    void *temp_18;
    void *temp_21;
    void *temp_2_10;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6;
    void *temp_7;

    if (M2C_FIELD(arg0, s8 *, 0x62) == 0) {
        goto block_2;
    }
    func_003FCC74__003FC2C8(arg0);
block_2:
    temp_18 = arg0 + 0x18;
    temp_21 = arg0 + 0x30;
    if (M2C_FIELD(arg0, s8 *, 0x61) == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_6 = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_20 = M2C_FIELD(arg0, s32 **, 0x48);
    temp_7 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 0);
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 0);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FC2C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FC2C8, f32 *, 8);
    M2C_FIELD(arg0, s32 **, 0x48) = NULL;
    M2C_FIELD(arg0, s32 **, 0x50) = NULL;
    var_2 = arg1 & 0x200;
    if (M2C_FIELD(arg0, s8 *, 0x62) == 0) {
        goto block_5;
    }
    func_003FCC74__003FC2C8(arg0);
    var_2 = arg1 & 0x200;
block_5:
    if (var_2 == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, s32 **, 0x48) = temp_20;
block_7:
    temp_3 = arg0 + 0xC;
    sp10 = M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    sp20 = M2C_FIELD(arg0, f32 *, 0xC);
    sp24 = M2C_FIELD(temp_3, f32 *, 4);
    sp28 = M2C_FIELD(temp_3, f32 *, 8);
    if (arg2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, s8 *, 0x63) = 1;
    goto block_10;
block_9:
    M2C_FIELD(arg0, s8 *, 0x63) = 0;
block_10:
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x61) = 1;
    if (!(arg1 & 0x800)) {
        goto block_15;
    }
    temp_2 = func_003E6000__003FC2C8(M2C_FIELD(D_005E2710__003FC2C8, void **, 0x1C4), &sp10, NULL);
    M2C_FIELD(arg0, s32 **, 0x48) = temp_2;
    if (temp_2 != NULL) {
        goto block_15;
    }
    if (M2C_FIELD(arg0, s8 *, 0x63) == 0) {
        goto block_15;
    }
    temp_2_2 = func_003E6000__003FC2C8(M2C_FIELD(D_005E2710__003FC2C8, void **, 0x1C4), &sp20, NULL);
    M2C_FIELD(arg0, s32 **, 0x48) = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_15;
    }
    sp34 = M2C_FIELD(&sp10, f32 *, 4);
    sp30 = sp10;
    sp38 = M2C_FIELD(&sp10, f32 *, 8);
    sp10 = sp20;
    M2C_FIELD(&sp10, f32 *, 4) = sp24;
    M2C_FIELD(&sp10, f32 *, 8) = sp28;
    sp20 = sp30;
    sp24 = sp34;
    sp28 = sp38;
block_15:
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    sp110 = NULL;
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, void **, 0x54) = NULL;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 **, 0x50) = NULL;
    if (arg3 == NULL) {
        goto block_41;
    }
    var_2_2 = 0;
    if (M2C_FIELD(arg3, void **, 0x14) == NULL) {
        goto block_25;
    }
    var_2_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != M2C_FIELD(arg3, s32 *, 0x10)) {
        goto block_25;
    }
    temp_f2 = M2C_FIELD(arg3, f32 *, 0xC);
    var_2_3 = 1;
    temp_f7 = M2C_FIELD(arg3, f32 *, 0);
    temp_f6 = M2C_FIELD(arg3, f32 *, 4);
    temp_f4 = M2C_FIELD(arg3, f32 *, 8);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0) - temp_f7;
    temp_f1 = M2C_FIELD(arg0, f32 *, 4) - temp_f6;
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - temp_f4;
    temp_f5 = temp_f2 * temp_f2;
    sp40 = temp_f3;
    sp44 = temp_f1;
    sp48 = temp_f0;
    if (((temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) <= temp_f5) {
        goto block_20;
    }
    var_2_3 = 0;
block_20:
    var_3 = 1;
    if (var_2_3 == 0) {
        goto block_24;
    }
    temp_f0_2 = M2C_FIELD(temp_3, f32 *, 8) - temp_f4;
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xC) - temp_f7;
    temp_f2_2 = M2C_FIELD(temp_3, f32 *, 4) - temp_f6;
    sp58 = temp_f0_2;
    sp50 = temp_f1_2;
    sp54 = temp_f2_2;
    if (((temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2)) <= temp_f5) {
        goto block_23;
    }
    var_3 = 0;
block_23:
    var_2_2 = 1;
    if (var_3 != 0) {
        goto block_25;
    }
block_24:
    var_2_2 = 0;
block_25:
    if (var_2_2 == 0) {
        goto block_41;
    }
    sp60 = sp10;
    sp64 = M2C_FIELD(&sp10, f32 *, 4);
    sp68 = M2C_FIELD(&sp10, f32 *, 8);
    sp6C = sp20;
    sp70 = sp24;
    sp74 = sp28;
    sp94 = 0;
    sp90 = 0;
    func_0058BBD4__003FC2C8(&spA0, 0, 0x30);
    if (func_003D1DC0__003FC2C8(M2C_FIELD(arg3, void **, 0x14), &sp60, NULL, NULL, &spA0) == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, s8 *, 0x60) = 1;
    goto block_29;
block_28:
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
block_29:
    if (M2C_FIELD(arg0, s8 *, 0x60) == 0) {
        goto block_100;
    }
    temp_2_3 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x18) = spB0;
    M2C_FIELD(temp_18, f32 *, 4) = spB4;
    M2C_FIELD(temp_18, f32 *, 8) = spB8;
    M2C_FIELD(arg0, f32 *, 0x24) = spA4;
    M2C_FIELD(temp_2_3, f32 *, 4) = spA8;
    M2C_FIELD(temp_2_3, f32 *, 8) = spAC;
    M2C_FIELD(arg0, void **, 0x54) = (void *) ((spC4 == 0) ? spC8 : NULL);
    if (spC4 == 0) {
        goto block_33;
    }
    sp110 = spCC;
    if (spCC != NULL) {
        goto block_34;
    }
    sp110 = spC8;
    goto block_34;
block_33:
    sp110 = NULL;
block_34:
    if (sp110 != NULL) {
        goto block_36;
    }
    var_2_4 = 0;
    goto block_38;
block_36:
    var_2_4 = M2C_FIELD(sp110, s32 *, 0x38);
block_38:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_2_4;
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 0xC00)) {
        goto block_54;
    }
    spD0 = 0;
    func_003FB348__003FC2C8((s32) temp_18, (s32) &spD0, 0.0f);
    var_2_5 = spD4;
    if (spD0 == 0) {
        goto block_52;
    }
    goto block_53;
block_41:
    temp_16 = arg0 + 0x24;
    if (func_00439C14__003FC2C8(&sp10, &sp20, 0, (void *) (M2C_FIELD(arg0, s32 *, 0x5C) | 0x2000), temp_18, temp_16, arg0 + 0x50, &sp110, arg0 + 0x54) == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, s8 *, 0x60) = 1;
    goto block_44;
block_43:
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
block_44:
    if (M2C_FIELD(arg0, s8 *, 0x60) == 0) {
        goto block_99;
    }
    if (sp110 != NULL) {
        goto block_47;
    }
    var_2_6 = 0;
    goto block_49;
block_47:
    var_2_6 = M2C_FIELD(sp110, s32 *, 0x38);
block_49:
    M2C_FIELD(arg0, s32 *, 0x4C) = var_2_6;
    if (M2C_FIELD(arg0, s32 **, 0x50) != NULL) {
        goto block_54;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 0xC00)) {
        goto block_54;
    }
    temp_f5_2 = M2C_FIELD(temp_16, f32 *, 8) * D_00662018__003FC2C8;
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x24) * D_00662018__003FC2C8;
    temp_f2_3 = M2C_FIELD(temp_16, f32 *, 4) * D_00662018__003FC2C8;
    sp40 = temp_f1_3;
    sp44 = temp_f2_3;
    sp48 = temp_f5_2;
    sp30 = M2C_FIELD(arg0, f32 *, 0x18) + temp_f1_3;
    sp34 = M2C_FIELD(temp_18, f32 *, 4) + temp_f2_3;
    sp38 = M2C_FIELD(temp_18, f32 *, 8) + temp_f5_2;
    temp_2_4 = func_003E6000__003FC2C8(M2C_FIELD(D_005E2710__003FC2C8, void **, 0x1C4), &sp30, NULL);
    M2C_FIELD(arg0, s32 **, 0x50) = temp_2_4;
    if (temp_2_4 != NULL) {
        goto block_54;
    }
block_52:
    var_2_5 = M2C_FIELD(arg0, s32 **, 0x48);
block_53:
    M2C_FIELD(arg0, s32 **, 0x50) = var_2_5;
block_54:
    if (M2C_FIELD(arg0, s8 *, 0x60) == 0) {
        goto block_99;
    }
    if (sp110 == NULL) {
        goto block_59;
    }
    if (!(M2C_FIELD(sp110, s32 *, 8) & 0x10000000)) {
        goto block_58;
    }
    func_0030AD58__003FC2C8(sp110);
block_58:
    temp_2_5 = M2C_FIELD(sp110, void **, 0x30);
    temp_f7_2 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 0x38);
    temp_f4_2 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 0x34);
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(temp_2_5, f32 *, 0x30);
    sp48 = temp_f7_2;
    sp44 = temp_f4_2;
    sp40 = temp_f3_2;
    temp_f2_4 = (M2C_FIELD(temp_2_5, f32 *, 0) * temp_f3_2) + (M2C_FIELD(temp_2_5, f32 *, 4) * temp_f4_2) + (M2C_FIELD(temp_2_5, f32 *, 8) * temp_f7_2);
    sp38 = (M2C_FIELD(temp_2_5, f32 *, 0x20) * temp_f3_2) + (M2C_FIELD(temp_2_5, f32 *, 0x24) * temp_f4_2) + (M2C_FIELD(temp_2_5, f32 *, 0x28) * temp_f7_2);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f2_4;
    temp_f0_3 = (M2C_FIELD(temp_2_5, f32 *, 0x10) * temp_f3_2) + (M2C_FIELD(temp_2_5, f32 *, 0x14) * temp_f4_2) + (M2C_FIELD(temp_2_5, f32 *, 0x18) * temp_f7_2);
    sp30 = temp_f2_4;
    M2C_FIELD(temp_21, f32 *, 8) = sp38;
    M2C_FIELD(temp_21, f32 *, 4) = temp_f0_3;
    sp34 = temp_f0_3;
    func_00449FA8__003FC2C8(&sp30, temp_2_5, arg0 + 0x24);
    temp_2_6 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp30;
    M2C_FIELD(temp_2_6, f32 *, 4) = sp34;
    M2C_FIELD(temp_2_6, f32 *, 8) = sp38;
    goto block_60;
block_59:
    temp_2_7 = arg0 + 0x24;
    temp_3_2 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
block_60:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (!(temp_3_3 & 0x400)) {
        goto block_99;
    }
    if (sp110 != NULL) {
        goto block_64;
    }
    if (!(temp_3_3 & 1)) {
        goto block_65;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 0x10;
block_64:
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        goto block_69;
    }
block_65:
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 0x10)) {
        goto block_70;
    }
    if (sp110 == NULL) {
        goto block_70;
    }
    temp_3_4 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0xAC)((void *)sp110 + M2C_FIELD(temp_3_4, s16 *, 0xA8), sp110) == 0) {
        goto block_70;
    }
    if (func_00314684__003FC2C8(sp110) == 0) {
        goto block_70;
    }
block_69:
    M2C_FIELD(arg0, s32 *, 0x58) = 2;
block_70:
    temp_3_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_3_5 & 1) {
        goto block_75;
    }
    if (!(temp_3_5 & 2)) {
        goto block_76;
    }
    if (sp110 == NULL) {
        goto block_77;
    }
    temp_3_6 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0xAC)((void *)sp110 + M2C_FIELD(temp_3_6, s16 *, 0xA8), sp110) == 0) {
        goto block_77;
    }
    if (func_00314654__003FC2C8(sp110) == 0) {
        goto block_76;
    }
block_75:
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
block_76:
block_77:
    if (func_004326D8__003FC2C8(D_00608940__003FC2C8, 0x59) == 0) {
        goto block_79;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) | 8);
block_79:
    if (sp110 != NULL) {
        goto block_81;
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x54);
    goto block_95;
block_81:
    if ((((u64) M2C_FIELD(sp110, u8 *, 9) >> 7) ^ 1) == 0) {
        goto block_97;
    }
    temp_3_8 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_8, s32 (**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_8, s16 *, 0x3D8), sp110) == 0) {
        goto block_85;
    }
    temp_3_9 = M2C_FIELD(sp110, void **, 0);
    temp_2_8 = M2C_FIELD(temp_3_9, void *(**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_9, s16 *, 0x3D8), sp110);
    temp_3_10 = M2C_FIELD(temp_2_8, void **, 0xC);
    temp_5 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x64);
    if (temp_5((void *)temp_2_8 + M2C_FIELD(temp_3_10, s16 *, 0x60), temp_5) == 1) {
        goto block_97;
    }
block_85:
    temp_3_11 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_11, s32 (**)(void *, void *), 0x8C)((void *)sp110 + M2C_FIELD(temp_3_11, s16 *, 0x88), sp110) == 0x10) {
        goto block_97;
    }
    if (!(M2C_FIELD(sp110, s32 *, 8) & 0x80000)) {
        goto block_91;
    }
    temp_3_12 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_12, s32 (**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_12, s16 *, 0x3D8), sp110) == 0) {
        goto block_90;
    }
    temp_3_13 = M2C_FIELD(sp110, void **, 0);
    temp_2_9 = M2C_FIELD(temp_3_13, void *(**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_13, s16 *, 0x3D8), sp110);
    temp_3_14 = M2C_FIELD(temp_2_9, void **, 0xC);
    temp_5_2 = M2C_FIELD(temp_3_14, s32 (**)(void *, M2C_UNK), 0x64);
    if (temp_5_2((void *)temp_2_9 + M2C_FIELD(temp_3_14, s16 *, 0x60), temp_5_2) == 1) {
        goto block_90;
    }
    var_2_7 = M2C_FIELD(arg0, s32 *, 0x58) | 8;
    goto block_98;
block_90:
block_91:
    if (!(M2C_FIELD(sp110, s32 *, 8) & 0x400000)) {
        goto block_99;
    }
    temp_3_15 = M2C_FIELD(sp110, void **, 0);
    if (M2C_FIELD(temp_3_15, s32 (**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_15, s16 *, 0x3D8), sp110) == 0) {
        goto block_99;
    }
    temp_3_16 = M2C_FIELD(sp110, void **, 0);
    temp_2_10 = M2C_FIELD(temp_3_16, void *(**)(void *, void *), 0x3DC)((void *)sp110 + M2C_FIELD(temp_3_16, s16 *, 0x3D8), sp110);
    temp_3_17 = M2C_FIELD(temp_2_10, void **, 0xC);
    temp_5_3 = M2C_FIELD(temp_3_17, s32 (**)(void *, M2C_UNK), 0x64);
    if (temp_5_3((void *)temp_2_10 + M2C_FIELD(temp_3_17, s16 *, 0x60), temp_5_3) == 1) {
        goto block_99;
    }
    var_2_7 = M2C_FIELD(arg0, s32 *, 0x58) | 0x20;
    goto block_98;
block_95:
    if (temp_3_7 == NULL) {
        goto block_99;
    }
    if (!((((s64) M2C_FIELD(temp_3_7, u8 *, 0x15) << 8) | M2C_FIELD(temp_3_7, u8 *, 0x14)) & 0xFFFF & 0x40)) {
        goto block_99;
    }
block_97:
    var_2_7 = M2C_FIELD(arg0, s32 *, 0x58) | 1;
block_98:
    M2C_FIELD(arg0, s32 *, 0x58) = var_2_7;
block_99:
block_100:
    return M2C_FIELD(arg0, s8 *, 0x60) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC2C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_003FCCB0__003FCC04(s32) __asm__("func_003FCCB0");
extern "C" void func_0040B3B0__003FCC04(void *, void *) __asm__("func_0040B3B0");
extern "C" M2C_UNK D_005E5828__003FCC04 __asm__("D_005E5828");

static inline void chk_003FCC04(s32 id) {
    if (M2C_SFIELD(&D_005E5828__003FCC04, s16 *, 0x84) == id) func_003FCCB0__003FCC04(id);
}
extern "C" void func_003FCC04__def(void *arg0) __asm__("func_003FCC04");
extern "C" void func_003FCC04__def(void *arg0) {
    if (M2C_SFIELD(arg0, s8 *, 0x62) == 0) {
        chk_003FCC04(0x20);
        __typeof__(arg0) sp_local = arg0;
        func_0040B3B0__003FCC04(&D_005E5828__003FCC04, &sp_local);
        M2C_SFIELD(arg0, s8 *, 0x61) = 0;
        M2C_SFIELD(arg0, s8 *, 0x62) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCC04);
#endif

/* m2c --context */
extern "C" s32 func_0040B474__003FCC74(void *, void *, s32) __asm__("func_0040B474");
extern "C" M2C_UNK D_005E5828__003FCC74 __asm__("D_005E5828");

extern "C" void func_003FCC74(void *arg0) {
    __typeof__(arg0) sp_local = arg0;
    func_0040B474__003FCC74(&D_005E5828__003FCC74, &sp_local, 1);
    M2C_FIELD(arg0, s8 *, 0x62) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003FC2C8__003FCCB0(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040B414__003FCCB0(void *) __asm__("func_0040B414");
extern "C" M2C_UNK D_005E5828__003FCCB0 __asm__("D_005E5828");

extern "C" void func_003FCCB0(s32 arg0) {
    s32 var_16;
    void *temp_2;

    var_16 = 0;
    if ((arg0 > 0) && (M2C_FIELD(&D_005E5828__003FCCB0, s16 *, 0x84) != 0)) {
loop_3:
        var_16 += 1;
        temp_2 = func_0040B414__003FCCB0(&D_005E5828__003FCCB0);
        M2C_FIELD(temp_2, s8 *, 0x62) = 0;
        M2C_FIELD(temp_2, s32 *, 0x48) = 0;
        func_003FC2C8__003FCCB0(temp_2, M2C_FIELD(temp_2, s32 *, 0x5C), M2C_FIELD(temp_2, s8 *, 0x63) != 0, NULL);
        if (var_16 < arg0) {
            if (M2C_FIELD(&D_005E5828__003FCCB0, s16 *, 0x84) != 0) {
                goto loop_3;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCCB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCC74__003FCD40(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_006864F0__003FCD40 __asm__("D_006864F0");
extern "C" M2C_UNK D_00686500__003FCD40 __asm__("D_00686500");

extern "C" void func_003FCD40(void *arg0, void *arg1, void *arg2) {
    void *temp_17;
    void *temp_20;
    void *temp_8;
    void *temp_9;

    temp_17 = arg0 + 0x18;
    temp_8 = arg0 + 0x30;
    temp_20 = arg0 + 0x24;
    temp_9 = arg0 + 0x3C;
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 0);
    M2C_FIELD(temp_20, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 4);
    M2C_FIELD(temp_20, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x62) != 0) {
        func_003FCC74__003FCD40(arg0);
    }
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_20, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_20, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x60) = 1;
    M2C_FIELD(arg0, s8 *, 0x61) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCD40);
#endif

struct Unk003FCE70_0;
struct Unk003FCE70_0 {
    char pad0[0x14];
    int f14;
};

extern "C" Unk003FCE70_0* func_003FCE70(Unk003FCE70_0* a4) {
    a4->f14 = 0;
    return a4;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_003FCF3C__ext() __asm__("func_003FCF3C");

extern "C" M2C_UNK func_003FCF3C__003FCE7C(s32) __asm__("func_003FCF3C");
extern "C" void func_003FCE7C(s32 arg0, s32 arg1) {
    func_003FCF3C__003FCE7C(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCF3C__003FCEC0(void *) __asm__("func_003FCF3C");
extern "C" s32 func_003D097C__003FCEC0(void *, s32, f32) __asm__("func_003D097C");

extern "C" void func_003FCEC0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_003FCF3C__003FCEC0(arg0);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = func_003D097C__003FCEC0(arg0, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCEC0);
#endif

/* m2c --context */
extern "C" M2C_UNK D_005E3CA8__003FCF3C __asm__("D_005E3CA8");

extern "C" void func_003FCF3C(void *arg0) {
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_5;

    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    if (temp_3 != NULL) {
        var_5 = temp_3;
        do {
            temp_3_2 = *var_5;
            *var_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003FCF3C; sm2_s; }), M2C_UNK **, 4);
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003FCF3C; sm2_s; }), M2C_UNK **, 4) = var_5;
            var_5 = temp_3_2;
        } while (var_5 != NULL);
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = NULL;
    }
}

/* m2c --context */
extern "C" M2C_UNK func_0058C688__003FCF7C() __asm__("func_0058C688");

extern "C" s32 func_003FCF7C(s32 arg0, s32 arg1, s32 arg2) {
    func_0058C688__003FCF7C();
    M2C_FIELD((arg2 + arg0), s8 *, -1) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
#include <stdarg.h>
extern "C" s32 func_0058C988__003FCFB8(char *, const char *, va_list) __asm__("func_0058C988");

extern "C" void func_003FCFB8(char *buf, s32 size, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    func_0058C988__003FCFB8(buf, fmt, ap);
    buf[size - 1] = 0;
    va_end(ap);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCFB8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_00662018);

extern "C" void func_003FD00C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, f32 *, 4) = 0.033333335f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FD00C__003FD024(void *) __asm__("func_003FD00C");
extern "C" void func_003FD08C__003FD024(void *) __asm__("func_003FD08C");
extern "C" s32 *func_003FD024(void *arg0) {
    s32 var_17;
    void *var_16;

    var_17 = 0x1E;
    var_16 = arg0;
    do {
        var_17 -= 1;
        func_003FD00C__003FD024(var_16);
        var_16 += 8;
    } while (var_17 != -1);
    M2C_FIELD(arg0, s8 *, 0x100) = 0;
    func_003FD08C__003FD024(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD024);
#endif

struct E_003FD08C { s32 a, b; };
struct T_003FD08C { E_003FD08C e[31]; s32 cur; s32 n; s8 flag; };
extern "C" void func_003FD00C__003FD08C(void *) __asm__("func_003FD00C");
extern "C" void func_003FD08C(T_003FD08C *t) {
    t->flag = 1;
    t->n = 30;
    t->cur = 0;
    E_003FD08C *p = t->e;
    s32 i = 29;
    do {
        func_003FD00C__003FD08C(p);
        i--;
        p++;
    } while (i >= 0);
    t->e[t->cur].b = 0;
}

/* m2c --context */
extern "C" void func_003FD0FC(void *arg0, f32 fparg0) {
    s32 var_2;
    void *var_4;

    var_4 = arg0;
    M2C_FIELD(var_4, s8 *, 0x100) = 0;
    var_2 = 0x1D;
    do {
        M2C_FIELD(var_4, f32 *, 4) = 0.033333335f;
        var_2 -= 1;
        M2C_FIELD(var_4, f32 *, 0) = (f32) (fparg0 * 0.033333335f);
        var_4 += 8;
    } while (var_2 >= 0);
}

/* m2c --context */
extern "C" void func_003FD138(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0xF8) + 1;
    M2C_FIELD(arg0, s32 *, 0xF8) = temp_2;
    if (temp_2 == M2C_FIELD(arg0, s32 *, 0xFC)) {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) << 3)), s32 *, 4) = 0;
    *(s32 *)(arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) << 3)) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003FD174(...);
extern "C" float D_00662038__003FD174 __asm__("D_00662038");
extern "C" float D_0066203C__003FD174 __asm__("D_0066203C");
extern "C" void func_003FD0FC__003FD174(void *, f32) __asm__("func_003FD0FC");
extern "C" void func_003FD138__003FD174(void *) __asm__("func_003FD138");

extern "C" void func_003FD174(float param_1,float param_2,void *param_3) {
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float (&afStack_3c)[3] = *(float (*)[3])(_frame + 0x4);
  
  if (*(char *)((int)param_3 + 0x100) != '\0') {
    func_003FD0FC__003FD174(param_3,param_2);
  }
  fVar1 = D_0066203C__003FD174;
  afStack_3c[0] = param_1;
  if (D_00662038__003FD174 <= param_1) {
    fVar4 = D_00662038__003FD174;
    do {
      fStack_40 = fVar1 - *(float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8 + 4);
      if (fStack_40 <= 0.0f) {
        func_003FD138__003FD174(param_3);
        fStack_40 = fVar1;
      }
      pfVar2 = &fStack_40;
      if (afStack_3c[0] < fStack_40) {
        pfVar2 = afStack_3c;
      }
      fVar3 = *pfVar2;
      afStack_3c[0] = afStack_3c[0] - fVar3;
      pfVar2 = (float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8);
      *pfVar2 = *pfVar2 + fVar3 * param_2;
      pfVar2 = (float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8 + 4);
      *pfVar2 = *pfVar2 + fVar3;
    } while (fVar4 <= afStack_3c[0]);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD174);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_0066203C);

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00662048__003FD2A0 __asm__("D_00662048");

extern "C" f32 func_003FD2A0(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;
    f32 var_f1;
    f32 var_f3;
    f32 var_f4;
    void *var_3;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, s8 *, 0x100) != 0) {
        return 0.0f;
    }
    if (var_f12 > 1.0f) {
        var_f12 = 1.0f;
    }
    var_f3 = 0.0f;
    var_f4 = 0.0f;
    var_3 = arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) * 8);
    if (D_00662048__003FD2A0 < var_f12) {
        do {
            var_f1 = M2C_FIELD(var_3, f32 *, 4);
            temp_f2 = var_f1;
            if (var_f12 < var_f1) {
                var_f1 = var_f12;
            }
            var_f12 -= var_f1;
            temp_f0 = M2C_FIELD(var_3, f32 *, 0) / temp_f2;
            var_3 -= 8;
            var_f3 += var_f1;
            var_f4 += temp_f0 * var_f1;
            if ((u32) var_3 < (u32) arg0) {
                var_3 = arg0 + ((M2C_FIELD(arg0, s32 *, 0xFC) * 8) - 8);
            }
        } while (D_00662048__003FD2A0 < var_f12);
    }
    return var_f4 / var_f3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD2A0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_00662048);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FD370(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = fparg1 * fparg1;
    temp_f0 = fparg2 * fparg2;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0) = fparg0;
    temp_f1_2 = temp_f0 - temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0;
    if (temp_f1_2 < 0.0001f) {
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (1.0f / temp_f1_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD370);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5928__003FD3E0 __asm__("D_005E5928");
extern "C" s32 D_005E5AAC__003FD3E0 __asm__("D_005E5AAC");

extern "C" s32 func_003FD3E0(s32 arg0, f32 fparg0) {
    f32 *var_4;
    f32 temp_f0;
    f32 var_f1;
    s32 var_3;
    s32 var_5;

    var_f1 = 3.4028235e38f;
    var_5 = 0;
    var_3 = 0;
    if (D_005E5AAC__003FD3E0 > 0) {
        var_4 = (f32 *) ((u8 *)&D_005E5928__003FD3E0 + 4);
        do {
            temp_f0 = fabsf(*var_4 - fparg0);
            if (temp_f0 < var_f1) {
                var_f1 = temp_f0;
                var_5 = var_3;
            }
            var_3 += 1;
            var_4 += 6;
        } while (var_3 < D_005E5AAC__003FD3E0);
    }
    return var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD3E0);
#endif

extern "C" M2C_UNK func_005267B4();

extern "C" s32 func_003FD448(s32 arg0) {
    func_005267B4();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_005267F4();

extern "C" void func_003FD470(s32 arg0, s32 arg1) {
    func_005267F4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" s32 * func_0030FFD8__003FD4B4(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" void func_003B239C__003FD4B4(void *) __asm__("func_003B239C");
extern "C" void func_003FD50C__003FD4B4(void *) __asm__("func_003FD50C");
extern "C" s32 D_005E1CB8__003FD4B4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006631E0__003FD4B4 __asm__("D_006631E0");

extern "C" s32 *func_003FD4B4(void *arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003FD4B4(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_006631E0__003FD4B4;
    func_003B239C__003FD4B4(arg0 + 0x90);
    M2C_SFIELD(arg0, s32 *, 0xB4) = 0;
    if (D_005E1CB8__003FD4B4 == 0) {
        func_003FD50C__003FD4B4(arg0);
    }
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void *D_005E5AD0__003FD50C __asm__("D_005E5AD0");
extern "C" void *D_005E5AE0__003FD50C __asm__("D_005E5AE0");

extern "C" void func_003FD50C(void *arg0) {
    void *sp0;
    s32 temp_3;
    void **var_5;

    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 4) | 0x100;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xFFFFFFFF;
    M2C_FIELD(arg0, s16 *, 0xBA) = 0;
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, void ***, 0xC4) = NULL;
    if (temp_3 & 0x200) {
        M2C_FIELD(arg0, void **, 0xBC) = (void *) D_005E5AD0__003FD50C;
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        var_5 = &D_005E5AD0__003FD50C;
        if (D_005E5AD0__003FD50C != NULL) {
            M2C_FIELD(D_005E5AD0__003FD50C, void **, 0xC0) = arg0;
        }
        D_005E5AD0__003FD50C = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xBC) = (void *) D_005E5AE0__003FD50C;
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        var_5 = &D_005E5AE0__003FD50C;
        if (D_005E5AE0__003FD50C != NULL) {
            M2C_FIELD(D_005E5AE0__003FD50C, void **, 0xC0) = arg0;
        }
        D_005E5AE0__003FD50C = arg0;
    }
    if (M2C_FIELD(arg0, void **, 0xBC) == NULL) {
        M2C_FIELD(var_5, void **, 4) = arg0;
    }
    M2C_FIELD(arg0, void ***, 0xC4) = var_5;
    sp0 = arg0;
    M2C_FIELD(var_5, s32 *, 8) = (s32) (M2C_FIELD(var_5, s32 *, 8) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD50C);
#endif

extern "C" M2C_UNK func_00310028(M2C_UNK **, s32);
extern "C" M2C_UNK func_003FD614();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006631E0;

extern "C" void func_003FD5BC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_006631E0;
    if (D_005E1CB8 == 0) {
        func_003FD614();
    }
    func_00310028(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_00526654__003FD614(void *) __asm__("func_00526654");
extern "C" M2C_UNK D_005E5AD0__003FD614 __asm__("D_005E5AD0");
extern "C" M2C_UNK D_005E5AE0__003FD614 __asm__("D_005E5AE0");

extern "C" void func_003FD614__def(void *arg0) __asm__("func_003FD614");
extern "C" void func_003FD614__def(void *arg0) {
    s32 temp_3_3;
    s32 temp_3_6;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;

    func_00526654__003FD614(M2C_FIELD(arg0, void **, 0xB0));
    var_3 = 0;
    if (arg0 == NULL) {
        goto block_2;
    }
    var_3 = M2C_FIELD(arg0, s32 *, 0xC4) == (s32) &D_005E5AD0__003FD614;
block_2:
    if (var_3 == 0) {
        goto block_13;
    }
    var_3_2 = 0;
    if (arg0 == NULL) {
        goto block_14;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xC0);
    temp_3 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2 == NULL) {
        goto block_6;
    }
    M2C_FIELD(temp_2, void **, 0xBC) = temp_3;
    goto block_7;
block_6:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 0) = temp_3;
block_7:
    temp_3_2 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_3_2 != NULL) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_FIELD(temp_3_2, void **, 0xC0) = (void *) M2C_FIELD(arg0, void **, 0xC0);
    goto block_12;
block_11:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0xC0);
block_12:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, void **, 0xC0) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
block_13:
    var_3_2 = 0;
block_14:
    if (arg0 == NULL) {
        goto block_16;
    }
    var_3_2 = M2C_FIELD(arg0, s32 *, 0xC4) == (s32) &D_005E5AE0__003FD614;
block_16:
    if (var_3_2 == 0) {
        goto block_27;
    }
    if (arg0 == NULL) {
        goto block_27;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xC0);
    temp_3_4 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2_2 == NULL) {
        goto block_20;
    }
    M2C_FIELD(temp_2_2, void **, 0xBC) = temp_3_4;
    goto block_21;
block_20:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 0) = temp_3_4;
block_21:
    temp_3_5 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_3_5 != NULL) {
        goto block_23;
    }
    goto block_25;
block_23:
    M2C_FIELD(temp_3_5, void **, 0xC0) = (void *) M2C_FIELD(arg0, void **, 0xC0);
    goto block_26;
block_25:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC4), void **, 4) = (void *) M2C_FIELD(arg0, void **, 0xC0);
block_26:
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(temp_3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_3_6, s32 *, 8) - 1);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, void **, 0xC0) = NULL;
block_27:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD614);
#endif

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_003FD614();

extern "C" void func_003FD744(s32 arg0) {
    func_003FD614();
    func_00310098(arg0);
}
