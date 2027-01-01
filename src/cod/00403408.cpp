#include "common.h"
#include "m2c_macros.h"

struct Str_00403408;
extern "C" void func_00457DD0__00403408(Str_00403408 *, s32) __asm__("func_00457DD0");
struct Str_00403408 {
    const char *p; s32 len; s32 cap;
    Str_00403408() __asm__("func_00457A7C");
    Str_00403408(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_00403408(const Str_00403408 &) __asm__("func_00457CF8");
    ~Str_00403408() { func_00457DD0__00403408(this, 2); }
    Str_00403408 &operator=(const Str_00403408 &) __asm__("func_00457E14");
    Str_00403408 &operator=(const char *) __asm__("func_00457E60");
    Str_00403408 &operator+=(const Str_00403408 &) __asm__("func_00457FF4");
    Str_00403408 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_00403408 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_00403408 operator+(const Str_00403408 &, const Str_00403408 &) __asm__("func_00458338");
Str_00403408 operator+(const char *, const Str_00403408 &) __asm__("func_00458394");
Str_00403408 operator+(const Str_00403408 &, const char *) __asm__("func_004583F4");
struct P_00403408 { char pad[0x34]; f32 f; };
struct O_00403408 { char pad[8]; u32 flags; char pad2[0x24]; P_00403408 *p; };
extern "C" char D_00660EF8__00403408[] __asm__("D_00660EF8");
extern "C" f32 D_0068067C__00403408 __asm__("D_0068067C");
extern "C" void *D_005E5BA4__00403408 __asm__("D_005E5BA4");
extern "C" void *D_005E5BA0__00403408 __asm__("D_005E5BA0");
extern "C" char D_005E5B20__00403408[] __asm__("D_005E5B20");
extern "C" char D_006091C0__00403408[] __asm__("D_006091C0");
extern "C" void *D_00608314__00403408 __asm__("D_00608314");
extern "C" f32 *func_00421BDC__00403408(const Str_00403408 &, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00403524__00403408(f32) __asm__("func_00403524");
extern "C" void func_00402CDC__00403408(void *, char *, char *, f32) __asm__("func_00402CDC");
extern "C" O_00403408 *func_003E7534__00403408(void *, s32) __asm__("func_003E7534");
extern "C" void func_0030AD58__00403408(O_00403408 *) __asm__("func_0030AD58");
extern "C" void func_00401408__00403408(void *, char *, f32, f32) __asm__("func_00401408");
extern "C" void func_00403D84__00403408(void) __asm__("func_00403D84");
extern "C" void func_00403408(void) {
    D_0068067C__00403408 = *func_00421BDC__00403408(Str_00403408(D_00660EF8__00403408), 0, 0);
    func_00403524__00403408(D_0068067C__00403408);
    if (D_005E5BA4__00403408) func_00402CDC__00403408(D_005E5BA4__00403408, D_005E5B20__00403408, D_005E5B20__00403408 + 0x40, D_0068067C__00403408);
    if (D_005E5BA0__00403408) {
        O_00403408 *o = func_003E7534__00403408(D_00608314__00403408, 0);
        if (o->flags & 0x10000000) func_0030AD58__00403408(o);
        func_00401408__00403408(D_005E5BA0__00403408, D_006091C0__00403408, D_0068067C__00403408, o->p->f);
    }
    func_00403D84__00403408();
}

extern "C" M2C_UNK D_005E5B50;

extern "C" void func_004034F8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_005E5B50, f32 *, 0xC);
}

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 0.90 */
/* ghidra */
struct code__00403524 {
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
extern "C" float D_00662258__00403524 __asm__("D_00662258");
extern "C" float D_00662260__00403524 __asm__("D_00662260");
extern "C" float D_00662264__00403524 __asm__("D_00662264");
extern "C" float D_00662268__00403524 __asm__("D_00662268");
extern "C" float D_00680654__00403524 __asm__("D_00680654");
extern "C" float D_0066226C__00403524 __asm__("D_0066226C");
extern "C" float D_0066225C__00403524 __asm__("D_0066225C");
extern "C" float D_00662270__00403524 __asm__("D_00662270");
extern "C" float D_00662274__00403524 __asm__("D_00662274");
extern "C" float D_00680680__00403524 __asm__("D_00680680");
extern "C" float D_00662278__00403524 __asm__("D_00662278");
extern "C" float D_00680650__00403524 __asm__("D_00680650");
extern "C" float D_0066227C__00403524 __asm__("D_0066227C");
extern "C" float D_00662280__00403524 __asm__("D_00662280");
extern "C" float D_005E5BC8__00403524 __asm__("D_005E5BC8");
extern "C" float D_005E5BCC__00403524 __asm__("D_005E5BCC");
extern "C" float D_00662284__00403524 __asm__("D_00662284");
extern "C" float D_005E5BC4__00403524 __asm__("D_005E5BC4");
extern "C" float D_00662288__00403524 __asm__("D_00662288");
extern "C" float D_005E5BC0__00403524 __asm__("D_005E5BC0");
extern "C" float D_0066228C__00403524 __asm__("D_0066228C");
extern "C" float D_005E5B14__00403524 __asm__("D_005E5B14");
extern "C" float D_005E5B1C__00403524 __asm__("D_005E5B1C");
extern "C" float D_00662290__00403524 __asm__("D_00662290");
extern "C" float D_005E5B18__00403524 __asm__("D_005E5B18");
extern "C" float D_005E5B10__00403524 __asm__("D_005E5B10");
extern "C" float D_006864E0__00403524 __asm__("D_006864E0");
extern "C" float D_006864E8__00403524 __asm__("D_006864E8");
extern "C" float D_006864E4__00403524 __asm__("D_006864E4");
extern "C" u32 D_00608314__00403524 __asm__("D_00608314");
extern "C" u32 D_0060936C__00403524 __asm__("D_0060936C");
extern "C" float D_00662294__00403524 __asm__("D_00662294");
extern "C" float D_00609360__00403524 __asm__("D_00609360");
extern "C" float D_00609364__00403524 __asm__("D_00609364");
extern "C" float D_00609368__00403524 __asm__("D_00609368");
extern "C" u8 D_00662298__00403524 __asm__("D_00662298");
extern "C" u32 D_00609E3C__00403524 __asm__("D_00609E3C");
extern "C" float D_00609E30__00403524 __asm__("D_00609E30");
extern "C" float D_00609E34__00403524 __asm__("D_00609E34");
extern "C" float D_00609E38__00403524 __asm__("D_00609E38");
extern "C" void func_0030AD58__00403524(s32) __asm__("func_0030AD58");
extern "C" s32 func_003244C0__00403524(s32, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_00328DC0__00403524(s32, s32, int) __asm__("func_00328DC0");
extern "C" void func_003B239C__00403524(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00403524(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003E7534__00403524(int, s32) __asm__("func_003E7534");
extern "C" s32 func_00421BDC__00403524(u32 *, s32, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__00403524(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00403524(s32, s32) __asm__("func_00457DD0");
extern "C" float func_00584030__00403524(float) __asm__("func_00584030");
extern "C" float func_00584220__00403524(float) __asm__("func_00584220");

extern "C" u8 D_00660EF8__00403524 __asm__("D_00660EF8");
extern "C" u8 D_00662230__00403524 __asm__("D_00662230");
extern "C" u8 D_00662240__00403524 __asm__("D_00662240");
extern "C" u8 D_00662250__00403524 __asm__("D_00662250");
extern "C" void func_00403524(float param_1) {
  float *pfVar1;
  s32 uVar2;
  float *pfVar3;
  int iVar4;
  s32 lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_a0 = *(float *)(_frame + 0x0);
  float &fStack_9c = *(float *)(_frame + 0x4);
  float &fStack_98 = *(float *)(_frame + 0x8);
  float &fStack_90 = *(float *)(_frame + 0x10);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_54 = *(float *)(_frame + 0x4C);
  
  lVar5 = (s32)(int)&fStack_a0;
  if (D_00662258__00403524 <= param_1) {
    if (param_1 < D_00662260__00403524) {
      D_00680654__00403524 = (D_00662260__00403524 - param_1) * D_00662264__00403524;
    }
    else if (D_00662268__00403524 <= param_1) {
      if (D_0066226C__00403524 <= param_1) goto LAB_00403604;
      D_00680654__00403524 = (param_1 - D_00662268__00403524) * D_00662264__00403524;
    }
    else {
      D_00680654__00403524 = 0.0f;
    }
  }
  else {
LAB_00403604:
    D_00680654__00403524 = D_0066225C__00403524;
  }
  if (D_00662260__00403524 <= param_1) {
    if (param_1 < D_00662270__00403524) {
      fVar9 = param_1 - D_00662260__00403524;
    }
    else {
      if (param_1 < D_00662274__00403524) {
        D_00680680__00403524 = D_0066225C__00403524;
        goto LAB_004036d0;
      }
      if (D_00662268__00403524 <= param_1) goto LAB_004036cc;
      fVar9 = D_00662268__00403524 - param_1;
    }
    D_00680680__00403524 = fVar9 * D_00662264__00403524;
  }
  else {
LAB_004036cc:
    D_00680680__00403524 = 0.0f;
  }
LAB_004036d0:
  if (D_00662270__00403524 <= param_1) {
    if (param_1 < D_00662278__00403524) {
      D_00680650__00403524 = (param_1 - D_00662270__00403524) * D_00662264__00403524;
      goto LAB_004037a4;
    }
    if (param_1 < D_0066227C__00403524) {
      D_00680650__00403524 = D_0066225C__00403524;
      goto LAB_004037a4;
    }
    if (param_1 < D_00662274__00403524) {
      D_00680650__00403524 = (D_00662274__00403524 - param_1) * D_00662264__00403524;
      goto LAB_004037a4;
    }
  }
  D_00680650__00403524 = 0.0f;
LAB_004037a4:
  func_00457AB0__00403524(lVar5,((s32)&D_00660EF8__00403524),-1);
  pfVar1 = (float *)func_00421BDC__00403524(lVar5,0,0);
  fVar10 = *pfVar1 * D_00662280__00403524;
  func_00457DD0__00403524(lVar5,2);
  fVar8 = D_005E5BC4__00403524 * D_00662288__00403524;
  fVar7 = EE_CLAMP(EE_DIV(fVar10 - D_005E5BC8__00403524, D_005E5BCC__00403524 - D_005E5BC8__00403524) * D_00662284__00403524);
  fVar6 = (float)func_00584030__00403524(fVar7);
  fVar9 = 0.0f;
  if ((fVar6 != 0.0f) && (fVar9 = 1.0f, fVar6 < 0.0f)) {
    fVar9 = -1.0f;
  }
  fVar6 = (float)func_00584030__00403524(fVar8);
  fVar6 = fVar6 * fVar9;
  fVar7 = (float)func_00584220__00403524(fVar7);
  fStack_98 = (float)func_00584220__00403524(fVar8);
  fStack_98 = fStack_98 * fVar9;
  fStack_a0 = fVar6;
  fStack_9c = fVar7;
  fVar9 = (float)func_00584030__00403524(D_005E5BC0__00403524 * D_00662288__00403524);
  if (fStack_9c < fVar9) {
    fStack_9c = fVar9;
  }
  D_005E5B14__00403524 = -fStack_9c;
  fVar6 = EE_SQRT(D_0066225C__00403524 - fStack_9c * fStack_9c);
  D_005E5B1C__00403524 = D_0066225C__00403524;
  fVar9 = (fStack_9c - D_0066228C__00403524) * D_00662290__00403524;
  fStack_98 = fStack_98 * fVar6;
  fStack_a0 = fStack_a0 * fVar6;
  D_005E5B18__00403524 = -fStack_98;
  D_005E5B10__00403524 = -fStack_a0;
  if (fVar9 < 0.0f) {
    fVar9 = 0.0f;
  }
  else if (D_0066225C__00403524 < fVar9) {
    fVar9 = D_0066225C__00403524;
  }
  fStack_90 = -D_006864E0__00403524;
  fStack_88 = -D_006864E8__00403524;
  D_00680650__00403524 = D_00680650__00403524 * (D_0066225C__00403524 - fVar9);
  fStack_8c = -D_006864E4__00403524;
  fStack_80 = fStack_90;
  fStack_7c = fStack_8c;
  fStack_78 = fStack_88;
  func_003B239C__00403524(&fStack_70);
  func_003B2608__00403524(&fStack_70,((s32)&D_00662230__00403524),0x2c);
  lVar5 = func_00328DC0__00403524(&fStack_70,0x1f,1);
  if (lVar5 != 0) {
    func_003B239C__00403524(&fStack_70);
    func_003B2608__00403524(&fStack_70,((s32)&D_00662240__00403524),0x2c);
    uVar2 = func_003244C0__00403524(lVar5,&fStack_70,1);
    iVar4 = (int)uVar2;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__00403524(uVar2);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    fStack_90 = *(float *)(iVar4 + 0x30);
    fStack_8c = *(float *)(iVar4 + 0x34);
    fStack_88 = *(float *)(iVar4 + 0x38);
    func_003B239C__00403524(&fStack_70);
    func_003B2608__00403524(&fStack_70,((s32)&D_00662250__00403524),0x2c);
    uVar2 = func_003244C0__00403524(lVar5,&fStack_70,1);
    iVar4 = (int)uVar2;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__00403524(uVar2);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    fStack_80 = *(float *)(iVar4 + 0x30);
    fStack_7c = *(float *)(iVar4 + 0x34);
    fStack_78 = *(float *)(iVar4 + 0x38);
  }
  pfVar3 = &fStack_80;
  pfVar1 = pfVar3;
  if ((D_005E5BC8__00403524 <= fVar10) && (fVar10 < D_005E5BCC__00403524)) {
    pfVar1 = &fStack_90;
  }
  fStack_70 = *pfVar1;
  fStack_6c = pfVar1[1];
  fStack_68 = pfVar1[2];
  uVar2 = func_003E7534__00403524(D_00608314__00403524,0);
  iVar4 = (int)uVar2;
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  else {
    func_0030AD58__00403524(uVar2);
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  fStack_70 = *(float *)(iVar4 + 0x30) - fStack_70;
  fStack_6c = *(float *)(iVar4 + 0x34) - fStack_6c;
  fStack_68 = *(float *)(iVar4 + 0x38) - fStack_68;
  D_0060936C__00403524 = 0;
  fStack_54 = EE_DIV(D_0066225C__00403524, sqrtf(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70));
  D_00609360__00403524 = EE_CLAMP(fStack_70 * fStack_54);
  D_00609364__00403524 = EE_CLAMP(fStack_6c * fStack_54);
  D_00609368__00403524 = EE_CLAMP(fStack_68 * fStack_54);
  if ((D_00662294__00403524 <= fVar10) && (fVar10 < D_00662298__00403524)) {
    pfVar3 = &fStack_90;
  }
  fStack_70 = *pfVar3;
  fStack_6c = pfVar3[1];
  fStack_68 = pfVar3[2];
  fStack_60 = D_00609360__00403524;
  fStack_5c = D_00609364__00403524;
  fStack_58 = D_00609368__00403524;
  uVar2 = func_003E7534__00403524(D_00608314__00403524,0);
  iVar4 = (int)uVar2;
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  else {
    func_0030AD58__00403524(uVar2);
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  fStack_70 = *(float *)(iVar4 + 0x30) - fStack_70;
  fStack_6c = *(float *)(iVar4 + 0x34) - fStack_6c;
  fStack_68 = *(float *)(iVar4 + 0x38) - fStack_68;
  D_00609E3C__00403524 = 0;
  fVar9 = EE_DIV(D_0066225C__00403524, sqrtf(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70));
  D_00609E30__00403524 = EE_CLAMP(fStack_70 * fVar9);
  D_00609E34__00403524 = EE_CLAMP(fStack_6c * fVar9);
  D_00609E38__00403524 = EE_CLAMP(fStack_68 * fVar9);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403524);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 0.96 */
/* hand repair: Ghidra turned the float -> int conversion into a constant */
extern "C" void func_00403D28(s32 n, s32 *idx, s32 *next, f32 *frac, f32 t) {
    f32 f = t * 1.157407405e-05f * (f32)n;
    s32 i = (s32)f;
    s32 r = i % n;
    *idx = r;
    *next = (r + 1) % n;
    *frac = f - (f32)i;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D28);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622B0);

#ifdef NON_MATCHING
/* equivalent: eq 387/387 seeds, cover 0.99; arm 24/24 states, cover 0.36 (drafted by LLM) */
extern "C" void *D_005E5BD8__00403D84 __asm__("D_005E5BD8");
extern "C" s32 D_005E5BDC__00403D84 __asm__("D_005E5BDC");
extern "C" u8 D_005E5C00__00403D84[] __asm__("D_005E5C00");
extern "C" s32 D_00611D58__00403D84 __asm__("D_00611D58");
extern "C" u8 D_006622A0__00403D84[] __asm__("D_006622A0");
extern "C" u8 D_006622B0__00403D84[] __asm__("D_006622B0");
extern "C" f32 D_0068067C__00403D84 __asm__("D_0068067C");
extern "C" f32 D_005E5BC8__00403D84 __asm__("D_005E5BC8");
extern "C" f32 D_005E5BCC__00403D84 __asm__("D_005E5BCC");
extern "C" f32 D_006622DC__00403D84 __asm__("D_006622DC");
extern "C" u8 D_005F2010__00403D84[] __asm__("D_005F2010");
extern "C" u8 D_00609350__00403D84[] __asm__("D_00609350");

extern "C" void func_00403D28__00403D84(s32, void *, void *, void *, f32) __asm__("func_00403D28");
extern "C" s32 func_005146C8__00403D84(void *) __asm__("func_005146C8");
extern "C" void *func_00516C70__00403D84(s32) __asm__("func_00516C70");
extern "C" void *func_0051717C__00403D84(void *, void *) __asm__("func_0051717C");
extern "C" s32 func_0051722C__00403D84(void *) __asm__("func_0051722C");
extern "C" void *func_00517238__00403D84(void *, s32) __asm__("func_00517238");
extern "C" s32 func_0058B900__00403D84(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00403D84(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00403D84(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00403D84(void *) __asm__("func_0058F980");

extern "C" void func_00403D84(void) {
    u64 buf_raw[4];
    u8 *buf = (u8 *)buf_raw;
    s32 i;

    if (D_005E5BD8__00403D84 == 0) {
        for (i = 0; i < 4; i++) {
            buf_raw[i] = 0;
        }
        *(u32 *)buf = 0;
        s8 *p = (s8 *)D_006622A0__00403D84;
        if (*p != 0) {
            do {
                u32 h = *(u32 *)buf;
                u32 rot = (h << 5) | (h >> 27);
                s32 c;
                if (func_0058B900__00403D84((s32)*p) == 0) {
                    c = (s32)*p;
                } else {
                    c = func_0058B948__00403D84((s32)*p);
                }
                *(u32 *)buf = rot ^ (u32)c;
                p++;
            } while (*p != 0);
        }
        func_0058C688__00403D84(buf + 4, D_006622A0__00403D84, 0x1B);
        func_0058F980__00403D84(buf + 4);
        D_005E5BD8__00403D84 = func_0051717C__00403D84(buf, D_005E5C00__00403D84);
    }

    if (D_005E5BDC__00403D84 == 0 || D_005E5BDC__00403D84 == D_00611D58__00403D84) {
        for (i = 0; i < 4; i++) {
            buf_raw[i] = 0;
        }
        *(u32 *)buf = 0;
        s8 *p = (s8 *)D_006622B0__00403D84;
        if (*p != 0) {
            do {
                u32 h = *(u32 *)buf;
                u32 rot = (h << 5) | (h >> 27);
                s32 c;
                if (func_0058B900__00403D84((s32)*p) == 0) {
                    c = (s32)*p;
                } else {
                    c = func_0058B948__00403D84((s32)*p);
                }
                *(u32 *)buf = rot ^ (u32)c;
                p++;
            } while (*p != 0);
        }
        func_0058C688__00403D84(buf + 4, D_006622B0__00403D84, 0x1B);
        func_0058F980__00403D84(buf + 4);
        D_005E5BDC__00403D84 = func_005146C8__00403D84(buf);
    }

    if (D_005E5BD8__00403D84 == 0 || D_005E5BDC__00403D84 == 0 || D_005E5BDC__00403D84 == D_00611D58__00403D84) {
        return;
    }

    s32 idx0;
    s32 idx1;
    f32 frac;

    s32 count = func_0051722C__00403D84(D_005E5BD8__00403D84);
    func_00403D28__00403D84(count, &idx0, &idx1, &frac, D_0068067C__00403D84 + 43200.0f);

    u8 *obj0 = (u8 *)func_00517238__00403D84(D_005E5BD8__00403D84, idx0);
    u8 *obj1 = (u8 *)func_00517238__00403D84(D_005E5BD8__00403D84, idx1);
    u8 *dstObj = (u8 *)func_00516C70__00403D84(D_005E5BDC__00403D84);

    u8 *src0 = *(u8 **)(*(u8 **)(obj0 + 0x4) + 0xC);
    u8 *src1 = *(u8 **)(*(u8 **)(obj1 + 0x4) + 0xC);
    u8 *dst = *(u8 **)(*(u8 **)(dstObj + 0x4) + 0xC);

    s32 factor = (s32)(frac * 65536.0f + 0.5f);
    for (i = 0; i < 0x400; i++) {
        u32 a = src0[i];
        u32 b = src1[i];
        dst[i] = (u8)(a + (((s32)(b - a) * factor) >> 16));
    }

    func_00403D28__00403D84(0x30, &idx0, &idx1, &frac, D_0068067C__00403D84 + 43200.0f);

    f32 invFrac = 1.0f - frac;
    u8 *p0 = D_005F2010__00403D84 + (idx0 << 4);
    u8 *p1 = D_005F2010__00403D84 + (idx1 << 4);

    f32 c0 = *(f32 *)(p1 + 0x0) * frac + *(f32 *)(p0 + 0x0) * invFrac;
    f32 c1 = *(f32 *)(p1 + 0x4) * frac + *(f32 *)(p0 + 0x4) * invFrac;
    f32 c2 = *(f32 *)(p1 + 0x8) * frac + *(f32 *)(p0 + 0x8) * invFrac;
    f32 c3 = *(f32 *)(p1 + 0xC) * frac + *(f32 *)(p0 + 0xC) * invFrac;

    *(f32 *)(D_00609350__00403D84 + 0x0) = EE_DIV(c0, 255.0f);
    *(f32 *)(D_00609350__00403D84 + 0x4) = EE_DIV(c1, 255.0f);
    *(f32 *)(D_00609350__00403D84 + 0x8) = EE_DIV(c2, 255.0f);
    *(f32 *)(D_00609350__00403D84 + 0xC) = EE_DIV(c3, 255.0f);

    f32 diff1 = D_0068067C__00403D84 - D_005E5BC8__00403D84 * 3600.0f;
    if (diff1 <= 0.0f) {
        diff1 = 0.0f - diff1;
    }
    f32 s1 = diff1 * D_006622DC__00403D84;
    if (s1 < 0.0f) {
        s1 = 0.0f;
    } else if (1.0f < s1) {
        s1 = 1.0f;
    }

    *(f32 *)(D_00609350__00403D84 + 0x0) = *(f32 *)(D_00609350__00403D84 + 0x0) * s1;
    *(f32 *)(D_00609350__00403D84 + 0x4) = *(f32 *)(D_00609350__00403D84 + 0x4) * s1;
    *(f32 *)(D_00609350__00403D84 + 0x8) = *(f32 *)(D_00609350__00403D84 + 0x8) * s1;
    *(f32 *)(D_00609350__00403D84 + 0xC) = *(f32 *)(D_00609350__00403D84 + 0xC) * s1;

    f32 diff2 = D_0068067C__00403D84 - D_005E5BCC__00403D84 * 3600.0f;
    if (diff2 <= 0.0f) {
        diff2 = 0.0f - diff2;
    }
    f32 s2 = diff2 * D_006622DC__00403D84;
    if (s2 < 0.0f) {
        s2 = 0.0f;
    } else if (1.0f < s2) {
        s2 = 1.0f;
    }

    *(f32 *)(D_00609350__00403D84 + 0x0) = *(f32 *)(D_00609350__00403D84 + 0x0) * s2;
    *(f32 *)(D_00609350__00403D84 + 0x4) = *(f32 *)(D_00609350__00403D84 + 0x4) * s2;
    *(f32 *)(D_00609350__00403D84 + 0x8) = *(f32 *)(D_00609350__00403D84 + 0x8) * s2;
    *(f32 *)(D_00609350__00403D84 + 0xC) = *(f32 *)(D_00609350__00403D84 + 0xC) * s2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00403D84);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006622DC);

#ifdef NON_MATCHING
/* equivalent: eq 315/315 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_0041561C__00404304(void *, void *, void *) __asm__("func_0041561C");
extern "C" void func_00448EA0__00404304(void *, void *, void *, f32) __asm__("func_00448EA0");
extern "C" f32 D_006864E0__00404304[] __asm__("D_006864E0");
extern "C" f32 D_00686500__00404304[] __asm__("D_00686500");

extern "C" void func_00404304(f32 *a0, f32 *a1, void *a2) {
    f32 quat[4];
    f32 diff[3];
    quat[0] = 1.0f;
    quat[1] = 0.0f;
    quat[2] = 0.0f;
    quat[3] = 0.0f;
    diff[0] = a0[3] - a0[0];
    diff[1] = a0[4] - a0[1];
    diff[2] = a0[5] - a0[2];
    func_0041561C__00404304(D_006864E0__00404304, diff, quat);
    func_00448EA0__00404304(a2, a0, quat, 1.0f);
    a1[6] = a0[6];
    a1[0] = D_00686500__00404304[0];
    a1[1] = D_00686500__00404304[1];
    a1[2] = D_00686500__00404304[2];
    f32 dx = a0[3] - a0[0];
    f32 dy = a0[4] - a0[1];
    f32 dz = a0[5] - a0[2];
    f32 len2 = dx * dx + dy * dy + dz * dz;
    f32 len;
#ifdef SM2_PORT
    len = (len2 <= 0.0f) ? 0.0f : __builtin_sqrtf(len2);
#else
    __asm__("sqrt.s %0, %1" : "=f"(len) : "f"(len2));
#endif
    a1[3] = len * D_006864E0__00404304[0];
    a1[4] = len * D_006864E0__00404304[1];
    a1[5] = len * D_006864E0__00404304[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404304);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 418/418 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 func_00319C8C__00404480(void *) __asm__("func_00319C8C");
extern "C" void func_00404304__00404480(void *, void *, void *) __asm__("func_00404304");
extern "C" f32 D_006622E8__00404480 __asm__("D_006622E8");

extern "C" void func_00404480(u8 *p)
{
    f32 frame[48] __attribute__((aligned(16)));
    f32 left[16];
    f32 right[16];
    f32 result[16];
    u8 *obj;
    u8 *src;
    u8 *aux;
    u8 *table;
    u8 *matrix;
    s32 present;
    s32 i;
    s32 j;
    s32 k;
    s32 pass;
    f32 one;
    f32 acc;

    obj = *(u8 **)(p + 0x138);
    src = *(u8 **)(obj + 0xBC);

    for (i = 0; i < 0x1C; i += 4)
        *(f32 *)(p + 0x114 + i) = *(f32 *)(src + 0x10 + i);

    for (i = 0; i < 0x1C; i += 4)
        *(f32 *)(p + 0xF8 + i) = *(f32 *)(p + 0x114 + i);

    aux = *(u8 **)(p + 0x13C);
    obj = *(u8 **)(p + 0x138);

    if (aux != 0) {
        table = *(u8 **)(aux + 0xE4);
        present = *(s32 *)(table + ((u32)*(u8 *)(obj + 0x5B) << 2));
    } else {
        present = *(s32 *)(obj + 0xB0);
    }

    if (present != 0 && func_00319C8C__00404480(*(u8 **)(p + 0x138)) == 0) {
        obj = *(u8 **)(p + 0x138);
        src = *(u8 **)(obj + 0xB0);

        for (i = 0; i < 0x1C; i += 4)
            *(f32 *)(p + 0xF8 + i) = *(f32 *)(src + 0x40 + i);
    }

    frame[1] = 0.0f;
    frame[2] = 0.0f;
    one = D_006622E8__00404480;
    frame[3] = 0.0f;
    frame[0] = one;
    frame[4] = 0.0f;
    frame[5] = one;
    frame[6] = 0.0f;
    frame[7] = 0.0f;
    frame[8] = 0.0f;
    frame[9] = 0.0f;
    frame[10] = one;
    frame[11] = 0.0f;
    frame[12] = 0.0f;
    frame[13] = 0.0f;
    frame[14] = 0.0f;
    frame[15] = one;

    for (pass = 0; pass < 2; ++pass) {
        if (pass == 0)
            func_00404304__00404480(p + 0xF8, p + 0xC0, frame);
        else
            func_00404304__00404480(p + 0x114, p + 0xDC, frame);

        frame[47] = one;
        frame[32] = one;
        frame[33] = 0.0f;
        frame[34] = 0.0f;
        frame[35] = 0.0f;
        frame[36] = 0.0f;
        frame[37] = one;
        frame[38] = 0.0f;
        frame[39] = 0.0f;
        frame[40] = 0.0f;
        frame[41] = 0.0f;
        frame[42] = one;
        frame[43] = 0.0f;
        frame[44] = 0.0f;
        frame[45] = 0.0f;
        frame[46] = 0.0f;

        matrix = p + pass * 0x40;

        for (i = 0; i < 16; ++i)
            left[i] = *(f32 *)(matrix + i * 4);

        for (i = 0; i < 16; ++i)
            right[i] = frame[i];

        for (j = 0; j < 4; ++j) {
            k = j * 4;
            for (i = 0; i < 4; ++i) {
                acc = left[i] * right[k];
                acc = acc + left[4 + i] * right[k + 1];
                acc = acc + left[8 + i] * right[k + 2];

                if (j == 3)
                    acc = acc + left[12 + i] * right[k + 3];

                result[k + i] = acc;
            }
        }

        for (i = 0; i < 16; ++i)
            frame[32 + i] = result[i];

        frame[35] = 0.0f;
        frame[39] = 0.0f;
        frame[43] = 0.0f;
        one = D_006622E8__00404480;
        frame[47] = one;

        for (i = 0; i < 16; ++i)
            frame[16 + i] = frame[32 + i];

        for (i = 0; i < 16; ++i)
            *(f32 *)(matrix + i * 4) = frame[16 + i];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00404480);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1987/1987 seeds, cover 0.97; arm 81/81 states, cover 0.95 (drafted by LLM) */
extern "C" u8 D_00686500__004049E0[] __asm__("D_00686500");
extern "C" u8 *D_005E2710__004049E0 __asm__("D_005E2710");
extern "C" f32 D_006622EC__004049E0 __asm__("D_006622EC");
extern "C" f32 D_006622F0__004049E0 __asm__("D_006622F0");
extern "C" f32 D_006622F4__004049E0 __asm__("D_006622F4");
extern "C" f32 D_006622F8__004049E0 __asm__("D_006622F8");

extern "C" s32 func_002FE39C__004049E0(void *, void *, void *, void *, void *, f32) __asm__("func_002FE39C");
extern "C" s32 *func_00302924__004049E0(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__004049E0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00319C8C__004049E0(void *) __asm__("func_00319C8C");
extern "C" s32 *func_0031B94C__004049E0(void *, void *) __asm__("func_0031B94C");
extern "C" void func_00404480__004049E0(void *) __asm__("func_00404480");
extern "C" void func_00405E2C__004049E0(void *, void *, f32) __asm__("func_00405E2C");

extern "C" void func_004049E0(u8 *self, u8 *object, u8 *matrix, u8 *owner, f32 dt)
{
    f32 frame[36] __attribute__((aligned(16)));
    u8 *sp = (u8 *)frame;
    u8 *obj;
    u8 *vt;
    u8 *src;
    u8 *data;
    u8 *config;
    u8 *global;
    u8 *component;
    u8 *table;
    u8 *local;
    u8 *world;
    s32 i;
    s32 j;
    s32 k;
    s32 type;
    s32 mode;
    s32 active;
    s32 special;
    s32 valid;
    f32 one;
    f32 scale;
    f32 elapsed;
    f32 inv;
    f32 x;
    f32 y;
    f32 z;
    f32 length2;
    f32 factor;
    f32 value;

    *(u8 **)(self + 0x13C) = owner;
    *(u8 **)(self + 0x138) = object;
    *(f32 *)(self + 0x14C) = dt;
    *(s32 *)(self + 0x15C) = 0;
    *(s32 *)(self + 0x130) = 0;
    *(s32 *)(self + 0x164) = 0;
    *(s32 *)(self + 0x168) = 0;
    *(s32 *)(self + 0x160) = 0;
    *(s32 *)(self + 0x16C) = 0;

    *(f32 *)(self + 0x150) = *(f32 *)(D_00686500__004049E0 + 0x00);
    *(f32 *)(self + 0x154) = *(f32 *)(D_00686500__004049E0 + 0x04);
    *(f32 *)(self + 0x158) = *(f32 *)(D_00686500__004049E0 + 0x08);

    owner = *(u8 **)(self + 0x13C);
    if (owner != 0) {
        src = (u8 *)func_0031B94C__004049E0(owner, *(u8 **)(self + 0x138));
    } else {
        obj = *(u8 **)(self + 0x138);
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__004049E0(obj);
        src = *(u8 **)(obj + 0x30);
    }

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(sp + i) = *(f32 *)(src + i);

    one = D_006622EC__004049E0;
    *(f32 *)(sp + 0x40) = one;
    *(s32 *)(sp + 0x44) = 0;
    *(f32 *)(sp + 0x7C) = one;
    *(s32 *)(sp + 0x48) = 0;
    *(s32 *)(sp + 0x4C) = 0;
    *(s32 *)(sp + 0x50) = 0;
    *(f32 *)(sp + 0x54) = one;
    *(s32 *)(sp + 0x58) = 0;
    *(s32 *)(sp + 0x5C) = 0;
    *(s32 *)(sp + 0x60) = 0;
    *(s32 *)(sp + 0x64) = 0;
    *(f32 *)(sp + 0x68) = one;
    *(s32 *)(sp + 0x6C) = 0;
    *(s32 *)(sp + 0x70) = 0;
    *(s32 *)(sp + 0x74) = 0;
    *(s32 *)(sp + 0x78) = 0;

    if (matrix != 0) {
        for (i = 0; i < 0x40; i += 4)
            *(f32 *)(sp + 0x40 + i) = *(f32 *)(matrix + i);
    }

    obj = *(u8 **)(self + 0x138);
    vt = *(u8 **)obj;
    active = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))
        (obj + *(s16 *)(vt + 0x228));

    if (active != 0) {
        obj = *(u8 **)(self + 0x138);
        vt = *(u8 **)obj;
        data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));
        active = *(s32 *)(data + 0x0C) & 1;
    }

    if (active != 0) {
        obj = *(u8 **)(self + 0x138);
        vt = *(u8 **)obj;
        data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        if (matrix != 0) {
            func_00302924__004049E0(sp + 0x80, data);
            *(f32 *)(self + 0x150) = *(f32 *)(sp + 0x80);
            *(f32 *)(self + 0x154) = *(f32 *)(sp + 0x84);
            *(f32 *)(self + 0x158) = *(f32 *)(sp + 0x88);
        } else {
            obj = *(u8 **)(self + 0x138);
            elapsed = *(f32 *)(self + 0x14C);
            vt = *(u8 **)obj;

            if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
                    (obj + *(s16 *)(vt + 0x1F8)) != 0) {
                obj = *(u8 **)(self + 0x138);
                vt = *(u8 **)obj;
                config = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                    (obj + *(s16 *)(vt + 0x200));

                type = *(s32 *)(config + 0x2C);
                mode = *(s32 *)(config + 0x30);

                switch (type) {
                case 0:
                    global = D_005E2710__004049E0;
                    scale = *(f32 *)(global + 0x1A4)
                          * *(f32 *)(global + 0x1A8);
                    scale = scale * *(f32 *)(global + 0x1AC);
                    if (mode != 0 && mode != 2)
                        scale = scale * *(f32 *)(config + 0x10);
                    break;

                case 1:
                    scale = *(f32 *)(config + 0x0C);
                    if (mode != 0 && mode != 2)
                        scale = scale * *(f32 *)(config + 0x10);
                    break;

                case 2:
                    value = *(f32 *)(config + 0x0C);
                    global = D_005E2710__004049E0;
                    scale = *(f32 *)(global + 0x1A4)
                          * *(f32 *)(global + 0x1A8);
                    scale = scale * *(f32 *)(global + 0x1AC);
                    scale = scale * value;
                    if (mode != 0 && mode != 2)
                        scale = scale * *(f32 *)(config + 0x10);
                    break;

                default:
                    scale = D_006622EC__004049E0;
                    if (mode != 0 && mode != 2)
                        scale = *(f32 *)(config + 0x10);
                    break;
                }
            } else {
                global = D_005E2710__004049E0;
                scale = *(f32 *)(global + 0x1A4)
                      * *(f32 *)(global + 0x1A8);
                scale = scale * *(f32 *)(global + 0x1AC);
            }

            elapsed = elapsed * scale;
            obj = *(u8 **)(self + 0x138);
            vt = *(u8 **)obj;
            src = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            func_00302924__004049E0(sp + 0x80, src);
            func_002FE39C__004049E0(data, sp, sp + 0x80, sp + 0x40,
                          self + 0x150, elapsed);
        }
    } else if (matrix == 0) {
        for (i = 0; i < 0x40; i += 4)
            *(f32 *)(sp + 0x40 + i) = *(f32 *)(sp + i);
    }

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(self + 0x80 + i) = *(f32 *)(sp + 0x40 + i);

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(self + 0x40 + i) = *(f32 *)(sp + 0x40 + i);

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(self + i) = *(f32 *)(self + 0x40 + i);

    owner = *(u8 **)(self + 0x13C);
    obj = *(u8 **)(self + 0x138);
    if (owner != 0) {
        table = *(u8 **)(owner + 0xE4);
        src = *(u8 **)(table + (*(u8 *)(obj + 0x5B) << 2));
    } else {
        src = *(u8 **)(obj + 0xB0);
    }

    if (src != 0 && func_00319C8C__004049E0(*(u8 **)(self + 0x138)) == 0) {
        owner = *(u8 **)(self + 0x13C);
        obj = *(u8 **)(self + 0x138);
        if (owner != 0) {
            table = *(u8 **)(owner + 0xE4);
            src = *(u8 **)(table + (*(u8 *)(obj + 0x5B) << 2));
        } else {
            src = *(u8 **)(obj + 0xB0);
        }

        for (i = 0; i < 0x40; i += 4)
            *(f32 *)(self + i) = *(f32 *)(src + i);
    }

    special = 0;
    valid = 0;
    obj = *(u8 **)(self + 0x138);

    if (*(s32 *)(obj + 0x04) & 0x4000) {
        component = *(u8 **)(obj + 0xBC);
        if (component != 0) {
            vt = *(u8 **)(component + 0x0C);
            special = ((s32 (*)(void *))*(u32 *)(vt + 0x64))
                (component + *(s16 *)(vt + 0x60)) == 1;

            if (!special) {
                obj = *(u8 **)(self + 0x138);
                component = *(u8 **)(obj + 0xBC);
                if (component != 0) {
                    vt = *(u8 **)(component + 0x0C);
                    valid = ((s32 (*)(void *))*(u32 *)(vt + 0x64))
                        (component + *(s16 *)(vt + 0x60)) == 1;
                }
            }
        }
    } else {
        obj = *(u8 **)(self + 0x138);
        component = *(u8 **)(obj + 0xBC);
        if (component != 0) {
            vt = *(u8 **)(component + 0x0C);
            valid = ((s32 (*)(void *))*(u32 *)(vt + 0x64))
                (component + *(s16 *)(vt + 0x60)) == 1;
        }
    }

    if (special) {
        y = *(f32 *)(self + 0x74) - *(f32 *)(self + 0x34);
        one = D_006622EC__004049E0;
        inv = EE_DIV(one, *(f32 *)(self + 0x14C));
        z = *(f32 *)(self + 0x78) - *(f32 *)(self + 0x38);
        x = *(f32 *)(self + 0x70) - *(f32 *)(self + 0x30);

        *(f32 *)(sp + 0x14) = y;
        y = y * inv;
        *(f32 *)(sp + 0x18) = z;
        z = z * inv;
        *(f32 *)(sp + 0x10) = x;
        *(f32 *)(sp + 0x04) = y;
        x = x * inv;
        *(f32 *)(sp + 0x08) = z;

        *(f32 *)(self + 0x140) = x;
        *(f32 *)(sp + 0x00) = x;
        *(f32 *)(self + 0x144) = y;
        *(f32 *)(self + 0x148) = z;

        length2 = x * x + y * y + z * z;
        if (D_006622F0__004049E0 < length2) {
            if (D_006622F4__004049E0 < length2) {
                factor = EE_DIV(one, EE_SQRT(length2));
                *(f32 *)(self + 0x140) = x * factor;
                y = *(f32 *)(self + 0x144) * factor;
                z = *(f32 *)(self + 0x148) * factor;
                *(f32 *)(self + 0x144) = y;
                *(f32 *)(self + 0x148) = z;
            }

            factor = D_006622F8__004049E0;
            *(f32 *)(self + 0x140) =
                *(f32 *)(self + 0x140) * factor;
            y = *(f32 *)(self + 0x144) * factor;
            z = *(f32 *)(self + 0x148) * factor;
            *(f32 *)(self + 0x144) = y;
            *(f32 *)(self + 0x148) = z;

            func_00405E2C__004049E0(self, self + 0x40, *(f32 *)(self + 0x14C));

            *(f32 *)(self + 0xB0) = *(f32 *)(self + 0x70);
            *(f32 *)(self + 0xB4) = *(f32 *)(self + 0x74);
            *(f32 *)(self + 0xB8) = *(f32 *)(self + 0x78);
        }

        *(s32 *)(self + 0x134) = 1;
        func_00404480__004049E0(self);
    } else {
        if (valid) {
            obj = *(u8 **)(self + 0x138);
            component = *(u8 **)(obj + 0xBC);

            for (i = 0; i < 0x1C; i += 4)
                *(f32 *)(self + 0x114 + i) =
                    *(f32 *)(component + 0x10 + i);

            for (i = 0; i < 0x1C; i += 4)
                *(f32 *)(self + 0xF8 + i) =
                    *(f32 *)(self + 0x114 + i);

            for (k = 0; k < 2; ++k) {
                local = self + (k == 0 ? 0x114 : 0xF8);
                world = self + (k == 0 ? 0xDC : 0xC0);

                *(f32 *)(sp + 0x38) = *(f32 *)(local + 0x18);

                for (j = 0; j < 2; ++j) {
                    x = *(f32 *)(local + j * 0x0C);
                    y = *(f32 *)(local + j * 0x0C + 0x04);
                    z = *(f32 *)(local + j * 0x0C + 0x08);

                    for (i = 0; i < 0x0C; i += 4) {
                        value = *(f32 *)(self + 0x80 + i) * x
                              + *(f32 *)(self + 0x90 + i) * y
                              + *(f32 *)(self + 0xA0 + i) * z;
                        value = value + *(f32 *)(self + 0xB0 + i);

                        *(f32 *)(sp + 0x50 + j * 0x10 + i) = value;
                        *(f32 *)(sp + 0x40 + i) = value;
                        *(f32 *)(sp + 0x20 + j * 0x0C + i) = value;
                    }
                }

                for (i = 0; i < 0x1C; i += 4)
                    *(f32 *)(sp + i) = *(f32 *)(sp + 0x20 + i);

                for (i = 0; i < 0x1C; i += 4)
                    *(f32 *)(world + i) = *(f32 *)(sp + i);
            }
        } else {
            for (k = 0; k < 4; ++k) {
                if (k == 0)
                    world = self + 0xF8;
                else if (k == 1)
                    world = self + 0x114;
                else if (k == 2)
                    world = self + 0xC0;
                else
                    world = self + 0xDC;

                x = *(f32 *)(D_00686500__004049E0 + 0x00);
                y = *(f32 *)(D_00686500__004049E0 + 0x04);
                z = *(f32 *)(D_00686500__004049E0 + 0x08);

                *(f32 *)(sp + 0x00) = x;
                *(f32 *)(sp + 0x04) = y;
                *(f32 *)(sp + 0x08) = z;
                *(f32 *)(sp + 0x0C) = x;
                *(f32 *)(sp + 0x10) = y;
                *(f32 *)(sp + 0x14) = z;
                *(s32 *)(sp + 0x18) = 0;

                for (i = 0; i < 0x1C; i += 4)
                    *(f32 *)(world + i) = *(f32 *)(sp + i);
            }
        }

        *(s32 *)(self + 0x134) = 0;
    }

    inv = EE_DIV(D_006622EC__004049E0, *(f32 *)(self + 0x14C));
    z = *(f32 *)(self + 0x78) - *(f32 *)(self + 0x38);
    x = *(f32 *)(self + 0x70) - *(f32 *)(self + 0x30);
    y = *(f32 *)(self + 0x74) - *(f32 *)(self + 0x34);

    *(f32 *)(sp + 0x18) = z;
    z = z * inv;
    *(f32 *)(sp + 0x14) = y;
    *(f32 *)(sp + 0x10) = x;
    y = y * inv;
    *(f32 *)(sp + 0x08) = z;
    x = x * inv;
    *(f32 *)(sp + 0x04) = y;

    *(f32 *)(self + 0x140) = x;
    *(f32 *)(sp + 0x00) = x;
    *(f32 *)(self + 0x144) = y;
    *(f32 *)(self + 0x148) = *(f32 *)(sp + 0x08);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004049E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 851/851 seeds, cover 0.85; arm 24/24 states, cover 0.59 (drafted by LLM) */
extern "C" u8 *D_005E2710__004059AC __asm__("D_005E2710");
extern "C" f32 D_006622FC__004059AC __asm__("D_006622FC");
extern "C" void func_002FEA90__004059AC(void *, void *, void *, f32) __asm__("func_002FEA90");
extern "C" void func_0030C9E8__004059AC(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00319AE0__004059AC(void *, void *, void *) __asm__("func_00319AE0");
extern "C" void func_0031AD48__004059AC(void *, void *, void *, void *, f32) __asm__("func_0031AD48");
extern "C" s32 *func_0040610C__004059AC(void *, void *) __asm__("func_0040610C");

extern "C" void func_004059AC(void *arg0, f32 arg1)
{
    u8 *p = (u8 *)arg0;
    f32 frame[36] __attribute__((aligned(16)));
    u8 *sp = (u8 *)frame;
    u8 *src;
    u8 *dst;
    u8 *obj;
    u8 *vt;
    u8 *state;
    u8 *config;
    u8 *global;
    s32 mode;
    s32 flag;
    f32 x;
    f32 y;
    f32 z;
    f32 tx;
    f32 ty;
    f32 tz;
    f32 scale;

    frame[0] = *(f32 *)(p + 0x80);
    frame[1] = *(f32 *)(p + 0x84);
    frame[2] = *(f32 *)(p + 0x88);
    frame[3] = *(f32 *)(p + 0x8C);
    frame[4] = *(f32 *)(p + 0x90);
    frame[5] = *(f32 *)(p + 0x94);
    frame[6] = *(f32 *)(p + 0x98);
    frame[7] = *(f32 *)(p + 0x9C);
    frame[8] = *(f32 *)(p + 0xA0);
    frame[9] = *(f32 *)(p + 0xA4);
    frame[10] = *(f32 *)(p + 0xA8);
    frame[11] = *(f32 *)(p + 0xAC);
    frame[12] = *(f32 *)(p + 0xB0);
    frame[13] = *(f32 *)(p + 0xB4);
    frame[14] = *(f32 *)(p + 0xB8);
    frame[15] = *(f32 *)(p + 0xBC);

    if (*(s32 *)(p + 0x134) != 0) {
        func_0040610C__004059AC(sp + 0x50, p);

        src = *(u8 **)(p + 0x130);

        x = *(f32 *)(p + 0x80) * *(f32 *)(src + 0x00)
          + *(f32 *)(p + 0x90) * *(f32 *)(src + 0x04)
          + *(f32 *)(p + 0xA0) * *(f32 *)(src + 0x08);
        frame[32] = x;
        tx = frame[20] - x;

        y = *(f32 *)(p + 0x84) * *(f32 *)(src + 0x00)
          + *(f32 *)(p + 0x94) * *(f32 *)(src + 0x04)
          + *(f32 *)(p + 0xA4) * *(f32 *)(src + 0x08);
        frame[33] = y;
        ty = frame[21] - y;

        z = *(f32 *)(p + 0x88) * *(f32 *)(src + 0x00)
          + *(f32 *)(p + 0x98) * *(f32 *)(src + 0x04)
          + *(f32 *)(p + 0xA8) * *(f32 *)(src + 0x08);

        frame[12] = tx;
        frame[13] = ty;
        frame[28] = x;
        tz = frame[22] - z;
        frame[29] = y;
        frame[34] = z;
        frame[30] = z;
        frame[16] = tx;
        frame[17] = ty;
        frame[18] = tz;
        frame[14] = tz;

        if (*(s32 *)(p + 0x168) == 0) {
            frame[12] = *(f32 *)(p + 0xB0);
            frame[13] = *(f32 *)(p + 0xB4);
            frame[14] = *(f32 *)(p + 0xB8);
        }
        *(s32 *)(p + 0x168) = 0;

        if (*(u8 **)(p + 0x13C) != 0) {
            func_0031AD48__004059AC(*(u8 **)(p + 0x13C),
                          *(u8 **)(p + 0x138),
                          sp, src, *(f32 *)(p + 0x14C));
        } else {
            func_00319AE0__004059AC(*(u8 **)(p + 0x138), sp, src);
        }

        src = *(u8 **)(p + 0x130);
        obj = *(u8 **)(p + 0x138);
        dst = *(u8 **)(obj + 0xBC);

        *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x00);
        *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x04);
        *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x08);
        *(f32 *)(dst + 0x1C) = *(f32 *)(src + 0x0C);
        *(f32 *)(dst + 0x20) = *(f32 *)(src + 0x10);
        *(f32 *)(dst + 0x24) = *(f32 *)(src + 0x14);
        *(f32 *)(dst + 0x28) = *(f32 *)(src + 0x18);
    } else {
        if (*(u8 **)(p + 0x13C) != 0) {
            func_0031AD48__004059AC(*(u8 **)(p + 0x13C),
                          *(u8 **)(p + 0x138),
                          sp, p + 0x114, *(f32 *)(p + 0x14C));
        } else {
            func_00319AE0__004059AC(*(u8 **)(p + 0x138), sp, p + 0x114);
        }
    }

    obj = *(u8 **)(p + 0x138);
    if (*(s32 *)(obj + 0x04) & 0x8000) {
        return;
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228)) == 0) {
        func_0030C9E8__004059AC(*(u8 **)(p + 0x138), sp);
        return;
    }

    obj = *(u8 **)(p + 0x138);
    vt = *(u8 **)obj;
    state = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));

