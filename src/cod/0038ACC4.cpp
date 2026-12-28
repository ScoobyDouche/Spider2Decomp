#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 108/108 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
typedef struct { s32 w[4]; } Text_0038ACC4;
extern "C" void func_0030AD58__0038ACC4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0033D2E8__0038ACC4(u8 *) __asm__("func_0033D2E8");
extern "C" void func_003847B8__0038ACC4(u8 *, f32, f32) __asm__("func_003847B8");
extern "C" void func_00384AAC__0038ACC4(u8 *, s32) __asm__("func_00384AAC");
extern "C" void func_00384AC4__0038ACC4(u8 *, s32, s32) __asm__("func_00384AC4");
extern "C" u8 *func_0038A2E8__0038ACC4(u8 *) __asm__("func_0038A2E8");
extern "C" void func_0038A3A8__0038ACC4(f32 *, u8 *) __asm__("func_0038A3A8");
extern "C" s32 func_0038A578__0038ACC4(u8 *) __asm__("func_0038A578");
extern "C" s32 func_0038A5E8__0038ACC4(u8 *) __asm__("func_0038A5E8");
extern "C" s32 func_0038AB88__0038ACC4(f32 *, f32 *) __asm__("func_0038AB88");
extern "C" void func_0038B1D0__0038ACC4(f32 *, f32 *, s32, f32 *, s32 *) __asm__("func_0038B1D0");
extern "C" s32 func_0038E724__0038ACC4(void *, void *, u8 **) __asm__("func_0038E724");
extern "C" u8 *func_003A7590__0038ACC4(u8 *, s32) __asm__("func_003A7590");
extern "C" void func_003FCFB8__0038ACC4(char *, s32, const char *, ...) __asm__("func_003FCFB8");
extern "C" void func_00457AB0__0038ACC4(Text_0038ACC4 *, char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457CF8__0038ACC4(Text_0038ACC4 *, Text_0038ACC4 *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0038ACC4(Text_0038ACC4 *, s32) __asm__("func_00457DD0");
extern "C" u32 D_005E228C__0038ACC4 __asm__("D_005E228C");
extern "C" u8 *D_005E2710__0038ACC4 __asm__("D_005E2710");
static inline f32 *place_0038ACC4(u8 *n) {
    if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__0038ACC4(n);
    return *(f32 **)(n + 0x30);
}
/* the marks on the screen for things far away: where, how far, and (one of them each time) whether it is in sight */
extern "C" void func_0038ACC4(u8 *self) {
    struct { f32 eye[4], at[4], spot[4], to[4], from[4], x[4], y[4], z[4]; char text[32]; Text_0038ACC4 a, b; u8 *who; s32 edge; } f __attribute__((aligned(16)));
    u32 n = 0;
    u8 *it;
    if (*(u32 *)(self + 8) < D_005E228C__0038ACC4) D_005E228C__0038ACC4 = 0;
    for (it = *(u8 **)(*(u8 **)(self + 4) + 8); it != *(u8 **)(self + 4); it = func_0033D2E8__0038ACC4(it), n++) {
        u8 *mark, *me, *vt, *o;
        f32 *m;
        s32 t, i;
        f.who = 0;
        if (func_0038E724__0038ACC4(self + 0x10, it + 0x14, &f.who) == 0) continue;
        mark = *(u8 **)(f.who + 0x18);
        if (func_0038A2E8__0038ACC4(f.who) == 0 || func_0038A5E8__0038ACC4(f.who) == 0) {
            if (D_005E228C__0038ACC4 == n) D_005E228C__0038ACC4 = n + 1;     /* nothing to look at: the next one's turn */
            continue;
        }
        m = place_0038ACC4(func_003A7590__0038ACC4(D_005E2710__0038ACC4, 0));
        for (i = 0; i < 3; i++) f.eye[i] = m[12 + i];
        m = place_0038ACC4(func_0038A2E8__0038ACC4(f.who));
        func_0038A3A8__0038ACC4(f.spot, f.who);
        for (i = 0; i < 3; i++) f.at[i] = m[12 + i] + f.spot[i];
        if (D_005E228C__0038ACC4 == n) func_00384AAC__0038ACC4(mark, func_0038AB88__0038ACC4(f.eye, f.at) ? 1 : 0);
        for (i = 0; i < 3; i++) { f.to[i] = f.at[i]; f.from[i] = f.eye[i]; }
        o = func_0038A2E8__0038ACC4(f.who);
        func_0038B1D0__0038ACC4(f.spot, f.to, *(s32 *)(o + 0x38), f.from, &f.edge);
        me = D_005E2710__0038ACC4;
        for (i = 0; i < 3; i++) f.to[i] = f.at[i] - f.eye[i];
        m = place_0038ACC4(func_003A7590__0038ACC4(me, 0));
        for (i = 0; i < 3; i++) f.x[i] = m[i];
        m = place_0038ACC4(*(u8 **)(D_005E2710__0038ACC4 + 0x1C8));
        for (i = 0; i < 3; i++) f.y[i] = m[4 + i];
        f.z[0] = f.x[1] * f.y[2] - f.x[2] * f.y[1];
        f.z[1] = f.x[2] * f.y[0] - f.x[0] * f.y[2];
        f.z[2] = f.x[0] * f.y[1] - f.x[1] * f.y[0];
        func_00384AC4__0038ACC4(mark, (f.to[0] * f.z[0] + f.to[1] * f.z[1]) + f.to[2] * f.z[2] < 0.0f, f.edge);
        func_003847B8__0038ACC4(mark, f.spot[0], f.spot[1]);
        t = func_0038A578__0038ACC4(f.who);
        o = *(u8 **)mark;
        vt = *(u8 **)(o + 0x4C);
        (*(void (**)(u8 *, s32))(vt + 0x1E4))(o + *(s16 *)(vt + 0x1E0), t);
        if (func_0038A578__0038ACC4(f.who)) {
            f32 *c, x, y, z, far;
            m = place_0038ACC4(func_0038A2E8__0038ACC4(f.who));
            c = place_0038ACC4(*(u8 **)(D_005E2710__0038ACC4 + 0x1C8));
            x = m[12] - c[12];
            y = m[13] - c[13];
            z = m[14] - c[14];
            far = EE_SQRT((x * x + y * y) + z * z);
            func_003FCFB8__0038ACC4(f.text, 0x20, "%d.%d", (s32)far, (s32)(far * 10.0f) % 10);
            func_00457AB0__0038ACC4(&f.a, f.text, -1);
            func_00457CF8__0038ACC4(&f.b, &f.a);
            o = *(u8 **)mark;
            vt = *(u8 **)(o + 0x4C);
            (*(void (**)(u8 *, Text_0038ACC4 *))(vt + 0xF4))(o + *(s16 *)(vt + 0xF0), &f.b);
            func_00457DD0__0038ACC4(&f.a, 2);
        }
    }
    D_005E228C__0038ACC4++;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038ACC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.88 */
/* ghidra */
struct code_0038B1D0 {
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
extern "C" int D_005E5440__0038B1D0 __asm__("D_005E5440");
extern "C" float D_00656384__0038B1D0 __asm__("D_00656384");
extern "C" float D_00656388__0038B1D0 __asm__("D_00656388");
extern "C" int D_00608314__0038B1D0 __asm__("D_00608314");
extern "C" u32 D_00685698__0038B1D0 __asm__("D_00685698");
extern "C" u32 D_00685688__0038B1D0 __asm__("D_00685688");
extern "C" u32 D_006856A0__0038B1D0 __asm__("D_006856A0");
extern "C" u32 D_0068569C__0038B1D0 __asm__("D_0068569C");
extern "C" u32 D_00685690__0038B1D0 __asm__("D_00685690");
extern "C" u32 D_0068568C__0038B1D0 __asm__("D_0068568C");
extern "C" int D_00611FFC__0038B1D0 __asm__("D_00611FFC");
extern "C" float D_0065638C__0038B1D0 __asm__("D_0065638C");
extern "C" float D_00656390__0038B1D0 __asm__("D_00656390");
extern "C" u32 D_00685730__0038B1D0 __asm__("D_00685730");
extern "C" u32 D_00685760__0038B1D0 __asm__("D_00685760");
extern "C" u32 D_00685734__0038B1D0 __asm__("D_00685734");
extern "C" u32 D_00685738__0038B1D0 __asm__("D_00685738");
extern "C" u32 D_0068573C__0038B1D0 __asm__("D_0068573C");
extern "C" u32 D_00685740__0038B1D0 __asm__("D_00685740");
extern "C" u32 D_00685750__0038B1D0 __asm__("D_00685750");
extern "C" u32 D_0068574C__0038B1D0 __asm__("D_0068574C");
extern "C" u32 D_0068575C__0038B1D0 __asm__("D_0068575C");
extern "C" u32 D_0068576C__0038B1D0 __asm__("D_0068576C");
extern "C" u32 D_00685744__0038B1D0 __asm__("D_00685744");
extern "C" u32 D_00685748__0038B1D0 __asm__("D_00685748");
extern "C" u32 D_00685754__0038B1D0 __asm__("D_00685754");
extern "C" u32 D_00685758__0038B1D0 __asm__("D_00685758");
extern "C" u32 D_00685764__0038B1D0 __asm__("D_00685764");
extern "C" u32 D_00685768__0038B1D0 __asm__("D_00685768");
extern "C" void func_0030AD58__0038B1D0(void *) __asm__("func_0030AD58");
extern "C" f32 func_003225EC__0038B1D0(void *, s32) __asm__("func_003225EC");
extern "C" void func_00322AF8__0038B1D0(s32) __asm__("func_00322AF8");
extern "C" f32 func_00374C28__0038B1D0(s32) __asm__("func_00374C28");
extern "C" f32 func_00374C38__0038B1D0(s32, s32) __asm__("func_00374C38");
extern "C" f32 func_00374C48__0038B1D0(s32) __asm__("func_00374C48");
extern "C" f32 func_00374C58__0038B1D0() __asm__("func_00374C58");
extern "C" s32 func_003E7534__0038B1D0(s32, s32) __asm__("func_003E7534");
extern "C" void func_003FC198__0038B1D0(s32) __asm__("func_003FC198");
extern "C" void * func_00449214__0038B1D0(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__0038B1D0(void *, void *, f32) __asm__("func_004496C0");

extern "C" s32 func_0038B1D0(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  u8 _frame[0x1F0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_1f0 = *(float *)(_frame + 0x0);
  float &fStack_1ec = *(float *)(_frame + 0x4);
  float &fStack_1e8 = *(float *)(_frame + 0x8);
  float &fStack_1b0 = *(float *)(_frame + 0x40);
  float &fStack_1ac = *(float *)(_frame + 0x44);
  float &fStack_1a8 = *(float *)(_frame + 0x48);
  u32 &uStack_190 = *(u32 *)(_frame + 0x60);
  u32 &uStack_18c = *(u32 *)(_frame + 0x64);
  u32 &uStack_188 = *(u32 *)(_frame + 0x68);
  u32 &uStack_140 = *(u32 *)(_frame + 0xB0);
  u32 &uStack_13c = *(u32 *)(_frame + 0xB4);
  u32 &uStack_138 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_134 = *(u32 *)(_frame + 0xBC);
  u32 &uStack_130 = *(u32 *)(_frame + 0xC0);
  u32 &uStack_12c = *(u32 *)(_frame + 0xC4);
  u32 &uStack_128 = *(u32 *)(_frame + 0xC8);
  u32 &uStack_124 = *(u32 *)(_frame + 0xCC);
  u32 &uStack_120 = *(u32 *)(_frame + 0xD0);
  u32 &uStack_11c = *(u32 *)(_frame + 0xD4);
  u32 &uStack_118 = *(u32 *)(_frame + 0xD8);
  u32 &uStack_114 = *(u32 *)(_frame + 0xDC);
  u32 &uStack_110 = *(u32 *)(_frame + 0xE0);
  u32 &uStack_10c = *(u32 *)(_frame + 0xE4);
  u32 &uStack_108 = *(u32 *)(_frame + 0xE8);
  u32 &uStack_104 = *(u32 *)(_frame + 0xEC);
  u32 &uStack_100 = *(u32 *)(_frame + 0xF0);
  u32 &uStack_fc = *(u32 *)(_frame + 0xF4);
  u32 &uStack_f8 = *(u32 *)(_frame + 0xF8);
  u32 &uStack_f4 = *(u32 *)(_frame + 0xFC);
  u32 &uStack_f0 = *(u32 *)(_frame + 0x100);
  u32 &uStack_ec = *(u32 *)(_frame + 0x104);
  u32 &uStack_e4 = *(u32 *)(_frame + 0x10C);
  u32 &uStack_e0 = *(u32 *)(_frame + 0x110);
  u8 &uStack_dc = *(u8 *)(_frame + 0x114);
  u8 &uStack_db = *(u8 *)(_frame + 0x115);
  u8 &uStack_da = *(u8 *)(_frame + 0x116);
  u8 &uStack_d9 = *(u8 *)(_frame + 0x117);
  u8 &uStack_d8 = *(u8 *)(_frame + 0x118);
  u32 &uStack_d0 = *(u32 *)(_frame + 0x120);
  u32 &uStack_cc = *(u32 *)(_frame + 0x124);
  u32 &uStack_c8 = *(u32 *)(_frame + 0x128);
  u32 &uStack_c4 = *(u32 *)(_frame + 0x12C);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x130);
  u32 &uStack_bc = *(u32 *)(_frame + 0x134);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x138);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x13C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x140);
  u32 &uStack_ac = *(u32 *)(_frame + 0x144);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x148);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x14C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x150);
  u32 &uStack_9c = *(u32 *)(_frame + 0x154);
  u32 &uStack_98 = *(u32 *)(_frame + 0x158);
  u32 &uStack_94 = *(u32 *)(_frame + 0x15C);
  float &fStack_90 = *(float *)(_frame + 0x160);
  float &fStack_8c = *(float *)(_frame + 0x164);
  float &fStack_88 = *(float *)(_frame + 0x168);
  float &fStack_80 = *(float *)(_frame + 0x170);
  float &fStack_7c = *(float *)(_frame + 0x174);
  float &fStack_78 = *(float *)(_frame + 0x178);
  
  fVar6 = D_00656388__0038B1D0;
  pfVar4 = (float *)param_2;
  fVar9 = *pfVar4;
  iVar1 = *(int *)(D_005E5440__0038B1D0 + 4);
  fVar10 = pfVar4[1];
  fVar7 = pfVar4[2];
  fVar13 = 0.0f;
  fVar12 = *(float *)(iVar1 + 0x140) * fVar9 +
           *(float *)(iVar1 + 0x150) * fVar10 + *(float *)(iVar1 + 0x160) * fVar7 +
           *(float *)(iVar1 + 0x170);
  fVar11 = *(float *)(iVar1 + 0x144) * fVar9 +
           *(float *)(iVar1 + 0x154) * fVar10 + *(float *)(iVar1 + 0x164) * fVar7 +
           *(float *)(iVar1 + 0x174);
  fVar9 = *(float *)(iVar1 + 0x148) * fVar9 +
          *(float *)(iVar1 + 0x158) * fVar10 + *(float *)(iVar1 + 0x168) * fVar7 +
          *(float *)(iVar1 + 0x178);
  iVar1 = *(int *)(D_005E5440__0038B1D0 + 4);
  fVar7 = *(float *)(iVar1 + 0x18c) * fVar12 +
          *(float *)(iVar1 + 0x19c) * fVar11 + *(float *)(iVar1 + 0x1ac) * fVar9 +
          *(float *)(iVar1 + 0x1bc);
  lVar2 = param_1;
  if (fVar7 != 0.0f) {
    fVar7 = D_00656384__0038B1D0 / fVar7;
    lVar2 = ((s32)&D_00656384__0038B1D0);
  }
  fVar8 = (*(float *)(iVar1 + 0x180) * fVar12 +
           *(float *)(iVar1 + 400) * fVar11 + *(float *)(iVar1 + 0x1a0) * fVar9 +
          *(float *)(iVar1 + 0x1b0)) * fVar7;
  fVar7 = (*(float *)(iVar1 + 0x184) * fVar12 +
           *(float *)(iVar1 + 0x194) * fVar11 + *(float *)(iVar1 + 0x1a4) * fVar9 +
          *(float *)(iVar1 + 0x1b4)) * fVar7;
  fStack_1f0 = func_00374C28__0038B1D0(lVar2);
  fStack_1f0 = fStack_1f0 + fVar6;
  fVar12 = func_00374C38__0038B1D0((s32)param_1, (s32)param_2);
  fVar12 = fVar12 - fVar6;
  fVar10 = func_00374C48__0038B1D0((s32)param_1);
  fVar10 = fVar10 + fVar6;
  fStack_1ec = func_00374C58__0038B1D0();
  fStack_1ec = fStack_1ec - fVar6;
  if ((((fVar8 < fStack_1f0) || (fVar12 < fVar8)) || (fVar7 < fVar10)) ||
     ((fStack_1ec < fVar7 || (fVar9 < fVar13)))) {
    if ((fVar8 <= fStack_1f0) || ((fVar12 <= fVar8 || (fVar9 <= 0.0f)))) {
      lVar2 = func_003E7534__0038B1D0((s32)D_00608314__0038B1D0,0);
      pvVar3 = (void *)lVar2;
      uStack_18c = *(u32 *)((int)pvVar3 + 0x38);
      uStack_d9 = 0;
      uStack_da = 0;
      uStack_db = 0;
      uStack_dc = 0;
      uStack_e0 = 0;
      uStack_e4 = 0;
      uStack_ec = 0;
      uStack_f0 = 0;
      uStack_f4 = 0;
      uStack_f8 = D_00685690__0038B1D0;
      uStack_fc = D_0068568C__0038B1D0;
      uStack_100 = D_00685688__0038B1D0;
      uStack_104 = D_006856A0__0038B1D0;
      uStack_108 = D_0068569C__0038B1D0;
      uStack_10c = D_00685698__0038B1D0;
      uStack_110 = D_00685690__0038B1D0;
      uStack_114 = D_0068568C__0038B1D0;
      uStack_118 = D_00685688__0038B1D0;
      uStack_11c = D_006856A0__0038B1D0;
      uStack_120 = D_0068569C__0038B1D0;
      uStack_124 = D_00685698__0038B1D0;
      uStack_128 = D_006856A0__0038B1D0;
      uStack_12c = D_0068569C__0038B1D0;
      uStack_130 = D_00685698__0038B1D0;
      uStack_134 = D_006856A0__0038B1D0;
      uStack_138 = D_0068569C__0038B1D0;
      uStack_13c = D_00685698__0038B1D0;
      uStack_d8 = 0;
      uStack_140 = 0;
      uStack_188 = (u32)param_3;
      uStack_190 = 0;
      fVar6 = func_003225EC__0038B1D0(&uStack_190,0);
      if (D_00611FFC__0038B1D0 == 0) {
        fVar7 = D_00656390__0038B1D0;
      }
      else {
        fVar7 = *(float *)(D_00611FFC__0038B1D0 + 0x360) * D_0065638C__0038B1D0;
      }
      if (fVar6 < 0.0f) {
        fVar6 = fVar6 + fVar7;
      }
      else {
        fVar6 = fVar6 - fVar7;
      }
      uStack_d0 = D_00685730__0038B1D0;
      uStack_cc = D_00685734__0038B1D0;
      uStack_c8 = D_00685738__0038B1D0;
      uStack_c4 = D_0068573C__0038B1D0;
      uStack_c0 = D_00685740__0038B1D0;
      uStack_bc = D_00685744__0038B1D0;
      uStack_b8 = D_00685748__0038B1D0;
      uStack_b4 = D_0068574C__0038B1D0;
      uStack_b0 = D_00685750__0038B1D0;
      uStack_ac = D_00685754__0038B1D0;
      uStack_a8 = D_00685758__0038B1D0;
      uStack_a4 = D_0068575C__0038B1D0;
      uStack_a0 = D_00685760__0038B1D0;
      uStack_9c = D_00685764__0038B1D0;
      uStack_98 = D_00685768__0038B1D0;
      uStack_94 = D_0068576C__0038B1D0;
      if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) != 0) {
        func_0030AD58__0038B1D0(pvVar3);
      }
      func_004496C0__0038B1D0(&uStack_d0,(void *)(*(int *)((int)pvVar3 + 0x30) + 0x10),fVar6);
      pfVar5 = (float *)param_4;
      fStack_1b0 = *pfVar4 - *pfVar5;
      fStack_1ac = pfVar4[1] - pfVar5[1];
      fStack_1a8 = pfVar4[2] - pfVar5[2];
      func_00449214__0038B1D0(&fStack_90,&uStack_d0,&fStack_1b0);
      fStack_1a8 = fStack_88 + pfVar5[2];
      fStack_1b0 = fStack_90 + *pfVar5;
      fStack_1ac = fStack_8c + pfVar5[1];
      iVar1 = *(int *)(D_005E5440__0038B1D0 + 4);
      fVar6 = *(float *)(iVar1 + 0x20c) * fStack_1b0 +
              *(float *)(iVar1 + 0x21c) * fStack_1ac + *(float *)(iVar1 + 0x22c) * fStack_1a8 +
              *(float *)(iVar1 + 0x23c);
      if (fVar6 == 0.0f) {
        fVar7 = *(float *)(iVar1 + 0x200);
      }
      else {
        fVar6 = D_00656384__0038B1D0 / fVar6;
        fVar7 = *(float *)(iVar1 + 0x200);
      }
      fStack_90 = (fVar7 * fStack_1b0 +
                   *(float *)(iVar1 + 0x210) * fStack_1ac + *(float *)(iVar1 + 0x220) * fStack_1a8 +
                  *(float *)(iVar1 + 0x230)) * fVar6;
      fStack_8c = (*(float *)(iVar1 + 0x204) * fStack_1b0 +
                   *(float *)(iVar1 + 0x214) * fStack_1ac + *(float *)(iVar1 + 0x224) * fStack_1a8 +
                  *(float *)(iVar1 + 0x234)) * fVar6;
      fStack_1e8 = (*(float *)(iVar1 + 0x208) * fStack_1b0 +
                    *(float *)(iVar1 + 0x218) * fStack_1ac + *(float *)(iVar1 + 0x228) * fStack_1a8
                   + *(float *)(iVar1 + 0x238)) * fVar6;
      if (fStack_8c < fVar10) {
      }
      else {
        fVar10 = fStack_8c;
        if (fStack_1ec < fStack_8c) {
          fVar10 = fStack_1ec;
        }
      }
      fStack_1ec = fVar10;
      if ((fStack_1f0 <= fStack_90) && (fStack_1f0 = fStack_90, fVar12 < fStack_90)) {
        fStack_1f0 = fVar12;
      }
      fStack_88 = fStack_1e8;
      fStack_80 = fStack_90;
      fStack_7c = fStack_8c;
      fStack_78 = fStack_1e8;
      func_00322AF8__0038B1D0((s32)(int)&uStack_190);
      func_003FC198__0038B1D0((s32)(int)&uStack_13c);
    }
    else {
      if (0.0f < fVar11) {
        fStack_1ec = fVar10;
      }
      fStack_1f0 = fVar8;
    }
    *(u32 *)param_5 = 1;
  }
  else {
    *(u32 *)param_5 = 0;
    fStack_1f0 = fVar8;
    fStack_1ec = fVar7;
  }
  pfVar4 = (float *)param_1;
  *pfVar4 = fStack_1f0;
  pfVar4[1] = fStack_1ec;
  pfVar4[2] = fStack_1e8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B1D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 1.00 */
