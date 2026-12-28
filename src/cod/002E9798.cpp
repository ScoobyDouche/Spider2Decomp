#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.95; arm 24/24 states, cover 0.69 (structured inputs) */
extern "C" s32 func_0025704C__002E9798(void *) __asm__("func_0025704C");
extern "C" s32 func_00286BD8__002E9798(void *) __asm__("func_00286BD8");
extern "C" s32 func_00286CA0__002E9798(void *) __asm__("func_00286CA0");
extern "C" s32 func_00286E78__002E9798(void *) __asm__("func_00286E78");
extern "C" s32 func_002E96CC__002E9798(void *) __asm__("func_002E96CC");
extern "C" void func_002ED7FC__002E9798(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_002ED810__002E9798(void *) __asm__("func_002ED810");
extern "C" void func_002EDB24__002E9798(void *, s32) __asm__("func_002EDB24");
extern "C" void func_002EDBE4__002E9798(void *, f32) __asm__("func_002EDBE4");
extern "C" void func_002EDC10__002E9798(void *, f32) __asm__("func_002EDC10");
extern "C" void func_0030AD58__002E9798(void *) __asm__("func_0030AD58");
extern "C" void func_0039695C__002E9798(void *, f32) __asm__("func_0039695C");
extern "C" void func_0039706C__002E9798(void *, f32) __asm__("func_0039706C");
extern "C" s32 func_003A7590__002E9798(void *, s32) __asm__("func_003A7590");
extern "C" s32 func_003E7534__002E9798(void *, s32) __asm__("func_003E7534");
extern "C" s32 func_0040FD8C__002E9798(void *) __asm__("func_0040FD8C");
extern "C" s32 func_004326D8__002E9798(s32, s32) __asm__("func_004326D8");
extern "C" u8 *D_005E2710__002E9798 __asm__("D_005E2710");
extern "C" u8 *D_00608314__002E9798 __asm__("D_00608314");
extern "C" s32 D_00608940__002E9798 __asm__("D_00608940");
extern "C" f32 D_005E1028__002E9798 __asm__("D_005E1028");
extern "C" f32 D_00683EF0__002E9798[] __asm__("D_00683EF0");
extern "C" f32 D_00645440__002E9798 __asm__("D_00645440");
extern "C" f32 D_00645444__002E9798 __asm__("D_00645444");
extern "C" f32 D_00645448__k __asm__("D_00645448");
extern "C" f32 D_0064544C__k __asm__("D_0064544C");
extern "C" f32 D_00645450__k __asm__("D_00645450");
extern "C" f32 D_00645454__002E9798 __asm__("D_00645454");

static inline u8 *call_002E9798(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 *place_002E9798(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002E9798(o);
    return *(f32 **)(o + 0x30) + 12;
}
/* the stick's travel this frame, faster the longer it has been held */
static inline f32 stick_002E9798(f32 *axis, f32 speed, f32 dt) {
    f32 hold = axis[6] + D_00645448__k;
    if (hold < D_00645448__k) hold = D_00645448__k;
    else if (D_0064544C__k < hold) hold = D_0064544C__k;
    return axis[4] * D_00645450__k * (dt * speed * (hold * hold));
}
extern "C" void func_002E9798(u8 *self, f32 dt) {
    struct {
        f32 look[4];
        f32 d[4];
        s32 id;
        u8 *turn, *tilt;
    } f __attribute__((aligned(16)));
    f32 *spot = (f32 *)(self + 0xAC8);
    f32 *p, *q;
    u8 *cam, *o, *st, *prey, *key, *vt;
    f32 up, n, turn, tilt;
    s32 other, mode, far, ok;

    cam = *(u8 **)(self + 0x23C);
    vt = *(u8 **)(cam + 8);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x9C))(f.look, cam + *(s16 *)(vt + 0x98));
    up = f.look[0] * D_00683EF0__002E9798[0] + f.look[1] * D_00683EF0__002E9798[1] + f.look[2] * D_00683EF0__002E9798[2];
    o = *(u8 **)(**(u8 ***)(self + 0x23C) + 0x16C);
    st = *(u8 **)(call_002E9798(o, *(u8 **)o, 0x210) + 0x44);
    if (func_00286BD8__002E9798(st) != 0 && *(s32 *)(self + 0xAF4) != 3) *(f32 *)(self + 0xAF0) = 0.0f;
    else *(f32 *)(self + 0xAF0) = *(f32 *)(self + 0xAF0) + dt;
    if (*(s32 *)(D_00608314__002E9798 + 0x230) != 0) return;
    if (func_004326D8__002E9798(D_00608940__002E9798, 0x13) != 0) return;
    if (*(s8 *)(self + 0xA8E) != 0) return;
    f.turn = self + 0x94C;
    f.tilt = self + 0x97C;
    func_0039706C__002E9798(self + 0x94C, dt);
    func_0039706C__002E9798(self + 0x97C, dt);
    key = self + 0x9AC;
    func_0039695C__002E9798(key, dt);
    func_0039695C__002E9798(self + 0x9D8, dt);
    func_0039695C__002E9798(self + 0xA04, dt);
    func_0039695C__002E9798(self + 0xA30, dt);
    o = *(u8 **)(self + 0x16C);
    call_002E9798(o, *(u8 **)o, 0x230);
    self[0xA5C] = *(s8 *)(self + 0x9A9) == 0 || *(s8 *)(self + 0x979) == 0;
    if (!(*(s16 *)(key + 0x2A) & 0x10) && ((*(u16 *)(key + 0x2A) >> 2) & 1)) self[0xA5D] = 1;
    other = -1;
    o = *(u8 **)(self + 0x240);
    if (o != 0) other = (s32)call_002E9798(o, *(u8 **)(o + 8), 0x10);
    if (func_002ED810__002E9798(self) == 2 || other == 2 || other == 13) return;
    if (func_002ED810__002E9798(self) == 5) return;
    mode = func_002ED810__002E9798(self);
    prey = *(u8 **)(st + 0x1CDC);
    if (mode == 1 && *(s8 *)(self + 0x930) == 0) func_002ED7FC__002E9798(self, 0);
    ok = *(s32 *)(D_005E2710__002E9798 + 0x1E8);
    if (func_003E7534__002E9798(D_00608314__002E9798, 0) != func_003A7590__002E9798(D_005E2710__002E9798, 0)) ok = 1;
    if (ok == 2) {
        p = place_002E9798(*(u8 **)(D_005E2710__002E9798 + 0x1C8));
        q = place_002E9798(*(u8 **)(D_005E2710__002E9798 + 0x1CC));
        f.d[0] = p[0] - q[0];
        f.d[2] = p[2] - q[2];
        f.d[1] = p[1] - q[1];
        n = f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2];
        if (n < D_00645440__002E9798) {
            func_002ED7FC__002E9798(self, 10);
            return;
        }
        if (n < D_00645444__002E9798 && func_002ED810__002E9798(self) != 10) {
            func_002ED7FC__002E9798(self, 11);
            return;
        }
    }
    if (func_002ED810__002E9798(self) == 10 || func_002ED810__002E9798(self) == 11) func_002ED7FC__002E9798(self, 0);
    if (mode == 2) {
        o = *(u8 **)(self + 0x23C);
        o = call_002E9798(o, *(u8 **)(o + 8), 0x130);
        if (o == 0 || call_002E9798(o, *(u8 **)o, 0x80) == 0) {
            func_002ED7FC__002E9798(self, 0);
            return;
        }
    } else if (mode == 9) {
        ok = 0;
        if (prey != 0) {
            f.id = *(s32 *)(prey + 0x6F4);
            ok = func_0040FD8C__002E9798(&f.id) != 0;
        }
        if (!ok) {
            func_002ED7FC__002E9798(self, 0);
            return;
        }
    }
    if (func_002ED810__002E9798(self) == 8 && func_002E96CC__002E9798(self) == 0) {
        func_002ED7FC__002E9798(self, 0);
        return;
    }
    if (prey != 0 && *(s8 *)(prey + 0x7CF) != 0) {
        func_002ED7FC__002E9798(self, 9);
        goto out;
    }
    if (*(s8 *)(self + 0xA5D) != 0 && !(*(s16 *)(key + 0x2A) & 0x10) && (*(u16 *)(key + 0x2A) & 1)) {
        self[0xA5D] = 0;
        func_002EDB24__002E9798(self, *(f32 *)(self + 0xA70) == 0.0f ? 0 : 1);
        goto out;
    }
    if (*(s8 *)(self + 0xA5C) != 0 && mode != 2) {
        turn = stick_002E9798((f32 *)(self + 0x94C), *(f32 *)(self + 0xA7C), dt);
        tilt = stick_002E9798((f32 *)(self + 0x97C), *(f32 *)(self + 0xA80), dt);
        if (*(s8 *)(self + 0x92C) != 0) turn = -turn;
        if (func_00286CA0__002E9798(st) != 0) turn = -turn;
        if (*(s8 *)(self + 0x92D) != 0) tilt = -tilt;
        if (*(s8 *)(self + 0x930) != 0) {
            func_002EDBE4__002E9798(self, turn);
            func_002EDC10__002E9798(self, tilt);
            func_002ED7FC__002E9798(self, 1);
        }
        goto out;
    }
    if (*(s32 *)(st + 0x18C4) == 8) {
        if ((mode != 1 || *(f32 *)(self + 0xA78) < *(f32 *)(st + 0x18A4)) && mode != 8) func_002ED7FC__002E9798(self, 7);
        goto out;
    }
    if (func_00286BD8__002E9798(st) != 0) {
        if (*(s8 *)(self + 0xA8C) != 0 && D_005E1028__002E9798 < *(f32 *)(self + 0xAF0) && up < *(f32 *)(self + 0xA74)) func_002ED7FC__002E9798(self, 6);
        else func_002ED7FC__002E9798(self, 0);
        goto out;
    }
    if (func_0025704C__002E9798(st) != 0) {
        func_002ED7FC__002E9798(self, 3);
        goto out;
    }
    if (func_00286E78__002E9798(st) != 0) {
        far = *(f32 *)(self + 0xA78) < *(f32 *)(st + 0x18A4);
        if (mode == 2 || mode == 4) goto out;
        if ((mode == 1 || mode == 8 || mode == 13) && !far) goto out;
        if (mode != 12) {
            p = place_002E9798(*(u8 **)(self + 0x16C));
            spot[0] = p[0];
            spot[1] = p[1];
            spot[2] = p[2];
            if (mode == 1 || mode == 3 || *(s8 *)(st + 0x1EDF) != 0) func_002ED7FC__002E9798(self, 4);
            else func_002ED7FC__002E9798(self, 12);
        } else {
            p = place_002E9798(*(u8 **)(self + 0x16C));
            f.d[2] = p[2] - spot[2];
            f.d[1] = p[1] - spot[1];
            f.d[0] = p[0] - spot[0];
            if (D_00645454__002E9798 < f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2]) func_002ED7FC__002E9798(self, 4);
        }
        goto out;
    }
    switch (mode) {
    case 3: func_002ED7FC__002E9798(self, 4); break;
    case 4:
    case 6:
    case 7:
    case 9:
    case 12: func_002ED7FC__002E9798(self, 0); break;
    case 1:
    case 13:
        if (*(f32 *)(self + 0xA78) < *(f32 *)(st + 0x18A4)) func_002ED7FC__002E9798(self, 0);
        break;
    }
out:
    *(s32 *)(self + 0xAF4) = *(s32 *)(st + 0x18C4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002E9798);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.77 */