    if ((*(s32 *)(state + 0x0C) & 1) == 0) {
        func_0030C9E8__004059AC(*(u8 **)(p + 0x138), sp);
        return;
    }

    obj = *(u8 **)(p + 0x138);
    vt = *(u8 **)obj;
    state = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));

    obj = *(u8 **)(p + 0x138);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
            (obj + *(s16 *)(vt + 0x1F8)) != 0) {
        obj = *(u8 **)(p + 0x138);
        vt = *(u8 **)obj;
        config = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                     (obj + *(s16 *)(vt + 0x200));

        mode = *(s32 *)(config + 0x2C);
        flag = *(s32 *)(config + 0x30);

        switch (mode) {
        case 0:
            global = D_005E2710__004059AC;
            scale = *(f32 *)(global + 0x1A4)
                  * *(f32 *)(global + 0x1A8)
                  * *(f32 *)(global + 0x1AC);
            if (flag != 0 && flag != 2) {
                scale *= *(f32 *)(config + 0x10);
            }
            break;

        case 1:
            scale = *(f32 *)(config + 0x0C);
            if (flag != 0 && flag != 2) {
                scale *= *(f32 *)(config + 0x10);
            }
            break;

        case 2:
            global = D_005E2710__004059AC;
            scale = *(f32 *)(global + 0x1A4)
                  * *(f32 *)(global + 0x1A8)
                  * *(f32 *)(global + 0x1AC)
                  * *(f32 *)(config + 0x0C);
            if (flag != 0 && flag != 2) {
                scale *= *(f32 *)(config + 0x10);
            }
            break;

        default:
            scale = D_006622FC__004059AC;
            if (flag != 0 && flag != 2) {
                scale = *(f32 *)(config + 0x10);
            }
            break;
        }
    } else {
        global = D_005E2710__004059AC;
        scale = *(f32 *)(global + 0x1A4)
              * *(f32 *)(global + 0x1A8)
              * *(f32 *)(global + 0x1AC);
    }

    func_002FEA90__004059AC(state, sp, p + 0x150, arg1 * scale);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004059AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00405E2C(void *arg0, void *arg1, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_10;
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_2 = arg0 + 0x10;
    temp_3 = arg1 + 0x10;
    temp_7 = arg0 + 0x20;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    temp_6 = arg1 + 0x20;
    temp_8 = arg0 + 0x30;
    temp_9 = arg1 + 0x30;
    temp_10 = arg0 + 0x140;
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
    temp_f3 = fparg0 * M2C_FIELD(arg0, f32 *, 0x140);
    temp_f4 = fparg0 * M2C_FIELD(temp_10, f32 *, 8);
    sp10 = temp_f3;
    temp_f12 = fparg0 * M2C_FIELD(temp_10, f32 *, 4);
    sp18 = temp_f4;
    sp14 = temp_f12;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30) + temp_f3;
    temp_f2 = M2C_FIELD(temp_8, f32 *, 8) + temp_f4;
    temp_f0 = M2C_FIELD(temp_8, f32 *, 4) + temp_f12;
    M2C_FIELD(arg1, f32 *, 0x30) = temp_f1;
    M2C_FIELD(arg1, f32 *, 0x38) = temp_f2;
    M2C_FIELD(arg1, f32 *, 0x34) = temp_f0;
    sp0 = temp_f1;
    sp4 = temp_f0;
    sp8 = temp_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405E2C);