extern "C" void func_001395AC__0038B8B0(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" void *func_0033D2E8__0038B8B0(void *) __asm__("func_0033D2E8");
extern "C" s32 func_0033F2D0__0038B8B0(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_0038A2B0__0038B8B0(u32 *, void *) __asm__("func_0038A2B0");
extern "C" void func_0038E480__0038B8B0(void *, void *, s32) __asm__("func_0038E480");
extern "C" s32 func_0038E724__0038B8B0(s32, s32 *, u32 **) __asm__("func_0038E724");
extern "C" void func_0038EA70__0038B8B0(s32 *, void *, void **, void **) __asm__("func_0038EA70");

extern "C" void func_0038B8B0(void *arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    void * &sp40 = *(void * *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    void * &sp50 = *(void * *)(_sm2f + 0x50);
    void * &sp60 = *(void * *)(_sm2f + 0x60);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    u32 * &sp74 = *(u32 * *)(_sm2f + 0x74);
    u32 &sp78 = *(u32 *)(_sm2f + 0x78);
    s32 temp_2_5;
    s32 var_5;
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_4;
    void *temp_6;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_4;
    void *var_4_2;
    void *var_4_3;

    sp70 = arg1;
    sp78 = M2C_FIELD(arg2, u32 *, 0x38);
    if (func_0038E724__0038B8B0(arg0 + 0x10, &sp70, &sp74) != 0) {
        var_4 = M2C_FIELD(arg0, void **, 4);
        var_3 = M2C_FIELD(var_4, void **, 4);
        if (var_3 != NULL) {
            do {
                if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) *sp74) {
                    var_3 = M2C_FIELD(var_3, void **, 0xC);
                } else {
                    var_4 = var_3;
                    var_3 = M2C_FIELD(var_4, void **, 8);
                }
            } while (var_3 != NULL);
        }
        sp10 = var_4;
        var_4_2 = M2C_FIELD(arg0, void **, 4);
        var_3_2 = M2C_FIELD(var_4_2, void **, 4);
        if (var_3_2 != NULL) {
            do {
                if ((u32) *sp74 >= (u32) M2C_FIELD(var_3_2, u32 *, 0x10)) {
                    var_3_2 = M2C_FIELD(var_3_2, void **, 0xC);
                } else {
                    var_4_2 = var_3_2;
                    var_3_2 = M2C_FIELD(var_4_2, void **, 8);
                }
            } while (var_3_2 != NULL);
        }
        sp20 = (s32) var_4_2;
        sp0 = sp10;
        sp4 = (s32) var_4_2;
        if (sp10 != var_4_2) {
            do {
                temp_2 = func_0033D2E8__0038B8B0(sp10);
                sp10 = temp_2;
            } while ((s32) (temp_2) != (s32) (sp4));
        }
        var_6 = 0;
        sp10 = sp0;
        sp20 = sp4;
        temp_4 = M2C_FIELD(arg0, void **, 4);
        temp_2_2 = M2C_FIELD(temp_4, void **, 8);
        sp30 = temp_2_2;
        if (sp0 == temp_2_2) {
            sp40 = temp_4;
            var_6 = sp4 == (s32) temp_4;
        }
        if (var_6 != 0) {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_0038E480__0038B8B0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), var_6);
                temp_2_3 = M2C_FIELD(arg0, void **, 4);
                M2C_FIELD(temp_2_3, void **, 8) = temp_2_3;
                M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = NULL;
                temp_2_4 = M2C_FIELD(arg0, void **, 4);
                M2C_FIELD(temp_2_4, void **, 0xC) = temp_2_4;
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
        } else if ((s32) (sp10) != (s32) (sp20)) {
            do {
                sp60 = sp10;
                sp10 = func_0033D2E8__0038B8B0(sp10);
                temp_6 = M2C_FIELD(arg0, void **, 4);
                sp50 = sp60;
                temp_2_5 = func_0033F2D0__0038B8B0(sp60, temp_6 + 4, temp_6 + 8, temp_6 + 0xC);
                if (temp_2_5 != 0) {
                    func_001395AC__0038B8B0(temp_2_5, 0x18);
                }
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
            } while ((s32) (sp10) != (s32) (sp20));
        }
        var_4_3 = M2C_FIELD(arg0, void **, 4);
        var_3_3 = M2C_FIELD(var_4_3, void **, 4);
        if (var_3_3 != NULL) {
            do {
                if ((u32) M2C_FIELD(var_3_3, u32 *, 0x10) < (u32) sp78) {
                    var_3_3 = M2C_FIELD(var_3_3, void **, 0xC);
                } else {
                    var_4_3 = var_3_3;
                    var_3_3 = M2C_FIELD(var_4_3, void **, 8);
                }
            } while (var_3_3 != NULL);
        }
        temp_2_6 = M2C_FIELD(arg0, void **, 4);
        var_5 = 0;
        sp0 = var_4_3;
        sp10 = temp_2_6;
        if ((var_4_3 == temp_2_6) || ((u32) sp78 < (u32) M2C_FIELD(var_4_3, u32 *, 0x10))) {
            var_5 = 1;
        }
        if (var_5 != 0) {
            sp30 = sp0;
            sp50 = sp0;
            sp40 = sp78;
            sp44 = 0;
            func_0038EA70__0038B8B0(&sp20, arg0, &sp50, &sp40);
            sp0 = sp20;
        }
        M2C_FIELD(sp0, s32 *, 0x14) = sp70;
        func_0038A2B0__0038B8B0(sp74, arg2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038B8B0);
#endif

extern "C" s32 func_0038E724__0038BB20(s32, s32 *, s32 *) __asm__("func_0038E724");

extern "C" s32 func_0038BB20(s32 arg0, s32 arg1) {
    s32 out;
    if (arg1 != 0 && func_0038E724__0038BB20(arg0 + 0x10, &arg1, &out) != 0) {
        return out;
    }
    return 0;
}

#ifdef NON_MATCHING
extern "C" s32 func_003C7F50__0038BB58(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_0034C2A8__0038BB58(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");

extern "C" s32 func_0038BB58(s32 a0) {
    *(s8*)(a0 + 0x1F) = 0;
    *(s8*)(a0 + 0x20) = 0;
    *(s8*)(a0 + 0x21) = 0;
    *(s32*)(a0 + 0x14) = 0;
    *(s32*)(a0 + 0) = 0;
    *(s8*)(a0 + 0x1C) = 0;
    *(s8*)(a0 + 0x1D) = 0;
    *(s8*)(a0 + 0x1E) = 0;
    s32 mem = func_003C7F50__0038BB58(0x10, 0xB0);
    s32 obj = func_0034C2A8__0038BB58(mem, 0, 0, 0, 0x20, 0x200, 0, 320.0f, 420.0f, 1.0f);
    *(s32*)(a0 + 0xC) = obj;
    s32 vt = *(s32*)(obj + 0x4C);
    ((void (*)(s32, u32, u32, f32))*(s32*)(vt + 0x12C))(
        obj + *(s16*)(vt + 0x128), 0xFFE6D03FU, 0x7FE6D03FU, 0.8f);
    s32 obj2 = *(s32*)(a0 + 0xC);
    s32 vt2 = *(s32*)(obj2 + 0x4C);
    ((void (*)(s32, s32))*(s32*)(vt2 + 0x1E4))(obj2 + *(s16*)(vt2 + 0x1E0), 0);
    *(s32*)(a0 + 0x18) = 0;
    *(s8*)(a0 + 0x1F) = 0;
    *(s8*)(a0 + 0x20) = 0;
    *(s8*)(a0 + 0x21) = 0;
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038ACC4", func_0038BB58);
#endif

extern "C" void *func_0034A930__0038BC90(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__0038BC90(s32, M2C_UNK *) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__0038BC90(s32, M2C_UNK) __asm__("func_0034AA94");
extern "C" M2C_UNK func_0038E404__0038BC90(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__0038BC90(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0038BC90(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");

extern "C" void func_0038BC90(void *arg0) {
    s64 sp[4];
    M2C_UNK sp20;
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_3;

    func_003B2608__0038BC90(sp, ((void *)"loading_screen"), 0xE);
    func_0038E404__0038BC90(arg0, func_003B2A8C__0038BC90(sp, &sp20, 0), 0, 0, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 4) = func_0034A9DC__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_text_percent"));
    M2C_FIELD(arg0, s32 *, 8) = func_0034A9DC__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_text_loaded"));
    temp_2 = func_0034A930__0038BC90(M2C_FIELD(arg0, s32 *, 0), ((void *)"loading_spider_crawl"));
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6(temp_2 + M2C_FIELD(temp_3, s16 *, 0x98), 0);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034AA94__0038BC90(M2C_FIELD(arg0, s32 *, 0), 0);
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");

/* m2c --context */
extern "C" void func_0034A764__0038BD58(void *) __asm__("func_0034A764");
struct func_0038BD58_V1B { char pad[76]; };
struct func_0038BD58_V1 : func_0038BD58_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0038BD58(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1E) == 0) {
        func_0034A764__0038BD58(M2C_FIELD(arg0, void **, 0));
    }
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0038BD58_V1 *)temp_3)->f();
}