/* ghidra */
struct code_002EA13C {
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
extern "C" float D_00645458__002EA13C __asm__("D_00645458");
extern "C" float D_0064545C__002EA13C __asm__("D_0064545C");
extern "C" float D_005E1038__002EA13C __asm__("D_005E1038");
extern "C" float D_005E1034__002EA13C __asm__("D_005E1034");
extern "C" float D_00645460__002EA13C __asm__("D_00645460");
extern "C" float D_00645464__002EA13C __asm__("D_00645464");
extern "C" int D_005E102C__002EA13C __asm__("D_005E102C");
extern "C" float D_00645468__002EA13C __asm__("D_00645468");
extern "C" int D_005E1030__002EA13C __asm__("D_005E1030");
extern "C" float D_0064546C__002EA13C __asm__("D_0064546C");
extern "C" float D_006842F0__002EA13C __asm__("D_006842F0");
extern "C" u32 D_006842EC__002EA13C __asm__("D_006842EC");
extern "C" float D_006842F8__002EA13C __asm__("D_006842F8");
extern "C" float D_006842F4__002EA13C __asm__("D_006842F4");
extern "C" u32 D_00684280__002EA13C __asm__("D_00684280");
extern "C" s32 func_002E14F8__002EA13C(void *, void *) __asm__("func_002E14F8");
extern "C" void * func_002E1690__002EA13C(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002EB8CC__002EA13C(void *, void *, void *, void *) __asm__("func_002EB8CC");
extern "C" s32 func_003D0728__002EA13C(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" void func_003D0DE4__002EA13C(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1DC0__002EA13C(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");

extern "C" s32 func_002EA13C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  bool bVar1;
  float *pfVar2;
  int iVar3;
  s32 lVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  u8 _frame[0x3C0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_3c0 = *(float *)(_frame + 0x0);
  float &fStack_3bc = *(float *)(_frame + 0x4);
  float &fStack_3b8 = *(float *)(_frame + 0x8);
  float &fStack_3b0 = *(float *)(_frame + 0x10);
  float &fStack_3ac = *(float *)(_frame + 0x14);
  float &fStack_3a8 = *(float *)(_frame + 0x18);
  float (&afStack_3a0)[144] = *(float (*)[144])(_frame + 0x20);
  float &fStack_160 = *(float *)(_frame + 0x260);
  float &fStack_15c = *(float *)(_frame + 0x264);
  float &fStack_158 = *(float *)(_frame + 0x268);
  float &fStack_154 = *(float *)(_frame + 0x26C);
  float &fStack_150 = *(float *)(_frame + 0x270);
  float &fStack_14c = *(float *)(_frame + 0x274);
  float &fStack_148 = *(float *)(_frame + 0x278);
  float &fStack_144 = *(float *)(_frame + 0x27C);
  float &fStack_140 = *(float *)(_frame + 0x280);
  float &fStack_13c = *(float *)(_frame + 0x284);
  float &fStack_138 = *(float *)(_frame + 0x288);
  float &fStack_130 = *(float *)(_frame + 0x290);
  float &fStack_12c = *(float *)(_frame + 0x294);
  float &fStack_128 = *(float *)(_frame + 0x298);
  float &fStack_124 = *(float *)(_frame + 0x29C);
  float &fStack_120 = *(float *)(_frame + 0x2A0);
  float &fStack_11c = *(float *)(_frame + 0x2A4);
  float &fStack_118 = *(float *)(_frame + 0x2A8);
  float &fStack_110 = *(float *)(_frame + 0x2B0);
  float &fStack_10c = *(float *)(_frame + 0x2B4);
  float &fStack_108 = *(float *)(_frame + 0x2B8);
  u32 &uStack_100 = *(u32 *)(_frame + 0x2C0);
  int &iStack_fc = *(int *)(_frame + 0x2C4);
  float &fStack_f0 = *(float *)(_frame + 0x2D0);
  float &fStack_ec = *(float *)(_frame + 0x2D4);
  float &fStack_e8 = *(float *)(_frame + 0x2D8);
  int (&aiStack_e0)[8] = *(int (*)[8])(_frame + 0x2E0);
  float &fStack_c0 = *(float *)(_frame + 0x300);
  float &fStack_bc = *(float *)(_frame + 0x304);
  float &fStack_b8 = *(float *)(_frame + 0x308);
  void* &pvStack_b0 = *(void* *)(_frame + 0x310);
  void* &pvStack_ac = *(void* *)(_frame + 0x314);
  void* &pvStack_a8 = *(void* *)(_frame + 0x318);
  float* &pfStack_a4 = *(float* *)(_frame + 0x31C);
  int &iStack_a0 = *(int *)(_frame + 0x320);
  float* &pfStack_9c = *(float* *)(_frame + 0x324);
  float* &pfStack_98 = *(float* *)(_frame + 0x328);
  float* &pfStack_94 = *(float* *)(_frame + 0x32C);
  float* &pfStack_90 = *(float* *)(_frame + 0x330);
  void** &ppvStack_8c = *(void** *)(_frame + 0x334);
  float* &pfStack_88 = *(float* *)(_frame + 0x338);
  
  pfVar9 = (float *)param_3;
  pfStack_a4 = (float *)param_1;
  pfVar6 = (float *)param_4;
  fStack_3c0 = *pfVar9 - *pfVar6;
  fStack_3bc = pfVar9[1] - pfVar6[1];
  fStack_3b8 = pfVar9[2] - pfVar6[2];
  func_002E14F8__002EA13C(&fStack_3b0,&fStack_3c0);
  fVar13 = D_00645460__002EA13C;
  if (D_00645458__002EA13C < fStack_3b0) {
    fStack_3b0 = D_0064545C__002EA13C;
  }
  fVar22 = fStack_3b0 * D_005E1038__002EA13C;
  pfStack_94 = &fStack_130;
  pfStack_90 = &fStack_124;
  ppvStack_8c = &pvStack_b0;
  iVar3 = 0x2e;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  fVar19 = 0.0f;
  iVar7 = 0;
  iVar3 = 0;
  pfStack_88 = &fStack_3ac;
  fVar15 = fStack_3b0 * D_005E1034__002EA13C;
  fVar16 = fStack_3ac;
  fVar21 = D_00645464__002EA13C;
  pfStack_98 = &fStack_150;
  do {
    fVar17 = 0.0f;
    fVar18 = 0.0f;
    fVar20 = fVar15 + fVar22;
    iVar3 = iVar3 + 1;
    iVar8 = 5;
    pfVar5 = pfStack_88 + iVar7 * 3;
    do {
      fVar17 = fVar17 + fVar13;
      fVar18 = fVar18 + fVar13;
      fVar11 = fStack_3a8 - fVar17;
      fVar14 = 0.0f;
      if ((fVar19 <= fVar11) && (fVar14 = fVar11, fVar21 < fVar11)) {
        fVar14 = D_00645464__002EA13C;
      }
      fVar12 = fStack_3a8 + fVar17;
      fVar11 = 0.0f;
      if ((fVar19 <= fVar12) && (fVar11 = fVar12, D_00645464__002EA13C < fVar12)) {
        fVar11 = D_00645464__002EA13C;
      }
      iVar8 = iVar8 + -1;
      func_002E1690__002EA13C(&fStack_150,fVar15,fVar16,fVar14);
      iVar7 = iVar7 + 4;
      fStack_160 = *pfVar6 + fStack_150;
      fStack_15c = pfVar6[1] + fStack_14c;
      fStack_158 = pfVar6[2] + fStack_148;
      pfVar5[3] = fStack_160;
      pfVar5[4] = fStack_15c;
      pfVar5[5] = fStack_158;
      func_002E1690__002EA13C(&fStack_140,fVar15,fVar16,fVar11);
      fStack_160 = *pfVar6 + fStack_140;
      fStack_15c = pfVar6[1] + fStack_13c;
      fStack_158 = pfVar6[2] + fStack_138;
      pfVar5[6] = fStack_160;
      pfVar5[7] = fStack_15c;
      pfVar5[8] = fStack_158;
      func_002E1690__002EA13C(&fStack_150,fVar15,fVar16 + fVar18,fStack_3a8);
      fStack_160 = *pfVar6 + fStack_150;
      fStack_15c = pfVar6[1] + fStack_14c;
      fStack_158 = pfVar6[2] + fStack_148;
      pfVar5[9] = fStack_160;
      pfVar5[10] = fStack_15c;
      pfVar5[0xb] = fStack_158;
      func_002E1690__002EA13C(&fStack_150,fVar15,fVar16 - fVar18,fStack_3a8);
      fVar11 = pfVar6[1];
      fVar14 = pfVar6[2];
      fStack_160 = *pfVar6 + fStack_150;
      fStack_15c = fVar11 + fStack_14c;
      fStack_158 = fVar14 + fStack_148;
      pfVar5[0xc] = *pfVar6 + fStack_150;
      pfVar5[0xd] = fVar11 + fStack_14c;
      pfVar5[0xe] = fVar14 + fStack_148;
      pfVar5 = pfVar5 + 0xc;
    } while (-1 < iVar8);
    fVar15 = fVar20;
  } while (iVar3 < 2);
  pfVar5 = afStack_3a0;
  iStack_a0 = 0;
  pfStack_9c = pfStack_94;
  do {
    fStack_124 = *pfVar6;
    fStack_130 = *pfVar5;
    fStack_120 = pfVar6[1];
    fStack_11c = pfVar6[2];
    fStack_12c = pfVar5[1];
    fStack_128 = pfVar5[2];
    pvVar10 = (void *)param_2;
    iStack_fc = 0;
    uStack_100 = 0;
    lVar4 = func_003D0728__002EA13C(pfStack_9c,pfStack_90,(s32)*(int *)((int)pvVar10 + 0xa88),&D_00684280__002EA13C);
    pvStack_b0 = (void *)lVar4;
    func_003D1DC0__002EA13C(pvStack_b0,pfStack_9c,(void *)0x0,(void *)0x0,(void *)0x0);
    func_003D0DE4__002EA13C(ppvStack_8c);
    pfVar2 = pfStack_94;
    if (iStack_fc == 0) {
      fStack_160 = *pfVar5;
      fStack_15c = pfVar5[1];
      fStack_158 = pfVar5[2];
      if (D_005E102C__002EA13C != 0) {
        fStack_f0 = *pfVar9;
        fStack_ec = pfVar9[1];
        fStack_e8 = pfVar9[2];
        iVar3 = 1;
        fStack_148 = D_00645468__002EA13C / (float)D_005E1030__002EA13C;
        fStack_150 = (*pfVar5 - fStack_f0) * fStack_148;
        fStack_14c = (pfVar5[1] - fStack_ec) * fStack_148;
        fStack_148 = (fStack_158 - fStack_e8) * fStack_148;
        if (1 < D_005E1030__002EA13C) {
          do {
            fStack_130 = fStack_f0 + fStack_150;
            fStack_12c = fStack_ec + fStack_14c;
            fStack_124 = *pfVar6;
            fStack_128 = fStack_e8 + fStack_148;
            fStack_120 = pfVar6[1];
            fStack_11c = pfVar6[2];
            iStack_fc = 0;
            fStack_f0 = fStack_130;
            fStack_ec = fStack_12c;
            fStack_e8 = fStack_128;
            lVar4 = func_003D0728__002EA13C(pfVar2,pfStack_90,(s32)*(int *)((int)pvVar10 + 0xa88),
                                  &D_00684280__002EA13C);
            pvStack_ac = (void *)lVar4;
            func_003D1DC0__002EA13C(pvStack_ac,pfVar2,(void *)0x0,(void *)0x0,(void *)0x0);
            func_003D0DE4__002EA13C(&pvStack_ac);
            if (iStack_fc == 0) break;
            iVar3 = iVar3 + 1;
          } while (iVar3 < D_005E1030__002EA13C);
        }
        fStack_160 = fStack_f0;
        fStack_15c = fStack_ec;
        fStack_158 = fStack_e8;
      }
      fStack_c0 = fStack_160;
      fStack_bc = fStack_15c;
      fStack_b8 = fStack_158;
      aiStack_e0[0] = 0;
      func_002EB8CC__002EA13C(pfStack_98,pvVar10,&fStack_c0,aiStack_e0);
      fStack_f0 = fStack_150;
      fStack_ec = fStack_14c;
      fStack_e8 = fStack_148;
      if (aiStack_e0[0] == 0) {
        D_006842F0__002EA13C = fStack_160;
        D_006842F4__002EA13C = fStack_15c;
        D_006842F8__002EA13C = fStack_158;
        D_006842EC__002EA13C = 1;
        *pfStack_a4 = fStack_160;
        pfStack_a4[1] = fStack_15c;
        pfStack_a4[2] = fStack_158;
        goto LAB_002ea91c;
      }
    }
    pfVar5 = pfVar5 + 3;
    iStack_a0 = iStack_a0 + 1;
    if (0x2f < iStack_a0) {
      fStack_160 = *pfVar6;
      fStack_15c = pfVar6[1];
      fStack_158 = pfVar6[2];
      fStack_154 = *pfVar9;
      fStack_150 = pfVar9[1];
      fStack_14c = pfVar9[2];
      fStack_12c = 0.0f;
      fStack_130 = 0.0f;
      lVar4 = func_003D0728__002EA13C(&fStack_160,&fStack_154,(s32)*(int *)((int)pvVar10 + 0xa88),
                            &D_00684280__002EA13C);
      pvStack_a8 = (void *)lVar4;
      func_003D1DC0__002EA13C(pvStack_a8,&fStack_160,(void *)0x0,(void *)0x0,(void *)0x0);
      func_003D0DE4__002EA13C(&pvStack_a8);
      if (fStack_12c == 0.0f) {
        fStack_118 = pfVar9[2];
        fStack_120 = *pfVar9;
        fStack_11c = pfVar9[1];
      }
      else {
        fStack_108 = pfVar6[2] - pfVar9[2];
        fStack_110 = *pfVar6 - *pfVar9;
        fStack_10c = pfVar6[1] - pfVar9[1];
        fVar13 = fStack_108 * fStack_108 + fStack_10c * fStack_10c + fStack_110 * fStack_110;
        if (D_0064546C__002EA13C < fVar13) {
          fVar13 = D_00645468__002EA13C / sqrtf(fVar13);
          fStack_108 = fStack_108 * fVar13;
          fStack_110 = fStack_110 * fVar13;
          fStack_10c = fStack_10c * fVar13;
        }
        fVar13 = *(float *)((int)pvVar10 + 0xa64);
        fStack_120 = fStack_148 + fStack_110 * fVar13;
        fStack_11c = fStack_144 + fStack_10c * fVar13;
        fStack_118 = fStack_140 + fStack_108 * fVar13;
      }
      *pfStack_a4 = fStack_120;
      pfStack_a4[1] = fStack_11c;
      pfStack_a4[2] = fStack_118;
LAB_002ea91c:
      return (s32)(int)pfStack_a4;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EA13C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__002EA97C(void *) __asm__("func_0030AD58");
extern "C" void func_002EB8CC__002EA97C(void *, void *, void *, void *) __asm__("func_002EB8CC");
extern "C" void *func_003D0728__002EA97C(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" void func_003D1DC0__002EA97C(void *, void *, s32, s32, s32) __asm__("func_003D1DC0");
extern "C" void func_003D0DE4__002EA97C(void *) __asm__("func_003D0DE4");
extern "C" void func_002E17D4__002EA97C(void *, void *, void *) __asm__("func_002E17D4");
extern "C" void func_002E1AB4__002EA97C(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" void func_002EA13C__002EA97C(void *, void *, void *, void *) __asm__("func_002EA13C");
extern "C" u8 D_006842A8__002EA97C[] __asm__("D_006842A8");
extern "C" u8 D_00684280__k[] __asm__("D_00684280");
extern "C" f32 D_00645470__002EA97C __asm__("D_00645470");
extern "C" f32 D_00645474__002EA97C __asm__("D_00645474");
extern "C" f32 D_00645478__002EA97C __asm__("D_00645478");
extern "C" f32 D_0064547C__k __asm__("D_0064547C");
extern "C" f32 D_00645480__k __asm__("D_00645480");
extern "C" f32 D_00645484__002EA97C __asm__("D_00645484");

struct Ray_002EA97C {
    f32 from[3];
    f32 to[3];
    f32 hit[3];
    f32 normal[3];
    s32 kind;
    void *what;
};
static inline void put_002EA97C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 *matrix_002EA97C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002EA97C(o);
    return *(f32 **)(o + 0x30);
}
static inline s32 ask_002EA97C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 8);
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void get_002EA97C(f32 *to, u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 8);
    ((void (*)(void *, void *))*(u32 *)(vt + slot + 4))(to, o + *(s16 *)(vt + slot));
}
static inline s32 cast_002EA97C(Ray_002EA97C *r, f32 *from, f32 *to, u8 *self, void **spot) {
    put_002EA97C(r->from, from);
    put_002EA97C(r->to, to);
    r->what = 0;
    *spot = func_003D0728__002EA97C(r->from, r->to, *(s32 *)(self + 0xA88), D_00684280__k);
    func_003D1DC0__002EA97C(*spot, r, 0, 0, 0);
    func_003D0DE4__002EA97C(spot);
    return r->what != 0;
}
static inline void unit_002EA97C(f32 *v) {
    f32 d2 = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (D_0064547C__k < d2) {
        f32 k = EE_RSQRT(D_00645480__k, d2);
        v[2] *= k;
        v[0] *= k;
        v[1] *= k;
    }
}
/* stand a little off the wall, towards `from` */
static inline void off_002EA97C(f32 *away, f32 *off, f32 *side, f32 *pos, f32 *from, f32 *hit, f32 gap) {
    away[0] = from[0] - pos[0];
    away[1] = from[1] - pos[1];
    away[2] = from[2] - pos[2];
    unit_002EA97C(away);
    off[0] = gap * away[0];
    off[1] = gap * away[1];
    off[2] = gap * away[2];
    side[0] = hit[0] + off[0];
    side[1] = hit[1] + off[1];
    side[2] = hit[2] + off[2];
    put_002EA97C(pos, side);
}
static inline s32 good_002EA97C(f32 v, f32 lo, f32 hi) { return lo < v && v < hi; }

extern "C" f32 *func_002EA97C(f32 *out, u8 *self, u8 *view) {
    struct {
        f32 pos[4];
        f32 aim[4];
        f32 d[4];
        f32 dir[4];
        f32 back[4];
        Ray_002EA97C ray;
        s32 pad[2];
        f32 side[4];
        f32 off[4];
        f32 away[4];
        f32 last[4];
        void *spot[4];
    } f __attribute__((aligned(16)));
    f32 *m;
    s32 clear;

    if (*(f32 *)(self + 0xAD8) < *(f32 *)(self + 0xADC) && ask_002EA97C(view, 0x10) != 2) {
        put_002EA97C(f.pos, (f32 *)(self + 0xAE0));
        m = matrix_002EA97C(self);
        put_002EA97C(f.aim, m + 12);
        f.d[0] = f.aim[0] - *(f32 *)(self + 0xAE0);
        f.d[1] = f.aim[1] - *(f32 *)(self + 0xAE4);
        f.d[2] = f.aim[2] - *(f32 *)(self + 0xAE8);
        if (f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2] < D_00645470__002EA97C) {
            *(s32 *)(self + 0xAD8) = 0;
            *(s32 *)(self + 0xADC) = 0;
        }
    } else {
        get_002EA97C(f.aim, view, 0x60);
        put_002EA97C(f.pos, f.aim);
    }
    if (!(good_002EA97C(f.pos[0], D_00645474__002EA97C, D_00645478__002EA97C) && good_002EA97C(f.pos[1], D_00645474__002EA97C, D_00645478__002EA97C) &&
          good_002EA97C(f.pos[2], D_00645474__002EA97C, D_00645478__002EA97C))) {
        m = matrix_002EA97C(*(u8 **)(self + 0x16C));
        put_002EA97C(f.aim, m + 12);
        m = matrix_002EA97C(*(u8 **)(self + 0x16C));
        put_002EA97C(f.dir, m + 8);
        unit_002EA97C(f.dir);
        f.back[0] = f.aim[0] - f.dir[0];
        f.back[1] = f.aim[1] - f.dir[1];
        f.back[2] = f.aim[2] - f.dir[2];
        put_002EA97C(f.pos, f.back);
    }
    put_002EA97C((f32 *)D_006842A8__002EA97C, f.pos);
    put_002EA97C(f.d, f.pos);
    func_002EB8CC__002EA97C(f.aim, self, f.d, D_006842A8__002EA97C + 0xC);
    put_002EA97C(f.pos, f.aim);
    if (ask_002EA97C(view, 0x58) != 0) {
        get_002EA97C(f.aim, view, 0x88);
        f.ray.kind = 0;
        if (cast_002EA97C(&f.ray, f.pos, f.aim, self, &f.spot[0])) {
            put_002EA97C((f32 *)(D_006842A8__002EA97C + 0x2C), f.ray.hit);
            put_002EA97C((f32 *)(D_006842A8__002EA97C + 0x38), f.ray.normal);
            *(s32 *)(D_006842A8__002EA97C + 0x28) = 1;
            if (ask_002EA97C(view, 0x10) == 2) {
                get_002EA97C(f.d, view, 0x70);
                func_002E17D4__002EA97C(f.dir, f.d, f.aim);
                func_002E17D4__002EA97C(f.side, f.d, f.pos);
                f.dir[1] = f.side[1];
                func_002E1AB4__002EA97C(f.side, f.d, f.dir);
                put_002EA97C(f.dir, f.side);
                clear = cast_002EA97C(&f.ray, f.aim, f.side, self, &f.spot[1]);
                if (cast_002EA97C(&f.ray, f.dir, f.pos, self, &f.spot[2]))
                    off_002EA97C(f.away, f.off, f.side, f.pos, f.dir, f.ray.hit, *(f32 *)(self + 0xA64));
                else
                    clear = 1;
                if (clear) {
                    f.ray.kind = 0;
                    if (cast_002EA97C(&f.ray, f.aim, f.pos, self, &f.spot[3]))
                        off_002EA97C(f.last, f.off, f.side, f.pos, f.aim, f.ray.hit, *(f32 *)(self + 0xA64));
                }
            } else {
                func_002EA13C__002EA97C(f.d, self, f.pos, f.aim);
                put_002EA97C(f.pos, f.d);
            }
            put_002EA97C((f32 *)(self + 0xAE0), f.pos);
            *(f32 *)(self + 0xADC) = D_00645484__002EA97C;
            *(s32 *)(self + 0xAD8) = 0;
        }
    }
    put_002EA97C(out, f.pos);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EA97C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__002EB214(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002EB214(void *) __asm__("func_0030B1E4");
extern "C" void func_004119E4__002EB214(void *, void *) __asm__("func_004119E4");
extern "C" M2C_UNK func_0030AD58__002EB214(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00683EF0__002EB214 __asm__("D_00683EF0");

extern "C" void func_002EB214(void *arg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6_2)(f32 *, void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_4_2;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_6;
    void *temp_6_3;
    void *temp_7;
    void *temp_7_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x200);
    M2C_FIELD(arg0, void **, 0x23C) = temp_2;
    temp_3 = M2C_FIELD(temp_2, void **, 8);
    temp_5 = M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x1C);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x18));
    temp_16 = M2C_FIELD(arg0, void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002EB214(temp_16);
    }
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3_2 = temp_2_2 + 0x10;
    temp_4 = temp_2_2 + 0x20;
    sp0 = M2C_FIELD(temp_2_2, f32 *, 0);
    temp_5_2 = temp_2_2 + 0x30;
    sp4 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_2, f32 *, 8);
    spC = M2C_FIELD(temp_2_2, f32 *, 0xC);
    sp10 = M2C_FIELD(temp_2_2, f32 *, 0x10);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    M2C_FIELD(&sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_2, f32 *, 0xC);
    sp20 = M2C_FIELD(temp_2_2, f32 *, 0x20);
    M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(&sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
    sp30 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_5_2, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_5_2, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_5_2, f32 *, 0xC);
    sp40 = sp20;
    temp_f3 = M2C_FIELD(&sp20, f32 *, 4);
    sp44 = temp_f3;
    temp_f1 = M2C_FIELD(&sp20, f32 *, 8);
    temp_f5 = (sp20 * sp20) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    sp48 = temp_f1;
    if (temp_f5 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f5);
        sp48 = temp_f1 * temp_f0;
        sp40 = sp20 * temp_f0;
        sp44 = temp_f3 * temp_f0;
    }
    sp50 = -sp40;
    sp54 = -sp44;
    sp58 = -sp48;
    func_004119E4__002EB214(sp, &sp50);
    func_004119E4__002EB214(sp, &D_00683EF0__002EB214);
    temp_2_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_3_3 = temp_2_3 + 0x10;
    temp_6 = temp_2_3 + 0x20;
    M2C_FIELD(temp_2_3, f32 *, 0) = sp0;
    temp_7 = temp_2_3 + 0x30;
    M2C_FIELD(temp_2_3, f32 *, 4) = sp4;
    M2C_FIELD(temp_2_3, f32 *, 8) = sp8;
    M2C_FIELD(temp_2_3, f32 *, 0xC) = spC;
    M2C_FIELD(temp_2_3, f32 *, 0x10) = sp10;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(temp_3_3, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
    M2C_FIELD(temp_2_3, f32 *, 0x20) = sp20;
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
    M2C_FIELD(temp_2_3, f32 *, 0x30) = sp30;
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
    M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
    func_0030B168__002EB214(arg0, 0);
    func_0030B1E4__002EB214(arg0);
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x5C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x58));
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__002EB214(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
    temp_3_5 = arg0 + 0x260;
    temp_5_3 = arg0 + 0x28C;
    M2C_FIELD(arg0, f32 *, 0x260) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28C) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 0);
    M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 4);
    M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 8);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x23C);
    temp_2_6 = M2C_FIELD(temp_3_6, void **, 8);
    temp_6_2 = M2C_FIELD(temp_2_6, M2C_UNK (**)(f32 *, void *), 0x8C);
    temp_6_2(&sp50, (void *)temp_3_6 + M2C_FIELD(temp_2_6, s16 *, 0x88));
    temp_3_7 = arg0 + 0x2A0;
    temp_6_3 = arg0 + 0x2AC;
    temp_2_7 = arg0 + 0x2C0;
    temp_4_2 = arg0 + 0x2D0;
    M2C_FIELD(arg0, f32 *, 0x2A0) = sp50;
    temp_5_4 = arg0 + 0x2E0;
    temp_7_2 = arg0 + 0x2F0;
    M2C_FIELD(temp_3_7, f32 *, 4) = sp54;
    M2C_FIELD(temp_3_7, f32 *, 8) = sp58;
    M2C_FIELD(arg0, f32 *, 0x2AC) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 0);
    M2C_FIELD(temp_6_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 4);
    M2C_FIELD(temp_6_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002EB214, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C0) = sp0;
    M2C_FIELD(temp_2_7, f32 *, 4) = sp4;
    M2C_FIELD(temp_2_7, f32 *, 8) = sp8;
    M2C_FIELD(temp_2_7, f32 *, 0xC) = spC;
    M2C_FIELD(arg0, f32 *, 0x2D0) = sp10;
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x2E0) = sp20;
    M2C_FIELD(temp_5_4, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
    M2C_FIELD(temp_5_4, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
    M2C_FIELD(temp_5_4, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x2F0) = sp30;
    M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
    M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
    M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB214);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002EB5EC {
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

extern "C" void func_002EB5EC(int param_1) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x240) != 0) {
    iVar1 = *(int *)(param_1 + 0x23c);
    if (*(int *)(param_1 + 0x240) == iVar1) {
      *(u32 *)(param_1 + 0x240) = 0;
    }
    else {
      if (iVar1 == 0) {
        *(u32 *)(param_1 + 0x238) = 0;
        iVar1 = *(int *)(param_1 + 0x240);
      }
      else {
        *(int *)(param_1 + 0x238) = iVar1;
        (**(code__002EB5EC **)(*(int *)(iVar1 + 8) + 0x24))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 0x20));
        iVar1 = *(int *)(param_1 + 0x240);
      }
      *(int *)(param_1 + 0x23c) = iVar1;
      (**(code__002EB5EC **)(*(int *)(iVar1 + 8) + 0x1c))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 0x18));
      *(u32 *)(param_1 + 0x240) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB5EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 0.96 */