#endif

extern "C" int func_00405F28(int a4) {
    return (a4 + 320);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00405F30(void *arg0, void *arg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x140;
    temp_3 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f6;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x14C);
    temp_f0_2 = temp_f1 * temp_f0;
    temp_f2 = temp_f1 * M2C_FIELD(arg0, f32 *, 0x140);
    temp_f1_2 = temp_f1 * temp_f6;
    temp_f5 = M2C_FIELD(temp_3, f32 *, 8) + temp_f0_2;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x30) + temp_f2;
    sp18 = temp_f0_2;
    temp_f4 = M2C_FIELD(temp_3, f32 *, 4) + temp_f1_2;
    sp10 = temp_f2;
    sp14 = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0x78) = temp_f5;
    M2C_FIELD(arg0, f32 *, 0x70) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x74) = temp_f4;
    sp0 = temp_f3;
    sp4 = temp_f4;
    sp8 = temp_f5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405F30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef void code_00405FAC(...);

extern "C" void * func_00405FAC(void *param_1,void *param_2) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = *(float *)((int)param_2 + 0xc0);
  uVar5 = *(u32 *)((int)param_2 + 0xd8);
  fVar18 = *(float *)param_2;
  fVar25 = *(float *)((int)param_2 + 0x10);
  fVar6 = *(float *)((int)param_2 + 0xc4);
  fVar15 = *(float *)((int)param_2 + 0x20);
  fVar14 = *(float *)((int)param_2 + 200);
  fVar21 = *(float *)((int)param_2 + 0x30);
  fVar16 = *(float *)((int)param_2 + 4);
  fVar20 = *(float *)((int)param_2 + 0x14);
  fVar13 = *(float *)((int)param_2 + 0x24);
  fVar23 = *(float *)((int)param_2 + 0x34);
  fVar19 = *(float *)((int)param_2 + 8);
  fVar22 = *(float *)((int)param_2 + 0x18);
  fVar12 = *(float *)((int)param_2 + 0x28);
  fVar24 = *(float *)((int)param_2 + 0x38);
  fVar17 = *(float *)((int)param_2 + 0xcc);
  fVar7 = *(float *)((int)param_2 + 0xc4);
  fVar11 = *(float *)((int)param_2 + 200);
  fVar8 = *(float *)((int)param_2 + 0xd0);
  fVar2 = *(float *)((int)param_2 + 0xd4);
  fVar9 = *(float *)((int)param_2 + 0xd0);
  fVar3 = *(float *)((int)param_2 + 0xd4);
  fVar4 = *(float *)((int)param_2 + 0xd4);
  fVar10 = *(float *)((int)param_2 + 0xd0);
  *(float *)((int)param_1 + 4) =
       fVar16 * fVar1 + fVar20 * *(float *)((int)param_2 + 0xc4) +
       fVar13 * *(float *)((int)param_2 + 200) + fVar23;
  *(float *)((int)param_1 + 8) = fVar19 * fVar1 + fVar22 * fVar7 + fVar12 * fVar11 + fVar24;
  *(float *)((int)param_1 + 0xc) = fVar18 * fVar17 + fVar25 * fVar8 + fVar15 * fVar2 + fVar21;
  *(float *)param_1 = fVar18 * fVar1 + fVar25 * fVar6 + fVar15 * fVar14 + fVar21;
  *(float *)((int)param_1 + 0x10) = fVar16 * fVar17 + fVar20 * fVar9 + fVar13 * fVar3 + fVar23;
  *(float *)((int)param_1 + 0x14) = fVar19 * fVar17 + fVar22 * fVar10 + fVar12 * fVar4 + fVar24;
  *(u32 *)((int)param_1 + 0x18) = uVar5;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00405FAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0040610C(void *arg0, void *arg1) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_f4 = M2C_FIELD(arg1, f32 *, 0xDC);
    temp_6 = arg1 + 0xDC;
    temp_f0 = M2C_FIELD(temp_6, f32 *, 0x18);
    temp_3 = arg1 + 0x40;
    temp_7 = arg1 + 0xE8;
    sp18 = temp_f0;
    temp_8 = arg0 + 0xC;
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x40);
    temp_f10 = M2C_FIELD(arg1, f32 *, 0xE8);
    temp_f8 = (temp_f6 * temp_f4) + (M2C_FIELD(temp_3, f32 *, 0x10) * M2C_FIELD(temp_6, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x20) * M2C_FIELD(temp_6, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x30);
    sp30 = temp_f8;
    temp_f7 = (M2C_FIELD(temp_3, f32 *, 4) * temp_f4) + (M2C_FIELD(temp_3, f32 *, 0x14) * M2C_FIELD(temp_6, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x24) * M2C_FIELD(temp_6, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x34);
    sp34 = temp_f7;
    sp20 = temp_f8;
    temp_f5 = (M2C_FIELD(temp_3, f32 *, 8) * temp_f4) + (M2C_FIELD(temp_3, f32 *, 0x18) * M2C_FIELD(temp_6, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x28) * M2C_FIELD(temp_6, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x38);
    sp24 = temp_f7;
    sp0 = temp_f8;
    sp4 = temp_f7;
    sp38 = temp_f5;
    sp28 = temp_f5;
    sp8 = temp_f5;
    temp_f2 = (temp_f6 * temp_f10) + (M2C_FIELD(temp_3, f32 *, 0x10) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x20) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x30);
    sp40 = temp_f2;
    temp_f1 = (M2C_FIELD(temp_3, f32 *, 4) * temp_f10) + (M2C_FIELD(temp_3, f32 *, 0x14) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x24) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x34);
    sp44 = temp_f1;
    sp10 = temp_f1;
    sp20 = temp_f2;
    sp24 = temp_f1;
    spC = temp_f2;
    temp_f0_2 = (M2C_FIELD(temp_3, f32 *, 8) * temp_f10) + (M2C_FIELD(temp_3, f32 *, 0x18) * M2C_FIELD(temp_7, f32 *, 4)) + (M2C_FIELD(temp_3, f32 *, 0x28) * M2C_FIELD(temp_7, f32 *, 8)) + M2C_FIELD(temp_3, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 4) = temp_f7;
    M2C_FIELD(arg0, f32 *, 8) = temp_f5;
    M2C_FIELD(arg0, f32 *, 0) = temp_f8;
    sp14 = temp_f0_2;
    sp48 = temp_f0_2;
    sp28 = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f2;
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&spC, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&spC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040610C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 500/500 seeds, cover 1.00; arm 24/24 states, cover 0.26 */
/* m2c --context */
extern "C" s32 * func_00405FAC__0040629C(void *, void *) __asm__("func_00405FAC");
extern "C" s32 * func_0040610C__0040629C(void *, void *) __asm__("func_0040610C");
extern "C" void func_00433B98__0040629C(void *, void *, void *) __asm__("func_00433B98");
extern "C" s32 *func_0040629C(void *arg0, void *arg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    void (*temp_6)(f32 *, void *);
    f32 (*temp_5)(void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f13;
    f32 temp_f15;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    sp0 = 0.0f;
    sp4 = 0.0f;
    sp8 = 0.0f;
    spC = 0.0f;
    if (M2C_FIELD(arg1, s32 *, 0x134) != 0) {
        func_00405FAC__0040629C(&sp10, arg1);
        func_0040610C__0040629C(&sp30, arg1);
        func_00433B98__0040629C(&sp10, &sp30, sp);
    } else {
        temp_3 = M2C_FIELD(arg1, void **, 0x138);
        temp_2 = M2C_FIELD(temp_3, void **, 0);
        temp_5 = M2C_FIELD(temp_2, f32 (**)(void *), 0x4CC);
        temp_f20 = temp_5((void *)temp_3 + M2C_FIELD(temp_2, s16 *, 0x4C8));
        temp_3_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x138), void **, 0xBC);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0xC);
        temp_6 = M2C_FIELD(temp_2_2, void (**)(f32 *, void *), 0x3C);
        temp_6(&sp10, (void *)temp_3_2 + M2C_FIELD(temp_2_2, s16 *, 0x38));
        temp_2_3 = arg1 + 0x40;
        temp_f7 = (M2C_FIELD(arg1, f32 *, 0) * sp10) + (M2C_FIELD(arg1, f32 *, 0x10) * sp14) + (M2C_FIELD(arg1, f32 *, 0x20) * sp18) + M2C_FIELD(arg1, f32 *, 0x30);
        temp_f6 = (M2C_FIELD(arg1, f32 *, 4) * sp10) + (M2C_FIELD(arg1, f32 *, 0x14) * sp14) + (M2C_FIELD(arg1, f32 *, 0x24) * sp18) + M2C_FIELD(arg1, f32 *, 0x34);
        temp_f5 = (M2C_FIELD(arg1, f32 *, 8) * sp10) + (M2C_FIELD(arg1, f32 *, 0x18) * sp14) + (M2C_FIELD(arg1, f32 *, 0x28) * sp18) + M2C_FIELD(arg1, f32 *, 0x38);
        sp50 = temp_f7;
        sp54 = temp_f6;
        sp30 = temp_f7;
        sp58 = temp_f5;
        sp34 = temp_f6;
        sp38 = temp_f5;
        temp_f2 = (M2C_FIELD(arg1, f32 *, 0x40) * sp10) + (M2C_FIELD(temp_2_3, f32 *, 0x10) * sp14) + (M2C_FIELD(temp_2_3, f32 *, 0x20) * sp18) + M2C_FIELD(temp_2_3, f32 *, 0x30);
        sp60 = temp_f2;
        temp_f15 = temp_f7 + temp_f2;
        temp_f9 = temp_f15 * 0.5f;
        temp_f1 = (M2C_FIELD(temp_2_3, f32 *, 4) * sp10) + (M2C_FIELD(temp_2_3, f32 *, 0x14) * sp14) + (M2C_FIELD(temp_2_3, f32 *, 0x24) * sp18) + M2C_FIELD(temp_2_3, f32 *, 0x34);
        temp_f7_2 = temp_f7 - temp_f9;
        sp64 = temp_f1;
        temp_f13 = temp_f6 + temp_f1;
        temp_f4 = temp_f13 * 0.5f;
        temp_f0 = (M2C_FIELD(temp_2_3, f32 *, 8) * sp10) + (M2C_FIELD(temp_2_3, f32 *, 0x18) * sp14) + (M2C_FIELD(temp_2_3, f32 *, 0x28) * sp18) + M2C_FIELD(temp_2_3, f32 *, 0x38);
        temp_f6_2 = temp_f6 - temp_f4;
        temp_f3 = temp_f5 + temp_f0;
        sp68 = temp_f0;
        sp58 = temp_f0;
        temp_f8 = temp_f3 * 0.5f;
        sp0 = temp_f9;
        sp4 = temp_f4;
        sp50 = temp_f2;
        temp_f5_2 = temp_f5 - temp_f8;
        sp54 = temp_f1;
        sp80 = temp_f15;
        sp8 = temp_f8;
        sp84 = temp_f13;
        sp88 = temp_f3;
        sp20 = temp_f9;
        temp_f0_2 = sqrtf((temp_f7_2 * temp_f7_2) + (temp_f6_2 * temp_f6_2) + (temp_f5_2 * temp_f5_2));
        sp24 = temp_f4;
        sp28 = temp_f8;
        sp70 = temp_f7_2;
        sp74 = temp_f6_2;
        sp78 = temp_f5_2;
        temp_f0_3 = temp_f0_2 + temp_f20;
        sp90 = temp_f0_3;
        sp94 = temp_f0_3;
        spC = temp_f0_3 + 0.0001f;
    }
    M2C_FIELD(arg0, f32 *, 0) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
    M2C_FIELD(arg0, f32 *, 0xC) = spC;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040629C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0040651C {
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
extern "C" float D_00662308__0040651C __asm__("D_00662308");
extern "C" float D_0066230C__0040651C __asm__("D_0066230C");
extern "C" float D_00662310__0040651C __asm__("D_00662310");
extern "C" float D_00662314__0040651C __asm__("D_00662314");
extern "C" s32 func_003D1DC0__0040651C(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");

extern "C" s32 func_0040651C(s32 param_1,void *param_2,void *param_3,s32 param_4,s32 param_5,float param_6) {
  s32 lVar1;
  float fVar2;
  float fVar3;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_c0 = *(float *)(_frame + 0x0);
  float &fStack_bc = *(float *)(_frame + 0x4);
  float &fStack_b8 = *(float *)(_frame + 0x8);
  float &fStack_90 = *(float *)(_frame + 0x30);
  float &fStack_8c = *(float *)(_frame + 0x34);
  float &fStack_88 = *(float *)(_frame + 0x38);
  float &fStack_84 = *(float *)(_frame + 0x3C);
  float &fStack_80 = *(float *)(_frame + 0x40);
  float &fStack_7c = *(float *)(_frame + 0x44);
  u32 &uStack_60 = *(u32 *)(_frame + 0x60);
  u32 &uStack_5c = *(u32 *)(_frame + 0x64);
  float &fStack_50 = *(float *)(_frame + 0x70);
  float &fStack_4c = *(float *)(_frame + 0x74);
  float &fStack_48 = *(float *)(_frame + 0x78);
  float &fStack_40 = *(float *)(_frame + 0x80);
  float &fStack_3c = *(float *)(_frame + 0x84);
  float &fStack_38 = *(float *)(_frame + 0x88);
  float &fStack_30 = *(float *)(_frame + 0x90);
  float &fStack_2c = *(float *)(_frame + 0x94);
  float &fStack_28 = *(float *)(_frame + 0x98);
  float &fStack_20 = *(float *)(_frame + 0xA0);
  float &fStack_1c = *(float *)(_frame + 0xA4);
  float &fStack_18 = *(float *)(_frame + 0xA8);
  
  fStack_90 = *(float *)((int)param_2 + 0xc);
  fStack_84 = *(float *)((int)param_3 + 0xc);
  fVar3 = *(float *)((int)param_2 + 0x10) - *(float *)((int)param_3 + 0x10);
  fVar2 = *(float *)((int)param_2 + 0x14) - *(float *)((int)param_3 + 0x14);
  if (fVar2 * fVar2 + fVar3 * fVar3 + (fStack_90 - fStack_84) * (fStack_90 - fStack_84) <
      D_00662308__0040651C) {
    lVar1 = 0;
  }
  else {
    fStack_c0 = fStack_84 - fStack_90;
    fStack_bc = *(float *)((int)param_3 + 0x10) - *(float *)((int)param_2 + 0x10);
    fStack_b8 = *(float *)((int)param_3 + 0x14) - *(float *)((int)param_2 + 0x14);
    fVar2 = sqrtf(fStack_b8 * fStack_b8 + fStack_bc * fStack_bc + fStack_c0 * fStack_c0);
    if (D_0066230C__0040651C < fVar2) {
      fVar2 = D_00662314__0040651C / fVar2;
      fStack_b8 = fStack_b8 * fVar2;
      fStack_c0 = fStack_c0 * fVar2;
      fStack_bc = fStack_bc * fVar2;
    }
    fStack_40 = fStack_c0 * D_00662310__0040651C;
    uStack_5c = 0;
    fStack_3c = fStack_bc * D_00662310__0040651C;
    uStack_60 = 0;
    fStack_38 = fStack_b8 * D_00662310__0040651C;
    fStack_90 = fStack_90 - fStack_40;
    fStack_8c = *(float *)((int)param_2 + 0x10) - fStack_3c;
    fStack_84 = fStack_84 + fStack_40;
    fStack_80 = *(float *)((int)param_3 + 0x10) + fStack_3c;
    fStack_7c = *(float *)((int)param_3 + 0x14) + fStack_38;
    fStack_88 = *(float *)((int)param_2 + 0x14) - fStack_38;
    fStack_50 = fStack_90;
    fStack_4c = fStack_8c;
    fStack_48 = fStack_88;
    fStack_30 = fStack_84;
    fStack_2c = fStack_80;
    fStack_28 = fStack_7c;
    fStack_20 = fStack_40;
    fStack_1c = fStack_3c;
    fStack_18 = fStack_38;
    lVar1 = func_003D1DC0__0040651C((void *)param_4,&fStack_90,(void *)0x0,(void *)0x0,(void *)0x0);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040651C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_003D1960__00406708(void *, void *, void *, void *, void *, f32, f32) __asm__("func_003D1960");
extern "C" s32 func_003D1DC0__00406708(void *, void *, void *, void *, s32) __asm__("func_003D1DC0");
extern "C" f32 D_00686500__00406708[] __asm__("D_00686500");
extern "C" f32 D_00662318__00406708 __asm__("D_00662318");
extern "C" f32 D_0066231C__k __asm__("D_0066231C");
extern "C" f32 D_00662320__k __asm__("D_00662320");
extern "C" f32 D_00662324__00406708 __asm__("D_00662324");
extern "C" f32 D_00662328__00406708 __asm__("D_00662328");

struct Path_00406708 {
    f32 from[3], to[3], normal[3], point[3];
    s32 a, b;
};
struct Touch_00406708 {
    f32 dist2;
    f32 t;
    f32 from[3], to[3], normal[3], point[3];
    s32 a, hit;
};
static inline void put_00406708(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00406708(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 size2_00406708(f32 *v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
static inline void scale_00406708(f32 *v, f32 k) {
    v[0] = v[0] * k;
    v[1] = v[1] * k;
    v[2] = v[2] * k;
}
static inline void unit_00406708(f32 *v) {
    f32 n = size2_00406708(v);
    if (D_0066231C__k < n) scale_00406708(v, EE_RSQRT(D_00662320__k, n));
}
static inline void keep_00406708(Touch_00406708 *r, Path_00406708 *p) {
    put_00406708(r->from, p->from);
    put_00406708(r->to, p->to);
    put_00406708(r->normal, p->normal);
    put_00406708(r->point, p->point);
    r->a = p->a;
    r->hit = p->b;
}
static inline void when_00406708(Touch_00406708 *r, f32 radius, f32 length) {
    r->t = EE_DIV(EE_SQRT(r->dist2) - radius, length);
    if (r->t < 0.0f) r->t = 0.0f;
    r->hit = 1;
}
/* sweeps the two ends of an edge, given by where it was and where it goes, and keeps the first touch */
extern "C" s32 func_00406708(s32, f32 *was, f32 *next, void *world, s32, f32 *when, f32 *out, s32 *inside, s32 second, f32 dt, f32 radius) {
    struct {
        f32 way0[4];
        f32 way1[4];
        Path_00406708 path[2] __attribute__((aligned(8)));
        s32 pad[4];
        Touch_00406708 r[4];
        Path_00406708 *use[2] __attribute__((aligned(16)));
        s32 pad2[2];
        Path_00406708 *all[2];
        s32 pad3[2];
        f32 off[2][3];
        s32 pad4[2];
        f32 a[4], b[4], c[4], d[4], e[4], g[4], h[4];
        f32 zero;
        void *world;                                         /* the original keeps these beside it */
        f32 *when;
        Touch_00406708 *first;
        s32 *hit;
        s32 at;
    } f __attribute__((aligned(16)));
    Touch_00406708 *r;
    Path_00406708 *p0, *p1, *p;
    f32 length, best;
    s32 i, j;

    f.world = world;
    f.when = when;
    f.first = f.r;
    f.hit = &f.r[0].hit;
    sub_00406708(f.way0, next, was);
    unit_00406708(f.way0);
    scale_00406708(f.way0, radius);
    sub_00406708(f.way1, next + 3, was + 3);
    unit_00406708(f.way1);
    scale_00406708(f.way1, radius);
    p0 = (Path_00406708 *)((u8 *)&f + 0x20);
    p1 = (Path_00406708 *)((u8 *)p0 + 0x40);
    put_00406708(p0->from, was);
    put_00406708(p0->to, next);
    p0->a = 0;
    p0->b = 0;
    put_00406708(p1->from, was + 3);
    put_00406708(p1->to, next + 3);
    p1->a = 0;
    p1->b = 0;
    r = f.r;
    for (i = 0; i < 4; i++) {
        put_00406708(f.r[i].from, D_00686500__00406708);
        put_00406708(f.r[i].to, D_00686500__00406708);
        f.r[i].hit = 0;
        f.r[i].a = 0;
        f.r[i].dist2 = 0.0f;
        f.r[i].t = 0.0f;
    }
    f.use[0] = p0;
    f.use[1] = p1;
    put_00406708(f.off[0], f.way0);
    put_00406708(f.off[1], f.way1);
    for (j = 0; j < 2; j++) {
        f.at = j * 4;
        if (second != 0 && j == 0) continue;
        p = f.use[j];
        p->to[0] = p->to[0] + f.off[j][0];
        p->to[1] = p->to[1] + f.off[j][1];
        p->to[2] = p->to[2] + f.off[j][2];
        f.zero = 0.0f;
        if (func_003D1DC0__00406708(world, p, r, radius == 0.0f ? &f.zero : 0, 0) != 0) {
            keep_00406708(r, p);
            sub_00406708(f.a, p->to, p->from);
            length = EE_SQRT(size2_00406708(f.a)) - radius;
            sub_00406708(f.b, r->to, f.off[j]);
            sub_00406708(f.a, f.b, r->from);
            if (r->dist2 - D_00662324__00406708 <= size2_00406708(f.a)) *inside = 1;
            if (D_00662328__00406708 < (length < 0.0f ? -length : length)) when_00406708(r, radius, length);
            else r->hit = 0;
        }
        r++;
        p = f.use[j];
        p->to[0] = p->to[0] - f.off[j][0];
        p->to[1] = p->to[1] - f.off[j][1];
        p->to[2] = p->to[2] - f.off[j][2];
        if (0.0f < radius && func_003D1960__00406708(world, p, f.a, f.c, f.d, dt, radius) != 0) {
            keep_00406708(r, p);
            sub_00406708(f.e, f.a, f.d);
            r->dist2 = size2_00406708(f.e);
            sub_00406708(f.e, f.c, f.a);
            unit_00406708(f.e);
            sub_00406708(f.h, f.c, f.a);
            scale_00406708(f.e, radius);
            sub_00406708(f.g, f.h, f.e);
            if (r->dist2 - D_00662324__00406708 <= size2_00406708(f.g)) *inside = 1;
            sub_00406708(f.g, f.c, f.a);
            length = EE_SQRT(size2_00406708(f.g)) - radius;
            if (D_00662328__00406708 < length) when_00406708(r, radius, length);
            else r->hit = 0;
        } else {
            r->hit = 0;
        }
        r++;
    }
    best = D_00662318__00406708;
    j = -1;
    for (i = 0; i < 4; i++) {
        if (f.r[i].hit != 0 && 0.0f <= f.r[i].t && f.r[i].t < best) {
            best = f.r[i].t;
            j = i;
        }
    }
    if (j == -1) return 0;
    r = &f.r[j];
    *when = dt * r->t;
    put_00406708(out + 6, r->normal);
    put_00406708(out, out + 6);
    put_00406708(out + 9, r->point);
    put_00406708(out + 3, out + 9);
    out[12] = r->dist2;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00406708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 377/377 seeds, cover 0.96; arm 24/24 states, cover 0.53 */
/* ghidra */
struct code_004070B0 {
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
extern "C" int * * * D_005E1AD0__004070B0 __asm__("D_005E1AD0");
extern "C" int * * * * * * D_005E3CAC__004070B0 __asm__("D_005E3CAC");
extern "C" int D_005E3CC0__004070B0 __asm__("D_005E3CC0");
extern "C" int D_005E3CB8__004070B0 __asm__("D_005E3CB8");
extern "C" int D_005E3CBC__004070B0 __asm__("D_005E3CBC");
extern "C" int D_005E3CB0__004070B0 __asm__("D_005E3CB0");
extern "C" int D_005E3CC4__004070B0 __asm__("D_005E3CC4");
extern "C" int D_005E3CB4__004070B0 __asm__("D_005E3CB4");
extern "C" u32 * D_005E3CA8__004070B0 __asm__("D_005E3CA8");
extern "C" s32 func_003CFCA8__004070B0(s32, s32, s32, s32, s32) __asm__("func_003CFCA8");
extern "C" s32 func_003D0B8C__004070B0(void *, s32, void *, f32) __asm__("func_003D0B8C");
extern "C" s32 * func_0040629C__004070B0(void *, void *) __asm__("func_0040629C");
extern "C" void func_00433B98__004070B0(void *, void *, void *) __asm__("func_00433B98");

extern "C" s32 func_004070B0(void *param_1,s32 param_2,s32 param_3,void *param_4) {
  int ***pppiVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  int ******ppppppiVar7;
  s32 lVar8;
  int ****ppppiVar9;
  int ******ppppppiVar10;
  int ******ppppppiVar11;
  int ******ppppppiVar12;
  s32 lVar13;
  u8 _sm2f[0xC0] __attribute__((aligned(16)));
  float &fStack_c0 = *(float *)(_sm2f + 0x0);
  float &fStack_bc = *(float *)(_sm2f + 0x4);
  float &fStack_b8 = *(float *)(_sm2f + 0x8);
  float &fStack_b4 = *(float *)(_sm2f + 0xC);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x18);
  u32 &uStack_a4 = *(u32 *)(_sm2f + 0x1C);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x20);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x24);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x28);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x2C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x30);
  float &fStack_80 = *(float *)(_sm2f + 0x40);
  float &fStack_7c = *(float *)(_sm2f + 0x44);
  float &fStack_78 = *(float *)(_sm2f + 0x48);
  float &fStack_74 = *(float *)(_sm2f + 0x4C);
  float &fStack_70 = *(float *)(_sm2f + 0x50);
  float &fStack_6c = *(float *)(_sm2f + 0x54);
  float &fStack_68 = *(float *)(_sm2f + 0x58);
  int ****** (&appppppiStack_60)[4] = *(int ****** (*)[4])(_sm2f + 0x60);
  
  fStack_c0 = 0.0f;
  fStack_bc = 0.0f;
  fStack_b8 = 0.0f;
  fStack_b4 = 0.0f;
  func_00433B98__004070B0(param_1,(void *)param_2,&fStack_c0);
  appppppiStack_60[0] = (int ******)0x0;
  D_005E1AD0__004070B0 = (int ***)((int)D_005E1AD0__004070B0 + 1);
  uStack_a4 = 1;
  ppppppiVar11 = (int ******)appppppiStack_60;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 1;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = (u32)param_3;
  uStack_a0 = 0;
  uStack_ac = uStack_b0;
  if (param_4 == (void *)0x0) {
LAB_00407340:
    lVar8 = func_003D0B8C__004070B0(&fStack_c0,3,&uStack_b0,fStack_b4);
    if (appppppiStack_60[0] != (int ******)0x0) {
      for (ppppppiVar11 = appppppiStack_60[0]; *ppppppiVar11 != (int *****)0x0;
          ppppppiVar11 = (int ******)*ppppppiVar11) {
      }
    }
    *ppppppiVar11 = (int *****)lVar8;
    return (s32)(int)appppppiStack_60[0];
  }
  ppppiVar9 = *(int *****)((int)param_4 + 0x138);
  do {
    if ((int)ppppiVar9 == param_3) {
      param_4 = *(int *****)((int)param_4 + 0x15c);
    }
    else {
      if (ppppiVar9[0x2f] != (int ***)0x0) {
        func_0040629C__004070B0(&fStack_80,param_4);
        fStack_70 = fStack_80 - fStack_c0;
        fStack_6c = fStack_7c - fStack_bc;
        fStack_68 = fStack_78 - fStack_b8;
        if ((fStack_74 + fStack_b4) * (fStack_74 + fStack_b4) <
            fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68) {
          ppppiVar9 = *(int *****)((int)param_4 + 0x138);
        }
        else {
          pppiVar1 = **(int *****)((int)param_4 + 0x138);
          lVar8 = (*(code_004070B0 *)pppiVar1[0x2f])
                            ((int)*(int *****)((int)param_4 + 0x138) +
                             (int)*(short *)(pppiVar1 + 0x2e));
          lVar13 = 0;
          if (lVar8 != 0) {
            lVar13 = (s32)(int)*(int *****)((int)param_4 + 0x138);
          }
          lVar8 = func_003CFCA8__004070B0((s32)(int)*(int *****)((int)param_4 + 0x138),lVar13,3,
                                (s32)(int)&uStack_b0,0);
          if (lVar8 != 0) {
            if (D_005E3CAC__004070B0 == (int ******)0x0) {
              if ((D_005E3CC0__004070B0 != 0) || (ppppppiVar10 = (int ******)0x0, D_005E3CBC__004070B0 < 1)) {
                puVar5 = (u32 *)
                         (**(code_004070B0 **)(*(int *)(D_005E3CC4__004070B0 + 4) + 0xc))
                                   (D_005E3CC4__004070B0 + *(short *)(*(int *)(D_005E3CC4__004070B0 + 4) + 8),
                                    D_005E3CB0__004070B0 * D_005E3CB8__004070B0 + D_005E3CB4__004070B0 + 4);
                *puVar5 = D_005E3CA8__004070B0;
                iVar4 = D_005E3CB0__004070B0;
                iVar6 = D_005E3CB8__004070B0 + -1;
                ppppppiVar10 = (int ******)(((u32)(puVar5 + 1) & -D_005E3CB4__004070B0) + D_005E3CB4__004070B0);
                ppppppiVar7 = ppppppiVar10;
                D_005E3CA8__004070B0 = puVar5;
                if (0 < iVar6) {
                  ppppppiVar12 = ppppppiVar10;
                  do {
                    ppppppiVar7 = (int ******)((int)ppppppiVar12 + iVar4);
                    iVar6 = iVar6 + -1;
                    *ppppppiVar12 = (int *****)ppppppiVar7;
                    ppppppiVar12 = ppppppiVar7;
                  } while (iVar6 != 0);
                }
                *ppppppiVar7 = (int *****)D_005E3CAC__004070B0;
                D_005E3CBC__004070B0 = D_005E3CBC__004070B0 + 1;
                goto LAB_004072ec;
              }
            }
            else {
              ppppppiVar10 = D_005E3CAC__004070B0;
LAB_004072ec:
              D_005E3CAC__004070B0 = (int ******)*ppppppiVar10;
            }
            pppppiVar2 = *(int ******)((int)param_4 + 0x138);
            pppppiVar3 = *(int ******)((int)param_4 + 0x13c);
            ppppppiVar10[5] = (int *****)0x0;
            ppppppiVar10[1] = pppppiVar2;
            ppppppiVar10[4] = (int *****)0x1;
            ppppppiVar10[2] = pppppiVar3;
            *ppppppiVar10 = (int *****)appppppiStack_60[0];
            ppppppiVar10[3] = (int *****)0x3;
            ppppppiVar10[5] = param_4;
            appppppiStack_60[0] = ppppppiVar10;
          }
          ppppiVar9 = *(int *****)((int)param_4 + 0x138);
        }
        ppppiVar9[0x23] = D_005E1AD0__004070B0;
      }
      param_4 = *(int *****)((int)param_4 + 0x15c);
    }
    if (param_4 == (int *****)0x0) goto LAB_00407340;
    ppppiVar9 = *(int *****)((int)param_4 + 0x138);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004070B0);
#endif

struct P_004073B8 { char pad[0x138]; s32 a; s32 b; char p2[0x15C - 0x140]; P_004073B8 *next; };
struct N_004073B8 { N_004073B8 *next; s32 a; s32 b; s32 c; s32 on; P_004073B8 *hit; };
extern "C" void func_004073B8(N_004073B8 *n, P_004073B8 *list) {
    for (; n != NULL; n = n->next) {
        if (n->on != 0) {
            P_004073B8 *p;
            for (p = list; p != NULL; p = p->next) {
                s32 a = p->a;
                if (n->a == a && n->b == p->b) {
                    n->hit = p;
                    break;
                }
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040741C {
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
extern "C" s32 * func_00405FAC__0040741C(void *, void *) __asm__("func_00405FAC");
extern "C" s32 * func_0040610C__0040741C(void *, void *) __asm__("func_0040610C");

extern "C" bool func_0040741C(s32 param_1,u32 *param_2,u32 *param_3) {
  bool bVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  bVar1 = *(int *)((int)param_1 + 0x134) != 0;
  if (bVar1) {
    func_00405FAC__0040741C(&uStack_50,param_1);
    *param_2 = uStack_50;
    param_2[1] = uStack_4c;
    param_2[2] = uStack_48;
    param_2[3] = uStack_44;
    param_2[4] = uStack_40;
    param_2[5] = uStack_3c;
    param_2[6] = uStack_38;
    func_0040610C__0040741C(&uStack_50,param_1);
    *param_3 = uStack_50;
    param_3[1] = uStack_4c;
    param_3[2] = uStack_48;
    param_3[3] = uStack_44;
    param_3[4] = uStack_40;
    param_3[5] = uStack_3c;
    param_3[6] = uStack_38;
  }
  return bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040741C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00407504(...);
extern "C" float D_00662330__00407504 __asm__("D_00662330");
extern "C" float D_00662334__00407504 __asm__("D_00662334");
extern "C" float D_0066232C__00407504 __asm__("D_0066232C");

extern "C" void func_00407504(void *param_1,void *param_2,void *param_3,void *param_4,void *param_5, float param_6,float param_7,float param_8) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = EE_CLAMP(*(float *)((int)param_1 + 8));
  fVar6 = EE_CLAMP(*(float *)((int)param_1 + 4));
  fVar7 = EE_CLAMP(*(float *)((int)param_3 + 4));
  fVar3 = EE_CLAMP(*(float *)((int)param_3 + 8));
  fVar5 = *(float *)param_3;
  fVar1 = 0.0;
  if (param_6 != D_0066232C__00407504) {
    fVar1 = EE_DIV(D_00662330__00407504, param_6);
  }
  if (param_7 != D_0066232C__00407504) {
    fVar1 = EE_CLAMP(fVar1 + EE_DIV(D_00662330__00407504, param_7));
  }
  fVar1 = EE_CLAMP((EE_DIV((((fVar4 - *(float *)((int)param_2 + 8)) * fVar3 +
             (fVar6 - *(float *)((int)param_2 + 4)) * fVar7 +
             (*(float *)param_1 - *(float *)param_2) * fVar5 + D_00662334__00407504) *
           -(param_8 + D_00662330__00407504)), (fVar3 * fVar3 + fVar7 * fVar7 + fVar5 * fVar5))) *
          (EE_DIV(D_00662330__00407504, fVar1)));
  fVar2 = EE_DIV(fVar1, param_7);
  fVar1 = EE_DIV(fVar1, param_6);
  *(float *)param_4 = EE_CLAMP(*(float *)param_1 + fVar1 * fVar5);
  *(float *)((int)param_4 + 8) = EE_CLAMP(fVar4 + fVar1 * fVar3);
  *(float *)((int)param_4 + 4) = EE_CLAMP(fVar6 + fVar1 * fVar7);
  fVar1 = EE_CLAMP(*(float *)((int)param_3 + 8));
  fVar3 = EE_CLAMP(*(float *)((int)param_3 + 4));
  fVar5 = EE_CLAMP(*(float *)((int)param_2 + 8));
  fVar4 = EE_CLAMP(*(float *)((int)param_2 + 4));
  *(float *)param_5 = EE_CLAMP(*(float *)param_2 - fVar2 * *(float *)param_3);
  *(float *)((int)param_5 + 8) = EE_CLAMP(fVar5 - fVar2 * fVar1);
  *(float *)((int)param_5 + 4) = EE_CLAMP(fVar4 - fVar2 * fVar3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407504);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 525/525 seeds, cover 0.91; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" u8 *func_00405F28__00407684(void *) __asm__("func_00405F28");
extern "C" void func_00405F30__00407684(void *, void *) __asm__("func_00405F30");
extern "C" void func_00407504__00407684(void *, void *, void *, void *, void *, f32, f32, f32) __asm__("func_00407504");
extern "C" f32 D_00662338__00407684 __asm__("D_00662338");
extern "C" f32 D_0066233C__00407684 __asm__("D_0066233C");
extern "C" f32 D_00662340__00407684 __asm__("D_00662340");
extern "C" u8 D_00686500__00407684[] __asm__("D_00686500");

extern "C" void func_00407684(u8 *a, u8 *b, u8 *out)
{
    f32 frame[20];
    u8 *otherObj = 0;
    u8 *other = 0;
    u8 *entry = *(u8 **)(b + 0x38);
    u8 *p;
    u8 *obj;
    u8 *vt;
    u8 *info;
    s32 first = 0;
    s32 second = 0;
    f32 weight1;
    f32 weight2;

    if (entry) {
        s32 flag = *(s32 *)(entry + 0x10);
        other = *(u8 **)(entry + 0x14);
        if (flag) {
            otherObj = *(u8 **)(entry + 0x04);
        } else if (other) {
            otherObj = *(u8 **)(other + 0x138);
        }
    }

    p = func_00405F28__00407684(a);
    frame[0] = *(f32 *)(p + 0x00);
    frame[1] = *(f32 *)(p + 0x04);
    frame[2] = *(f32 *)(p + 0x08);

    if (other)
        p = func_00405F28__00407684(other);
    else
        p = D_00686500__00407684;

    frame[4] = *(f32 *)(p + 0x00);
    weight2 = D_0066233C__00407684;
    weight1 = weight2;
    frame[5] = *(f32 *)(p + 0x04);
    frame[6] = *(f32 *)(p + 0x08);

    if (!*(s32 *)(a + 0x134)) {
        first = 1;
    } else {
        obj = *(u8 **)(a + 0x138);
        if (!(*(s32 *)(obj + 0x04) & 0x40)) {
            first = 1;
        } else {
            vt = *(u8 **)(obj + 0x00);
            if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                    obj + *(s16 *)(vt + 0x228))) {
                first = 1;
            } else {
                obj = *(u8 **)(a + 0x138);
                vt = *(u8 **)(obj + 0x00);
                info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    obj + *(s16 *)(vt + 0x230));
                if (*(u8 *)(info + 0x0D) & 1) {
                    first = 1;
                } else {
                    obj = *(u8 **)(a + 0x138);
                    vt = *(u8 **)(obj + 0x00);
                    info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        obj + *(s16 *)(vt + 0x230));
                    if (*(s32 *)(info + 0x0C) & 0x80000)
                        first = 1;
                }
            }
        }
    }

    if ((other && !*(s32 *)(other + 0x134)) ||
        !otherObj || !(*(s32 *)(otherObj + 0x04) & 0x40)) {
        second = 1;
    } else {
        vt = *(u8 **)(otherObj + 0x00);
        if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                otherObj + *(s16 *)(vt + 0x228))) {
            second = 1;
        } else {
            vt = *(u8 **)(otherObj + 0x00);
            info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                otherObj + *(s16 *)(vt + 0x230));
            if (*(u8 *)(info + 0x0D) & 1) {
                second = 1;
            } else {
                vt = *(u8 **)(otherObj + 0x00);
                info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    otherObj + *(s16 *)(vt + 0x230));
                if (*(s32 *)(info + 0x0C) & 0x80000)
                    second = 1;
            }
        }
    }

    if (first && second) {
        obj = *(u8 **)(a + 0x138);
        if (obj && (*(s32 *)(obj + 0x08) & 0x200)) {
            first = 0;
            goto resolved;
        }

        if (otherObj && (*(s32 *)(otherObj + 0x08) & 0x200)) {
            second = 0;
            goto resolved;
        }

        if (obj) {
            p = *(u8 **)(obj + 0xBC);
            if (p) {
                vt = *(u8 **)(p + 0x0C);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(
                        p + *(s16 *)(vt + 0x60)) == 2) {
                    second = 0;
                    goto resolved;
                }
            }
        }

        if (otherObj) {
            p = *(u8 **)(otherObj + 0xBC);
            if (p) {
                vt = *(u8 **)(p + 0x0C);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(
                        p + *(s16 *)(vt + 0x60)) == 2) {
                    first = 0;
                    goto resolved;
                }
            }
        }

        if (other) {
            f32 x1 = *(f32 *)(a + 0x140);
            f32 z1 = *(f32 *)(a + 0x148);
            f32 z2 = *(f32 *)(other + 0x148);
            f32 y1 = *(f32 *)(a + 0x144);
            f32 x2 = *(f32 *)(other + 0x140);
            f32 y2 = *(f32 *)(other + 0x144);
            f32 len1 = (x1 * x1 + y1 * y1) + z1 * z1;
            f32 len2 = (x2 * x2 + y2 * y2) + z2 * z2;

            if (len1 < len2)
                second = 0;
            else
                first = 0;
        } else {
            first = 0;
        }
    }

resolved:
    *(s32 *)(out + 0x00) = first;

    if (first)
        weight1 = D_00662338__00407684;
    if (second)
        weight2 = D_00662338__00407684;

    frame[16] = *(f32 *)(b + 0x24);
    frame[17] = *(f32 *)(b + 0x28);
    frame[18] = *(f32 *)(b + 0x2C);

    func_00407504__00407684(frame, frame + 4, frame + 16, frame + 8, frame + 12,
                  weight1, weight2, D_00662340__00407684);
    func_00405F30__00407684(a, frame + 8);
    if (other)
        func_00405F30__00407684(other, frame + 12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 433/433 seeds, cover 0.83; arm 24/24 states, cover 0.90 (drafted by LLM) */
extern "C" u8 D_005F2338__00407A30[] __asm__("D_005F2338");
extern "C" u8 D_00662344__00407A30[] __asm__("D_00662344");
extern "C" u8 D_00662348__00407A30[] __asm__("D_00662348");
extern "C" u8 D_0066234C__00407A30[] __asm__("D_0066234C");
extern "C" u8 D_00686500__00407A30[] __asm__("D_00686500");
extern "C" void func_002FF56C__00407A30(void *, void *) __asm__("func_002FF56C");
extern "C" void func_00407684__00407A30(void *, void *, void *) __asm__("func_00407684");

extern "C" void func_00407A30(void *a0, void *a1, void *a2) {
    u8 *p0 = (u8 *)a0;
    u8 *p1 = (u8 *)a1;
    u8 *node = (u8 *)a2;
    u8 *best_node = 0;

    f32 flt_max = *(f32 *)D_00662344__00407A30;
    f32 max_push[3];
    f32 min_push[3];
    max_push[0] = -flt_max;
    max_push[1] = -flt_max;
    max_push[2] = -flt_max;
    min_push[0] = flt_max;
    min_push[1] = flt_max;
    min_push[2] = flt_max;

    f32 best_depth = *(f32 *)D_00662348__00407A30;
    s32 i;

    if (a2 != 0) {
        u8 *pool = D_005F2338__00407A30;
        s32 flag;
        do {
            flag = 0;
            func_00407684__00407A30(p1, node, &flag);

            u8 *item = *(u8 **)(pool + 0x4);
            if (item == 0) {
                if (*(s32 *)(pool + 0x18) != 0 || *(s32 *)(pool + 0x14) <= 0) {
                    s32 count = *(s32 *)(pool + 0x10);
                    s32 stride = *(s32 *)(pool + 0x8);
                    u8 *alloc_obj = *(u8 **)(pool + 0x1C);
                    u32 align = *(u32 *)(pool + 0xC);
                    u8 *vt = *(u8 **)(alloc_obj + 0x4);
                    u32 alloc_size = (u32)(stride * count) + align + 4;
                    u8 *chunk = ((u8 *(*)(void *, u32))*(u32 *)(vt + 0xC))(alloc_obj + *(s16 *)(vt + 0x8), alloc_size);

                    *(u32 *)chunk = *(u32 *)(pool + 0x0);
                    *(u8 **)(pool + 0x0) = chunk;

                    align = *(u32 *)(pool + 0xC);
                    count = *(s32 *)(pool + 0x10);
                    stride = *(s32 *)(pool + 0x8);
                    u32 old_free = *(u32 *)(pool + 0x4);

                    u8 *first = (u8 *)((((u32)(chunk + 4)) & (0u - align)) + align);
                    u8 *p = first;
                    s32 n = count - 1;
                    while (n > 0) {
                        u8 *next = p + stride;
                        *(u8 **)p = next;
                        p = next;
                        n--;
                    }
                    *(u32 *)p = old_free;
                    *(u8 **)(pool + 0x4) = first;
                    *(s32 *)(pool + 0x14) = *(s32 *)(pool + 0x14) + 1;

                    item = *(u8 **)(pool + 0x4);
                    *(u32 *)(pool + 0x4) = *(u32 *)item;
                }
            } else {
                *(u32 *)(pool + 0x4) = *(u32 *)item;
            }

            u8 *vel_ptr = D_00686500__00407A30;
            u8 *obj38 = *(u8 **)(node + 0x38);
            if (obj38 != 0) {
                u8 *obj14 = *(u8 **)(obj38 + 0x14);
                if (obj14 != 0) {
                    vel_ptr = obj14 + 0x140;
                }
            }

            u32 old_head = *(u32 *)(p1 + 0x160);
            *(f32 *)(item + 0x0) = *(f32 *)(node + 0x24);
            *(f32 *)(item + 0x4) = *(f32 *)(node + 0x28);
            *(u32 *)(item + 0x18) = old_head;
            *(f32 *)(item + 0x8) = *(f32 *)(node + 0x2C);
            *(f32 *)(item + 0xC) = *(f32 *)(vel_ptr + 0x0);
            *(f32 *)(item + 0x10) = *(f32 *)(vel_ptr + 0x4);
            *(f32 *)(item + 0x14) = *(f32 *)(vel_ptr + 0x8);
            *(u8 **)(p1 + 0x160) = item;

            f32 dist = EE_SQRT(*(f32 *)(node + 0x30));
            f32 depth = *(f32 *)(p0 + 0x18) - dist;
            if (best_depth < depth) {
                best_depth = depth;
                best_node = node;
            }

            if (flag == 0) {
                f32 push[3];
                push[0] = depth * *(f32 *)(node + 0x24);
                push[1] = depth * *(f32 *)(node + 0x28);
                push[2] = depth * *(f32 *)(node + 0x2C);
                for (i = 0; i < 3; i++) {
                    if (push[i] < 0.0f) {
                        if (push[i] < min_push[i]) {
                            min_push[i] = push[i];
                        }
                    } else {
                        if (max_push[i] < push[i]) {
                            max_push[i] = push[i];
                        }
                    }
                }
            }

            node = *(u8 **)(node + 0x34);
        } while (node != 0);

        *(s32 *)(p1 + 0x168) = 1;
    }

    f32 orig[3];
    f32 cur[3];
    orig[0] = *(f32 *)(p1 + 0x30);
    orig[1] = *(f32 *)(p1 + 0x34);
    orig[2] = *(f32 *)(p1 + 0x38);
    cur[0] = orig[0];
    cur[1] = orig[1];
    cur[2] = orig[2];

    f32 eps = *(f32 *)D_0066234C__00407A30;
    for (i = 0; i < 3; i++) {
        if (0.0f < max_push[i]) {
            cur[i] = cur[i] + (max_push[i] + eps);
        }
        if (min_push[i] < 0.0f) {
            cur[i] = cur[i] + (min_push[i] - eps);
        }
    }

    f32 d0 = cur[0] - orig[0];
    f32 d1 = cur[1] - orig[1];
    f32 d2 = cur[2] - orig[2];

    *(f32 *)(p1 + 0x30) = cur[0];
    *(f32 *)(p1 + 0x34) = cur[1];
    *(f32 *)(p1 + 0x38) = cur[2];

    *(f32 *)(p1 + 0x70) = *(f32 *)(p1 + 0x70) + d0;
    *(f32 *)(p1 + 0x74) = *(f32 *)(p1 + 0x74) + d1;
    *(f32 *)(p1 + 0x78) = *(f32 *)(p1 + 0x78) + d2;

    u8 *obj = *(u8 **)(p1 + 0x138);
    u8 *vt = *(u8 **)(obj + 0x0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
        if (best_node != 0) {
            u8 *obj2 = *(u8 **)(p1 + 0x138);
            u8 *vt2 = *(u8 **)(obj2 + 0x0);
            u8 *res = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x234))(obj2 + *(s16 *)(vt2 + 0x230));
            *(u32 *)(res + 0xC) = *(u32 *)(res + 0xC) | 0x60;
            func_002FF56C__00407A30(res, best_node + 0x24);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407A30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_00407EF0(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f4;
    f32 var_f4_2;
    f32 var_f5;

    temp_f9 = M2C_FIELD(arg1, f32 *, 4);
    if (temp_f9 < 0.0f) {
        temp_f0 = M2C_FIELD(arg1, f32 *, 8);
        temp_f8 = M2C_FIELD(arg0, f32 *, 8);
        temp_f5 = M2C_FIELD(arg1, f32 *, 0);
        temp_f7 = M2C_FIELD(arg0, f32 *, 0);
        temp_f1 = M2C_FIELD(arg2, f32 *, 8);
        var_f4 = (temp_f5 * temp_f7) + (temp_f0 * temp_f8);
        temp_f2 = M2C_FIELD(arg2, f32 *, 0);
        sp10 = temp_f7;
        var_f3 = (temp_f5 * temp_f2) + (temp_f0 * temp_f1);
        sp14 = temp_f8;
        spv0.x = temp_f5;
        spv0.y = temp_f0;
        sp20 = temp_f2;
        sp24 = temp_f1;
        if (var_f4 > 0.0f) {
            var_f4 = 0.0f;
        }
        if (var_f3 > 0.0f) {
            var_f3 = 0.0f;
        }
        var_f2 = var_f4 - var_f3;
        if (var_f2 < var_f4) {
            var_f2 = var_f4;
        }
        if (var_f2 <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f7 - (temp_f5 * var_f2));
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f8 - (M2C_FIELD(arg1, f32 *, 8) * var_f2));
        }
        temp_f1_2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f5_2 = M2C_FIELD(arg0, f32 *, 4);
        var_f4_2 = temp_f1_2 * temp_f5_2;
        var_f3_2 = temp_f1_2 * M2C_FIELD(arg2, f32 *, 4);
        if (var_f4_2 > 0.0f) {
            var_f4_2 = 0.0f;
        }
        if (var_f3_2 > 0.0f) {
            var_f3_2 = 0.0f;
        }
        var_f2_2 = var_f4_2 - var_f3_2;
        if (var_f2_2 < var_f4_2) {
            var_f2_2 = var_f4_2;
        }
        if (var_f2_2 <= 0.0f) {
            var_f0 = temp_f5_2 - (temp_f1_2 * var_f2_2);
            goto block_25;
        }
    } else {
        temp_f8_2 = M2C_FIELD(arg1, f32 *, 8);
        temp_f7_2 = M2C_FIELD(arg1, f32 *, 0);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0);
        temp_f10 = M2C_FIELD(arg0, f32 *, 4);
        temp_f4 = M2C_FIELD(arg0, f32 *, 8);
        var_f5 = (temp_f7_2 * temp_f3) + (temp_f9 * temp_f10) + (temp_f8_2 * temp_f4);
        var_f0_2 = (temp_f7_2 * M2C_FIELD(arg2, f32 *, 0)) + (temp_f9 * M2C_FIELD(arg2, f32 *, 4)) + (temp_f8_2 * M2C_FIELD(arg2, f32 *, 8));
        if (var_f5 > 0.0f) {
            var_f5 = 0.0f;
        }
        if (var_f0_2 > 0.0f) {
            var_f0_2 = 0.0f;
        }
        var_f2_3 = var_f5 - var_f0_2;
        if (var_f2_3 < var_f5) {
            var_f2_3 = var_f5;
        }
        if (var_f2_3 <= 0.0f) {
            temp_f0_2 = var_f2_3 * temp_f8_2;
            temp_f1_3 = var_f2_3 * temp_f7_2;
            temp_f2_2 = var_f2_3 * temp_f9;
            spv0.z = temp_f0_2;
            spv0.x = temp_f1_3;
            var_f0 = temp_f10 - temp_f2_2;
            spv0.y = temp_f2_2;
            M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3 - temp_f1_3);
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f4 - temp_f0_2);
block_25:
            M2C_FIELD(arg0, f32 *, 4) = var_f0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00407EF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040651C__004080B0(void *, void *, void *, M2C_UNK *, M2C_UNK, f32) __asm__("func_0040651C");
extern "C" M2C_UNK D_005E3CA8__004080B0 __asm__("D_005E3CA8");

extern "C" void func_004080B0(void *arg0, s32, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    M2C_UNK *temp_17;
    M2C_UNK *temp_3_7;
    M2C_UNK *var_4;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_10;
    void *temp_10_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_8_2;
    void *temp_9;
    void *temp_9_2;

    if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
        temp_17 = M2C_FIELD(arg2, M2C_UNK **, 0x38);
        temp_7 = arg0 + 0x70;
        if (func_0040651C__004080B0(arg0, arg2, arg2 + 0x1C, temp_17, 0, M2C_FIELD(arg0, f32 *, 0x14C)) != 0) {
            temp_2 = arg0 + 0x40;
            temp_4 = arg0 + 0x10;
            temp_f1 = M2C_FIELD(temp_7, f32 *, 8);
            temp_3 = arg0 + 0x50;
            temp_6 = arg0 + 0x20;
            temp_5 = arg0 + 0x60;
            sp0 = M2C_FIELD(arg0, f32 *, 0x70);
            temp_8 = arg0 + 0x30;
            sp4 = M2C_FIELD(temp_7, f32 *, 4);
            temp_9 = arg0 + 0xC0;
            sp8 = temp_f1;
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x70) = sp0;
            M2C_FIELD(arg0, f32 *, 0x74) = sp4;
            M2C_FIELD(arg0, f32 *, 0x78) = temp_f1;
            temp_10 = arg0 + 0xCC;
            if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
                temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), void **, 0xBC);
                M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
                temp_3_2 = temp_2_2 + 0x10;
                temp_4_2 = temp_2_2 + 0x1C;
                M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
                M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
                M2C_FIELD(temp_2_2, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
                M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
                M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
                M2C_FIELD(temp_3_2, f32 *, 0x18) = (f32) M2C_FIELD(temp_9, f32 *, 0x18);
            }
            M2C_FIELD(arg0, void **, 0x130) = (void *) (arg0 + 0xF8);
            temp_3_3 = arg0 + 0xDC;
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
            temp_2_3 = arg0 + 0xE8;
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0xCC);
            M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
            M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
            M2C_FIELD(temp_3_3, f32 *, 0x18) = (f32) M2C_FIELD(temp_9, f32 *, 0x18);
            M2C_FIELD(arg0, s32 *, 0x168) = 1;
        } else {
            temp_7_2 = arg0 + 0x30;
            temp_2_4 = arg0 + 0x40;
            temp_4_3 = arg0 + 0x50;
            temp_f1_2 = M2C_FIELD(temp_7_2, f32 *, 8);
            temp_3_4 = arg0 + 0x10;
            temp_6_2 = arg0 + 0x60;
            temp_5_2 = arg0 + 0x20;
            sp0 = M2C_FIELD(arg0, f32 *, 0x30);
            temp_8_2 = arg0 + 0x70;
            sp4 = M2C_FIELD(temp_7_2, f32 *, 4);
            temp_9_2 = arg0 + 0xDC;
            sp8 = temp_f1_2;
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
            M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_4, f32 *, 0xC);
            M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
            M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
            M2C_FIELD(temp_3_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_3, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
            M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
            M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(temp_8_2, f32 *, 4);
            M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(temp_8_2, f32 *, 8);
            M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_8_2, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x30) = sp0;
            M2C_FIELD(arg0, f32 *, 0x34) = sp4;
            M2C_FIELD(arg0, f32 *, 0x38) = temp_f1_2;
            temp_10_2 = arg0 + 0xE8;
            if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
                temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), void **, 0xBC);
                M2C_FIELD(temp_2_5, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
                temp_3_5 = temp_2_5 + 0x10;
                temp_4_4 = temp_2_5 + 0x1C;
                M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
                M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
                M2C_FIELD(temp_2_5, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
                M2C_FIELD(temp_4_4, f32 *, 4) = (f32) M2C_FIELD(temp_10_2, f32 *, 4);
                M2C_FIELD(temp_4_4, f32 *, 8) = (f32) M2C_FIELD(temp_10_2, f32 *, 8);
                M2C_FIELD(temp_3_5, f32 *, 0x18) = (f32) M2C_FIELD(temp_9_2, f32 *, 0x18);
            }
            M2C_FIELD(arg0, void **, 0x130) = (void *) (arg0 + 0x114);
            temp_3_6 = arg0 + 0xC0;
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
            temp_2_6 = arg0 + 0xCC;
            M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
            M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
            M2C_FIELD(temp_2_6, f32 *, 4) = (f32) M2C_FIELD(temp_10_2, f32 *, 4);
            M2C_FIELD(temp_2_6, f32 *, 8) = (f32) M2C_FIELD(temp_10_2, f32 *, 8);
            M2C_FIELD(temp_3_6, f32 *, 0x18) = (f32) M2C_FIELD(temp_9_2, f32 *, 0x18);
        }
        var_4 = temp_17;
        if (temp_17 != NULL) {
            do {
                temp_3_7 = *var_4;
                *var_4 = M2C_FIELD(&D_005E3CA8__004080B0, M2C_UNK **, 4);
                M2C_FIELD(&D_005E3CA8__004080B0, M2C_UNK **, 4) = var_4;
                var_4 = temp_3_7;
            } while (var_4 != NULL);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004080B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.97 */
extern "C" M2C_UNK func_003D8E50__00408414(void *) __asm__("func_003D8E50");
extern "C" M2C_UNK func_003D8E80__00408414(void *) __asm__("func_003D8E80");
extern "C" M2C_UNK func_00405FAC__00408414(f32 *, void *) __asm__("func_00405FAC");
extern "C" M2C_UNK func_0040610C__00408414(f32 *, void *) __asm__("func_0040610C");
extern "C" s32 func_004070B0__00408414(s32, s32, s32, void *) __asm__("func_004070B0");
extern "C" M2C_UNK func_004073B8__00408414(s32, void *) __asm__("func_004073B8");
extern "C" M2C_UNK func_004080B0__00408414(void *, void *, s32) __asm__("func_004080B0");
extern "C" M2C_UNK D_005F2A40__00408414 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__00408414 __asm__("D_0060A4E4");

extern "C" void func_00408414(void *arg0, s32 arg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f5;
    s32 temp_22;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    void *var_16;
    void *var_16_2;
    void *var_18;
    void *var_4;

    func_003D8E50__00408414(sp);
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 0xC) == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__00408414 = 1;
    }
    var_18 = arg0;
    temp_3 = (((arg1 * 0x3C) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 4);
    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 0xC) + temp_3;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__00408414; sm2_s; }), s32 *, 0xC) = temp_4;
    var_17 = temp_4 - temp_3;
    temp_22 = var_17;
    if (arg0 != NULL) {
        var_16 = var_17 + 0x28;
        do {
            if (M2C_FIELD(var_18, s32 *, 0x134) == 0) {
                M2C_FIELD(var_16, s32 *, 0x10) = 0xFFFFFFFF;
                var_17 += 0x3C;
                var_16 += 0x3C;
            } else {
                func_00405FAC__00408414(&sp10, var_18);
                M2C_FIELD(var_16, f32 *, -0x28) = sp10;
                M2C_FIELD(var_16, f32 *, -0x24) = sp14;
                M2C_FIELD(var_16, f32 *, -0x20) = sp18;
                M2C_FIELD(var_16, f32 *, -0x1C) = sp1C;
                M2C_FIELD(var_16, f32 *, -0x18) = sp20;
                M2C_FIELD(var_16, f32 *, -0x14) = sp24;
                M2C_FIELD(var_16, f32 *, -0x10) = sp28;
                func_0040610C__00408414(&sp10, var_18);
                temp_4_2 = var_17;
                temp_5 = var_17 + 0x1C;
                M2C_FIELD(var_16, f32 *, -0xC) = sp10;
                var_17 += 0x3C;
                temp_f5 = sp10 - M2C_FIELD(var_16, f32 *, -0x28);
                M2C_FIELD(var_16, f32 *, -8) = sp14;
                M2C_FIELD(var_16, f32 *, -4) = sp18;
                M2C_FIELD(var_16, f32 *, 0) = sp1C;
                M2C_FIELD(var_16, f32 *, 4) = sp20;
                M2C_FIELD(var_16, f32 *, 8) = sp24;
                M2C_FIELD(var_16, f32 *, 0xC) = sp28;
                sp14 -= M2C_FIELD(var_16, f32 *, -0x24);
                sp18 -= M2C_FIELD(var_16, f32 *, -0x20);
                sp10 = temp_f5;
                M2C_FIELD(var_16, f32 *, -0xC) = (f32) (M2C_FIELD(var_16, f32 *, -0xC) - temp_f5);
                M2C_FIELD(var_16, f32 *, -8) = (f32) (M2C_FIELD(var_16, f32 *, -8) - sp14);
                M2C_FIELD(var_16, f32 *, -4) = (f32) (M2C_FIELD(var_16, f32 *, -4) - sp18);
                M2C_FIELD(var_16, f32 *, 0) = (f32) (M2C_FIELD(var_16, f32 *, 0) - sp10);
                M2C_FIELD(var_16, f32 *, 4) = (f32) (M2C_FIELD(var_16, f32 *, 4) - sp14);
                M2C_FIELD(var_16, f32 *, 8) = (f32) (M2C_FIELD(var_16, f32 *, 8) - sp18);
                temp_2 = func_004070B0__00408414(temp_4_2, temp_5, M2C_FIELD(var_18, s32 *, 0x138), arg0);
                M2C_FIELD(var_16, s32 *, 0x10) = temp_2;
                var_16 += 0x3C;
                func_004073B8__00408414(temp_2, arg0);
            }
            var_18 = M2C_FIELD(var_18, void **, 0x15C);
        } while (var_18 != NULL);
    }
    var_16_2 = arg0;
    var_17_2 = temp_22;
    if (var_16_2 != NULL) {
        var_4 = var_16_2;
        do {
            temp_6 = var_17_2;
            var_17_2 += 0x3C;
            func_004080B0__00408414(var_4, arg0, temp_6);
            var_16_2 = M2C_FIELD(var_16_2, void **, 0x15C);
            var_4 = var_16_2;
        } while (var_16_2 != NULL);
    }
    func_003D8E80__00408414(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408414);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066234C);

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 0.98; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" u8 *func_003D2310__00408664(s32, void *, f32) __asm__("func_003D2310");
extern "C" f32 *func_00405F28__00408664(void *) __asm__("func_00405F28");
extern "C" s32 func_00433940__00408664(void *, void *, void *, f32, f32, f32, f32) __asm__("func_00433940");
extern "C" s32 func_00406708__00408664(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, s32) __asm__("func_00406708");
extern "C" u8 D_005F2360__00408664[] __asm__("D_005F2360");
extern "C" u8 D_005E3C80__00408664[] __asm__("D_005E3C80");
extern "C" u8 D_005E3CA8__00408664[] __asm__("D_005E3CA8");
extern "C" f32 D_00686500__00408664[] __asm__("D_00686500");
extern "C" f32 D_0066236C__00408664 __asm__("D_0066236C");
extern "C" f32 D_00662370__00408664 __asm__("D_00662370");
extern "C" f32 D_00662374__00408664 __asm__("D_00662374");