/* ghidra */
typedef void code_002EB66C(...);
extern "C" int D_005E2710__002EB66C __asm__("D_005E2710");
extern "C" void func_0030AD58__002EB66C(void *) __asm__("func_0030AD58");
extern "C" s32 * func_003E635C__002EB66C(s32, s32) __asm__("func_003E635C");

extern "C" s32 func_002EB66C(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = *(int *)(D_005E2710__002EB66C + 0x1c4);
  if ((s32)iVar1 != 0) {
    if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)param_2 + 0x30);
    }
    else {
      func_0030AD58__002EB66C(param_2);
      iVar3 = *(int *)((int)param_2 + 0x30);
    }
    pvVar2 = func_003E635C__002EB66C((s32)iVar1,(s32)(iVar3 + 0x30));
    if ((pvVar2 != (void *)0x0) &&
       ((((iVar1 = *(int *)((int)pvVar2 + 0xd0), iVar1 == 0x2d53 || (iVar1 == 0x364d)) ||
         (iVar1 == 0x44c1)) || (iVar1 == 0x46b5)))) {
      *(u8 *)param_1 = 0;
      return (s32)(int)param_1;
    }
  }
  *(u8 *)param_1 = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB66C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.93 */
extern "C" void func_002EB66C__002EB720(void *, void *) __asm__("func_002EB66C");
extern "C" void func_0030AD58__002EB720(void *) __asm__("func_0030AD58");

extern "C" void *func_002EB720(void *arg0, void *arg1, void *arg2) {
    s64 sp[2];
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;

    func_002EB66C__002EB720(sp, (void *)arg1);
    if (((*(s8 *)((u8 *)sp + 0x0)) != 0) && (temp_f1 = M2C_FIELD(arg2, f32 *, 4), (temp_f1 < -4.75f)) && (temp_f1 > -20.0f)) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__002EB720(arg1);
        }
        temp_2 = M2C_FIELD(arg1, void **, 0x30);
        temp_f7 = M2C_FIELD(arg2, f32 *, 4);
        temp_f2 = M2C_FIELD(temp_2, f32 *, 0x30);
        var_3 = 1;
        sp10 = temp_f2;
        temp_2_2 = temp_2 + 0x30;
        temp_f3 = M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f6 = temp_f3 - temp_f7;
        sp14 = temp_f3;
        temp_f5 = M2C_FIELD(temp_2_2, f32 *, 8);
        sp18 = temp_f5;
        if (!(fabsf(temp_f6) < 0.001f)) {
            var_3 = 0;
        }
        if (var_3 == 0) {
            temp_f4 = M2C_FIELD(arg2, f32 *, 8);
            temp_f3_2 = M2C_FIELD(arg2, f32 *, 0);
            temp_f1_2 = temp_f5 - temp_f4;
            temp_f0 = (-4.75f - temp_f7) / temp_f6;
            temp_f2_2 = temp_f2 - temp_f3_2;
            sp54 = temp_f6;
            sp58 = temp_f1_2;
            sp50 = temp_f2_2;
            temp_f1_3 = temp_f0 * temp_f1_2;
            temp_f2_3 = temp_f0 * temp_f2_2;
            temp_f4_2 = temp_f1_3 + temp_f4;
            temp_f0_2 = temp_f0 * temp_f6;
            sp48 = temp_f1_3;
            temp_f3_3 = temp_f2_3 + temp_f3_2;
            sp40 = temp_f2_3;
            temp_f1_4 = temp_f0_2 + temp_f7;
            sp44 = temp_f0_2;
            sp28 = temp_f4_2;
            sp20 = temp_f3_3;
            sp24 = temp_f1_4;
            sp30 = temp_f3_3;
            sp34 = temp_f1_4;
            sp38 = temp_f4_2;
        } else {
            sp20 = temp_f2;
            sp24 = temp_f3;
            sp28 = temp_f5;
        }
        temp_f0_3 = sp24 + M2C_FIELD(arg1, f32 *, 0xA64);
        M2C_FIELD(arg0, f32 *, 0) = sp20;
        M2C_FIELD(arg0, f32 *, 8) = sp28;
        M2C_FIELD(arg0, f32 *, 4) = temp_f0_3;
        sp24 = temp_f0_3;
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB720);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 526/526 seeds, cover 0.78; arm 24/24 states, cover 0.76 */
/* ghidra */
struct code_002EB8CC {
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
extern "C" u32 D_00684280__002EB8CC __asm__("D_00684280");
extern "C" void func_002E1310__002EB8CC(s32, ...) __asm__("func_002E1310");
extern "C" s32 * func_002EB720__002EB8CC(void *, void *, void *) __asm__("func_002EB720");
extern "C" void func_0030AD58__002EB8CC(void *) __asm__("func_0030AD58");
extern "C" s32 func_003D0728__002EB8CC(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" s32 func_003D0B8C__002EB8CC(void *, s32, void *, f32) __asm__("func_003D0B8C");
extern "C" void func_003D0DE4__002EB8CC(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1B44__002EB8CC(void *, void *, void *, void *, f32) __asm__("func_003D1B44");
extern "C" s32 func_003D1DC0__002EB8CC(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");
extern "C" s64 func_0059FDF0__002EB8CC(f32) __asm__("func_0059FDF0");

extern "C" u8 D_006454A0__002EB8CC __asm__("D_006454A0");
extern "C" u8 D_006454D0__002EB8CC __asm__("D_006454D0");
extern "C" s32 func_002EB8CC(void *param_1,void *param_2,void *param_3,void *param_4) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  s32 uVar4;
  s32 uVar5;
  s32 uVar6;
  s32 uVar7;
  s32 uVar8;
  float fVar9;
  u8 _sm2f[0xD0] __attribute__((aligned(16)));
  float &fStack_d0 = *(float *)(_sm2f + 0x0);
  float &fStack_cc = *(float *)(_sm2f + 0x4);
  float &fStack_c8 = *(float *)(_sm2f + 0x8);
  float &fStack_c0 = *(float *)(_sm2f + 0x10);
  float &fStack_bc = *(float *)(_sm2f + 0x14);
  float &fStack_b8 = *(float *)(_sm2f + 0x18);
  u32 &uStack_b4 = *(u32 *)(_sm2f + 0x1C);
  float &fStack_b0 = *(float *)(_sm2f + 0x20);
  float &fStack_ac = *(float *)(_sm2f + 0x24);
  float &fStack_a8 = *(float *)(_sm2f + 0x28);
  float &fStack_a4 = *(float *)(_sm2f + 0x2C);
  float &fStack_a0 = *(float *)(_sm2f + 0x30);
  float &fStack_9c = *(float *)(_sm2f + 0x34);
  float &fStack_98 = *(float *)(_sm2f + 0x38);
  float &fStack_94 = *(float *)(_sm2f + 0x3C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x40);
  int &iStack_8c = *(int *)(_sm2f + 0x44);
  float &fStack_80 = *(float *)(_sm2f + 0x50);
  float &fStack_7c = *(float *)(_sm2f + 0x54);
  float &fStack_78 = *(float *)(_sm2f + 0x58);
  float &fStack_70 = *(float *)(_sm2f + 0x60);
  float &fStack_6c = *(float *)(_sm2f + 0x64);
  float &fStack_68 = *(float *)(_sm2f + 0x68);
  void * &pvStack_60 = *(void * *)(_sm2f + 0x70);
  void * &pvStack_5c = *(void * *)(_sm2f + 0x74);
  u32 * &puStack_58 = *(u32 * *)(_sm2f + 0x78);
  float * &pfStack_54 = *(float * *)(_sm2f + 0x7C);
  
  iVar1 = *(int *)(*(int *)((int)param_2 + 0x23c) + 8);
  puStack_58 = param_1;
  lVar2 = (**(code_002EB8CC **)(iVar1 + 0x14))
                    (*(int *)((int)param_2 + 0x23c) + (int)*(short *)(iVar1 + 0x10));
  if (lVar2 == 0xd) {
    *puStack_58 = *(u32 *)param_3;
    puStack_58[1] = *(u32 *)((int)param_3 + 4);
    puStack_58[2] = *(u32 *)((int)param_3 + 8);
  }
  else {
    func_002EB720__002EB8CC(&fStack_d0,param_2,param_3);
    *(float *)param_3 = fStack_d0;
    *(float *)((int)param_3 + 4) = fStack_cc;
    *(float *)((int)param_3 + 8) = fStack_c8;
    iVar1 = *(int *)(*(int *)((int)param_2 + 0x23c) + 8);
    lVar2 = (**(code_002EB8CC **)(iVar1 + 0x14))
                      (*(int *)((int)param_2 + 0x23c) + (int)*(short *)(iVar1 + 0x10));
    if (lVar2 != 2) {
      if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
        iVar1 = *(int *)((int)param_2 + 0x30);
      }
      else {
        func_0030AD58__002EB8CC(param_2);
        iVar1 = *(int *)((int)param_2 + 0x30);
      }
      pfStack_54 = &fStack_c0;
      fStack_d0 = *(float *)(iVar1 + 0x30) - *(float *)param_3;
      fStack_cc = *(float *)(iVar1 + 0x34) - *(float *)((int)param_3 + 4);
      fStack_c8 = *(float *)(iVar1 + 0x38) - *(float *)((int)param_3 + 8);
      if (*(float *)((int)param_2 + 0xa6c) <
          fStack_d0 * fStack_d0 + fStack_cc * fStack_cc + fStack_c8 * fStack_c8) {
        if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
          iVar1 = *(int *)((int)param_2 + 0x30);
        }
        else {
          func_0030AD58__002EB8CC(param_2);
          iVar1 = *(int *)((int)param_2 + 0x30);
        }
        uStack_b4 = *(u32 *)param_3;
        fStack_c0 = *(float *)(iVar1 + 0x30);
        fStack_b0 = *(float *)((int)param_3 + 4);
        fStack_ac = *(float *)((int)param_3 + 8);
        fStack_bc = *(float *)(iVar1 + 0x34);
        fStack_b8 = *(float *)(iVar1 + 0x38);
        iStack_8c = 0;
        uStack_90 = 0;
        lVar2 = func_003D0728__002EB8CC(pfStack_54,&uStack_b4,(s32)*(int *)((int)param_2 + 0xa88),
                              &D_00684280__002EB8CC);
        pvStack_60 = (void *)lVar2;
        func_003D1DC0__002EB8CC(pvStack_60,pfStack_54,(void *)0x0,(void *)0x0,(void *)0x0);
        func_003D0DE4__002EB8CC(&pvStack_60);
        if (iStack_8c != 0) {
          uVar3 = func_0059FDF0__002EB8CC(fStack_a8);
          uVar4 = func_0059FDF0__002EB8CC(fStack_a4);
          uVar5 = func_0059FDF0__002EB8CC(fStack_a0);
          uVar6 = func_0059FDF0__002EB8CC(fStack_9c);
          uVar7 = func_0059FDF0__002EB8CC(fStack_98);
          uVar8 = func_0059FDF0__002EB8CC(fStack_94);
          func_002E1310__002EB8CC(((s32)&D_006454A0__002EB8CC),uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
          fStack_68 = *(float *)((int)param_2 + 0xa64);
          fStack_70 = fStack_68 * fStack_9c;
          fStack_6c = fStack_68 * fStack_98;
          fStack_68 = fStack_68 * fStack_94;
          fStack_80 = fStack_a8 + fStack_70;
          fStack_7c = fStack_a4 + fStack_6c;
          fStack_78 = fStack_a0 + fStack_68;
          *(float *)param_3 = fStack_80;
          *(float *)((int)param_3 + 4) = fStack_7c;
          *(float *)((int)param_3 + 8) = fStack_78;
          *(u32 *)param_4 = 1;
          *(float *)((int)param_4 + 4) = fStack_a8;
          *(float *)((int)param_4 + 8) = fStack_a4;
          *(float *)((int)param_4 + 0xc) = fStack_a0;
          *(float *)((int)param_4 + 0x10) = fStack_9c;
          *(float *)((int)param_4 + 0x14) = fStack_98;
          *(float *)((int)param_4 + 0x18) = fStack_94;
        }
      }
      lVar2 = func_003D0B8C__002EB8CC(param_3,(s32)*(int *)((int)param_2 + 0xa88),&D_00684280__002EB8CC,
                            *(float *)((int)param_2 + 0xa60));
      pvStack_5c = (void *)lVar2;
      lVar2 = func_003D1B44__002EB8CC(pvStack_5c,param_3,pfStack_54,&fStack_b0,
                            *(float *)((int)param_2 + 0xa60));
      func_003D0DE4__002EB8CC(&pvStack_5c);
      if (lVar2 != 0) {
        uVar3 = func_0059FDF0__002EB8CC(fStack_c0);
        uVar4 = func_0059FDF0__002EB8CC(fStack_bc);
        uVar5 = func_0059FDF0__002EB8CC(fStack_b8);
        uVar6 = func_0059FDF0__002EB8CC(fStack_b0);
        uVar7 = func_0059FDF0__002EB8CC(fStack_ac);
        uVar8 = func_0059FDF0__002EB8CC(fStack_a8);
        func_002E1310__002EB8CC(((s32)&D_006454D0__002EB8CC),uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
        fVar9 = *(float *)((int)param_2 + 0xa64);
        *(float *)param_3 = fStack_c0 + fVar9 * fStack_b0;
        *(float *)((int)param_3 + 4) = fStack_bc + fVar9 * fStack_ac;
        *(float *)((int)param_3 + 8) = fStack_b8 + fVar9 * fStack_a8;
        *(u32 *)param_4 = 1;
        *(float *)((int)param_4 + 4) = fStack_c0;
        *(float *)((int)param_4 + 8) = fStack_bc;
        *(float *)((int)param_4 + 0xc) = fStack_b8;
        *(float *)((int)param_4 + 0x10) = fStack_b0;
        *(float *)((int)param_4 + 0x14) = fStack_ac;
        *(float *)((int)param_4 + 0x18) = fStack_a8;
      }
    }
    *puStack_58 = *(u32 *)param_3;
    puStack_58[1] = *(u32 *)((int)param_3 + 4);
    puStack_58[2] = *(u32 *)((int)param_3 + 8);
  }
  return (s32)(int)puStack_58;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB8CC);
#endif

/* m2c --context */
extern "C" void func_003973B8__002EBD30(void *, s32) __asm__("func_003973B8");
extern "C" void *D_005E20C4__002EBD30 __asm__("D_005E20C4");

extern "C" void func_002EBD30(s32 arg0, s32 arg1, s32 arg2) {
    func_003973B8__002EBD30(arg0 + 0x9AC, (M2C_FIELD(D_005E20C4__002EBD30, s8 *, 0x5C) != 0) ? 0xC1 : 0xBE);
}

/* m2c --context */
extern "C" void *D_00608314__002EBD64 __asm__("D_00608314");

extern "C" void func_002EBD64(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(D_00608314__002EBD64, void **, 0x138), s32 *, 0x76C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x92C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x92C) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(D_00608314__002EBD64, void **, 0x138), s32 *, 0x768) != 0) {
        M2C_FIELD(arg0, s8 *, 0x92D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x92D) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0058BBD4__002EBDB4(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_002E1338__002EBDB4(const char *, ...) __asm__("func_002E1338");
extern "C" void func_002E1360__002EBDB4(void *, void *, void *, void *) __asm__("func_002E1360");
extern "C" void func_002E173C__002EBDB4(void *, void *, void *, s32, f32) __asm__("func_002E173C");
extern "C" void func_002E9798__002EBDB4(u8 *, f32) __asm__("func_002E9798");
extern "C" f32 *func_002EA97C__002EBDB4(f32 *, u8 *, u8 *) __asm__("func_002EA97C");
extern "C" void func_002EB214__002EBDB4(void *) __asm__("func_002EB214");
extern "C" void func_002EB5EC__002EBDB4(u8 *) __asm__("func_002EB5EC");
extern "C" void func_002EB8CC__002EBDB4(void *, void *, void *, void *) __asm__("func_002EB8CC");
extern "C" void func_002ED51C__002EBDB4(void) __asm__("func_002ED51C");
extern "C" s32 func_002ED810__002EBDB4(void *) __asm__("func_002ED810");
extern "C" void func_0030AD58__002EBDB4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002EBDB4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002EBDB4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__002EBDB4(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003A7590__002EBDB4(u8 *, s32) __asm__("func_003A7590");
extern "C" u8 *func_003D0728__002EBDB4(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" void func_003D0DE4__002EBDB4(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1DC0__002EBDB4(void *, void *, s32, s32, s32) __asm__("func_003D1DC0");
extern "C" s32 func_003E7534__002EBDB4(u8 *, s32) __asm__("func_003E7534");
extern "C" void func_003FD08C__002EBDB4(void *) __asm__("func_003FD08C");
extern "C" void func_003FD174__002EBDB4(f32, f32, void *) __asm__("func_003FD174");
extern "C" f32 func_003FD2A0__002EBDB4(void *, f32) __asm__("func_003FD2A0");
extern "C" void func_00411D94__002EBDB4(f32 *, f32 *, f32 *, f32) __asm__("func_00411D94");
extern "C" s32 func_004326F8__002EBDB4(u8 *, s32) __asm__("func_004326F8");
extern "C" void func_00448E34__002EBDB4(f32 *, f32 *, f32 *, f32) __asm__("func_00448E34");
extern "C" void func_0044A3F0__002EBDB4(f32 *, f32 *) __asm__("func_0044A3F0");
extern "C" u8 D_006842A8__002EBDB4[] __asm__("D_006842A8");
extern "C" u8 *D_00608314__002EBDB4 __asm__("D_00608314");
extern "C" u8 *D_005E2710__002EBDB4 __asm__("D_005E2710");
extern "C" u8 *D_00608940__002EBDB4 __asm__("D_00608940");
extern "C" f32 *D_00605CB0__002EBDB4 __asm__("D_00605CB0");
extern "C" f32 D_005E103C__002EBDB4 __asm__("D_005E103C");
extern "C" f32 D_005E1040__002EBDB4 __asm__("D_005E1040");
extern "C" f32 D_00645568__002EBDB4 __asm__("D_00645568");
extern "C" f32 D_00645578__002EBDB4 __asm__("D_00645578");
extern "C" f32 D_00645594__002EBDB4 __asm__("D_00645594");
extern "C" f32 D_0064558C__002EBDB4 __asm__("D_0064558C");
extern "C" f32 D_00683EF0__002EBDB4[] __asm__("D_00683EF0");
extern "C" f32 D_00684280__002EBDB4[] __asm__("D_00684280");
extern "C" f32 D_006842FC__002EBDB4[] __asm__("D_006842FC");
static inline void ready_002EBDB4(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__002EBDB4(n); }
#define F_002EBDB4(o) (*(f32 *)(self + (o)))
#define V_002EBDB4(o) ((f32 *)(self + (o)))
#define B_002EBDB4(o) (*(s8 *)(self + (o)))
#define VIEW_002EBDB4 (*(u8 **)(self + 0x23C))
#define M_002EBDB4(ret, n, t, at, args...) ((ret(*)(args))*(void **)(*(u8 **)((n) + (t)) + (at) + 4))
#define T_002EBDB4(n, t, at) ((n) + *(s16 *)(*(u8 **)((n) + (t)) + (at)))
static inline void set_002EBDB4(f32 *d, f32 *s) { f32 x = s[0], y = s[1], z = s[2]; d[0] = x; d[1] = y; d[2] = z; }
static inline f32 *world_002EBDB4(u8 *n) { ready_002EBDB4(n); return *(f32 **)(n + 0x30); }
static inline f32 length2_002EBDB4(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
static inline void unit_002EBDB4(f32 *v) {
    f32 d = length2_002EBDB4(v);
    if (D_00645568__002EBDB4 < d) {
        d = EE_RSQRT(1.0f, d);
        v[0] = v[0] * d;
        v[1] = v[1] * d;
        v[2] = v[2] * d;
    }
}
static inline s32 moved_002EBDB4(f32 *d, f32 *a, f32 *b) {
    s32 i;
    for (i = 0; i < 3; i++) d[i] = a[i] - b[i];
    return !(length2_002EBDB4(d) <= D_00645578__002EBDB4);
}
static inline void place_002EBDB4(u8 *self, f32 *m) {
    f32 *to = *(f32 **)(self + 0xC);
    s32 i;
    for (i = 0; i < 16; i++) to[i] = m[i];
    func_0030B168__002EBDB4(self, 0);
    func_0030B1E4__002EBDB4(self);
    M_002EBDB4(void, self, 0, 0x58, u8 *)(T_002EBDB4(self, 0, 0x58));
}
static inline s32 same_002EBDB4(f32 *d, f32 *a, f32 *b, f32 most) {
    s32 i;
    for (i = 0; i < 4; i++) d[i] = a[i] - b[i];
    return ((d[0] * d[0] + d[1] * d[1]) + d[2] * d[2]) + d[3] * d[3] <= most;
}
/* one frame of the camera: where the current view wants it, blended, smoothed and kept off the ground */
extern "C" void func_002EBDB4(u8 *self, f32 dt) {
    struct { f32 pos[4], at[4], up[4], s[84]; u8 *line, *line2; } f __attribute__((aligned(16)));   /* (`s`: shared scratch, in the game's places) */
    f32 *w = f.s, *m = f.s + 0x20, *old = f.s + 0x44, *view, r, t, near;
    u8 *who, *n;
    s32 i, a, b, c;
    func_0058BBD4__002EBDB4(D_006842A8__002EBDB4, 0, 0x88);
    F_002EBDB4(0xAD8) = F_002EBDB4(0xAD8) + dt;
    if (F_002EBDB4(0xADC) < F_002EBDB4(0xAD8)) F_002EBDB4(0xAD8) = F_002EBDB4(0xADC);
    F_002EBDB4(0xAEC) = F_002EBDB4(0xAEC) - dt;
    if (F_002EBDB4(0xAEC) < 0.0f) F_002EBDB4(0xAEC) = 0.0f;
    if (*(s32 *)(D_00608314__002EBDB4 + 0x220) == 0) return;
    if (VIEW_002EBDB4 == 0) func_002EB214__002EBDB4(self);
    n = *(u8 **)(*(u8 **)VIEW_002EBDB4 + 0x16C);
    who = *(u8 **)(M_002EBDB4(u8 *, n, 0, 0x210, u8 *)(T_002EBDB4(n, 0, 0x210)) + 0x44);
    if (*(s32 *)(who + 0x18C0) != *(s32 *)(who + 0x18C4)) *(s32 *)(self + 0xA9C) = *(s32 *)(who + 0x18C0);
    func_002E9798__002EBDB4(self, dt);
    func_002EB5EC__002EBDB4(self);
    if (func_002ED810__002EBDB4(self) == 0xD) {
        F_002EBDB4(0xAD8) = 0.0f;
        F_002EBDB4(0xADC) = 0.0f;
    }
    if (func_002ED810__002EBDB4(self) == 2 || func_002ED810__002EBDB4(self) == 9) F_002EBDB4(0x934) = 0.0f;
    if (F_002EBDB4(0x938) < F_002EBDB4(0x934)) {                       /* out of sight too long: jump there */
        func_002E1338__002EBDB4("New and improved panic on the streets of London, panic on the streets of Birmingham...\n");
        F_002EBDB4(0x26C) = 0.0f;
        F_002EBDB4(0x270) = 0.0f;
        F_002EBDB4(0x298) = 0.0f;
        F_002EBDB4(0x29C) = 0.0f;
        n = VIEW_002EBDB4;
        M_002EBDB4(void, n, 8, 0x88, f32 *, u8 *)(f.pos, T_002EBDB4(n, 8, 0x88));
        n = VIEW_002EBDB4;
        M_002EBDB4(void, n, 8, 0x90, f32 *, u8 *)(f.up, T_002EBDB4(n, 8, 0x90));
        unit_002EBDB4(f.up);
        set_002EBDB4(w, f.pos);
        for (i = 0; i < 3; i++) f.at[i] = w[3 + i] = f.pos[i] - f.up[i];
        *(s32 *)(w + 13) = 0;
        *(s32 *)(w + 12) = 0;
        f.line = func_003D0728__002EBDB4(f.pos, f.at, *(s32 *)(self + 0xA88), D_00684280__002EBDB4);
        func_003D1DC0__002EBDB4(f.line, w, 0, 0, 0);
        func_003D0DE4__002EBDB4(&f.line);
        if (*(s32 *)(w + 13) != 0) {
            for (i = 0; i < 3; i++) f.up[i] = f.pos[i] - f.at[i];
            unit_002EBDB4(f.up);
            for (i = 0; i < 3; i++) f.at[i] = w[6 + i] + F_002EBDB4(0xA64) * f.up[i];
        }
        func_002E1360__002EBDB4(f.s + 24, f.at, f.pos, D_00683EF0__002EBDB4);
        place_002EBDB4(self, f.s + 24);
        F_002EBDB4(0x934) = 0.0f;
    }
    {
        u8 *all = D_005E2710__002EBDB4, *g = D_00608314__002EBDB4;
        s32 many = *(s32 *)(all + 0x1E8);
        a = func_003E7534__002EBDB4(g, 0);
        if (a != func_003A7590__002EBDB4(D_005E2710__002EBDB4, 0)) many = 1;
        if (many == 2) {
            f32 *one = world_002EBDB4(*(u8 **)(D_005E2710__002EBDB4 + 0x1C8)), *two = world_002EBDB4(*(u8 **)(D_005E2710__002EBDB4 + 0x1CC));
            for (i = 0; i < 3; i++) f.pos[i] = one[12 + i] - two[12 + i];
        }
    }
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x28, u8 *, f32)(T_002EBDB4(n, 8, 0x28), dt);
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x68, f32 *, u8 *)(f.pos, T_002EBDB4(n, 8, 0x68));
    func_002EA97C__002EBDB4(f.at, self, VIEW_002EBDB4);
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x70, f32 *, u8 *)(f.up, T_002EBDB4(n, 8, 0x70));
    n = VIEW_002EBDB4;
    a = M_002EBDB4(s32, n, 8, 0x38, u8 *)(T_002EBDB4(n, 8, 0x38));
    n = VIEW_002EBDB4;
    b = M_002EBDB4(s32, n, 8, 0x40, u8 *)(T_002EBDB4(n, 8, 0x40));
    if (a == 0) {
        F_002EBDB4(0x26C) = 0.0f;
        F_002EBDB4(0x270) = 0.0f;
        if (b == 0) {
            F_002EBDB4(0x298) = 0.0f;
            F_002EBDB4(0x29C) = 0.0f;
        }
    }
    if (moved_002EBDB4(w, f.at, V_002EBDB4(0x260))) {                  /* a new place to look from: start a blend */
        if (a != 0) {
            n = VIEW_002EBDB4;
            r = M_002EBDB4(f32, n, 8, 0x48, u8 *, f32)(T_002EBDB4(n, 8, 0x48), F_002EBDB4(0xA68));
            F_002EBDB4(0x26C) = 0.0f;
            F_002EBDB4(0x270) = r;
            set_002EBDB4(V_002EBDB4(0x248), world_002EBDB4(self) + 12);
            set_002EBDB4(V_002EBDB4(0x254), f.at);
        }
        set_002EBDB4(V_002EBDB4(0x260), f.at);
    }
    if (moved_002EBDB4(w, f.up, V_002EBDB4(0x28C))) {                  /* the same for which way is up */
        if ((a != 0 || b != 0) && B_002EBDB4(0xA8F) == 0) {
            n = VIEW_002EBDB4;
            r = M_002EBDB4(f32, n, 8, 0x48, u8 *, f32)(T_002EBDB4(n, 8, 0x48), F_002EBDB4(0xA68));
            if (*(s32 *)(who + 0x18C4) == 3) {
                c = 0x20;
                if (*(s8 *)(who + 0x61C) != 0 && *(s8 *)(who + 0x674) != 0) c = 0x21;
                c = func_004326F8__002EBDB4(D_00608940__002EBDB4, c);
                r = r * 0.01f * (f32)c;
            }
            n = VIEW_002EBDB4;
            if (M_002EBDB4(s32, n, 8, 0x10, u8 *)(T_002EBDB4(n, 8, 0x10)) == 2) {
                n = VIEW_002EBDB4;
                r = M_002EBDB4(f32, n, 8, 0x120, u8 *, f32)(T_002EBDB4(n, 8, 0x120), F_002EBDB4(0xA68));
            }
            F_002EBDB4(0x298) = 0.0f;
            F_002EBDB4(0x29C) = r + r;
            set_002EBDB4(V_002EBDB4(0x274), world_002EBDB4(self) + 4);
            set_002EBDB4(V_002EBDB4(0x280), f.up);
        }
        set_002EBDB4(V_002EBDB4(0x28C), f.up);
    }
    if (F_002EBDB4(0x26C) < F_002EBDB4(0x270)) {
        F_002EBDB4(0x26C) = F_002EBDB4(0x26C) + dt;
        if (F_002EBDB4(0x270) < F_002EBDB4(0x26C)) F_002EBDB4(0x26C) = F_002EBDB4(0x270);
        func_002E173C__002EBDB4(w, self + 0x248, self + 0x254, B_002EBDB4(0xAD4) != 0, F_002EBDB4(0x26C) / F_002EBDB4(0x270));
        set_002EBDB4(f.at, w);
    } else B_002EBDB4(0xAD4) = 0;
    if (F_002EBDB4(0x298) < F_002EBDB4(0x29C)) {
        f32 *from = V_002EBDB4(0x274), *to = V_002EBDB4(0x280);
        F_002EBDB4(0x298) = F_002EBDB4(0x298) + dt;
        if (F_002EBDB4(0x29C) < F_002EBDB4(0x298)) F_002EBDB4(0x298) = F_002EBDB4(0x29C);
        if (B_002EBDB4(0xA8F) != 0 || (from[0] * to[0] + from[1] * to[1]) + from[2] * to[2] < -0.5f) {
            if (B_002EBDB4(0xA8F) == 0) set_002EBDB4(V_002EBDB4(0xA90), f.at);
            B_002EBDB4(0xA8F) = 1;
            func_002E1360__002EBDB4(w, self + 0xA90, f.pos, from);
            func_002E1360__002EBDB4(f.s + 16, self + 0xA90, f.pos, to);
            func_0044A3F0__002EBDB4(f.s + 40, w);
            func_0044A3F0__002EBDB4(f.s + 44, f.s + 16);
            func_00411D94__002EBDB4(f.s + 48, f.s + 40, f.s + 44, F_002EBDB4(0x298) / F_002EBDB4(0x29C));
            func_00448E34__002EBDB4(f.s + 52, f.at, f.s + 48, 1.0f);
            set_002EBDB4(f.up, f.s + 56);
        } else {
            func_002E173C__002EBDB4(w, from, to, 0, F_002EBDB4(0x298) / F_002EBDB4(0x29C));
            set_002EBDB4(f.up, w);
        }
    }
    if (F_002EBDB4(0x29C) <= F_002EBDB4(0x298)) B_002EBDB4(0xA8F) = 0;
    if (B_002EBDB4(0x92E) != 0) set_002EBDB4(f.up, D_00683EF0__002EBDB4);
    set_002EBDB4(w + 4, f.at);
    M_002EBDB4(void, self, 0, 0x550, f32 *, u8 *, f32 *, f32)(w, T_002EBDB4(self, 0, 0x550), w + 4, dt);
    set_002EBDB4(w + 4, w);
    set_002EBDB4(D_006842FC__002EBDB4, w);
    set_002EBDB4(f.at, w);
    func_002EB8CC__002EBDB4(w, self, w + 4, D_006842FC__002EBDB4 + 3);
    set_002EBDB4(D_006842FC__002EBDB4 + 10, w);
    set_002EBDB4(f.at, w);
    n = VIEW_002EBDB4;
    c = M_002EBDB4(s32, n, 8, 0x50, u8 *)(T_002EBDB4(n, 8, 0x50));
    if (B_002EBDB4(0x180) == 0) {
        for (i = 0; i < 6; i++) func_003FD08C__002EBDB4(self + 0x300 + i * 0x104);
        B_002EBDB4(0x180) = 1;
    }
    for (i = 0; i < 3; i++) func_003FD174__002EBDB4(dt, f.pos[i], self + 0x300 + i * 0x104);
    set_002EBDB4(w, f.pos);
    if (B_002EBDB4(0x918) != 0 && c != 0) {
        t = F_002EBDB4(0x91C);
        w[4] = func_003FD2A0__002EBDB4(self + 0x300, t);
        w[5] = func_003FD2A0__002EBDB4(self + 0x404, t);
        w[6] = func_003FD2A0__002EBDB4(self + 0x508, t);
        set_002EBDB4(f.pos, w + 4);
    }
    for (i = 0; i < 3; i++) {
        w[4 + i] = w[i] - f.at[i];
        w[8 + i] = f.pos[i] - f.at[i];
    }
    unit_002EBDB4(w + 4);
    unit_002EBDB4(w + 8);
    r = (w[4] * w[8] + w[5] * w[9]) + w[6] * w[10];
    if (r < 0.9f) {                                      /* the smoothed one lags by too wide an angle */
        if (1.0f < r) r = 0.0f;
        else if (r < -1.0f) r = D_0064558C__002EBDB4;
        else {
            i = (s32)(r * 3071.0f);
            r = r < 0.0f ? -D_00605CB0__002EBDB4[-i] : D_00605CB0__002EBDB4[i];
            r = __builtin_fabsf(r - D_00645594__002EBDB4);
        }
        r = 0.451029986f / r;
        for (i = 0; i < 3; i++) f.pos[i] = w[i] + r * (f.pos[i] - w[i]);
    }
    for (i = 0; i < 3; i++) func_003FD174__002EBDB4(dt, f.up[i], self + 0x60C + i * 0x104);
    if (B_002EBDB4(0x919) != 0 && c != 0) {
        t = F_002EBDB4(0x920);
        w[12] = func_003FD2A0__002EBDB4(self + 0x60C, t);
        w[13] = func_003FD2A0__002EBDB4(self + 0x710, t);
        w[14] = func_003FD2A0__002EBDB4(self + 0x814, t);
        set_002EBDB4(f.up, w + 12);
    }
    set_002EBDB4(w + 12, f.at);
    set_002EBDB4(w + 15, f.pos);
    *(s32 *)(w + 25) = 0;
    *(s32 *)(w + 24) = 0;
    f.line2 = func_003D0728__002EBDB4(f.at, f.pos, *(s32 *)(self + 0xA88), D_00684280__002EBDB4);
    func_003D1DC0__002EBDB4(f.line2, w + 12, 0, 0, 0);
    func_003D0DE4__002EBDB4(&f.line2);
    if (*(s32 *)(w + 25) != 0) F_002EBDB4(0x934) = F_002EBDB4(0x934) + dt;
    else F_002EBDB4(0x934) = 0.0f;
    view = world_002EBDB4(self);
    r = EE_SQRT(length2_002EBDB4(f.at)) * (D_005E1040__002EBDB4 * 0.0004f);
    near = D_005E103C__002EBDB4 + r;
    for (i = 0; i < 3; i++) m[i] = f.at[i] - view[12 + i];
    if (length2_002EBDB4(m) <= near * near) set_002EBDB4(f.at, view + 12);
    func_002E1360__002EBDB4(m, f.at, f.pos, f.up);
    view = world_002EBDB4(self);
    near = D_005E103C__002EBDB4 + r;
    near = near * near;
    for (i = 0; i < 16; i++) old[i] = view[i];
    if (same_002EBDB4(f.s + 48, m, old, near) && same_002EBDB4(f.s + 48, m + 4, old + 4, near) && same_002EBDB4(f.s + 48, m + 8, old + 8, near) && same_002EBDB4(f.s + 48, m + 12, old + 12, near))
        for (i = 0; i < 16; i++) m[i] = old[i];
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0xB0, u8 *, f32 *)(T_002EBDB4(n, 8, 0xB0), m);
    place_002EBDB4(self, m);
    M_002EBDB4(void, self, 0, 0x510, u8 *, f32 *, f32)(T_002EBDB4(self, 0, 0x510), m, dt);
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x30, u8 *, f32)(T_002EBDB4(n, 8, 0x30), dt);
    n = *(u8 **)(self + 0x16C);
    if (*(u8 *)(n + 0x5A) & 1) func_0030B3C0__002EBDB4(n);
    set_002EBDB4(V_002EBDB4(0xAA0), *(f32 **)(n + 0xC) + 12);
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x88, f32 *, u8 *)(f.s + 48, T_002EBDB4(n, 8, 0x88));
    set_002EBDB4(V_002EBDB4(0x2A0), f.s + 48);
    n = VIEW_002EBDB4;
    M_002EBDB4(void, n, 8, 0x98, f32 *, u8 *)(f.s + 48, T_002EBDB4(n, 8, 0x98));
    set_002EBDB4(V_002EBDB4(0x2AC), f.s + 48);
    view = world_002EBDB4(*(u8 **)(self + 0x16C));
    for (i = 0; i < 16; i++) V_002EBDB4(0x2C0)[i] = view[i];
    func_002ED51C__002EBDB4();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EBDB4);