struct Pool_00408664 {
    u8 *blocks;
    u8 *free;
    s32 size;
    s32 align;
    s32 per;
    s32 made;
    s32 grows;
    u8 *source;
};
static inline u8 *take_00408664(Pool_00408664 *pool) {
    u8 *node;
    if (pool->free == 0) {
        u8 *src;
        u8 *vt;
        u8 *mem;
        u8 *first;
        u8 *p;
        u8 *was;
        s32 n;
        if (pool->grows == 0 && pool->made > 0) return 0;
        src = pool->source;
        vt = *(u8 **)(src + 4);
        mem = ((u8 *(*)(void *, s32))*(u32 *)(vt + 0xC))(src + *(s16 *)(vt + 8), pool->size * pool->per + pool->align + 4);
        *(u8 **)mem = pool->blocks;
        pool->blocks = mem;
        was = pool->free;
        first = (u8 *)(((u32)mem + 4 & -pool->align) + pool->align);
        p = first;
        for (n = pool->per - 1; n > 0; n--) {
            u8 *next = p + pool->size;
            *(u8 **)p = next;
            p = next;
        }
        *(u8 **)p = was;
        pool->free = first;
        pool->made += 1;
    }
    node = pool->free;
    pool->free = *(u8 **)node;
    return node;
}
/* remembers that this body was tested against `other` */
static inline void touch_00408664(u8 *body, u8 *thing, Pool_00408664 *pool) {
    s32 *node = (s32 *)take_00408664(pool);
    s32 other = *(s32 *)(thing + 0x14);
    node[1] = *(s32 *)(body + 0x16C);
    *(s32 **)(body + 0x16C) = node;
    node[0] = other;
}
static inline void give_00408664(Pool_00408664 *pool, u8 *node) {
    *(u8 **)node = pool->free;
    pool->free = node;
}
static inline void put_00408664(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline void copy_00408664(s32 *to, s32 *from) {
    s32 i;
    for (i = 0; i < 15; i++) to[i] = from[i];
}
extern "C" u8 *func_00408664(u8 *query, u8 *shapes) {
    struct {
        u8 *body;                   /* 0x10 */
        s32 best[15];               /* 0x14 */
        s32 extra[4];               /* 0x50 */
        f32 v[4];                   /* 0x60: also the contact found below, 15 words */
        f32 w[4];
        f32 n[4];
        f32 a[4];
        f32 hit[4];
        f32 b[4];
        f32 grow[4];
        f32 back[4];
        f32 e[4];
        f32 shift[4];
        f32 gap[4];
        f32 when;                   /* 0x110 */
        void *keep[7];
    } f __attribute__((aligned(16)));
    f32 first = *(f32 *)(query + 0xC);
    f32 t;
    u8 *body;
    s32 *found = (s32 *)f.v;

    f.keep[0] = f.best + 3;
    f.keep[1] = f.best + 6;
    f.keep[2] = f.best + 9;
    f.best[14] = 0;
    f.best[13] = 0;
    f.body = 0;
    f.extra[0] = 0;
    for (body = *(u8 **)query; body != 0; body = *(u8 **)(body + 0x15C)) {
        u8 *list;
        u8 *c;
        u8 *next;
        *(s32 *)(body + 0x164) = 0;
        if (*(s32 *)(body + 0x134) == 0) {
            shapes += 0x3C;
            continue;
        }
        f.keep[3] = f.extra;
        f.keep[4] = f.v;
        f.keep[5] = shapes + 0x1C;
        f.keep[6] = shapes + 0x3C;
        list = func_003D2310__00408664(*(s32 *)(shapes + 0x38), shapes + 0x1C, *(f32 *)(body + 0x14C));
        for (c = list; c != 0; c = *(u8 **)(c + 0x34)) {
            f32 *p = (f32 *)c;
            f32 len;
            *(s32 *)(body + 0x164) = 1;
            *(s32 *)(body + 0x168) = 1;
            put_00408664(f.v, func_00405F28__00408664(body));
            put_00408664(f.w, D_00686500__00408664);
            if (*(u8 **)(c + 0x38) != 0 && *(u8 **)(*(u8 **)(c + 0x38) + 0x14) != 0) {
                put_00408664(f.w, func_00405F28__00408664(*(u8 **)(*(u8 **)(c + 0x38) + 0x14)));
                f.v[0] = f.v[0] - f.w[0];
                f.v[1] = f.v[1] - f.w[1];
                f.v[2] = f.v[2] - f.w[2];
                touch_00408664(body, *(u8 **)(c + 0x38), (Pool_00408664 *)D_005F2360__00408664);
            }
            len = EE_SQRT(f.v[0] * f.v[0] + f.v[1] * f.v[1] + f.v[2] * f.v[2]);
            if (D_00662370__00408664 < len) {
                f32 k = EE_DIV(D_00662374__00408664, len);
                f32 r = *(f32 *)(body + 0x14C);
                f32 wide = *(f32 *)(shapes + 0x34);
                s32 i;
                t = D_0066236C__00408664;
                for (i = 0; i < 3; i++) {
                    f.n[i] = f.v[i] * k;
                    f.hit[i] = r * f.v[i];
                    f.a[i] = p[i] - f.hit[i];
                    f.grow[i] = wide * f.n[i];
                    f.b[i] = p[i] + f.grow[i];
                    f.back[i] = -f.n[i];
                    f.shift[i] = r * f.w[i];
                    f.e[i] = p[6 + i] - f.shift[i];
                }
                if (func_00433940__00408664(f.a, f.b, f.hit, f.back[0], f.back[1], f.back[2], f.back[0] * f.e[0] + f.back[1] * f.e[1] + f.back[2] * f.e[2]) != 0) {
                    f32 d2;
                    f.gap[0] = f.hit[0] - f.a[0];
                    f.gap[1] = f.hit[1] - f.a[1];
                    f.gap[2] = f.hit[2] - f.a[2];
                    d2 = f.gap[0] * f.gap[0] + f.gap[1] * f.gap[1] + f.gap[2] * f.gap[2];
                    wide = *(f32 *)(shapes + 0x34);
                    if (d2 < wide * wide) {
                        t = 0.0f;
                    } else {
                        f32 far = EE_SQRT(d2) - wide;
                        f.gap[0] = f.a[0] - p[0];
                        f.gap[1] = f.a[1] - p[1];
                        f.gap[2] = f.a[2] - p[2];
                        t = EE_RSQRT(far, f.gap[0] * f.gap[0] + f.gap[1] * f.gap[1] + f.gap[2] * f.gap[2]);
                        t = t * *(f32 *)(body + 0x14C);
                    }
                }
            } else {
                t = 0.0f;
            }
            if (t < first) {
                f.body = body;
                first = t;
                copy_00408664(f.best, (s32 *)c);
            }
        }
        found[14] = 0;
        found[13] = 0;
        f.when = D_0066236C__00408664;
        if (func_00406708__00408664(body, shapes, shapes + 0x1C, *(s32 *)(shapes + 0x38), *(s32 *)(query + 0x54), &f.when, f.v, f.extra, *(f32 *)(query + 0xC), *(f32 *)(shapes + 0x18), 0) != 0) {
            *(s32 *)(body + 0x168) = 1;
            *(s32 *)(body + 0x164) = 1;
            if (f.when < first) {
                if (found[14] != 0 && *(s32 *)((u8 *)found[14] + 0x14) != 0) touch_00408664(body, (u8 *)found[14], (Pool_00408664 *)D_005F2360__00408664);
                copy_00408664(f.best, found);
                f.body = body;
                first = f.when;
            }
        }
        for (c = *(u8 **)(shapes + 0x38); c != 0; c = next) {
            next = *(u8 **)c;
            give_00408664((Pool_00408664 *)D_005E3CA8__00408664, c);
        }
        *(s32 *)(shapes + 0x38) = 0;
        for (c = list; c != 0; c = next) {
            next = *(u8 **)(c + 0x34);
            give_00408664((Pool_00408664 *)D_005E3C80__00408664, c);
        }
        shapes += 0x3C;
    }
    *(f32 *)(query + 8) = first;
    *(u8 **)(query + 0x10) = f.body;
    copy_00408664((s32 *)(query + 0x14), f.best);
    *(s32 *)(query + 0x50) = f.extra[0];
    return shapes;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408664);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
/* ghidra */
struct code_00408EE8 {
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
extern "C" u32 D_00662378__00408EE8 __asm__("D_00662378");
extern "C" void func_00405E2C__00408EE8(void *, void *, f32) __asm__("func_00405E2C");

extern "C" void func_00408EE8(void *param_1,s32 param_2,void *param_3,void *param_4,void *param_5) {
  u32 uVar1;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_70 = *(u32 *)(_frame + 0x0);
  u32 &uStack_6c = *(u32 *)(_frame + 0x4);
  u32 &uStack_68 = *(u32 *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  u32 &uStack_54 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u32 &uStack_4c = *(u32 *)(_frame + 0x24);
  u32 &uStack_48 = *(u32 *)(_frame + 0x28);
  u32 &uStack_44 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x30);
  u32 &uStack_3c = *(u32 *)(_frame + 0x34);
  u32 &uStack_38 = *(u32 *)(_frame + 0x38);
  u32 &uStack_34 = *(u32 *)(_frame + 0x3C);
  
  uVar1 = D_00662378__00408EE8;
  for (; param_1 != (u32 *)0x0; param_1 = *(void **)((int)param_1 + 0x15c)) {
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = uVar1;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = uVar1;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = uVar1;
    uStack_70 = uStack_5c;
    func_00405E2C__00408EE8(param_1,&uStack_70,*(float *)((int)param_1 + 0x14c));
    *(u32 *)((int)param_1 + 0x14c) = 0;
    *(u32 *)param_1 = uStack_70;
    *(u32 *)((int)param_1 + 4) = uStack_6c;
    *(u32 *)((int)param_1 + 8) = uStack_68;
    *(u32 *)((int)param_1 + 0xc) = uStack_64;
    *(u32 *)((int)param_1 + 0x10) = uStack_60;
    *(u32 *)((int)param_1 + 0x14) = uStack_5c;
    *(u32 *)((int)param_1 + 0x18) = uStack_58;
    *(u32 *)((int)param_1 + 0x1c) = uStack_54;
    *(u32 *)((int)param_1 + 0x20) = uStack_50;
    *(u32 *)((int)param_1 + 0x24) = uStack_4c;
    *(u32 *)((int)param_1 + 0x28) = uStack_48;
    *(u32 *)((int)param_1 + 0x2c) = uStack_44;
    *(u32 *)((int)param_1 + 0x30) = uStack_40;
    *(u32 *)((int)param_1 + 0x34) = uStack_3c;
    *(u32 *)((int)param_1 + 0x38) = uStack_38;
    *(u32 *)((int)param_1 + 0x3c) = uStack_34;
    *(u32 *)((int)param_1 + 0x40) = *(u32 *)param_1;
    *(u32 *)((int)param_1 + 0x44) = *(u32 *)((int)param_1 + 4);
    *(u32 *)((int)param_1 + 0x48) = *(u32 *)((int)param_1 + 8);
    *(u32 *)((int)param_1 + 0x4c) = *(u32 *)((int)param_1 + 0xc);
    *(u32 *)((int)param_1 + 0x50) = *(u32 *)((int)param_1 + 0x10);
    *(u32 *)((int)param_1 + 0x54) = *(u32 *)((int)param_1 + 0x14);
    *(u32 *)((int)param_1 + 0x58) = *(u32 *)((int)param_1 + 0x18);
    *(u32 *)((int)param_1 + 0x5c) = *(u32 *)((int)param_1 + 0x1c);
    *(u32 *)((int)param_1 + 0x60) = *(u32 *)((int)param_1 + 0x20);
    *(u32 *)((int)param_1 + 100) = *(u32 *)((int)param_1 + 0x24);
    *(u32 *)((int)param_1 + 0x68) = *(u32 *)((int)param_1 + 0x28);
    *(u32 *)((int)param_1 + 0x6c) = *(u32 *)((int)param_1 + 0x2c);
    *(u32 *)((int)param_1 + 0x70) = *(u32 *)((int)param_1 + 0x30);
    *(u32 *)((int)param_1 + 0x74) = *(u32 *)((int)param_1 + 0x34);
    *(u32 *)((int)param_1 + 0x78) = *(u32 *)((int)param_1 + 0x38);
    *(u32 *)((int)param_1 + 0x7c) = *(u32 *)((int)param_1 + 0x3c);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00408EE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
/* ghidra */
struct code_004090C0 {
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
extern "C" u32 D_0066237C__004090C0 __asm__("D_0066237C");
extern "C" void func_00405E2C__004090C0(float, u32 *, u32 *) __asm__("func_00405E2C");

extern "C" void func_004090C0(void *param_1,s32 param_2,float param_3,float param_4) {
  u32 uVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_a0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_9c = *(u32 *)(_frame + 0x4);
  u32 &uStack_98 = *(u32 *)(_frame + 0x8);
  u32 &uStack_94 = *(u32 *)(_frame + 0xC);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  u32 &uStack_84 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u32 &uStack_74 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x30);
  u32 &uStack_6c = *(u32 *)(_frame + 0x34);
  u32 &uStack_68 = *(u32 *)(_frame + 0x38);
  u32 &uStack_64 = *(u32 *)(_frame + 0x3C);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  
  uVar1 = D_0066237C__004090C0;
  if (param_1 != (void *)0x0) {
    do {
      uStack_a0 = uVar1;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = uVar1;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = uVar1;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = uVar1;
      func_00405E2C__004090C0(param_3,param_1,&uStack_a0);
      *(float *)((int)param_1 + 0x14c) = param_4;
      *(u32 *)param_1 = uStack_a0;
      *(u32 *)((int)param_1 + 4) = uStack_9c;
      *(u32 *)((int)param_1 + 8) = uStack_98;
      *(u32 *)((int)param_1 + 0xc) = uStack_94;
      *(u32 *)((int)param_1 + 0x10) = uStack_90;
      *(u32 *)((int)param_1 + 0x14) = uStack_8c;
      *(u32 *)((int)param_1 + 0x18) = uStack_88;
      *(u32 *)((int)param_1 + 0x1c) = uStack_84;
      *(u32 *)((int)param_1 + 0x20) = uStack_80;
      *(u32 *)((int)param_1 + 0x24) = uStack_7c;
      *(u32 *)((int)param_1 + 0x28) = uStack_78;
      *(u32 *)((int)param_1 + 0x2c) = uStack_74;
      *(u32 *)((int)param_1 + 0x30) = uStack_70;
      *(u32 *)((int)param_1 + 0x34) = uStack_6c;
      *(u32 *)((int)param_1 + 0x38) = uStack_68;
      *(u32 *)((int)param_1 + 0x3c) = uStack_64;
      fStack_4c = *(float *)((int)param_1 + 0x14c);
      fStack_50 = fStack_4c * *(float *)((int)param_1 + 0x140);
      fStack_48 = fStack_4c * *(float *)((int)param_1 + 0x148);
      fStack_4c = fStack_4c * *(float *)((int)param_1 + 0x144);
      fStack_58 = *(float *)((int)param_1 + 0x38) + fStack_48;
      fStack_60 = *(float *)((int)param_1 + 0x30) + fStack_50;
      fStack_5c = *(float *)((int)param_1 + 0x34) + fStack_4c;
      *(float *)((int)param_1 + 0x70) = fStack_60;
      *(float *)((int)param_1 + 0x74) = fStack_5c;
      *(float *)((int)param_1 + 0x78) = fStack_58;
      param_1 = *(void **)((int)param_1 + 0x15c);
    } while (param_1 != (u32 *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004090C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003D2310__00409284(s32, s32, f32) __asm__("func_003D2310");
extern "C" void * func_00405FAC__00409284(void *, void *) __asm__("func_00405FAC");
extern "C" s32 func_004070B0__00409284(void *, s32, s32, void *) __asm__("func_004070B0");
extern "C" void func_004073B8__00409284(void *, void *) __asm__("func_004073B8");
extern "C" void func_00407A30__00409284(void *, void *, void *) __asm__("func_00407A30");
extern "C" M2C_UNK D_005E3C80__00409284 __asm__("D_005E3C80");
extern "C" M2C_UNK D_005E3CA8__00409284 __asm__("D_005E3CA8");

extern "C" void func_00409284(void *arg0, s32 arg1) {
    s64 sp[4];
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_4_2;
    s32 var_19;
    void *temp_2_2;
    void *var_4;

    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        goto block_9;
    }
    func_00405FAC__00409284(sp, arg0);
    var_19 = 0;
    temp_2 = func_004070B0__00409284(sp, (s32) sp, M2C_FIELD(arg0, s32 *, 0x138), (void *) arg1);
    func_004073B8__00409284(temp_2, (void *) arg1);
loop_2:
    temp_2_2 = func_003D2310__00409284((s32) temp_2, (s32) sp, 0.0f);
    func_00407A30__00409284(sp, arg0, temp_2_2);
    var_4 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_5;
    }
loop_4:
    M2C_FIELD(var_4, void **, 0) = (void *) M2C_FIELD(&D_005E3C80__00409284, void **, 4);
    M2C_FIELD(&D_005E3C80__00409284, void **, 4) = var_4;
    var_4 = M2C_FIELD(var_4, void **, 0x34);
    if (var_4 != NULL) {
        goto loop_4;
    }
block_5:
    var_19 += 1;
    if (var_19 <= 0) {
        goto loop_2;
    }
    var_4_2 = temp_2;
    if (temp_2 == NULL) {
        goto block_9;
    }
loop_8:
    temp_3 = *var_4_2;
    *var_4_2 = M2C_FIELD(&D_005E3CA8__00409284, M2C_UNK **, 4);
    M2C_FIELD(&D_005E3CA8__00409284, M2C_UNK **, 4) = var_4_2;
    var_4_2 = temp_3;
    if (var_4_2 != NULL) {
        goto loop_8;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409284);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* ghidra */
struct code_00409398 {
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
extern "C" float D_00662380__00409398 __asm__("D_00662380");
extern "C" float D_00662384__00409398 __asm__("D_00662384");
extern "C" u32 * D_005F2364__00409398 __asm__("D_005F2364");
extern "C" s32 * func_0040629C__00409398(void *, void *) __asm__("func_0040629C");

extern "C" s32 * func_00409398(void *param_1,void *param_2) {
  float fVar1;
  u32 *puVar2;
  void *pvVar3;
  u32 *puVar4;
  void *pvVar5;
  int *piVar6;
  float fVar7;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  float &fStack_84 = *(float *)(_frame + 0xC);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_74 = *(float *)(_frame + 0x1C);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_6c = *(float *)(_frame + 0x24);
  float &fStack_68 = *(float *)(_frame + 0x28);
  float &fStack_60 = *(float *)(_frame + 0x30);
  float &fStack_5c = *(float *)(_frame + 0x34);
  float &fStack_58 = *(float *)(_frame + 0x38);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  float &fStack_40 = *(float *)(_frame + 0x50);
  float &fStack_3c = *(float *)(_frame + 0x54);
  
  func_0040629C__00409398(&fStack_90,param_2);
  fVar1 = D_00662380__00409398;
  piVar6 = *(int **)((int)param_2 + 0x16c);
  pvVar3 = (void *)0x0;
  if (piVar6 != (int *)0x0) {
    pvVar5 = (void *)*piVar6;
    fVar7 = D_00662384__00409398;
    while( true ) {
      if (pvVar5 == pvVar3) {
        pvVar3 = (void *)*piVar6;
      }
      else {
        func_0040629C__00409398(&fStack_80,pvVar5);
        fStack_4c = fStack_8c + fStack_7c;
        fStack_6c = fStack_4c * fVar1;
        fStack_50 = fStack_90 + fStack_80;
        fStack_48 = fStack_88 + fStack_78;
        fStack_5c = fStack_8c - fStack_6c;
        fStack_70 = fStack_50 * fVar1;
        fStack_68 = fStack_48 * fVar1;
        fStack_60 = fStack_90 - fStack_70;
        fStack_58 = fStack_88 - fStack_68;
        fStack_40 = sqrtf(fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60) +
                    fStack_84 + fStack_74;
        fStack_84 = fStack_40 + fVar7;
        pvVar3 = (void *)*piVar6;
        fStack_90 = fStack_70;
        fStack_8c = fStack_6c;
        fStack_88 = fStack_68;
        fStack_3c = fStack_40;
      }
      piVar6 = (int *)piVar6[1];
      if (piVar6 == (int *)0x0) break;
      pvVar5 = (void *)*piVar6;
    }
  }
  if (*(u32 **)((int)param_2 + 0x16c) != (u32 *)0x0) {
    puVar2 = *(u32 **)((int)param_2 + 0x16c);
    puVar4 = D_005F2364__00409398;
    do {   /* the original reads the next link first, then links the node in */
      u32 *next = (u32 *)puVar2[1];
      *puVar2 = (u32)puVar4;
      D_005F2364__00409398 = puVar2;
      puVar2 = next;
      puVar4 = D_005F2364__00409398;
    } while (puVar2 != (u32 *)0x0);
  }
  *(u32 *)((int)param_2 + 0x16c) = 0;
  *(float *)param_1 = fStack_90;
  *(float *)((int)param_1 + 4) = fStack_8c;
  *(float *)((int)param_1 + 8) = fStack_88;
  *(float *)((int)param_1 + 0xc) = fStack_84;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409398);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0040629C__00409534(void *, void *) __asm__("func_0040629C");
extern "C" s32 func_00409534(s32 arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *var_16;

    var_16 = arg1;
    func_0040629C__00409534(sp, (void *) arg0);
    if (var_16 != NULL) {
loop_2:
        temp_f0 = M2C_FIELD(var_16, f32 *, 0) - (*(f32 *)((u8 *)sp + 0x0));
        temp_f1 = M2C_FIELD(var_16, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
        temp_f2 = M2C_FIELD(var_16, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
        temp_f3 = M2C_FIELD(var_16, f32 *, 0xC) + (*(f32 *)((u8 *)sp + 0xC));
        spv10.x = temp_f0;
        spv10.y = temp_f1;
        spv10.z = temp_f2;
        if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) < (temp_f3 * temp_f3)) {
            return 1;
        }
        var_16 = M2C_FIELD(var_16, void **, 0x10);
        if (var_16 == NULL) {
            
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409534);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 0.96 */
/* ghidra */
typedef s32 code__004095D4(...);
extern "C" u32 * D_005F23B4__004095D4 __asm__("D_005F23B4");
extern "C" int D_005F23C8__004095D4 __asm__("D_005F23C8");
extern "C" int D_005F23C0__004095D4 __asm__("D_005F23C0");
extern "C" int D_005F23C4__004095D4 __asm__("D_005F23C4");
extern "C" int D_005F23B8__004095D4 __asm__("D_005F23B8");
extern "C" int D_005F23CC__004095D4 __asm__("D_005F23CC");
extern "C" int D_005F23BC__004095D4 __asm__("D_005F23BC");
extern "C" u32 * D_005F23B0__004095D4 __asm__("D_005F23B0");
extern "C" s32 * func_00409398__004095D4(void *, void *) __asm__("func_00409398");
extern "C" s32 func_00409534__004095D4(s32, void *) __asm__("func_00409534");

extern "C" void func_004095D4(int *param_1,u32 *param_2,int *param_3) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  s32 lVar5;
  u32 *puVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_34 = *(u32 *)(_frame + 0xC);
  
  do {
    while( true ) {
      while( true ) {
        if (*param_1 == 0) {
          return;
        }
        iVar1 = *param_1;
        if (*(int *)(iVar1 + 0x164) == 0) break;
        param_1 = (int *)(iVar1 + 0x15c);
      }
      lVar5 = func_00409534__004095D4(iVar1,*param_2);
      if (lVar5 == 1) break;
      iVar1 = *param_3;
      *param_3 = *param_1;
      *param_1 = *(int *)(*param_1 + 0x15c);
      *(int *)(*param_3 + 0x15c) = iVar1;
    }
    *(u32 *)(*param_1 + 0x164) = 1;
    func_00409398__004095D4(&uStack_40,*param_1);
    if (D_005F23B4__004095D4 == (u32 *)0x0) {
      if ((D_005F23C8__004095D4 != 0) || (puVar6 = (u32 *)0x0, D_005F23C4__004095D4 < 1)) {
        puVar2 = (u32 *)
                 (**(code__004095D4 **)(*(int *)(D_005F23CC__004095D4 + 4) + 0xc))
                           (D_005F23CC__004095D4 + *(short *)(*(int *)(D_005F23CC__004095D4 + 4) + 8),
                            D_005F23B8__004095D4 * D_005F23C0__004095D4 + D_005F23BC__004095D4 + 4);
        *puVar2 = D_005F23B0__004095D4;
        iVar1 = D_005F23B8__004095D4;
        iVar3 = D_005F23C0__004095D4 + -1;
        puVar6 = (u32 *)(((u32)(puVar2 + 1) & -D_005F23BC__004095D4) + D_005F23BC__004095D4);
        puVar4 = puVar6;
        D_005F23B0__004095D4 = puVar2;
        if (0 < iVar3) {
          puVar2 = puVar6;
          do {
            puVar4 = (u32 *)((int)puVar2 + iVar1);
            iVar3 = iVar3 + -1;
            *puVar2 = puVar4;
            puVar2 = puVar4;
          } while (iVar3 != 0);
        }
        *puVar4 = D_005F23B4__004095D4;
        D_005F23C4__004095D4 = D_005F23C4__004095D4 + 1;
        goto LAB_00409734;
      }
    }
    else {
      puVar6 = D_005F23B4__004095D4;
LAB_00409734:
      D_005F23B4__004095D4 = (u32 *)*puVar6;
    }
    iVar1 = *param_1;
    puVar6[4] = *param_2;
    *puVar6 = uStack_40;
    puVar6[1] = uStack_3c;
    puVar6[3] = uStack_34;
    puVar6[2] = uStack_38;
    puVar6[5] = iVar1;
    *param_2 = puVar6;
    param_1 = (int *)(*param_1 + 0x15c);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_004095D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 683/683 seeds, cover 0.98; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" u8 D_005F2388__00409798[] __asm__("D_005F2388");
extern "C" u8 D_005F23B0__00409798[] __asm__("D_005F23B0");

extern "C" s32 *func_00409798(void *arg0, void *arg1)
{
    u8 *src = (u8 *)arg0;
    u8 *list = (u8 *)arg1;
    u8 *pool = D_005F2388__00409798;
    u8 *head = 0;
    u8 *group;
    u8 *item;
    u8 *cur;
    u8 *next;

    if (*(u8 **)list == 0)
        return 0;

    do {
        group = head;
        while (group != 0) {
            cur = *(u8 **)(group + 0x58);
            item = *(u8 **)list;
            while (cur != 0) {
                f32 r = *(f32 *)(cur + 0xC) + *(f32 *)(item + 0xC);
                f32 x = *(f32 *)(cur + 0x0) - *(f32 *)(item + 0x0);
                f32 y = *(f32 *)(cur + 0x4) - *(f32 *)(item + 0x4);
                f32 z = *(f32 *)(cur + 0x8) - *(f32 *)(item + 0x8);

                if (x * x + y * y + z * z <= r * r)
                    break;

                cur = *(u8 **)(cur + 0x10);
            }

            if (cur != 0) {
                item = *(u8 **)list;
                next = *(u8 **)(item + 0x10);
                *(u8 **)(item + 0x10) = *(u8 **)(group + 0x58);
                *(u8 **)(group + 0x58) = *(u8 **)list;
                *(u8 **)list = next;
                break;
            }

            group = *(u8 **)(group + 0x4);
        }

        if (group == 0) {
            u8 *node = *(u8 **)(pool + 0x4);

            if (node == 0) {
                if (*(s32 *)(pool + 0x18) != 0 ||
                    *(s32 *)(pool + 0x14) <= 0) {
                    u32 count = *(u32 *)(pool + 0x10);
                    u32 stride = *(u32 *)(pool + 0x8);
                    u8 *allocator = *(u8 **)(pool + 0x1C);
                    u32 alignment = *(u32 *)(pool + 0xC);
                    u8 *vt = *(u8 **)(allocator + 0x4);
                    u32 size = stride * count + alignment + 4;
                    u8 *block = ((u8 *(*)(void *, u32, u32, u8 *))
                        *(u32 *)(vt + 0xC))(
                            allocator + *(s16 *)(vt + 0x8),
                            size, alignment, allocator);

                    *(u8 **)block = *(u8 **)(pool + 0x0);
                    *(u8 **)(pool + 0x0) = block;

                    alignment = *(u32 *)(pool + 0xC);
                    count = *(u32 *)(pool + 0x10);
                    stride = *(u32 *)(pool + 0x8);
                    u8 *oldFree = *(u8 **)(pool + 0x4);
                    u8 *first = (u8 *)((((u32)block + 4) &
                                        (0U - alignment)) + alignment);
                    s32 remaining = (s32)(count - 1);
                    cur = first;

                    if (remaining > 0) {
                        do {
                            next = cur + stride;
                            --remaining;
                            *(u8 **)cur = next;
                            cur = next;
                        } while (remaining != 0);
                    }

                    *(u8 **)cur = oldFree;
                    u32 blocks = *(u32 *)(pool + 0x14);
                    *(u8 **)(pool + 0x4) = first;
                    *(u32 *)(pool + 0x14) = blocks + 1;
                    node = *(u8 **)(pool + 0x4);
                    *(u8 **)(pool + 0x4) = *(u8 **)node;
                }
            } else {
                *(u8 **)(pool + 0x4) = *(u8 **)node;
            }

            item = *(u8 **)list;
            f32 valueC = *(f32 *)(src + 0xC);
            u8 *obj = *(u8 **)(item + 0x14);
            f32 value8 = *(f32 *)(src + 0x8);
            s32 value54 = *(s32 *)(src + 0x54);

            *(s32 *)(node + 0x48) = 0;
            *(s32 *)(node + 0x4C) = 0;
            if (head != 0)
                *(u8 **)(node + 0x4) = head;
            *(u8 **)(node + 0x0) = obj;
            *(f32 *)(node + 0x8) = value8;
            *(f32 *)(node + 0xC) = valueC;
            *(s32 *)(node + 0x54) = value54;
            *(s32 *)(node + 0x10) = 0;
            *(s32 *)(node + 0x50) = 0;
            if (head == 0)
                *(u8 **)(node + 0x4) = 0;
            head = node;
            *(u8 **)(node + 0x58) = 0;

            item = *(u8 **)list;
            *(u8 **)(head + 0x58) = item;
            *(u8 **)list = *(u8 **)(item + 0x10);
            item = *(u8 **)(head + 0x58);
            *(u8 **)(item + 0x10) = 0;
        }
    } while (*(u8 **)list != 0);

    group = head;
    while (group != 0) {
        cur = *(u8 **)(group + 0x58);
        *(u8 **)(group + 0x0) = *(u8 **)(cur + 0x14);

        while (cur != 0) {
            next = *(u8 **)(cur + 0x10);
            if (next != 0) {
                u8 *nextObj = *(u8 **)(next + 0x14);
                u8 *obj = *(u8 **)(cur + 0x14);
                *(u8 **)(obj + 0x15C) = nextObj;
            } else {
                u8 *obj = *(u8 **)(cur + 0x14);
                *(u8 **)(obj + 0x15C) = 0;
            }
            cur = *(u8 **)(cur + 0x10);
        }

        cur = *(u8 **)(group + 0x58);
        while (cur != 0) {
            u8 *freeHead = *(u8 **)(D_005F23B0__00409798 + 0x4);
            next = *(u8 **)(cur + 0x10);
            *(u8 **)cur = freeHead;
            *(u8 **)(D_005F23B0__00409798 + 0x4) = cur;
            cur = next;
        }

        *(u8 **)(group + 0x58) = 0;
        group = *(u8 **)(group + 0x4);
    }

    return (s32 *)head;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409798);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_00409398__00409BA4(void *, void *) __asm__("func_00409398");
extern "C" void func_004095D4__00409BA4(void *, void *, void *) __asm__("func_004095D4");
extern "C" u8 *func_00409798__00409BA4(void *, void *) __asm__("func_00409798");
extern "C" u8 D_005F23B0__00409BA4[] __asm__("D_005F23B0");
extern "C" u8 D_005F2388__00409BA4[] __asm__("D_005F2388");

struct Locals_00409BA4 {
    f32 v[4];
    u8 *head;
    u8 *result;
};

extern "C" s32 func_00409BA4(s32 a0, s32 a1) {
    Locals_00409BA4 s;
    u8 **list = (u8 **)a0;
    u8 *node;
    u8 *obj;
    u8 *n;

    s.result = 0;
    node = *list;
    while (node != 0) {
        s.head = 0;
        obj = *(u8 **)node;
        while (obj != 0) {
            if (*(s32 *)(obj + 0x164) != 0) {
                func_00409398__00409BA4(&s, obj);
                u8 *pool = D_005F23B0__00409BA4;
                n = *(u8 **)(pool + 4);
                if (n != 0) {
                    *(u8 **)(pool + 4) = *(u8 **)n;
                } else if (*(s32 *)(pool + 0x18) != 0 || *(s32 *)(pool + 0x14) <= 0) {
                    s32 per = *(s32 *)(pool + 0x10);
                    s32 esize = *(s32 *)(pool + 8);
                    u8 *alloc = *(u8 **)(pool + 0x1C);
                    s32 al = *(s32 *)(pool + 0xC);
                    u8 *vt = *(u8 **)(alloc + 4);
                    u8 *mem = ((u8 *(*)(void *, s32, s32))*(u32 *)(vt + 0xC))(alloc + *(s16 *)(vt + 8), esize * per + al + 4, al);
                    u8 *data = mem + 4;
                    *(u8 **)mem = *(u8 **)pool;
                    *(u8 **)pool = mem;
                    s32 align = *(s32 *)(pool + 0xC);
                    s32 count = *(s32 *)(pool + 0x10);
                    s32 stride = *(s32 *)(pool + 8);
                    u8 *oldFree = *(u8 **)(pool + 4);
                    u8 *first = (u8 *)(((u32)data & -align) + align);
                    u8 *p = first;
                    s32 i;
                    for (i = count - 1; i > 0; i--) {
                        u8 *next = p + stride;
                        *(u8 **)p = next;
                        p = next;
                    }
                    *(u8 **)p = oldFree;
                    s32 blocks = *(s32 *)(pool + 0x14);
                    *(u8 **)(pool + 4) = first;
                    *(s32 *)(pool + 0x14) = blocks + 1;
                    n = *(u8 **)(pool + 4);
                    *(u8 **)(pool + 4) = *(u8 **)n;
                } else {
                    n = 0;
                }
                *(u8 **)(n + 0x10) = s.head;
                *(f32 *)(n + 0x0) = s.v[0];
                *(f32 *)(n + 0x4) = s.v[1];
                *(f32 *)(n + 0xC) = s.v[3];
                *(f32 *)(n + 0x8) = s.v[2];
                *(u8 **)(n + 0x14) = obj;
                s.head = n;
            }
            obj = *(u8 **)(obj + 0x15C);
        }
        func_004095D4__00409BA4(node, &s.head, (void *)a1);
        if (*(s32 *)node != 0) {
            u8 *r = func_00409798__00409BA4(node, &s.head);
            u8 **pp = &s.result;
            while (*pp != 0) {
                pp = (u8 **)(*pp + 4);
            }
            *pp = r;
        } else {
            u8 *cur = s.head;
            while (cur != 0) {
                u8 *next = *(u8 **)(cur + 0x10);
                *(u8 **)cur = *(u8 **)(D_005F23B0__00409BA4 + 4);
                *(u8 **)(D_005F23B0__00409BA4 + 4) = cur;
                cur = next;
            }
            s.head = 0;
        }
        node = *(u8 **)(node + 4);
    }
    {
        u8 *cur = *list;
        while (cur != 0) {
            u8 *next = *(u8 **)(cur + 4);
            *(u8 **)cur = *(u8 **)(D_005F2388__00409BA4 + 4);
            *(u8 **)(D_005F2388__00409BA4 + 4) = cur;
            cur = next;
        }
    }
    *list = 0;
    return (s32)s.result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409BA4);
#endif

extern "C" void func_00409E10(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_004059AC__00409E18(void *, f32) __asm__("func_004059AC");
extern "C" void func_00407EF0__00409E18(void *, void *, void *) __asm__("func_00407EF0");
extern "C" M2C_UNK D_005F2338__00409E18 __asm__("D_005F2338");

extern "C" void func_00409E18(void *arg0, f32 fparg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    void **temp_5;
    void *temp_2;
    void *temp_3;
    void *var_16;
    void *var_17;
    void *var_4;

    var_17 = arg0;
    if (var_17 == NULL) {
        goto block_9;
    }
loop_2:
    temp_5 = M2C_FIELD(var_17, void ***, 0x138);
    temp_3 = *temp_5;
    if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x22C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5) == 0) {
        goto block_8;
    }
    var_16 = M2C_FIELD(var_17, void **, 0x160);
    if (var_16 == NULL) {
        goto block_5;
    }
loop_4:
    temp_2 = var_16 + 0xC;
    sp10 = M2C_FIELD(var_16, f32 *, 0xC);
    sp14 = M2C_FIELD(temp_2, f32 *, 4);
    sp18 = M2C_FIELD(temp_2, f32 *, 8);
    func_00407EF0__00409E18(var_17 + 0x150, var_16, &sp10);
    var_16 = M2C_FIELD(var_16, void **, 0x18);
    if (var_16 != NULL) {
        goto loop_4;
    }
block_5:
    var_4 = M2C_FIELD(var_17, void **, 0x160);
    if (var_4 == NULL) {
        goto block_7;
    }
loop_6:
    M2C_FIELD(var_4, void **, 0) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2338__00409E18; sm2_s; }), void **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2338__00409E18; sm2_s; }), void **, 4) = var_4;
    var_4 = M2C_FIELD(var_4, void **, 0x18);
    if (var_4 != NULL) {
        goto loop_6;
    }
block_7:
    M2C_FIELD(var_17, void **, 0x160) = NULL;
block_8:
    func_004059AC__00409E18(var_17, fparg0);
    var_17 = M2C_FIELD(var_17, void **, 0x15C);
    if (var_17 != NULL) {
        goto loop_2;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409E18);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662384);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00686500__00409F28 __asm__("D_00686500");

extern "C" void func_00409F28(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_10;

    var_10 = arg0;
    if (var_10 != NULL) {
        do {
            temp_2 = var_10 + 0x40;
            if (M2C_FIELD(var_10, f32 *, 0x14C) > 0.0001f) {
                temp_4 = var_10 + 0x10;
                M2C_FIELD(var_10, f32 *, 0x40) = (f32) M2C_FIELD(var_10, f32 *, 0);
                temp_3 = var_10 + 0x50;
                temp_5 = var_10 + 0x20;
                temp_6 = var_10 + 0x60;
                M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(var_10, f32 *, 4);
                temp_7 = var_10 + 0x30;
                temp_8 = var_10 + 0x70;
                temp_9 = var_10 + 0x140;
                M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(var_10, f32 *, 8);
                M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_10, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x50) = (f32) M2C_FIELD(var_10, f32 *, 0x10);
                M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
                M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
                M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x60) = (f32) M2C_FIELD(var_10, f32 *, 0x20);
                M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
                M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
                M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x70) = (f32) M2C_FIELD(var_10, f32 *, 0x30);
                M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
                M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
                M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
                M2C_FIELD(var_10, f32 *, 0x14C) = 0.0f;
                M2C_FIELD(var_10, f32 *, 0x140) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 0);
                M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 4);
                M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__00409F28, f32 *, 8);
            }
            var_10 = M2C_FIELD(var_10, void **, 0x15C);
        } while (var_10 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_00409F28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_003D8E50__0040A024(void *) __asm__("func_003D8E50");
extern "C" M2C_UNK func_003D8E80__0040A024(void *) __asm__("func_003D8E80");
extern "C" s32 func_004070B0__0040A024(void *, s32, s32, void *) __asm__("func_004070B0");
extern "C" M2C_UNK func_004073B8__0040A024(s32, void *) __asm__("func_004073B8");
extern "C" s32 func_0040741C__0040A024(void *, void *, s32) __asm__("func_0040741C");
extern "C" void *func_00408664__0040A024(void **, void *) __asm__("func_00408664");
extern "C" M2C_UNK D_005F2A40__0040A024 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0040A024 __asm__("D_0060A4E4");

extern "C" void func_0040A024(void **arg0) {
    s64 sp[2];
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_4;
    void **var_16;
    void **var_19;
    void **var_2;
    void *temp_21;
    void *temp_2_2;
    void *var_17;
    void *var_17_2;
    void *var_18;
    void *var_2_2;

    func_003D8E50__0040A024(sp);
    var_4 = 0;
    var_2 = arg0;
    if (arg0 != NULL) {
        do {
            var_2_2 = *arg0;
            if (var_2_2 != NULL) {
                do {
                    var_2_2 = M2C_FIELD(var_2_2, void **, 0x15C);
                    var_4 += 1;
                } while (var_2_2 != NULL);
            }
            var_2 = M2C_FIELD(var_2, void ***, 4);
        } while (var_2 != NULL);
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__0040A024 = 1;
    }
    var_19 = arg0;
    temp_3 = (((var_4 * 0x3C) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 4);
    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) + temp_3;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0040A024; sm2_s; }), s32 *, 0xC) = temp_4;
    var_17 = temp_4 - temp_3;
    temp_21 = var_17;
    if (arg0 != NULL) {
        do {
            var_18 = M2C_FIELD(var_19, void **, 0);
            if (var_18 != NULL) {
                do {
                    temp_16 = var_17 + 0x1C;
                    if (func_0040741C__0040A024(var_18, var_17, temp_16) != 0) {
                        temp_2 = func_004070B0__0040A024(var_17, temp_16, M2C_FIELD(var_18, s32 *, 0x138), M2C_FIELD(var_19, void **, 0));
                        M2C_FIELD(var_17, s32 *, 0x38) = temp_2;
                        var_17 += 0x3C;
                        func_004073B8__0040A024(temp_2, M2C_FIELD(var_19, void **, 0));
                    } else {
                        var_17 += 0x3C;
                    }
                    var_18 = M2C_FIELD(var_18, void **, 0x15C);
                } while (var_18 != NULL);
            }
            var_19 = M2C_FIELD(var_19, void ***, 4);
        } while (var_19 != NULL);
    }
    var_16 = arg0;
    var_17_2 = temp_21;
    if (var_16 != NULL) {
        do {
            temp_2_2 = func_00408664__0040A024(var_16, var_17_2);
            var_16 = M2C_FIELD(var_16, void ***, 4);
            var_17_2 = temp_2_2;
        } while (var_16 != NULL);
    }
    func_003D8E80__0040A024(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A024);