#endif

extern "C" void func_002ED51C(void) {
}

extern "C" void func_002ED524(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.98 */
/* ghidra */
struct code__002ED52C {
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
extern "C" int D_005E5440__002ED52C __asm__("D_005E5440");
extern "C" s32 func_0030AD58__002ED52C(...) __asm__("func_0030AD58");
extern "C" void func_0030B168__002ED52C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002ED52C(void *) __asm__("func_0030B1E4");
extern "C" s32 func_00328DC0__002ED52C(s32, s32, int) __asm__("func_00328DC0");
extern "C" void func_003B239C__002ED52C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002ED52C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003F5C70__002ED52C(void *, void *, void *, void *) __asm__("func_003F5C70");
extern "C" void func_003F5DD8__002ED52C(s32, s32, s32, s32) __asm__("func_003F5DD8");

extern "C" u8 D_006455A0__002ED52C __asm__("D_006455A0");
extern "C" void func_002ED52C(s32 param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 uVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  int *piVar7;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  float &fStack_60 = *(float *)(_frame + 0x10);
  float &fStack_5c = *(float *)(_frame + 0x14);
  float &fStack_58 = *(float *)(_frame + 0x18);
  float &fStack_50 = *(float *)(_frame + 0x20);
  float &fStack_4c = *(float *)(_frame + 0x24);
  float &fStack_48 = *(float *)(_frame + 0x28);
  
  piVar7 = (int *)param_1;
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C();
  }
  iVar5 = piVar7[0xc];
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C(param_1);
  }
  iVar1 = piVar7[0xc];
  fStack_70 = *(float *)(iVar5 + 0x20) + *(float *)(iVar1 + 0x30);
  fStack_68 = *(float *)(iVar5 + 0x28) + *(float *)(iVar1 + 0x38);
  fStack_6c = *(float *)(iVar5 + 0x24) + *(float *)(iVar1 + 0x34);
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C(param_1);
  }
  iVar1 = D_005E5440__002ED52C;
  iVar5 = piVar7[0xc];
  fStack_60 = *(float *)(iVar5 + 0x10);
  fStack_5c = *(float *)(iVar5 + 0x14);
  fStack_58 = *(float *)(iVar5 + 0x18);
  if (param_2 == 0) {
    if (*(char *)((int)piVar7 + 0x92f) != '\0') {
      fStack_60 = -fStack_60;
      fStack_5c = -fStack_5c;
      fStack_58 = -fStack_58;
      fStack_50 = fStack_60;
      fStack_4c = fStack_5c;
      fStack_48 = fStack_58;
    }
    if ((piVar7[2] & 0x10000000U) != 0) {
      func_0030AD58__002ED52C(param_1);
    }
    func_003F5C70__002ED52C(iVar1,piVar7[0xc] + 0x30,(s32)(int)&fStack_70,&fStack_60);
  }
  else {
    func_003B239C__002ED52C(&fStack_50);
    func_003B2608__002ED52C(&fStack_50,((s32)&D_006455A0__002ED52C),0x2c);
    uVar3 = func_00328DC0__002ED52C(&fStack_50,2,0);
    iVar5 = (int)uVar3;
    if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
      puVar4 = *(u32 **)(iVar5 + 0x30);
    }
    else {
      func_0030AD58__002ED52C(uVar3);
      puVar4 = *(u32 **)(iVar5 + 0x30);
    }
    puVar2 = (u32 *)piVar7[3];
    *puVar2 = *puVar4;
    puVar2[1] = puVar4[1];
    puVar2[2] = puVar4[2];
    puVar2[3] = puVar4[3];
    puVar2[4] = puVar4[4];
    puVar2[5] = puVar4[5];
    puVar2[6] = puVar4[6];
    puVar2[7] = puVar4[7];
    puVar2[8] = puVar4[8];
    puVar2[9] = puVar4[9];
    puVar2[10] = puVar4[10];
    puVar2[0xb] = puVar4[0xb];
    puVar2[0xc] = puVar4[0xc];
    puVar2[0xd] = puVar4[0xd];
    puVar2[0xe] = puVar4[0xe];
    puVar2[0xf] = puVar4[0xf];
    func_0030B168__002ED52C(piVar7,0);
    func_0030B1E4__002ED52C(piVar7);
    (**(code__002ED52C **)(*piVar7 + 0x5c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x58));
    lVar6 = (s32)D_005E5440__002ED52C;
    if ((piVar7[2] & 0x10000000U) != 0) {
      func_0030AD58__002ED52C(param_1);
    }
    func_003F5DD8__002ED52C(lVar6,(s32)(piVar7[0xc] + 0x30),(s32)(int)&fStack_70,(s32)(int)&fStack_60);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002ED52C);