#endif

/* ghidra */
typedef void code(...);

extern "C" void func_0040A1A8(int *param_1,int *param_2) {
  int iVar1;
  int iVar2;
  
  while (*param_1 != 0) {
    iVar1 = *param_1;
    if (*(int *)(*(int *)(iVar1 + 0x138) + 0xbc) == 0) {
      iVar2 = *param_2;
      *param_2 = iVar1;
      *param_1 = *(int *)(*param_1 + 0x15c);
      *(int *)(*param_2 + 0x15c) = iVar2;
    }
    else {
      param_1 = (int *)(iVar1 + 0x15c);
    }
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" u8 D_005F2388__0040A1F4[] __asm__("D_005F2388");
extern "C" void func_00408EE8__0040A1F4(void *) __asm__("func_00408EE8");
extern "C" void func_004090C0__0040A1F4(void *, s32, f32, f32) __asm__("func_004090C0");
extern "C" void func_00409284__0040A1F4(void *, void *) __asm__("func_00409284");
extern "C" u8 *func_00409BA4__0040A1F4(u8 **, u8 **) __asm__("func_00409BA4");
extern "C" void func_00409E18__0040A1F4(void *, f32) __asm__("func_00409E18");
extern "C" void func_00409F28__0040A1F4(void *) __asm__("func_00409F28");
extern "C" void func_0040A024__0040A1F4(void *) __asm__("func_0040A024");
extern "C" void func_0040A1A8__0040A1F4(void *, void *) __asm__("func_0040A1A8");

struct LocalLists {
    u8 *s0;
    u8 *s1;
    u8 *s2;
};

extern "C" void func_0040A1F4(void *arg0, f32 arg1)
{
    u8 *self = (u8 *)arg0;
    LocalLists lists;
    u8 *pool = D_005F2388__0040A1F4;
    u8 *node;
    u8 *p;
    u8 *q;
    u8 *tail;
    s32 iter;

    lists.s0 = 0;
    func_0040A1A8__0040A1F4(self, &lists.s0);
    lists.s2 = 0;

    node = *(u8 **)(pool + 0x04);
    if (node != 0) {
        *(u8 **)(pool + 0x04) = *(u8 **)(node + 0x00);
    } else if (*(s32 *)(pool + 0x18) != 0 || *(s32 *)(pool + 0x14) <= 0) {
        u32 count = *(u32 *)(pool + 0x10);
        u32 stride = *(u32 *)(pool + 0x08);
        u8 *allocator = *(u8 **)(pool + 0x1C);
        u32 alignment = *(u32 *)(pool + 0x0C);
        u8 *vt = *(u8 **)(allocator + 0x04);
        u8 *block = ((u8 *(*)(void *, u32))*(u32 *)(vt + 0x0C))(
            allocator + *(s16 *)(vt + 0x08),
            stride * count + alignment + 4U);
        u8 *first;
        u8 *oldHead;
        s32 remaining;

        *(u8 **)(block + 0x00) = *(u8 **)(pool + 0x00);
        *(u8 **)(pool + 0x00) = block;

        alignment = *(u32 *)(pool + 0x0C);
        count = *(u32 *)(pool + 0x10);
        stride = *(u32 *)(pool + 0x08);
        oldHead = *(u8 **)(pool + 0x04);
        first = (u8 *)(((u32)(block + 4) & (0U - alignment)) + alignment);
        p = first;
        remaining = (s32)(count - 1U);
        if (remaining > 0) {
            do {
                q = p + stride;
                remaining--;
                *(u8 **)(p + 0x00) = q;
                p = q;
            } while (remaining != 0);
        }
        *(u8 **)(p + 0x00) = oldHead;
        *(u8 **)(pool + 0x04) = first;
        *(s32 *)(pool + 0x14) = *(s32 *)(pool + 0x14) + 1;
        node = *(u8 **)(pool + 0x04);
        *(u8 **)(pool + 0x04) = *(u8 **)(node + 0x00);
    } else {
        node = 0;
    }

    p = *(u8 **)(self + 0x00);
    iter = 0;
    *(s32 *)(node + 0x48) = 0;
    *(s32 *)(node + 0x4C) = 0;
    *(u8 **)(node + 0x00) = p;
    *(s32 *)(node + 0x10) = 0;
    *(s32 *)(node + 0x50) = 0;
    *(u8 **)(node + 0x04) = 0;
    *(f32 *)(node + 0x08) = arg1;
    *(f32 *)(node + 0x0C) = arg1;
    *(s32 *)(node + 0x54) = 0;
    *(s32 *)(node + 0x58) = 0;
    lists.s1 = node;

    do {
        s32 nextIter = iter + 1;

        func_0040A024__0040A1F4(lists.s1);

        p = lists.s1;
        if (p != 0) {
            f32 eps = 0.00025f;
            do {
                f32 val;
                f32 minVal = 0.01f;

                if (*(f32 *)(p + 0x08) < 0.0f) {
                    *(f32 *)(p + 0x08) = 0.0f;
                }
                if (*(s32 *)(p + 0x10) == 0) {
                    *(f32 *)(p + 0x08) = *(f32 *)(p + 0x0C);
                }
                val = *(f32 *)(p + 0x08) + eps;
                *(f32 *)(p + 0x08) = val;
                if (val < minVal && *(s32 *)(p + 0x50) == 0) {
                    *(f32 *)(p + 0x08) = minVal;
                }
                if (*(f32 *)(p + 0x0C) < *(f32 *)(p + 0x08)) {
                    *(f32 *)(p + 0x08) = *(f32 *)(p + 0x0C);
                }
                *(f32 *)(p + 0x0C) = *(f32 *)(p + 0x0C) - *(f32 *)(p + 0x08);
                p = *(u8 **)(p + 0x04);
            } while (p != 0);
        }

        p = func_00409BA4__0040A1F4(&lists.s1, &lists.s2);
        iter = nextIter;
        lists.s1 = p;

        while (p != 0) {
            func_004090C0__0040A1F4(*(u8 **)(p + 0x00), nextIter, *(f32 *)(p + 0x08), *(f32 *)(p + 0x0C));
            q = *(u8 **)(p + 0x00);
            while (q != 0) {
                func_00409284__0040A1F4(q, *(u8 **)(p + 0x00));
                q = *(u8 **)(q + 0x15C);
            }
            *(s32 *)(p + 0x54) = *(s32 *)(p + 0x54) + 1;
            p = *(u8 **)(p + 0x04);
        }
    } while (lists.s1 != 0 && iter < 4);

    p = lists.s1;
    *(u8 **)(self + 0x00) = 0;
    while (p != 0) {
        func_00409F28__0040A1F4(*(u8 **)(p + 0x00));
        tail = self;
        if (*(u8 **)(self + 0x00) != 0) {
            do {
                u8 *cur = *(u8 **)(tail + 0x00);
                tail = cur + 0x15C;
            } while (*(u8 **)(tail + 0x00) != 0);
        }
        *(u8 **)(tail + 0x00) = *(u8 **)(p + 0x00);
        p = *(u8 **)(p + 0x04);
    }

    func_00408EE8__0040A1F4(lists.s2);

    tail = self;
    if (*(u8 **)(self + 0x00) != 0) {
        do {
            u8 *cur = *(u8 **)(tail + 0x00);
            tail = cur + 0x15C;
        } while (*(u8 **)(tail + 0x00) != 0);
    }
    *(u8 **)(tail + 0x00) = lists.s2;

    p = lists.s1;
    while (p != 0) {
        q = *(u8 **)(p + 0x04);
        *(u8 **)(p + 0x00) = *(u8 **)(pool + 0x04);
        *(u8 **)(pool + 0x04) = p;
        p = q;
    }

    lists.s1 = 0;
    tail = self;
    if (*(u8 **)(self + 0x00) != 0) {
        do {
            u8 *cur = *(u8 **)(tail + 0x00);
            tail = cur + 0x15C;
        } while (*(u8 **)(tail + 0x00) != 0);
    }
    *(u8 **)(tail + 0x00) = lists.s0;

    func_00409E18__0040A1F4(*(u8 **)(self + 0x00), arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A1F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_002FE2EC__0040A5A8(void *, void *, void *, s32, f32) __asm__("func_002FE2EC");
extern "C" s32 func_003017DC__0040A5A8(void *) __asm__("func_003017DC");
extern "C" s32 func_00303D88__0040A5A8(void *) __asm__("func_00303D88");
extern "C" void func_0030AD58__0040A5A8(void *) __asm__("func_0030AD58");
extern "C" void func_004049E0__0040A5A8(void *, void *, void *, s32, f32) __asm__("func_004049E0");
extern "C" void func_0040A1F4__0040A5A8(void *, f32) __asm__("func_0040A1F4");
extern "C" u8 *func_0040FCB8__0040A5A8(void *) __asm__("func_0040FCB8");
extern "C" struct Pool_0040A5A8 D_005F2310__0040A5A8 __asm__("D_005F2310");
extern "C" f32 D_00662398__0040A5A8 __asm__("D_00662398");
extern "C" f32 D_0066239C__0040A5A8 __asm__("D_0066239C");

struct Link_0040A5A8 {
    Link_0040A5A8 *next;
};
/* free places of one size, in blocks that hold so many */
struct Pool_0040A5A8 {
    Link_0040A5A8 *blocks, *first;
    s32 step, align, count, grown, fixed;
    u8 *from;
};
static inline u8 *call_0040A5A8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0040A5A8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0040A5A8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0040A5A8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0040A5A8(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_0040A5A8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0040A5A8(o);
    return *(f32 **)(o + 0x30);
}
static inline Link_0040A5A8 *take_0040A5A8(void) {
    Pool_0040A5A8 *p = &D_005F2310__0040A5A8;
    Link_0040A5A8 *it, *block, *end;
    u8 *vt, *at, *start;
    s32 i;
    if (p->first == 0) {
        if (p->fixed == 0 && p->grown > 0) return 0;
        vt = *(u8 **)(p->from + 4);
        block = ((Link_0040A5A8 *(*)(void *, s32))*(u32 *)(vt + 0xC))(p->from + *(s16 *)(vt + 8), p->step * p->count + p->align + 4);
        block->next = p->blocks;
        p->blocks = block;
        start = (u8 *)(((s32)(block + 1) & -p->align) + p->align);
        end = p->first;
        at = start;
        for (i = p->count - 1; i > 0; i--) {
            ((Link_0040A5A8 *)at)->next = (Link_0040A5A8 *)(at + p->step);
            at += p->step;
        }
        ((Link_0040A5A8 *)at)->next = end;
        p->first = (Link_0040A5A8 *)start;
        p->grown++;
    }
    it = p->first;
    p->first = it->next;
    return it;
}
/* a body's place the time before, if it kept one */
static inline f32 *before_0040A5A8(u8 *w) {
    u8 *o = *(u8 **)(w + 0x138);
    if (*(u8 **)(w + 0x13C) != 0) return (*(f32 ***)(*(u8 **)(w + 0x13C) + 0xE4))[o[0x5B]];
    return *(f32 **)(o + 0xB0);
}
struct Work_0040A5A8 {
    f32 m[16], hand[4], fast[4], d[4], grip[4], sum[4], v[4], d2[4], base[4];
    u8 *made;
};
#define HOLDER_0040A5A8 call_0040A5A8(*(u8 **)(w + 0x138), 0x230)
/* gives the hands of everyone in a list a body of their own for this step, and lets them meet the world */
extern "C" void func_0040A5A8(u8 *w, f32 dt) {
    Work_0040A5A8 f __attribute__((aligned(16)));
    u8 *grip, *it, *o, *next, *vt;
    f32 *m, k;
    s32 i, j;

    f.made = 0;
    for (; w != 0; w = *(u8 **)(w + 0x15C)) {
        if (call_0040A5A8(*(u8 **)(w + 0x138), 0x228) == 0) continue;
        if (!(*(s32 *)(HOLDER_0040A5A8 + 0xC) & 1)) continue;
        if (func_00303D88__0040A5A8(HOLDER_0040A5A8) <= 0) continue;
        for (i = 0; i < 5; i++) {
            grip = *(u8 **)(HOLDER_0040A5A8 + i * 4 + 0xEC);
            if (grip == 0 || func_003017DC__0040A5A8(grip) == 0) continue;
            m = place_0040A5A8(*(u8 **)(w + 0x138));
            for (j = 0; j < 16; j++) f.m[j] = m[j];
            func_002FE2EC__0040A5A8(f.hand, HOLDER_0040A5A8, f.m + 12, 0, dt);
            put_0040A5A8(f.m + 12, f.hand);
            it = (u8 *)take_0040A5A8();
            for (j = 0; j < 48; j++) ((f32 *)it)[j] = (j & 15) % 5 == 0 ? D_00662398__0040A5A8 : 0.0f;
            func_004049E0__0040A5A8(it, *(void **)(w + 0x138), f.m, 0, dt);
            *(u8 **)(it + 0x15C) = f.made;
            f.made = it;
            *(u8 **)(it + 0x130) = it + 0xF8;
            if (!(D_0066239C__0040A5A8 < dt)) continue;
            m = place_0040A5A8(func_0040FCB8__0040A5A8(grip));         /* how fast the hand goes, by where it was */
            o = func_0040FCB8__0040A5A8(grip);
            vt = *(u8 **)o;
            ((void (*)(f32 *, void *))*(u32 *)(vt + 0x54))(f.grip, o + *(s16 *)(vt + 0x50));
            k = EE_DIV(D_00662398__0040A5A8, dt);
            sub_0040A5A8(f.d, m + 12, f.grip);
            times_0040A5A8(f.fast, f.d, k);
            m = before_0040A5A8(w) != 0 ? before_0040A5A8(w) + 12 : f.m + 12;
            put_0040A5A8(f.d, m);
            sub_0040A5A8(f.d2, f.hand, f.d);
            times_0040A5A8(f.v, f.d2, k);
            put_0040A5A8(f.base, (f32 *)(HOLDER_0040A5A8 + 0x44));
            add_0040A5A8(f.sum, f.v, f.base);
            add_0040A5A8(f.v, f.sum, f.fast);
            put_0040A5A8((f32 *)(w + 0x150), f.v);
        }
    }
    if (f.made != 0) func_0040A1F4__0040A5A8(&f.made, dt);
    for (it = f.made; it != 0; it = next) {
        next = *(u8 **)(it + 0x15C);
        ((Link_0040A5A8 *)it)->next = D_005F2310__0040A5A8.first;
        D_005F2310__0040A5A8.first = (Link_0040A5A8 *)it;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040A5A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* ghidra */
struct code_0040AC40 {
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
extern "C" int * D_005F2314__0040AC40 __asm__("D_005F2314");
extern "C" u8 D_00662410__0040AC40 __asm__("D_00662410");
extern "C" s32 func_003D7FB0__0040AC40(s32, f32) __asm__("func_003D7FB0");
extern "C" s32 func_003D8E24__0040AC40(s32) __asm__("func_003D8E24");
extern "C" void func_003D8E50__0040AC40(s32) __asm__("func_003D8E50");
extern "C" void func_003D8E80__0040AC40(s32) __asm__("func_003D8E80");
extern "C" void func_00408414__0040AC40(void *, s32) __asm__("func_00408414");
extern "C" void func_00409E10__0040AC40() __asm__("func_00409E10");
extern "C" void func_0040A1F4__0040AC40(void *, f32) __asm__("func_0040A1F4");
extern "C" void func_0040A5A8__0040AC40(void *, f32) __asm__("func_0040A5A8");

extern "C" void func_0040AC40(float param_1) {
  void *pvVar1;
  int *piVar2;
  s32 lVar3;
  int *piVar4;
  u32 uVar5;
  u8 _frame[0x520] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_520)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8* (&apuStack_510)[4] = *(u8* (*)[4])(_frame + 0x10);
  u32 &uStack_500 = *(u32 *)(_frame + 0x20);
  int (&aiStack_4fc)[303] = *(int (*)[303])(_frame + 0x24);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x4E0);
  
  func_003D8E50__0040AC40((s32)(int)auStack_520);
  func_00409E10__0040AC40();
  apuStack_510[0] = &D_00662410__0040AC40;
  lVar3 = func_003D7FB0__0040AC40((s32)(int)apuStack_510,param_1);
  apvStack_40[0] = (void *)lVar3;
  uStack_500 = 0;
  if (lVar3 != 0) {
    do {
      aiStack_4fc[uStack_500] = (int)lVar3;
      uStack_500 = uStack_500 + 1;
      lVar3 = (s32)*(int *)((int)lVar3 + 0x15c);
    } while (lVar3 != 0);
  }
  lVar3 = 0;
  for (pvVar1 = apvStack_40[0]; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 0x15c)) {
    lVar3 = (s32)((int)lVar3 + 1);
  }
  uVar5 = 0;
  func_00408414__0040AC40(apvStack_40[0],lVar3);
  func_0040A1F4__0040AC40(apvStack_40,param_1);
  func_0040A5A8__0040AC40(apvStack_40[0],param_1);
  if (uStack_500 != 0) {
    piVar4 = aiStack_4fc;
    do {
      lVar3 = func_003D8E24__0040AC40((s32)*piVar4);
      if (lVar3 == 0) {
        piVar2 = (int *)*piVar4;
        *piVar2 = (int)D_005F2314__0040AC40;
        D_005F2314__0040AC40 = piVar2;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < uStack_500);
  }
  func_00409E10__0040AC40();
  func_003D8E80__0040AC40((s32)(int)auStack_520);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AC40);
#endif

/* ghidra */
typedef void code_0040AD84(...);
extern "C" void func_003C7EF0__0040AD84(s32) __asm__("func_003C7EF0");

extern "C" void func_0040AD84(void *param_1,void *param_2,s32 param_3) {
  u32 *puVar1;
  s32 lVar2;
  s32 lVar3;
  
  if (*(void **)param_2 != (void *)0x0) {
    func_0040AD84(param_1,*(void **)param_2,param_3);
    func_0040AD84(param_1,(void *)(*(int *)param_2 + 4),param_3);
    lVar2 = (s32)*(int *)param_2;
    if ((param_3 != 0) && (lVar3 = (s32)*(int *)(*(int *)param_2 + 0xc), lVar3 != 0)) {
      func_003C7EF0__0040AD84(lVar3);
      lVar2 = (s32)*(int *)param_2;
    }
    if (lVar2 != 0) {
      puVar1 = (u32 *)lVar2;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
      *(u8 *)(puVar1 + 4) = 0;
      func_003C7EF0__0040AD84(lVar2);
    }
    *(u32 *)param_2 = 0;
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040AE30 {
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
extern "C" s32 func_00328940__0040AE30(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_003C7DDC__0040AE30(s32, s32, s32, s32, s32) __asm__("func_003C7DDC");

extern "C" u32 func_0040AE30(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0040AE30(&uStack_30,param_2,auStack_2c,auStack_40,0x14,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_003C7DDC__0040AE30(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AE30);
#endif

/* m2c --context */
extern "C" void func_001395AC__0040AEAC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040AEAC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040AEAC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__0040AF14(...);

extern "C" u32 * func_0040AF14(s64 param_1,u32 *param_2,u64 *param_3) {
  u64 *puVar1;
  u64 *puVar2;
  int iVar3;
  
  do {
    if ((param_2 == (u32 *)0x0) || (param_3 == (u64 *)0x0)) {
      return (u32 *)0x0;
    }
    puVar2 = (u64 *)param_2[3];
    if (puVar2 == (u64 *)0x0) {
LAB_0040af74:
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
      puVar1 = param_3;
      do {
        if (*puVar2 < *puVar1) goto LAB_0040af74;
        iVar3 = iVar3 + 1;
        if (*puVar1 < *puVar2) {
          iVar3 = 1;
          goto LAB_0040af78;
        }
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 4);
      iVar3 = 0;
    }
LAB_0040af78:
    iVar3 = -iVar3;
    if (iVar3 == 0) {
      return param_2;
    }
    if (iVar3 < 0) {
      param_2 = (u32 *)*param_2;
    }
    else {
      if (iVar3 < 1) {
        return (u32 *)0x0;
      }
      param_2 = (u32 *)param_2[1];
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AF14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040AFB4 {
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
extern "C" s32 func_00328940__0040AFB4(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_003C77CC__0040AFB4(s32, s32, s32, s32, s32) __asm__("func_003C77CC");

extern "C" u32 func_0040AFB4(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0040AFB4(&uStack_30,param_2,auStack_2c,auStack_40,0x30,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_003C77CC__0040AFB4(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040AFB4);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B030(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B030(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0040B094(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0040B094(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0033D2E8__0040B0F8(void *) __asm__("func_0033D2E8");
extern "C" void func_003C7EF0__0040B0F8(s32) __asm__("func_003C7EF0");
extern "C" void func_0040B030__0040B0F8(s32, void *) __asm__("func_0040B030");
extern "C" void func_0040B094__0040B0F8(s32, void *) __asm__("func_0040B094");
extern "C" void func_00457DD0__0040B0F8(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0040B0F8(void *arg0) {
    s32 temp_18;
    s32 temp_19_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_6;
    void *var_16;

    temp_2 = M2C_FIELD(arg0, void **, 4);
    temp_19 = M2C_FIELD(temp_2, void **, 8);
    if (temp_19 != temp_2) {
        var_16 = temp_19;
        do {
            temp_18 = func_0033D2E8__0040B0F8(var_16);
            temp_6 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), void **, 0xC);
            temp_19_2 = temp_18;
            if (temp_6 != NULL) {
                temp_2_2 = M2C_FIELD(temp_6, void **, 0xC);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 8), 3, temp_6);
            }
            temp_16 = M2C_FIELD(var_16, void **, 0x10);
            if (temp_16 != NULL) {
                func_00457DD0__0040B0F8((s32) temp_16, 2);
                func_003C7EF0__0040B0F8((s32) temp_16);
            }
            var_16 = (void *) temp_19_2;
        } while ((s32) (temp_18) != (s32) (temp_2));
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0040B030__0040B0F8((s32) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4));
        temp_2_3 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_3, void **, 8) = temp_2_3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = NULL;
        temp_2_4 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_4, void **, 0xC) = temp_2_4;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_16_2 = arg0 + 0x10;
    if (M2C_FIELD(temp_16_2, s32 *, 8) != 0) {
        func_0040B094__0040B0F8((s32) temp_16_2, M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4));
        temp_2_5 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_5, void **, 8) = temp_2_5;
        M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4) = NULL;
        temp_2_6 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_6, void **, 0xC) = temp_2_6;
        M2C_FIELD(temp_16_2, s32 *, 8) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B0F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_0040B218(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B218);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_0040B2E4(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B2E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s16 func_0040B3B0(void *arg0, s32 *arg1) {
    s16 temp_4;
    u16 temp_2;

    if (M2C_FIELD(arg0, s16 *, 0x84) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    goto block_5;
block_4:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x82) + 1;
    M2C_FIELD(arg0, u16 *, 0x82) = temp_2;
    if ((s16) temp_2 < 0x20) {
        goto block_6;
    }
block_5:
    M2C_FIELD(arg0, u16 *, 0x82) = 0U;
block_6:
    *(s32 *)(arg0 + ((s16) M2C_FIELD(arg0, u16 *, 0x82) * 4)) = *arg1;
    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x84) + 1;
    M2C_FIELD(arg0, s16 *, 0x84) = temp_4;
    return temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B3B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct Q40B414 { s32 buf[32]; s16 head, tail, count; };
extern "C" s32 func_0040B414(Q40B414 *q) {
    s32 v = q->buf[q->head];
    q->head++;
    if (q->head >= 32) q->head = 0;
    if (--q->count == 0) {
        q->head = -1;
        q->tail = -1;
    }
    return v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B414);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 0.90 */
extern "C" void func_0040B414__0040B474(void *, s32, s16, void *) __asm__("func_0040B414");

extern "C" s32 func_0040B474(void *arg0, s32 *arg1, s16 arg2) {
    s16 temp_2;
    s16 temp_2_2;
    s16 temp_4;
    s16 temp_4_2;
    s16 var_2_2;
    s32 *temp_8;
    s32 temp_5;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s16 *, 0x80);
    if (M2C_FIELD(arg0, s16 *, 0x84) <= 0) {
        goto block_15;
    }
    temp_5 = *arg1;
    if (*(s32 *)(arg0 + (temp_4 * 4)) == temp_5) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(arg0, s16 *, 0x82);
    goto block_6;
block_3:
    var_2 = 1;
    if (arg2 == 0) {
        goto block_16;
    }
    func_0040B414__0040B474(arg0, temp_5, arg2, arg0);
    return 1;
block_6:
    if (temp_4 == temp_2) {
        goto block_15;
    }
    var_2_2 = temp_4 + 1;
loop_8:
    temp_4_2 = (var_2_2 >= 0x20) ? 0 : var_2_2;
    temp_8 = arg0 + (temp_4_2 * 4);
    if (*temp_8 != temp_5) {
        goto block_13;
    }
    var_2 = 1;
    if (arg2 == 0) {
        goto block_16;
    }
    *temp_8 = *(s32 *)(arg0 + (M2C_FIELD(arg0, s16 *, 0x82) * 4));
    temp_2_2 = (u16) M2C_FIELD(arg0, s16 *, 0x82) - 1;
    M2C_FIELD(arg0, s16 *, 0x84) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x84) - 1);
    M2C_FIELD(arg0, s16 *, 0x82) = temp_2_2;
    if (temp_2_2 >= 0) {
        goto block_12;
    }
    M2C_FIELD(arg0, s16 *, 0x82) = 0x1F;
block_12:
    return 1;
block_13:
    var_2 = 0;
    if (temp_4_2 == temp_2) {
        goto block_16;
    }
    var_2_2 = temp_4_2 + 1;
    if (M2C_FIELD(arg0, s16 *, 0x84) > 0) {
        goto loop_8;
    }
block_15:
    var_2 = 0;
block_16:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B474);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040B56C {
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
extern "C" s32 func_00328940__0040B56C(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_003FEB7C__0040B56C(s32, s32, s32, s32, s32) __asm__("func_003FEB7C");

extern "C" u32 func_0040B56C(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0040B56C(&uStack_30,param_2,auStack_2c,auStack_40,0x3c,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_003FEB7C__0040B56C(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B56C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006091B8;
extern "C" s32 func_0051A0D8__0040B5E8() __asm__("func_0051A0D8");

extern "C" void func_0040B5E8(u32 *param_1) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0051A0D8__0040B5E8();
  uVar1 = *param_1;
  iVar3 = D_006091B8 * 4;
  *(u64 *)*piVar2 = (s64)(1 << (D_006091B8 & 0x1f)) | *(u64 *)*piVar2;
  *(u32 *)(iVar3 + *piVar2 + 8) = uVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B5E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040B640 {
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
extern "C" s32 func_00328940__0040B640(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_004008E8__0040B640(s32, s32, s32, s32, s32) __asm__("func_004008E8");

extern "C" u32 func_0040B640(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0040B640(&uStack_30,param_2,auStack_2c,auStack_40,0x1c,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_004008E8__0040B640(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B640);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0040B6BC {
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
extern "C" s32 func_00328940__0040B6BC(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_00402478__0040B6BC(s32, s32, s32, s32, s32) __asm__("func_00402478");

extern "C" u32 func_0040B6BC(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0040B6BC(&uStack_30,param_2,auStack_2c,auStack_40,0x24,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_00402478__0040B6BC(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B6BC);
#endif

/* m2c --context */
extern "C" void func_001395AC__0040B738(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B738(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B738(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0040B7A0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0040B7A0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0040B7A0(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0040B808(s32) __asm__("func_00139810");
extern "C" s32 *func_0040B808(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_4;
    void *temp_17;

    temp_17 = arg0 + 0x10;
    M2C_FIELD(arg0, s32 **, 4) = NULL;
    temp_2 = func_00139810__0040B808(0x14);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__0040B808(0x14);
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s8 *, 0xC) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2_3;
    *temp_2_3 = 0;
    M2C_FIELD(M2C_FIELD(temp_17, s32 **, 4), s32 *, 4) = 0;
    temp_3_2 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_3_2, s32 **, 8) = temp_3_2;
    temp_4 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_4, s32 **, 0xC) = temp_4;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00403408", func_0040B808);
#endif

/* m2c --context */
extern "C" void func_001395AC__0040B8A4(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0033D2E8__0040B8A4(void *) __asm__("func_0033D2E8");
extern "C" void func_003C7EF0__0040B8A4(s32) __asm__("func_003C7EF0");
extern "C" void func_0040B030__0040B8A4(s32, void *) __asm__("func_0040B030");
extern "C" void func_0040B094__0040B8A4(s32, void *) __asm__("func_0040B094");
extern "C" void func_00457DD0__0040B8A4(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0040B8A4(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;
    void *temp_4_2;
    void *var_17;

    temp_2 = M2C_FIELD(arg0, void **, 4);
    var_17 = M2C_FIELD(temp_2, void **, 8);
    if (var_17 != temp_2) {
        do {
            temp_16 = M2C_FIELD(var_17, s32 *, 0x10);
            if (temp_16 != 0) {
                func_00457DD0__0040B8A4(temp_16, 2);
                func_003C7EF0__0040B8A4(temp_16);
            }
            var_17 = func_0033D2E8__0040B8A4(var_17);
        } while (var_17 != M2C_FIELD(arg0, void **, 4));
    }
    temp_16_2 = arg0 + 0x10;
    if (M2C_FIELD(temp_16_2, s32 *, 8) != 0) {
        func_0040B094__0040B8A4((s32) temp_16_2, M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4));
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_2, void **, 8) = temp_2_2;
        M2C_FIELD(M2C_FIELD(temp_16_2, void **, 4), void **, 4) = NULL;
        temp_2_3 = M2C_FIELD(temp_16_2, void **, 4);
        M2C_FIELD(temp_2_3, void **, 0xC) = temp_2_3;
        M2C_FIELD(temp_16_2, s32 *, 8) = 0;
    }
    temp_4 = M2C_FIELD(temp_16_2, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__0040B8A4(temp_4, 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0040B030__0040B8A4((s32) arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4));
        temp_2_4 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_4, void **, 8) = temp_2_4;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4) = NULL;
        temp_2_5 = M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(temp_2_5, void **, 0xC) = temp_2_5;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_001395AC__0040B8A4(temp_4_2, 0x14);
    }
    if (arg1 & 1) {
        func_003C7EF0__0040B8A4((s32) arg0);
    }
}

extern "C" void func_0040B9C8(void *arg0)
{
  *((s16 *) (((s8 *) arg0) + 0x84)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x80)) = -1;
  *((s16 *) (((s8 *) arg0) + 0x82)) = -1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_0066239C);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662410);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662428);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662448);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662478);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_006624A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662720);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662B60);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00403408", D_00662FC0);