#endif

/* m2c --context */
struct func_002ED7C4_V1B { char pad[8]; };
struct func_002ED7C4_V1 : func_002ED7C4_V1B { virtual void v0(); virtual s32 f(); };
extern "C" s32 func_002ED7C4(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x238);
    if (temp_5 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_5, void **, 8);
    goto block_4;
block_2:
    return -1;
block_4:
    return ((func_002ED7C4_V1 *)temp_5)->f();
}

/* m2c --context */
extern "C" void func_002ED7FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x240) = (s32) M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x200);
}

/* m2c --context */
struct func_002ED810_V1B { char pad[8]; };
struct func_002ED810_V1 : func_002ED810_V1B { virtual void v0(); virtual s32 f(); };
extern "C" s32 func_002ED810(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x23C);
    if (temp_5 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_5, void **, 8);
    goto block_4;
block_2:
    return -1;
block_4:
    return ((func_002ED810_V1 *)temp_5)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0025705C__002ED848(void *) __asm__("func_0025705C");
extern "C" void func_002E1360__002ED848(void *, void *, void *, void *) __asm__("func_002E1360");
extern "C" void func_002EB8CC__002ED848(void *, void *, void *, void *) __asm__("func_002EB8CC");
extern "C" void func_002ED7FC__002ED848(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_002ED810__002ED848(void *) __asm__("func_002ED810");
extern "C" void func_0030AD58__002ED848(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002ED848(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002ED848(void *) __asm__("func_0030B1E4");
extern "C" s32 func_003D0728__002ED848(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" void func_003D0DE4__002ED848(void *) __asm__("func_003D0DE4");
extern "C" void func_003D1DC0__002ED848(s32, void *, s32, s32, s32) __asm__("func_003D1DC0");
extern "C" u8 D_00683EF0__002ED848[] __asm__("D_00683EF0");
extern "C" u8 D_00684280__002ED848[] __asm__("D_00684280");
extern "C" u8 D_006842B4__002ED848[] __asm__("D_006842B4");

struct Query_002ED848 {
    f32 start[3];
    f32 end[3];
    s32 unk18[6];
    s32 unk30;
    s32 unk34;
    s32 unk38[2];
};

extern "C" void func_002ED848__def(void *arg0, void *arg1, s32 arg2) __asm__("func_002ED848");
extern "C" void func_002ED848__def(void *arg0, void *arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    f32 *src = (f32 *)arg1;
    Query_002ED848 query;
    f32 pos[4];
    f32 vec[4];
    f32 mtx[16];
    s32 handle;

    if ((u32)(func_002ED810__002ED848(self) - 2) < 2) {
        return;
    }

    {
        u8 *obj = *(u8 **)(*(u8 **)*(u8 **)(self + 0x23C) + 0x16C);
        u8 *vt = *(u8 **)obj;
        u8 *res = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        if (func_0025705C__002ED848(*(void **)(res + 0x44)) != 0) {
            return;
        }
    }

    if (*(s32 *)(self + 8) & 0x10000000) {
        func_0030AD58__002ED848(self);
    }

    {
        u8 *obj = *(u8 **)(self + 0x23C);
        u8 *base = *(u8 **)(self + 0x30);
        f32 *p = (f32 *)(base + 0x30);
        u8 *vt = *(u8 **)(obj + 8);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x8C))(pos, obj + *(s16 *)(vt + 0x88));
        query.start[0] = *(f32 *)(base + 0x30);
        query.start[1] = p[1];
        query.start[2] = p[2];
        query.end[0] = pos[0];
        query.end[1] = pos[1];
        query.end[2] = pos[2];
    }

    {
        s32 a88 = *(s32 *)(self + 0xA88);
        query.unk34 = 0;
        query.unk30 = 0;
        handle = func_003D0728__002ED848(&query, query.end, a88, D_00684280__002ED848);
    }
    func_003D1DC0__002ED848(handle, &query, 0, 0, 0);
    func_003D0DE4__002ED848(&handle);

    if (query.unk34 != 0) {
        arg2 = 0;
    }

    if (arg2 != 0) {
        u8 *obj = *(u8 **)(self + 0x214);
        u8 *vt = *(u8 **)(obj + 8);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x124))(obj + *(s16 *)(vt + 0x120), src);
        func_002ED7FC__002ED848(self, 5);
        return;
    }

    vec[0] = src[0];
    vec[1] = src[1];
    vec[2] = src[2];
    func_002EB8CC__002ED848(pos, self, vec, D_006842B4__002ED848);

    {
        u8 *obj = *(u8 **)(self + 0x23C);
        u8 *vt = *(u8 **)(obj + 8);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x8C))(vec, obj + *(s16 *)(vt + 0x88));
    }

    func_002E1360__002ED848(mtx, pos, vec, D_00683EF0__002ED848);

    {
        f32 first = mtx[0];
        f32 *dst = *(f32 **)(self + 0xC);
        *(s32 *)(self + 0x26C) = 0;
        *(s32 *)(self + 0x270) = 0;
        *(s32 *)(self + 0x298) = 0;
        *(s32 *)(self + 0x29C) = 0;
        dst[0] = first;
        dst[1] = mtx[1];
        dst[2] = mtx[2];
        dst[3] = mtx[3];
        dst[4] = mtx[4];
        dst[5] = mtx[5];
        dst[6] = mtx[6];
        dst[7] = mtx[7];
        dst[8] = mtx[8];
        dst[9] = mtx[9];
        dst[10] = mtx[10];
        dst[11] = mtx[11];
        dst[12] = mtx[12];
        dst[13] = mtx[13];
        dst[14] = mtx[14];
        dst[15] = mtx[15];
    }

    func_0030B168__002ED848(self, 0);
    func_0030B1E4__002ED848(self);

    {
        u8 *vt = *(u8 **)self;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(self + *(s16 *)(vt + 0x58));
    }

    if (func_002ED810__002ED848(self) == 1) {
        func_002ED7FC__002ED848(self, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002ED848);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__002EDB24 {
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
extern "C" void func_002ED848__002EDB24(void *, void *, s32) __asm__("func_002ED848");

extern "C" void func_002EDB24(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  
  iVar1 = *(int *)((int)param_1 + 0x23c);
  iVar2 = *(int *)(iVar1 + 8);
  (**(code__002EDB24 **)(iVar2 + 0x8c))(&fStack_50,iVar1 + *(short *)(iVar2 + 0x88));
  iVar1 = *(int *)((int)param_1 + 0x23c);
  iVar2 = *(int *)(iVar1 + 8);
  (**(code__002EDB24 **)(iVar2 + 0x94))(&fStack_40,iVar1 + *(short *)(iVar2 + 0x90));
  fStack_30 = fStack_50 + fStack_40;
  fStack_2c = fStack_4c + fStack_3c;
  fStack_28 = fStack_48 + fStack_38;
  func_002ED848__002EDB24(param_1,&fStack_30,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDB24);
#endif

extern "C" M2C_UNK func_002ED848();

extern "C" void func_002EDBC8(void) {
    func_002ED848();
}

extern "C" void func_002EDBE4(char *p) {
    char *q = *(char **)(p + 0x204);
    char *vt = *(char **)(q + 8);
    void (*f)(char *) = *(void (**)(char *))(vt + 0x134);
    f(q + *(s16 *)(vt + 0x130));
}

extern "C" void func_002EDC10(char *p) {
    char *q = *(char **)(p + 0x204);
    char *vt = *(char **)(q + 8);
    void (*f)(char *) = *(void (**)(char *))(vt + 0x13C);
    f(q + *(s16 *)(vt + 0x138));
}

/* m2c --context */
struct func_002EDC3C_V1B { char pad[8]; };
struct func_002EDC3C_V1 : func_002EDC3C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void f(); };
extern "C" void func_002EDC3C(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x104);
    ((func_002EDC3C_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDC68_V1B { char pad[8]; };
struct func_002EDC68_V1 : func_002EDC68_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void f(); };
extern "C" void func_002EDC68(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x10C);
    ((func_002EDC68_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDC94_V1B { char pad[8]; };
struct func_002EDC94_V1 : func_002EDC94_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void f(); };
extern "C" void func_002EDC94(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x114);
    ((func_002EDC94_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDCC0_V1B { char pad[8]; };
struct func_002EDCC0_V1 : func_002EDCC0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void f(); };
extern "C" void func_002EDCC0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDCC0_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDCF4_V1B { char pad[8]; };
struct func_002EDCF4_V1 : func_002EDCF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void f(); };
extern "C" void func_002EDCF4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDCF4_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDD28_V1B { char pad[8]; };
struct func_002EDD28_V1 : func_002EDD28_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void f(); };
extern "C" void func_002EDD28(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDD28_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDD5C_V1B { char pad[8]; };
struct func_002EDD5C_V1 : func_002EDD5C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void f(); };
extern "C" void func_002EDD5C(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x104);
    ((func_002EDD5C_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDD88_V1B { char pad[8]; };
struct func_002EDD88_V1 : func_002EDD88_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void f(); };
extern "C" void func_002EDD88(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x10C);
    ((func_002EDD88_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDDB4_V1B { char pad[8]; };
struct func_002EDDB4_V1 : func_002EDDB4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void f(); };
extern "C" void func_002EDDB4(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x114);
    ((func_002EDDB4_V1 *)temp_3)->f();
}

extern "C" void func_002EDDE0(void *arg0, s32 arg1, s32 arg2, f32 fparg0) { void *p = M2C_FIELD(arg0, void **, 0x210); if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) M2C_FIELD(p, f32 *, 0x90) = fparg0; }

extern "C" void func_002EDDF8(void *arg0, s32 arg1, s32 arg2, f32 fparg0) { void *p = M2C_FIELD(arg0, void **, 0x210); if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) M2C_FIELD(p, f32 *, 0x94) = fparg0; }

/* m2c --context */
struct func_002EDE10_V1B { char pad[8]; };
struct func_002EDE10_V1 : func_002EDE10_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void f(); };
extern "C" void func_002EDE10(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x210);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDE10_V1 *)temp_5)->f();
    }
}

/* m2c --context */
extern "C" void func_002EDE44(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x208);
    temp_2 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x12C)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x128), arg1);
}

/* m2c --context */
extern "C" void func_002EDE70(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x234);
    temp_2 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0xBC)(temp_6 + M2C_FIELD(temp_2, s16 *, 0xB8), arg1);
}

extern "C" f32 D_005E1024;

extern "C" void func_002EDE9C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xAEC) = (f32) D_005E1024;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003E6000__002EDEAC(void *, void *, void *) __asm__("func_003E6000");
extern "C" void *D_005E2710__002EDEAC __asm__("D_005E2710");

extern "C" void func_002EDEAC(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (func_003E6000__002EDEAC(M2C_FIELD(D_005E2710__002EDEAC, void **, 0x1C4), arg0, NULL) == NULL) {
        temp_f3 = M2C_FIELD(arg0, f32 *, 0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 8) = temp_f1;
        M2C_FIELD(arg1, f32 *, 0) = temp_f3;
        M2C_FIELD(arg1, f32 *, 4) = temp_f2;
        func_003E6000__002EDEAC(M2C_FIELD(D_005E2710__002EDEAC, void **, 0x1C4), arg0, NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDEAC);
#endif

extern "C" void func_002EDF50(void) {
}

extern "C" void func_002EDF58(void) {
}

extern "C" void func_002EDF60(void) {
}

extern "C" void func_002EDF68(void) {
}

extern "C" void func_002EDF70(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 0.78 */
/* ghidra */
struct code_002EDF78 {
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
extern "C" s32 func_0040FD50__002EDF78(void *) __asm__("func_0040FD50");

extern "C" s32 func_002EDF78(s32 param_1,s32 param_2,void *param_3) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  void *pvVar4;
  int iVar5;
  
  iVar1 = (int)param_2 - (int)param_1;
  iVar5 = iVar1 >> 4;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)param_3;
      pvVar4 = (void *)param_1;
      lVar2 = func_0040FD50__002EDF78(pvVar4);
      if (lVar2 == iVar1) {
        return param_1;
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 4));
      if (lVar2 == iVar1) {
        return (s32)((int)pvVar4 + 4);
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 8));
      if (lVar2 == iVar1) {
        return (s32)((int)pvVar4 + 8);
      }
      iVar1 = *(int *)param_3;
      lVar3 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 0xc));
      iVar5 = iVar5 + -1;
      lVar2 = (s32)((int)pvVar4 + 0xc);
      if (lVar3 == iVar1) goto LAB_002ee084;
      param_1 = (s32)((int)pvVar4 + 0x10);
    } while (0 < iVar5);
    iVar1 = (int)param_2 - ((int)pvVar4 + 0x10);
  }
  iVar1 = iVar1 >> 2;
  if (iVar1 != 1) {
    if (iVar1 < 2) {
      return param_2;
    }
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return param_2;
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)param_1);
      if (lVar2 == iVar1) {
        return param_1;
      }
      param_1 = (s32)((int)(void *)param_1 + 4);
    }
    iVar1 = *(int *)param_3;
    lVar2 = func_0040FD50__002EDF78((void *)param_1);
    if (lVar2 == iVar1) {
      return param_1;
    }
    param_1 = (s32)((int)(void *)param_1 + 4);
  }
  iVar1 = *(int *)param_3;
  lVar3 = func_0040FD50__002EDF78((void *)param_1);
  lVar2 = param_1;
  if (lVar3 == iVar1) {
LAB_002ee084:
    param_2 = lVar2;
  }
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDF78);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006455E0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006456A8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006457D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645890);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645950);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645A20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645BA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645DF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646128);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646290);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006463B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646478);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646564);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_0064656C);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646570);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646A00);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646AC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646B90);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646C58);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646D20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006470C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00647100);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006472C8);
