#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__005216CC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067AEB8__005216CC __asm__("D_0067AEB8");

extern "C" void func_005216CC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067AEB8__005216CC;
    if (temp_5 != 0) {
        func_004D3514__005216CC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0051FC44(M2C_UNK, M2C_UNK);

extern "C" void func_005216FC(void) {
    func_0051FC44(1, 0xFFFF);
}

extern "C" M2C_UNK func_0051FC44(M2C_UNK, M2C_UNK);

extern "C" void func_0052171C(void) {
    func_0051FC44(0, 0xFFFF);
}

extern "C" f32 D_006121A4;

extern "C" void func_0052173C(f32 fparg0) {
    D_006121A4 = fparg0;
}

#ifdef NON_MATCHING
extern "C" s32 func_0050869C__00521748(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void func_0058C688__00521748(char*, const char*, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00521748(char*) __asm__("func_0058F980");
extern "C" s32 D_006121AC__00521748 __asm__("D_006121AC");
extern "C" s32 D_006121B0__00521748 __asm__("D_006121B0");
extern "C" s32 D_006121A8__00521748 __asm__("D_006121A8");
extern "C" const char D_0067AF70__00521748[] __asm__("D_0067AF70");
extern "C" const u8 D_0067F1D9__00521748[] __asm__("D_0067F1D9");

extern "C" void func_00521748(void) {
    s32 obj = func_0050869C__00521748(0x1104, D_006121AC__00521748, D_006121B0__00521748, 0);
    D_006121A8__00521748 = obj;
    *(u64*)(obj + 0x70) |= 6ULL;
    *(u64*)(obj + 0x20) |= (1ULL << 34);
    struct {
        u32 hash;
        char name[0x1C];
    } tex;
    u64* p = (u64*)&tex;
    for (s32 i = 0; i < 4; i++) {
        p[i] = 0;
    }
    u32 h = 0;
    for (const char* s = D_0067AF70__00521748; *s != 0; s++) {
        s32 c = (s32)(s8)*s;
        u8 flags = D_0067F1D9__00521748[c];
        u32 rot = (h << 5) | (h >> 27);
        s32 lower = (flags & 1) ? (c + 0x20) : c;
        h = rot ^ (u32)((flags & 3) ? lower : c);
    }
    tex.hash = h;
    func_0058C688__00521748(tex.name, D_0067AF70__00521748, 0x1B);
    func_0058F980__00521748(tex.name);
    u64* dst = (u64*)(D_006121A8__00521748 + 0x80);
    u64* src = (u64*)&tex;
    for (s32 i = 0; i < 4; i++) {
        dst[i] = src[i];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00521748);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067AF70);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
struct code_00521890 {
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
extern "C" int D_006121C0__00521890 __asm__("D_006121C0");
extern "C" int D_0060A9B0__00521890 __asm__("D_0060A9B0");
extern "C" u32 D_006121B0__00521890 __asm__("D_006121B0");
extern "C" u32 D_006121AC__00521890 __asm__("D_006121AC");
extern "C" void * D_006121A8__00521890 __asm__("D_006121A8");
extern "C" float D_006121C4__00521890 __asm__("D_006121C4");
extern "C" float D_0067AF7C__00521890 __asm__("D_0067AF7C");
extern "C" void func_005084D8__00521890(void *) __asm__("func_005084D8");
extern "C" void func_0051A3F8__00521890(void *) __asm__("func_0051A3F8");
extern "C" void func_0051A4D0__00521890(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A570__00521890(s32) __asm__("func_0051A570");
extern "C" void func_0051BCC0__00521890(f32) __asm__("func_0051BCC0");
extern "C" void func_0051C2AC__00521890(s32, s32, s32) __asm__("func_0051C2AC");
extern "C" s32 func_0051C73C__00521890(s32) __asm__("func_0051C73C");
extern "C" void func_00521748__00521890() __asm__("func_00521748");

extern "C" void func_005219A4__p00521890() __asm__("func_005219A4");
extern "C" void func_00523090__p00521890() __asm__("func_00523090");
extern "C" void func_00521890() {
  u16 uVar1;
  u16 uVar2;
  
  if (D_006121C0__00521890 == 0) {
    uVar1 = *(u16 *)(D_0060A9B0__00521890 + 0x60);
    uVar2 = *(u16 *)(D_0060A9B0__00521890 + 0x5e);
  }
  else {
    uVar1 = *(u16 *)(D_0060A9B0__00521890 + 0x60) >> 1;
    uVar2 = *(u16 *)(D_0060A9B0__00521890 + 0x5e) >> 1;
  }
  D_006121AC__00521890 = (u32)uVar2;
  D_006121B0__00521890 = (u32)uVar1;
  if ((D_006121AC__00521890 != *(u16 *)((int)D_006121A8__00521890 + 0x5e)) ||
     (D_006121B0__00521890 != *(u16 *)((int)D_006121A8__00521890 + 0x60))) {
    func_005084D8__00521890(D_006121A8__00521890);
    func_00521748__00521890();
  }
  func_0051C73C__00521890(0);
  func_0051A4D0__00521890(0);
  func_0051A3F8__00521890(D_006121A8__00521890);
  func_0051A570__00521890(0);
  func_0051BCC0__00521890(D_006121C4__00521890 * D_0067AF7C__00521890);
  func_0051C2AC__00521890(0,((s32)func_005219A4__p00521890),0);
  func_0051C2AC__00521890(2,((s32)func_00523090__p00521890),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00521890);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.76 */
/* ghidra */
struct code_005219A4 {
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
extern "C" int D_00609FD8__005219A4 __asm__("D_00609FD8");
extern "C" int D_0060A060__005219A4 __asm__("D_0060A060");
extern "C" int D_00611FFC__005219A4 __asm__("D_00611FFC");
extern "C" int D_0060A9B0__005219A4 __asm__("D_0060A9B0");
extern "C" int D_006121A8__005219A4 __asm__("D_006121A8");
extern "C" u32 D_006121AC__005219A4 __asm__("D_006121AC");
extern "C" u32 D_006121B0__005219A4 __asm__("D_006121B0");
extern "C" u32 D_700003D0__005219A4 __asm__("D_700003D0");
extern "C" u64 D_700003E8__005219A4 __asm__("D_700003E8");
extern "C" s64 D_700003F0__005219A4 __asm__("D_700003F0");
extern "C" s64 D_700003E0__005219A4 __asm__("D_700003E0");
extern "C" float D_0067AF80__005219A4 __asm__("D_0067AF80");
extern "C" float D_0067AF84__005219A4 __asm__("D_0067AF84");
extern "C" float D_0067AF88__005219A4 __asm__("D_0067AF88");
extern "C" s64 D_70000420__005219A4 __asm__("D_70000420");
extern "C" s64 D_70000428__005219A4 __asm__("D_70000428");
extern "C" u8 D_11000000__005219A4 __asm__("D_11000000");
extern "C" void func_00504DE4__005219A4(void *) __asm__("func_00504DE4");
extern "C" void func_00504E6C__005219A4(void *) __asm__("func_00504E6C");
extern "C" void func_00505934__005219A4(void *, s32, s32, s32, s32, s32) __asm__("func_00505934");
extern "C" void func_00505A0C__005219A4(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32) __asm__("func_00505A0C");

extern "C" void func_005219A4(u32 *param_1) {
  u16 uVar1;
  u16 uVar2;
  bool bVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  u64 *puVar7;
  s64 *puVar8;
  s64 *puVar9;
  u32 uVar10;
  u32 *puVar11;
  u64 uVar12;
  u32 *puVar13;
  u64 uVar14;
  u64 uVar15;
  u64 *puVar16;
  u64 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u64* &puStack_80 = *(u64* *)(_frame + 0x0);
  float &fStack_60 = *(float *)(_frame + 0x20);
  float &fStack_5c = *(float *)(_frame + 0x24);
  
  if (D_0060A060__005219A4 == D_00609FD8__005219A4) {
    bVar3 = false;
    uVar17 = (u64)*(u16 *)(D_006121A8__005219A4 + 0x60);
    iVar6 = *(int *)(*(int *)(D_00611FFC__005219A4 + 0x1c0) + 0x1e8);
    uVar1 = *(u16 *)(iVar6 + 0x5e);
    uVar2 = *(u16 *)(D_006121A8__005219A4 + 0x5e);
    uVar15 = (u64)uVar2;
    if ((D_006121AC__005219A4 == *(u16 *)(D_0060A9B0__005219A4 + 0x5e)) &&
       (D_006121B0__005219A4 == *(u16 *)(D_0060A9B0__005219A4 + 0x60))) {
      puVar16 = (u64 *)*param_1;
    }
    else {
      bVar3 = true;
      puVar16 = (u64 *)*param_1;
    }
    *param_1 = (u32)(puVar16 + 2);
    *(u8 **)(puVar16 + 2) = &D_11000000__005219A4;
    *param_1 = (int)puVar16 + 0x14;
    func_00504DE4__005219A4(param_1);
    if (bVar3) {
      puVar13 = (u32 *)*param_1;
      uVar14 = (u64)(int)(uVar2 + 0x3f);
      if (((u32)puVar13 & 0xf) != 0) {
        *puVar13 = 0;
        while (puVar13 = puVar13 + 1, ((u32)puVar13 & 0xf) != 0) {
          *puVar13 = 0;
        }
      }
      *param_1 = (u32)(puVar13 + 8);
      puStack_80 = (u64 *)(puVar13 + 0xc);
      *(u64 *)(puVar13 + 8) =
           (s64)(int)(*(u32 *)(D_006121A8__005219A4 + 0x14) >> 5) | (uVar14 >> 6) << 0x10 | 0x31000000;
      *(s64 *)(puVar13 + 10) = 0x4c;
      uVar12 = ((u64)(s64)(int)(uVar1 + 0x3f) >> 6) << 0xe |
               (u64)*(u8 *)(iVar6 + 0x5c) << 0x1a | 0x3100000 |
               (u64)*(u8 *)(iVar6 + 0x5d) << 0x1e | 0x800000000;
      if (((D_700003D0__005219A4 & 4) == 0) || (D_700003E8__005219A4 != uVar12)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 4;
        D_700003E8__005219A4 = uVar12;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = uVar12;
        puStack_80 = (u64 *)(puVar13 + 0x10);
        *(s64 *)(puVar13 + 0xe) = 6;
      }
      if (((D_700003D0__005219A4 & 8) == 0) || (D_700003F0__005219A4 != 0)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 8;
        D_700003F0__005219A4 = 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0;
        puVar7 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar7 = 0x14;
      }
      if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0x10)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
        D_700003E0__005219A4 = 0x10;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x10;
        puVar7 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar7 = 0x1b;
      }
      uVar10 = *param_1;
      puVar13 = (u32 *)(uVar10 - 0x20);
      *param_1 = (u32)puStack_80;
      if ((int)puStack_80 - (uVar10 - 0x10) < 0x11) {
        *param_1 = uVar10 - 0x10;
      }
      else {
        *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puStack_80 - uVar10 >> 4) | 0x1000000000008000;
        *(s64 *)(uVar10 - 8) = 0xe;
        *param_1 = *param_1 + 0xf & 0xfffffff0;
      }
      uVar4 = *param_1 + 0xf & 0xfffffff0;
      *param_1 = uVar4;
      uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
      if (uVar4 == 0) {
        *param_1 = (u32)puVar13;
      }
      else {
        *puVar13 = 0;
        *(u32 *)(uVar10 - 0x1c) = 0;
        *(u32 *)(uVar10 - 0x18) = 0;
        *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
      }
      fStack_60 = D_0067AF80__005219A4 / (float)*(u16 *)(iVar6 + 0x60);
      fVar19 = D_0067AF80__005219A4 / (float)*(u16 *)(iVar6 + 0x5e);
      uVar10 = (u32)*(u16 *)(iVar6 + 0x5e);
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar5 = (uVar4 | uVar4 >> 1) + 1;
        fVar20 = (float)iVar5;
        if (iVar5 < 0) {
          fVar20 = fVar20 + D_0067AF88__005219A4;
        }
        fVar19 = fVar19 * ((float)uVar10 / fVar20);
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      else {
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      uVar10 = (u32)uVar1;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar5 = (uVar4 | uVar4 >> 1) + 1;
        fVar20 = (float)iVar5;
        if (iVar5 < 0) {
          fVar20 = fVar20 + D_0067AF88__005219A4;
        }
        fStack_60 = fStack_60 * ((float)uVar10 / fVar20);
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      else {
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      fStack_5c = D_0067AF84__005219A4 + D_0067AF80__005219A4 / (float)uVar1;
      uVar10 = (u32)*(u16 *)(iVar6 + 0x5e);
      fVar20 = D_0067AF80__005219A4 / (float)*(u16 *)(iVar6 + 0x5e) + D_0067AF84__005219A4;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar5 = (uVar4 | uVar4 >> 1) + 1;
        fVar18 = (float)iVar5;
        if (iVar5 < 0) {
          fVar18 = fVar18 + D_0067AF88__005219A4;
        }
        fVar20 = fVar20 * ((float)uVar10 / fVar18);
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      else {
        uVar1 = *(u16 *)(iVar6 + 0x60);
      }
      uVar10 = (u32)uVar1;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar6 = (uVar4 | uVar4 >> 1) + 1;
        fVar18 = (float)iVar6;
        if (iVar6 < 0) {
          fVar18 = fVar18 + D_0067AF88__005219A4;
        }
        fStack_5c = fStack_5c * ((float)uVar10 / fVar18);
      }
      func_00505A0C__005219A4(param_1,0,0,uVar15,uVar17,0,fVar19,fStack_60,fVar20,fStack_5c);
      puVar13 = (u32 *)*param_1;
      puVar7 = (u64 *)(puVar13 + 8);
      if (((u32)puVar13 & 0xf) != 0) {
        *puVar13 = 0;
        while (puVar11 = puVar13 + 1, ((u32)puVar11 & 0xf) != 0) {
          *puVar11 = 0;
          puVar13 = puVar11;
        }
        puVar7 = (u64 *)(puVar13 + 9);
      }
      *param_1 = (u32)puVar7;
      *puVar7 = (uVar14 >> 6) << 0x10 | 0x31000000;
      puStack_80 = puVar7 + 2;
      puVar7[1] = 0x4c;
      uVar12 = (u64)*(u32 *)(D_006121A8__005219A4 + 0x14) | (uVar14 >> 6) << 0xe |
               (u64)*(u8 *)(D_006121A8__005219A4 + 0x5c) << 0x1a | 0x3100000 |
               (u64)*(u8 *)(D_006121A8__005219A4 + 0x5d) << 0x1e | 0x800000000;
      if (((D_700003D0__005219A4 & 4) == 0) || (D_700003E8__005219A4 != uVar12)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 4;
        D_700003E8__005219A4 = uVar12;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = uVar12;
        puStack_80 = puVar7 + 4;
        puVar7[3] = 6;
      }
      if (((D_700003D0__005219A4 & 8) == 0) || (D_700003F0__005219A4 != 0)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 8;
        D_700003F0__005219A4 = 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0;
        puVar7 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar7 = 0x14;
      }
      if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0x10)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
        D_700003E0__005219A4 = 0x10;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x10;
        puVar7 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar7 = 0x1b;
      }
      uVar10 = *param_1;
      puVar13 = (u32 *)(uVar10 - 0x20);
      *param_1 = (u32)puStack_80;
      if ((int)puStack_80 - (uVar10 - 0x10) < 0x11) {
        *param_1 = uVar10 - 0x10;
      }
      else {
        *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puStack_80 - uVar10 >> 4) | 0x1000000000008000;
        *(s64 *)(uVar10 - 8) = 0xe;
        *param_1 = *param_1 + 0xf & 0xfffffff0;
      }
      uVar4 = *param_1 + 0xf & 0xfffffff0;
      *param_1 = uVar4;
      uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
      if (uVar4 == 0) {
        *param_1 = (u32)puVar13;
      }
      else {
        *puVar13 = 0;
        *(u32 *)(uVar10 - 0x1c) = 0;
        *(u32 *)(uVar10 - 0x18) = 0;
        *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
      }
      fStack_60 = D_0067AF80__005219A4 / (float)*(u16 *)(D_006121A8__005219A4 + 0x60);
      fVar19 = D_0067AF80__005219A4 / (float)*(u16 *)(D_006121A8__005219A4 + 0x5e);
      uVar10 = (u32)*(u16 *)(D_006121A8__005219A4 + 0x5e);
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar6 = (uVar4 | uVar4 >> 1) + 1;
        fVar20 = (float)iVar6;
        if (iVar6 < 0) {
          fVar20 = fVar20 + D_0067AF88__005219A4;
        }
        fVar19 = fVar19 * ((float)uVar10 / fVar20);
        uVar1 = *(u16 *)(D_006121A8__005219A4 + 0x60);
      }
      else {
        uVar1 = *(u16 *)(D_006121A8__005219A4 + 0x60);
      }
      uVar10 = (u32)uVar1;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar6 = (uVar4 | uVar4 >> 1) + 1;
        fVar20 = (float)iVar6;
        if (iVar6 < 0) {
          fVar20 = fVar20 + D_0067AF88__005219A4;
        }
        fStack_60 = fStack_60 * ((float)uVar10 / fVar20);
      }
      fStack_5c = D_0067AF84__005219A4 + D_0067AF80__005219A4 / (float)*(u16 *)(D_006121A8__005219A4 + 0x60);
      uVar10 = (u32)*(u16 *)(D_006121A8__005219A4 + 0x5e);
      fVar20 = D_0067AF80__005219A4 / (float)*(u16 *)(D_006121A8__005219A4 + 0x5e) + D_0067AF84__005219A4;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar6 = (uVar4 | uVar4 >> 1) + 1;
        fVar18 = (float)iVar6;
        if (iVar6 < 0) {
          fVar18 = fVar18 + D_0067AF88__005219A4;
        }
        fVar20 = fVar20 * ((float)uVar10 / fVar18);
        uVar1 = *(u16 *)(D_006121A8__005219A4 + 0x60);
      }
      else {
        uVar1 = *(u16 *)(D_006121A8__005219A4 + 0x60);
      }
      uVar10 = (u32)uVar1;
      if (uVar10 == 0 || (uVar10 & uVar10 - 1) != 0) {
        uVar4 = uVar10 - 1 | uVar10 - 1 >> 0x10;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 2;
        iVar6 = (uVar4 | uVar4 >> 1) + 1;
        fVar18 = (float)iVar6;
        if (iVar6 < 0) {
          fVar18 = fVar18 + D_0067AF88__005219A4;
        }
        fStack_5c = fStack_5c * ((float)uVar10 / fVar18);
      }
      func_00505A0C__005219A4(param_1,0,0,uVar15,uVar17,0,fVar19,fStack_60,fVar20,fStack_5c);
      puVar13 = (u32 *)*param_1;
      puStack_80 = (u64 *)(puVar13 + 8);
      if (((u32)puVar13 & 0xf) != 0) {
        *puVar13 = 0;
        while (puVar11 = puVar13 + 1, ((u32)puVar11 & 0xf) != 0) {
          *puVar11 = 0;
          puVar13 = puVar11;
        }
        puStack_80 = (u64 *)(puVar13 + 9);
      }
      *param_1 = (u32)puStack_80;
      if (((D_700003D0__005219A4 & 0x200) == 0) || (D_70000420__005219A4 != 0x80000000a4)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 0x200;
        D_70000420__005219A4 = 0x80000000a4;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x80000000a4;
        puVar8 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar8 = 0x42;
      }
      if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0x40)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
        D_700003E0__005219A4 = 0x40;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x40;
        puVar8 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar8 = 0x1b;
      }
      *puStack_80 = 0xffffff;
      puStack_80[1] = 1;
      uVar10 = *param_1;
      uVar4 = uVar10 - 0x10;
      *param_1 = (u32)(puStack_80 + 2);
      puVar13 = (u32 *)(uVar10 - 0x20);
      if (0x10 < (int)(puStack_80 + 2) - uVar4) {
        *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puStack_80 - uVar4 >> 4) | 0x1000000000008000;
        *(s64 *)(uVar10 - 8) = 0xe;
        uVar4 = *param_1 + 0xf & 0xfffffff0;
      }
      *param_1 = uVar4;
      uVar4 = *param_1 + 0xf & 0xfffffff0;
      *param_1 = uVar4;
      uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
      if (uVar4 == 0) {
        *param_1 = (u32)puVar13;
      }
      else {
        *puVar13 = 0;
        *(u32 *)(uVar10 - 0x1c) = 0;
        *(u32 *)(uVar10 - 0x18) = 0;
        *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
      }
      func_00505934__005219A4(param_1,0,0,uVar15,uVar17,0);
      puVar13 = (u32 *)*param_1;
      if (((u32)puVar13 & 0xf) == 0) {
        puVar7 = (u64 *)(puVar13 + 8);
      }
      else {
        *puVar13 = 0;
        while (puVar11 = puVar13 + 1, ((u32)puVar11 & 0xf) != 0) {
          *puVar11 = 0;
          puVar13 = puVar11;
        }
        puVar7 = (u64 *)(puVar13 + 9);
      }
      *param_1 = (u32)puVar7;
      *puVar7 = (s64)(int)(*(u32 *)(D_006121A8__005219A4 + 0x14) >> 5) | (uVar14 >> 6) << 0x10;
      puStack_80 = puVar7 + 2;
      puVar7[1] = 0x4c;
      if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
        D_700003E0__005219A4 = 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0;
        puStack_80 = puVar7 + 4;
        puVar7[3] = 0x1b;
      }
      *puStack_80 = 0;
      puStack_80[1] = 1;
      uVar10 = *param_1;
      uVar4 = uVar10 - 0x10;
      *param_1 = (u32)(puStack_80 + 2);
      puVar13 = (u32 *)(uVar10 - 0x20);
      if (0x10 < (int)(puStack_80 + 2) - uVar4) {
        *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puStack_80 - uVar4 >> 4) | 0x1000000000008000;
        *(s64 *)(uVar10 - 8) = 0xe;
        uVar4 = *param_1 + 0xf & 0xfffffff0;
      }
      *param_1 = uVar4;
      uVar4 = *param_1 + 0xf & 0xfffffff0;
      *param_1 = uVar4;
      uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
      if (uVar4 == 0) {
        *param_1 = (u32)puVar13;
      }
      else {
        *puVar13 = 0;
        *(u32 *)(uVar10 - 0x1c) = 0;
        *(u32 *)(uVar10 - 0x18) = 0;
        *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
      }
      func_00505934__005219A4(param_1,0,0,uVar15,uVar17,0);
    }
    else {
      puVar13 = (u32 *)*param_1;
      if (((u32)puVar13 & 0xf) != 0) {
        *puVar13 = 0;
        while (puVar13 = puVar13 + 1, ((u32)puVar13 & 0xf) != 0) {
          *puVar13 = 0;
        }
      }
      *param_1 = (u32)(puVar13 + 8);
      *(u64 *)(puVar13 + 8) = ((u64)(s64)(int)(uVar2 + 0x3f) >> 6) << 0x10;
      puStack_80 = (u64 *)(puVar13 + 0x10);
      *(s64 *)(puVar13 + 10) = 0x4c;
      *(u64 *)(puVar13 + 0xc) = (s64)(int)(*(u32 *)(D_006121A8__005219A4 + 0x14) >> 5) | 0x30000000;
      *(s64 *)(puVar13 + 0xe) = 0x4e;
      if (((D_700003D0__005219A4 & 0x200) == 0) || (D_70000420__005219A4 != 0x80000000a4)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 0x200;
        D_70000420__005219A4 = 0x80000000a4;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x80000000a4;
        puStack_80 = (u64 *)(puVar13 + 0x14);
        *(s64 *)(puVar13 + 0x12) = 0x42;
      }
      if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0x40)) {
        bVar3 = true;
        D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
        D_700003E0__005219A4 = 0x40;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *puStack_80 = 0x40;
        puVar8 = puStack_80 + 1;
        puStack_80 = puStack_80 + 2;
        *puVar8 = 0x1b;
      }
      *puStack_80 = 0xffffff;
      puStack_80[1] = 1;
      uVar10 = *param_1;
      uVar4 = uVar10 - 0x10;
      *param_1 = (u32)(puStack_80 + 2);
      puVar13 = (u32 *)(uVar10 - 0x20);
      if (0x10 < (int)(puStack_80 + 2) - uVar4) {
        *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puStack_80 - uVar4 >> 4) | 0x1000000000008000;
        *(s64 *)(uVar10 - 8) = 0xe;
        uVar4 = *param_1 + 0xf & 0xfffffff0;
      }
      *param_1 = uVar4;
      uVar4 = *param_1 + 0xf & 0xfffffff0;
      *param_1 = uVar4;
      uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
      if (uVar4 == 0) {
        *param_1 = (u32)puVar13;
      }
      else {
        *puVar13 = 0;
        *(u32 *)(uVar10 - 0x1c) = 0;
        *(u32 *)(uVar10 - 0x18) = 0;
        *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
      }
      func_00505934__005219A4(param_1,0,0,uVar15,uVar17,0);
    }
    func_00504E6C__005219A4(param_1);
    puVar13 = (u32 *)*param_1;
    puVar8 = (s64 *)(puVar13 + 8);
    if (((u32)puVar13 & 0xf) != 0) {
      *puVar13 = 0;
      while (puVar11 = puVar13 + 1, ((u32)puVar11 & 0xf) != 0) {
        *puVar11 = 0;
        puVar13 = puVar11;
      }
      puVar8 = (s64 *)(puVar13 + 9);
    }
    *param_1 = (u32)puVar8;
    if (((D_700003D0__005219A4 & 0x200) == 0) || (D_70000420__005219A4 != 0x8000000068)) {
      bVar3 = true;
      D_700003D0__005219A4 = D_700003D0__005219A4 | 0x200;
      D_70000420__005219A4 = 0x8000000068;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *puVar8 = 0x8000000068;
      puVar9 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      *puVar9 = 0x42;
    }
    if (((D_700003D0__005219A4 & 0x400) == 0) || (D_70000428__005219A4 != 0x51001)) {
      bVar3 = true;
      D_700003D0__005219A4 = D_700003D0__005219A4 | 0x400;
      D_70000428__005219A4 = 0x51001;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *puVar8 = 0x51001;
      puVar9 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      *puVar9 = 0x47;
    }
    *puVar8 = 0;
    puVar9 = puVar8 + 2;
    puVar8[1] = 0x46;
    if (((D_700003D0__005219A4 & 2) == 0) || (D_700003E0__005219A4 != 0x40)) {
      bVar3 = true;
      D_700003D0__005219A4 = D_700003D0__005219A4 | 2;
      D_700003E0__005219A4 = 0x40;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *puVar9 = 0x40;
      puVar9 = puVar8 + 4;
      puVar8[3] = 0x1b;
    }
    uVar10 = *param_1;
    puVar13 = (u32 *)(uVar10 - 0x20);
    *param_1 = (u32)puVar9;
    if ((int)puVar9 - (uVar10 - 0x10) < 0x11) {
      *param_1 = uVar10 - 0x10;
    }
    else {
      *(u64 *)(uVar10 - 0x10) = (s64)(int)((int)puVar9 - uVar10 >> 4) | 0x1000000000008000;
      *(s64 *)(uVar10 - 8) = 0xe;
      *param_1 = *param_1 + 0xf & 0xfffffff0;
    }
    uVar4 = *param_1 + 0xf & 0xfffffff0;
    *param_1 = uVar4;
    uVar4 = (uVar4 - 0x10) - (int)puVar13 >> 4;
    if (uVar4 == 0) {
      *param_1 = (u32)puVar13;
    }
    else {
      *puVar13 = 0;
      *(u32 *)(uVar10 - 0x1c) = 0;
      *(u32 *)(uVar10 - 0x18) = 0;
      *(u32 *)(uVar10 - 0x14) = uVar4 & 0xffff | 0x50000000;
    }
    puVar13 = (u32 *)*param_1;
    if (((u32)puVar13 & 0xf) == 0) {
      uVar10 = *param_1;
    }
    else {
      do {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
        *param_1 = (u32)puVar13;
      } while (((u32)puVar13 & 0xf) != 0);
      uVar10 = *param_1;
    }
    uVar10 = (uVar10 - (int)puVar16 >> 4) - 1;
    if (uVar10 == 0) {
      *param_1 = (u32)puVar16;
    }
    else {
      puVar16[1] = 0;
      *puVar16 = (u64)uVar10 | 0x10000000;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005219A4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067AF90);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00523090);

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00524FF8 __asm__("D_006110C8");
extern "C" s32 D_00611F70__00524FF8 __asm__("D_00611F70");
extern "C" s32 D_006121A0__00524FF8 __asm__("D_006121A0");
extern "C" f32 D_0067AFA8__00524FF8 __asm__("D_0067AFA8");
extern "C" u8 D_006A00E0__00524FF8 __asm__("D_006A00E0");
extern "C" M2C_UNK D_006A00F0__00524FF8 __asm__("D_006A00F0");
extern "C" M2C_UNK D_006A0100__00524FF8 __asm__("D_006A0100");

extern "C" void func_00524FF8__def(s32 arg0, s32 arg1) __asm__("func_00524FF8");
extern "C" void func_00524FF8__def(s32 arg0, s32 arg1) {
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
    void *temp_6;
    void *temp_7;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067AFA8__00524FF8;
        sp10 = 0;
        temp_7 = (u8 *)&D_006A0100__00524FF8 + 0x10;
        M2C_FIELD(&D_006A0100__00524FF8, f32 *, 0) = (f32) D_0067AFA8__00524FF8;
        temp_4 = (u8 *)&D_006A0100__00524FF8 + 0x20;
        temp_6 = (u8 *)&D_006A0100__00524FF8 + 0x30;
        sp14 = D_0067AFA8__00524FF8;
        M2C_FIELD(&D_006A00F0__00524FF8, f32 *, 0) = (f32) D_0067AFA8__00524FF8;
        D_006A00E0__00524FF8 = D_006110C8__00524FF8;
        M2C_FIELD(&D_006A00F0__00524FF8, f32 *, 0xC) = (f32) D_0067AFA8__00524FF8;
        sp3C = D_0067AFA8__00524FF8;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_006A00F0__00524FF8, f32 *, 4) = (f32) D_0067AFA8__00524FF8;
        M2C_FIELD(&D_006A00F0__00524FF8, f32 *, 8) = (f32) D_0067AFA8__00524FF8;
        sp28 = D_0067AFA8__00524FF8;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067AFA8__00524FF8;
        D_006121A0__00524FF8 = D_00611F70__00524FF8;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_4, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) D_0067AFA8__00524FF8;
        D_00611F70__00524FF8 += 1;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_006A0100__00524FF8, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_4, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_4, f32 *, 8) = sp28;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_6, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00524FF8);
#endif

extern "C" M2C_UNK func_00524FF8(M2C_UNK, M2C_UNK);

extern "C" void func_00525130(void) {
    func_00524FF8(1, 0xFFFF);
}

extern "C" void func_00525150(void) {
}

extern "C" void func_00525158(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00525160 __asm__("D_006110C8");
extern "C" f32 D_0067B240__00525160 __asm__("D_0067B240");
extern "C" u8 D_006A0140__00525160 __asm__("D_006A0140");
extern "C" M2C_UNK D_006A0150__00525160 __asm__("D_006A0150");
extern "C" M2C_UNK D_006A0160__00525160 __asm__("D_006A0160");

extern "C" void func_00525160__def(s32 arg0, s32 arg1) __asm__("func_00525160");
extern "C" void func_00525160__def(s32 arg0, s32 arg1) {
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
        sp0 = D_0067B240__00525160;
        M2C_FIELD(&D_006A0150__00525160, f32 *, 0) = (f32) D_0067B240__00525160;
        sp10 = 0;
        sp14 = D_0067B240__00525160;
        temp_7 = (u8 *)&D_006A0160__00525160 + 0x10;
        temp_5 = (u8 *)&D_006A0160__00525160 + 0x20;
        temp_8 = (u8 *)&D_006A0160__00525160 + 0x30;
        M2C_FIELD(&D_006A0160__00525160, f32 *, 0) = (f32) D_0067B240__00525160;
        M2C_FIELD(&D_006A0150__00525160, f32 *, 0xC) = (f32) D_0067B240__00525160;
        sp3C = D_0067B240__00525160;
        D_006A0140__00525160 = D_006110C8__00525160;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_006A0150__00525160, f32 *, 4) = (f32) D_0067B240__00525160;
        M2C_FIELD(&D_006A0150__00525160, f32 *, 8) = (f32) D_0067B240__00525160;
        sp28 = D_0067B240__00525160;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067B240__00525160;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067B240__00525160;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_006A0160__00525160, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525160);
#endif

extern "C" M2C_UNK func_00525160(M2C_UNK, M2C_UNK);

extern "C" void func_00525280(void) {
    func_00525160(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__005252A0(...);
extern "C" u32 D_00612368__005252A0 __asm__("D_00612368");
extern "C" u32 D_0061236C__005252A0 __asm__("D_0061236C");
extern "C" u32 D_00612364__005252A0 __asm__("D_00612364");
extern "C" s32 func_0057C9A0__005252A0() __asm__("func_0057C9A0");
extern "C" void func_00583660__005252A0() __asm__("func_00583660");
extern "C" s32 * func_0058BBD4__005252A0(s32 *, u8, u32) __asm__("func_0058BBD4");

extern "C" u8 D_006121D8__005252A0 __asm__("D_006121D8");
extern "C" s32 func_005252A0() {
  func_00583660__005252A0();
  func_0057C9A0__005252A0();
  D_00612368__005252A0 = 0;
  D_0061236C__005252A0 = 0;
  D_00612364__005252A0 = 0;
  func_0058BBD4__005252A0(((s32)&D_006121D8__005252A0),0,0x180);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005252A0);
#endif

#ifdef NON_MATCHING
/* eq 218/218 (0.58), arm 24/24 (0.50) */
extern u8 D_006121D8__005252F4[] __asm__("D_006121D8");
extern "C" s32 func_004D34D4__005252F4(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_0058BBD4__005252F4(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_00575BA0__005252F4(s32) __asm__("func_00575BA0");
extern "C" s32 func_00575BC4__005252F4(s32, s32, s32, s32) __asm__("func_00575BC4");
extern "C" void func_004D3514__005252F4(s32) __asm__("func_004D3514");

extern "C" s32 func_005252F4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 buf = func_004D34D4__005252F4(0x800, 0x40, 0);
    s32 slot = (s32)D_006121D8__005252F4 + a0 * 0xC0;
    func_0058BBD4__005252F4(slot, 0, 0xC0);
    *(s32*)(slot + 0x3C) = a2;
    *(s32*)(slot + 0xB4) = -1;
    *(s32*)(slot + 0x9C) = 0xF;
    *(s32*)(slot + 0xB8) = -1;
    if (a4 != 0) {
        *(s32*)(slot + 0x8C) = a4;
    } else {
        *(s32*)(slot + 0x8C) = func_00575BA0__005252F4(a1);
    }
    if (func_00575BC4__005252F4(a1, a3, buf, 0x800) != 0x800) {
        func_004D3514__005252F4(buf);
        return -1;
    }
    *(s32*)(slot + 0xB4) = a1;
    *(s32*)(slot + 0x34) = a3;
    u32 magic = *(u32*)buf;
    if (magic == 0xB3010000U) {
        *(s32*)(slot + 0x38) = 1;
        s32 w = (s32)*(u8*)(buf + 4) << 4;
        s32 h = ((s32)*(u8*)(buf + 5) << 8) + (s32)*(u8*)(buf + 6);
        *(s32*)(slot + 0x0) = w;
        *(s32*)(slot + 0x4) = h;
        *(s32*)(slot + 0x8) = 0x40000;
        s32 prod = w * h;
        s32 sz = ((prod * 9) >> 1) + 0x2800;
        *(s32*)(slot + 0xC) = sz;
        if (*(s32*)(slot + 0x3C) != 0) {
            *(s32*)(slot + 0xC) = sz + (prod << 2);
        }
    } else if (magic == 0x6D757069U) {
        u32 w = *(u16*)(buf + 8);
        u32 h = *(u16*)(buf + 0xA);
        *(s32*)(slot + 0x0) = (s32)w;
        *(s32*)(slot + 0x4) = (s32)h;
        *(s32*)(slot + 0x8) = 0x40000;
        *(s32*)(slot + 0xAC) = *(s32*)(buf + 0xC);
        *(s32*)(slot + 0xC) = 0;
        if (*(s32*)(slot + 0x3C) != 0) {
            *(s32*)(slot + 0xC) = (s32)(w << 7);
        }
    } else {
        func_004D3514__005252F4(buf);
        return -1;
    }
    s32 w = *(s32*)(slot + 0x0);
    s32 h = *(s32*)(slot + 0x4);
    *(s32*)(slot + 0xC) = (*(s32*)(slot + 0xC) + 0x7F) & -0x80;
    *(s32*)(slot + 0x88) = (w * h) >> 8;
    func_004D3514__005252F4(buf);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005252F4);
#endif

extern "C" void func_0051C328__005254CC(s32, s32) __asm__("func_0051C328");
extern "C" M2C_UNK D_006121D8__005254CC __asm__("D_006121D8");
extern "C" s32 func_005254CC(s32 arg0) {
    u8 *b;

    func_0051C328__005254CC(0, 0);
    b = (u8 *)&D_006121D8__005254CC;
    return M2C_FIELD(b + arg0 * 0xC0, s32 *, 0xB4);
}

extern "C" s8 D_006121D8;
extern "C" void *func_00525510(s32 arg0)
{
  return (arg0 * 0xC0) + (&D_006121D8);
}

#ifdef NON_MATCHING
/* equivalent: eq 281/281 seeds, cover 0.85 */
extern "C" M2C_UNK func_0051C328__00525528(M2C_UNK *, M2C_UNK) __asm__("func_0051C328");
extern "C" M2C_UNK func_00526270__00525528(void *) __asm__("func_00526270");
extern "C" M2C_UNK func_0057BEF8__00525528(void *, s32, s32) __asm__("func_0057BEF8");
extern "C" M2C_UNK func_0057CB40__00525528(void *, M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0057CB40");
extern "C" s32 func_005959F0__00525528(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_005959F0");
extern "C" M2C_UNK func_00595A10__00525528(M2C_UNK, s32) __asm__("func_00595A10");
extern "C" M2C_UNK func_005967B8__00525528(M2C_UNK) __asm__("func_005967B8");
extern "C" M2C_UNK func_00596820__00525528(M2C_UNK) __asm__("func_00596820");
extern "C" M2C_UNK D_006121D8__00525528 __asm__("D_006121D8");
extern "C" void *D_00612358__00525528 __asm__("D_00612358");
extern "C" s32 D_00612368__00525528 __asm__("D_00612368");
extern "C" s32 D_0061236C__00525528 __asm__("D_0061236C");
extern "C" M2C_UNK func_00525D7C__00525528 __asm__("func_00525D7C");
extern "C" M2C_UNK func_00525F68__00525528 __asm__("func_00525F68");
extern "C" M2C_UNK func_00526064__00525528 __asm__("func_00526064");
extern "C" M2C_UNK func_00526134__00525528 __asm__("func_00526134");
extern "C" M2C_UNK func_0052614C__00525528 __asm__("func_0052614C");

extern "C" s32 func_00525528(s32 arg0) {
    s32 temp_2;
    s32 var_16;
    s32 var_2;
    void *temp_16;
    void *temp_17;
    void *temp_4;

    temp_17 = (M2C_UNK *)((u8 *)&D_006121D8__00525528 + (arg0 * 0xC0));
    temp_4 = M2C_FIELD(temp_17, void **, 0x24);
    if (!((temp_4 != NULL) || ((var_2 = -1, (M2C_FIELD(temp_17, s32 *, 0x3C) != 0)) && (var_2 = -1, (M2C_FIELD(temp_17, s32 *, 0x10) != 0))))) {
        return var_2;
    }
    var_16 = M2C_FIELD(temp_17, s32 *, 0x10);
    D_00612358__00525528 = temp_17;
    if (M2C_FIELD(temp_17, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_4, s32 *, 0xA0) = (s32) M2C_FIELD(M2C_FIELD(temp_4, void **, 0x3C), s32 *, 0xC);
    }
    temp_2 = M2C_FIELD(temp_17, s32 *, 0x3C);
    if (M2C_FIELD(temp_17, s32 *, 0x38) != 0) {
        if (temp_2 != 0) {
            var_16 += M2C_FIELD(temp_17, s32 *, 0) * M2C_FIELD(temp_17, s32 *, 4) * 4;
            func_0051C328__00525528(&func_00525D7C__00525528, 0);
        }
        if ((D_00612368__00525528 != 0) || (D_0061236C__00525528 != 0)) {
            func_00595A10__00525528(3, D_00612368__00525528);
            func_00595A10__00525528(4, D_0061236C__00525528);
            func_005967B8__00525528(3);
            func_005967B8__00525528(4);
            D_0061236C__00525528 = 0;
            D_00612368__00525528 = 0;
        }
        temp_16 = temp_17 + 0x40;
        func_0057BEF8__00525528(temp_16, var_16, M2C_FIELD(temp_17, s32 *, 0xC));
        func_0057CB40__00525528(temp_16, 0, &func_00526134__00525528, 0);
        func_0057CB40__00525528(temp_16, 1, &func_0052614C__00525528, 0);
    } else {
        if (temp_2 != 0) {
            func_0051C328__00525528(&func_00525D7C__00525528, 0);
        }
        if (D_00612368__00525528 == 0) {
            if (D_0061236C__00525528 == 0) {
                D_00612368__00525528 = func_005959F0__00525528(3, &func_00525F68__00525528, -1);
                D_0061236C__00525528 = func_005959F0__00525528(4, &func_00526064__00525528, -1);
                func_00596820__00525528(3);
                func_00596820__00525528(4);
            }
        }
    }
    M2C_FIELD(temp_17, s32 *, 0xB0) = 1;
    func_00526270__00525528(temp_17);
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525528);
#endif

/* m2c --context */
extern "C" void func_00526270__00525704(void *) __asm__("func_00526270");
extern "C" M2C_UNK D_006121D8__00525704 __asm__("D_006121D8");

extern "C" s32 func_00525704(s32 arg0, s32 arg1) {
    void *temp_16;

    temp_16 = (M2C_UNK *)((u8 *)&D_006121D8__00525704 + (arg0 * 0xC0));
    if (M2C_FIELD(temp_16, s32 *, 0x10) == 0) {
        return -1;
    }
    M2C_FIELD(temp_16, s32 *, 0xB0) = arg1;
    if (arg1 & 0x10) {
        M2C_FIELD(temp_16, s32 *, 0xA8) = 0;
        if (M2C_FIELD(temp_16, s32 *, 0xB8) == -1) {
            M2C_FIELD(temp_16, s32 *, 0xA8) = 0;
            M2C_FIELD(temp_16, s32 *, 0x9C) = 0xF;
            M2C_FIELD(temp_16, s32 *, 0x94) = 0;
            M2C_FIELD(temp_16, s32 *, 0x98) = 0;
            M2C_FIELD(temp_16, s32 *, 0x90) = 0;
            M2C_FIELD(temp_16, s32 *, 0xA4) = 0;
            func_00526270__00525704(temp_16);
            M2C_FIELD(temp_16, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_16, s32 *, 0xB0) & 0xF);
        }
    }
    return M2C_FIELD(temp_16, s32 *, 0xB0);
}

/* m2c --context */
extern "C" M2C_UNK D_006121D8__00525798 __asm__("D_006121D8");

extern "C" s32 func_00525798(s32 arg0) {
    void *temp_4;

    temp_4 = (M2C_UNK *)((u8 *)&D_006121D8__00525798 + (arg0 * 0xC0));
    if (!(M2C_FIELD(temp_4, s32 *, 0x10) != 0)) {
        return -1;
    }
    return M2C_FIELD(temp_4, s32 *, 0xB0);
    return -1;
}

extern "C" M2C_UNK D_006121D8__005257C8 __asm__("D_006121D8");
extern "C" s32 func_005257C8(s32 arg0) {
    u8 *b = (u8 *)&D_006121D8__005257C8;
    return M2C_FIELD(b + arg0 * 0xC0, s32 *, 0xA4);
}

extern "C" M2C_UNK D_006121D8__005257E4 __asm__("D_006121D8");
extern "C" s32 func_005257E4(s32 arg0) {
    u8 *b = (u8 *)&D_006121D8__005257E4;
    return ~M2C_FIELD(b + arg0 * 0xC0, s32 *, 0xB8) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00526270__00525808(void *) __asm__("func_00526270");
extern "C" s32 func_00526374__00525808(void) __asm__("func_00526374");
extern "C" s32 func_0057CA58__00525808(void *, s32, s32) __asm__("func_0057CA58");
extern "C" void func_0057CAA8__00525808(void *) __asm__("func_0057CAA8");
extern "C" s32 func_0057CB28__00525808(void *) __asm__("func_0057CB28");
extern "C" void func_00583580__00525808(s32, s32) __asm__("func_00583580");
extern "C" u8 D_006121D8__00525808[] __asm__("D_006121D8");
extern "C" u8 *D_00612358__00525808 __asm__("D_00612358");
extern "C" s32 D_00612364__00525808 __asm__("D_00612364");
extern "C" s32 D_0060A4E4__00525808 __asm__("D_0060A4E4");
extern "C" s32 D_0061235C__00525808 __asm__("D_0061235C");

extern "C" s32 func_00525808(s32 a0) {
    u8 *p = D_006121D8__00525808 + a0 * 0xC0;
    s32 state = *(s32 *)(p + 0xB0);

    if (state != 1 && state != 3) {
        return 4;
    }

    if (*(s32 *)(p + 0x98) == *(s32 *)(p + 0x94) && *(s32 *)(p + 0xA4) == 0) {
        func_00526270__00525808(p);
        return 1;
    }

    D_00612358__00525808 = p;
    s32 count = *(s32 *)(p + 0xA8) + 1;
    s32 mode = *(s32 *)(p + 0x38);
    *(s32 *)(p + 0xA8) = count;

    if (mode != 0) {
        s32 r;
        u8 *obj;
        D_0060A4E4__00525808 = 1;
        if (*(s32 *)(p + 0x3C) != 0) {
            obj = p + 0x40;
            r = func_0057CA58__00525808(obj, *(s32 *)(p + 0x10), *(s32 *)(p + 0x88));
            D_00612364__00525808 = 1;
        } else {
            obj = p + 0x40;
            r = func_0057CA58__00525808(obj, *(s32 *)(*(u8 **)(p + 0x24) + 0xA0), *(s32 *)(p + 0x88));
        }
        D_0060A4E4__00525808 = 0;
        if (r < 0) {
            *(s32 *)(p + 0xB0) = -1;
            return -1;
        }
        func_00526270__00525808(p);
        if (func_0057CB28__00525808(obj) == 0) {
            return 0;
        }
        func_0057CAA8__00525808(obj);
        *(s32 *)(p + 0xA8) = 0;
    } else {
        if (count == 1) {
            *(volatile u32 *)0x1000B000 = 0;
            *(volatile u32 *)0x1000B400 = 0;
            *(volatile u32 *)0x10002010 = 0x40000000;
            func_00583580__00525808(0, 0);
            *(volatile u32 *)0x10002000 = 0;
            func_00583580__00525808(0, 0);
            s32 idx = *(s32 *)(p + 0x98);
            *(volatile u32 *)0x1000B410 = (*(u32 *)(p + idx * 4 + 0x14) & 0x0FFFFFFF) + 0x10;
            *(volatile u32 *)0x1000B420 = 0x3FFF;
            *(volatile u32 *)0x1000B400 = 0x101;
            s32 next = *(s32 *)(p + 0x98);
            *(s32 *)(p + 0xA4) = 0;
            *(s32 *)(p + 0x98) = (next + 1) & 3;
        }

        s32 size = (*(s32 *)(p + 0x0) * *(s32 *)(p + 0x4)) >> 8;
        s32 flag = *(s32 *)(p + 0x3C);
        *(s32 *)(p + 0x88) = size;

        if (flag != 0) {
            D_00612364__00525808 = 1;
        } else {
            s32 n = 0x380;
            if (size < 0x381) {
                n = size;
            }
            *(s32 *)(p + 0x88) = size - n;
            s32 r = func_00526374__00525808();
            *(volatile u32 *)0x10002010 = (r & -5) << 16;
            *(volatile u32 *)0x10002000 = (((r >> 2) & 1) << 24) | 0x10010000;
            u32 addr = *(u32 *)(*(u8 **)(p + 0x24) + 0xA0);
            *(volatile u32 *)0x1000B010 = addr & 0x0FFFFFFF;
            *(volatile u32 *)0x1000B020 = n << 6;
            *(volatile u32 *)0x1000B000 = 0x100;
            D_0061235C__00525808 = addr + (n << 10);
        }

        func_00526270__00525808(p);
        if (*(s32 *)(p + 0xA8) != *(s32 *)(p + 0xAC)) {
            return 0;
        }
        *(s32 *)(p + 0xA8) = 0;
    }

    if (*(s32 *)(p + 0xB0) == 1) {
        *(s32 *)(p + 0xB0) = 0;
    }
    return 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525808);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.95; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" u8 *D_00612358__00525AEC __asm__("D_00612358");
extern "C" s32 D_00612360__00525AEC __asm__("D_00612360");

extern "C" void func_00525AEC(u32 src, u64 *p, u32 dbp)
{
    s32 count = *(s32 *)D_00612358__00525AEC >> 4;
    s32 i;

    while (*(volatile u32 *)0x1000A000 & 0x100) {
    }

    *(volatile u32 *)0x1000B010 = src & 0x0FFFFFFF;
    *(volatile u32 *)0x1000B020 = *(s32 *)D_00612358__00525AEC << 2;
    *(volatile u32 *)0x1000A020 = 0;
    *(volatile u32 *)0x1000A010 = 0;
    *(volatile u32 *)0x1000A030 = (u32)p & 0x0FFFFFFF;

    *p++ = 0x10000003;
    *p++ = 0;
    *p++ = ((u64)1 << 60) | 2;
    *p++ = 0xE;
    *p++ = ((u64)dbp << 32) | ((u64)(count >> 2) << 48);
    *p++ = 0x50;
    *p++ = ((u64)1 << 36) | 0x10;
    *p++ = 0x52;

    for (i = 0; i < count; i++) {
        *p++ = 0x10000004;
        *p++ = 0;
        *p++ = ((u64)1 << 60) | 2;
        *p++ = 0xE;
        *p++ = ((u64)(u32)(i << 4) << 32) | ((u64)D_00612360__00525AEC << 48);
        *p++ = 0x51;
        *p++ = 0;
        *p++ = 0x53;
        *p++ = ((u64)(i == count - 1) << 15) | (((u64)1 << 59) | 0x40);
        *p++ = 0;
        *p++ = ((u64)src << 32) | 0x40000040;
        *p++ = 0;
        src += 0x400;
    }

    p[1] = 0;
    p[0] = 0x70000000;

    u8 *obj = D_00612358__00525AEC;
    D_00612360__00525AEC = D_00612360__00525AEC + 0x10;
    *(s32 *)(obj + 0x88) = *(s32 *)(obj + 0x88) - count;
    *(volatile u32 *)0x1000E060 = src;
    *(volatile u32 *)0x1000A000 = 0x105;
    *(volatile u32 *)0x1000B000 = 0x100;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525AEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 289/289 seeds, cover 1.00; arm 24/24 states, cover 0.18 (drafted by LLM) */
extern "C" s32 func_005081B0__00525D7C(void) __asm__("func_005081B0");
extern "C" u8 *func_005044A4__00525D7C(u8 *) __asm__("func_005044A4");
extern "C" void func_0050B69C__00525D7C(void *, s32, s32, s64, s32, s32, s32) __asm__("func_0050B69C");
extern "C" s32 func_00526374__00525D7C(void) __asm__("func_00526374");
extern "C" void func_00525AEC__00525D7C(s32, s32, s32) __asm__("func_00525AEC");
extern "C" u8 *volatile D_00612358__00525D7C __asm__("D_00612358");
extern "C" volatile s32 D_00612360__00525D7C __asm__("D_00612360");
extern "C" volatile s32 D_00612364__00525D7C __asm__("D_00612364");

extern "C" void func_00525D7C(void)
{
    s32 packet;
    s32 count = 0;
    u8 *obj;
    u8 *data;
    u8 *p;
    u32 flags;
    u16 width;

    packet = func_005081B0__00525D7C();

    if (D_00612364__00525D7C == 0)
        return;

    obj = D_00612358__00525D7C;
    if (*(s32 *)(obj + 0x3C) == 0)
        return;

    data = func_005044A4__00525D7C(obj);
    obj = D_00612358__00525D7C;

    if (*(s32 *)(obj + 0x38) != 0) {
        *(volatile u32 *)0x1000A020 = 0;
        *(volatile u32 *)0x1000A010 = 0;
        *(volatile u32 *)0x1000A030 = (u32)packet & 0x0FFFFFFF;

        width = *(u16 *)(data + 0x5E);
        func_0050B69C__00525D7C(&packet, *(u16 *)(data + 0x14), width >> 6,
                      *(s32 *)(obj + 0x10), width,
                      *(u16 *)(data + 0x60), 1);

        p = (u8 *)packet;
        *(s64 *)p = 0x70000000;
        p += 8;
        packet = (s32)p;
        *(s64 *)p = 0;
        packet = (s32)(p + 8);
        *(volatile u32 *)0x1000A000 = 0x105;
        return;
    }

    D_00612360__00525D7C = 0;
    flags = (u32)func_00526374__00525D7C();
    *(volatile u32 *)0x10002010 = (flags & 0xFFFFFFFB) << 16;
    *(volatile u32 *)0x10002000 = 0x10010000 | (((flags >> 2) & 1) << 24);
    D_00612364__00525D7C = 0;
    *(volatile u32 *)0x1000E000 = 0xB1;

    obj = D_00612358__00525D7C;
    func_00525AEC__00525D7C(*(s32 *)(obj + 0x10), packet, *(s32 *)(data + 0x14));

    for (;;) {
        obj = D_00612358__00525D7C;
        if (D_00612360__00525D7C == *(volatile s32 *)(obj + 0x04) &&
            (*(volatile u32 *)0x1000A000 & 0x100) == 0)
            break;
        if (count > 0x1FFFF)
            break;
        ++count;
    }

    if (count == 0x20000)
        *(s32 *)(D_00612358__00525D7C + 0xB0) = -1;

    *(volatile u32 *)0x1000E000 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525D7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_005081B0__00525F68(void) __asm__("func_005081B0");
extern "C" u8 *func_005044A4__00525F68(void) __asm__("func_005044A4");
extern "C" void func_00525AEC__00525F68(s32, s32, s32) __asm__("func_00525AEC");
extern "C" void func_00583580__00525F68(s32, s32) __asm__("func_00583580");
extern "C" u8 *D_00612358__00525F68 __asm__("D_00612358");
extern "C" u32 D_0061235C__00525F68 __asm__("D_0061235C");
/* IPU input DMA is empty: send the next piece of the film, ask for more, or end it with a sequence end code__00525F68 */
extern "C" s32 func_00525F68(void) {
    s32 id = func_005081B0__00525F68();
    u8 *film = D_00612358__00525F68;
    s32 left = *(s32 *)(film + 0x88), n;
    if (left == 0) {
        *(volatile u32 *)0x10002000 = 0x40000020;
        func_00583580__00525F68(0, 0);
    } else if (*(s32 *)(film + 0x3C) != 0) {
        u8 *next = func_005044A4__00525F68();
        func_00525AEC__00525F68(*(s32 *)(D_00612358__00525F68 + 0x10), id, *(s32 *)(next + 0x14));
    } else {
        u32 from = D_0061235C__00525F68;
        *(volatile u32 *)0x1000B010 = from & 0x0FFFFFFF;
        n = left < 0x381 ? left : 0x380;
        *(volatile u32 *)0x1000B020 = n << 6;
        *(volatile u32 *)0x1000B000 = 0x100;
        D_0061235C__00525F68 = from + (n << 10);
        *(s32 *)(film + 0x88) = *(s32 *)(film + 0x88) - n;
    }
    M2C_SYNC();
    M2C_EI();
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525F68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00612358__00526064 __asm__("D_00612358");
/* IPU output DMA is through: start the next of the four buffers */
extern "C" s32 func_00526064(void) {
    u8 *film = D_00612358__00526064;
    if (*(s32 *)(film + 0x9C) != 0xFF) {
        *(volatile u32 *)0x1000B410 = *(u32 *)(film + 0x14 + *(s32 *)(film + 0x98) * 4) & 0x0FFFFFFF;
        if (*(s32 *)(film + 0x98) == *(s32 *)(film + 0x9C)) {
            *(volatile u32 *)0x1000B420 = (*(s32 *)(film + 0xA0) + 15) / 16;
            *(s32 *)(film + 0x9C) = 0xFF;
        } else *(volatile u32 *)0x1000B420 = 0x4000;
        *(volatile u32 *)0x1000B400 = 0x101;
        film = D_00612358__00526064;
        *(s32 *)(film + 0xA4) = 0;
        *(s32 *)(film + 0x98) = (*(s32 *)(film + 0x98) + 1) & 3;
    } else *(s32 *)(film + 0x9C) = 15;
    M2C_SYNC();
    M2C_EI();
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526064);
#endif

struct Unk00526134_0;
struct Unk00526134_1;
struct Unk00526134_0 {
    char pad0[0xB0];
    int fB0;
};
struct Unk00526134_1 {
    Unk00526134_0* f0;
};
extern "C" Unk00526134_1 D_00612358;

extern "C" int func_00526134(void) {
    (&D_00612358)->f0->fB0 = -4294967297;
    return 1;
}

struct Q_0052614C { char pad[0x14]; s32 tag[4]; char p2[0x70]; s32 head; s32 cur; char p3[8]; s32 busy; };
extern "C" Q_0052614C *D_00612358__0052614C __asm__("D_00612358");
extern "C" s32 func_0052614C(void) {
    Q_0052614C *q = D_00612358__0052614C;
    if (q->cur != q->head) {
    *(volatile s32 *)0x1000B420 = 0x4000;
    *(volatile s32 *)0x1000B410 = q->tag[q->cur];
    *(volatile s32 *)0x1000B400 = 0x101;
    q->busy = 0;
    q->cur = (q->cur + 1) & 3;
    return 1;
    }
    return 0;
}

/* m2c --context */
extern "C" void func_00526270__005261C0(void *) __asm__("func_00526270");
extern "C" void func_005261C0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_2;

    if (M2C_FIELD(arg2, s32 *, 0xB0) & 0x10) {
        M2C_FIELD(arg2, s32 *, 0xA8) = 0;
        M2C_FIELD(arg2, s32 *, 0x9C) = 0xF;
        M2C_FIELD(arg2, s32 *, 0x94) = 0;
        M2C_FIELD(arg2, s32 *, 0x98) = 0;
        M2C_FIELD(arg2, s32 *, 0x90) = 0;
        M2C_FIELD(arg2, s32 *, 0xA4) = 0;
        func_00526270__005261C0(arg2);
        M2C_FIELD(arg2, s32 *, 0xB0) = (s32) (M2C_FIELD(arg2, s32 *, 0xB0) & 0xF);
    }
    M2C_FIELD(arg2, s32 *, 0xB8) = -1;
    if (arg0 == 0) {
        temp_2 = M2C_FIELD(arg2, s32 *, 0x94) + 1;
        temp_2 &= 3;
        M2C_FIELD(arg2, s32 *, 0x94) = temp_2;
        temp_2 = (temp_2 + 1) & 3;
        if (M2C_FIELD(arg2, s32 *, 0x98) == temp_2) {
            M2C_FIELD(arg2, s32 *, 0xA4) = 1;
        }
        func_00526270__005261C0(arg2);
        return;
    }
    M2C_FIELD(arg2, s32 *, 0xB0) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 1.00; arm 24/24 states, cover 0.34 (2026-12-20) */
extern "C" void func_005261C0__00526270(void) __asm__("func_005261C0");
extern "C" s32 func_00575CB4__00526270(void *) __asm__("func_00575CB4");

extern "C" void func_00526270(u8 *arg0) {
    u32 req[10];
    req[0] = (u32)-1;
    req[1] = 0;
    req[2] = 0;
    req[3] = (u32)-1;
    req[4] = 2;
    req[5] = 0;
    req[6] = 0;
    req[7] = 0;
    req[8] = 0;
    req[9] = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) != -1) {
        return;
    }
    u32 bufIdx = M2C_FIELD(arg0, u32 *, 0x94);
    u32 curOff = M2C_FIELD(arg0, u32 *, 0x90);
    u32 rem = M2C_FIELD(arg0, u32 *, 0x8C) - curOff;
    req[0] = M2C_FIELD(arg0, u32 *, 0xB4);
    req[1] = 0;
    req[2] = (u32)(void *)func_005261C0__00526270;
    req[3] = 0;
    req[5] = M2C_FIELD(arg0, u32 *, 0x34) + curOff;
    req[6] = M2C_FIELD(arg0 + bufIdx * 4, u32 *, 0x14);
    req[8] = 0;
    req[9] = (u32)arg0;
    if (rem > 0x40000U) {
        req[7] = 0x40000U;
        M2C_FIELD(arg0, u32 *, 0x90) = curOff + 0x40000U;
    } else {
        M2C_FIELD(arg0, u32 *, 0x9C) = bufIdx;
        M2C_FIELD(arg0, u32 *, 0xA0) = rem;
        M2C_FIELD(arg0, u32 *, 0x90) = 0;
        req[7] = (rem + 0x7FFU) & 0xFFFFF800U;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = func_00575CB4__00526270(req);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00583580__00526374(M2C_UNK, M2C_UNK) __asm__("func_00583580");

extern "C" s32 func_00526374() {
    u32 temp_17;

    *(u32 *)0x10002000 = 0x40000000;
    func_00583580__00526374(0, 0);
    temp_17 = *(u32 *)0x10002000;
    func_00583580__00526374(0, 0);
    *(u32 *)0x10002000 = 0x40000008;
    func_00583580__00526374(0, 0);
    return (s32) (temp_17 >> 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526374);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__005263EC __asm__("D_006110C8");
extern "C" u8 D_006121D0__005263EC __asm__("D_006121D0");
extern "C" f32 D_0067B280__005263EC __asm__("D_0067B280");
extern "C" u8 D_006A01A0__005263EC __asm__("D_006A01A0");
extern "C" M2C_UNK D_006A01B0__005263EC __asm__("D_006A01B0");
extern "C" M2C_UNK D_006A01C0__005263EC __asm__("D_006A01C0");
extern "C" u8 D_006A0200__005263EC __asm__("D_006A0200");

extern "C" void func_005263EC__def(s32 arg0, s32 arg1) __asm__("func_005263EC");
extern "C" void func_005263EC__def(s32 arg0, s32 arg1) {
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
    void *temp_6;
    void *temp_7;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067B280__005263EC;
        sp10 = 0;
        sp14 = D_0067B280__005263EC;
        temp_7 = (u8 *)&D_006A01C0__005263EC + 0x10;
        temp_4 = (u8 *)&D_006A01C0__005263EC + 0x20;
        temp_6 = (u8 *)&D_006A01C0__005263EC + 0x30;
        M2C_FIELD(&D_006A01C0__005263EC, f32 *, 0) = (f32) D_0067B280__005263EC;
        M2C_FIELD(&D_006A01B0__005263EC, f32 *, 0) = (f32) D_0067B280__005263EC;
        D_006A01A0__005263EC = D_006110C8__005263EC;
        M2C_FIELD(&D_006A01B0__005263EC, f32 *, 0xC) = (f32) D_0067B280__005263EC;
        sp3C = D_0067B280__005263EC;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_006A01B0__005263EC, f32 *, 4) = (f32) D_0067B280__005263EC;
        M2C_FIELD(&D_006A01B0__005263EC, f32 *, 8) = (f32) D_0067B280__005263EC;
        sp28 = D_0067B280__005263EC;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067B280__005263EC;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_4, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) D_0067B280__005263EC;
        D_006A0200__005263EC = D_006121D0__005263EC;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_006A01C0__005263EC, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_4, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_4, f32 *, 8) = sp28;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_6, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005263EC);
#endif

extern "C" M2C_UNK func_005263EC(M2C_UNK, M2C_UNK);

extern "C" void func_0052651C(void) {
    func_005263EC(1, 0xFFFF);
}

extern "C" s32 D_00612370;

extern "C" void func_0052653C(s32 arg0) {
    D_00612370 = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00526548(...);
extern "C" int * D_00612370__00526548 __asm__("D_00612370");
extern "C" int * D_0061237C__00526548 __asm__("D_0061237C");
extern "C" void func_00526B30__00526548(void *) __asm__("func_00526B30");
extern "C" void func_00526E1C__00526548(void *) __asm__("func_00526E1C");

extern "C" s32 func_00526548(s32 param_1) {
  u32 uVar1;
  int *piVar2;
  s32 lVar3;
  
  piVar2 = (int *)(**(code_00526548 **)(*D_00612370__00526548 + 0x1c))
                            ((int)D_00612370__00526548 + (int)*(short *)(*D_00612370__00526548 + 0x18),0x41504650,
                             param_1);
  uVar1 = D_0061237C__00526548;
  D_0061237C__00526548 = piVar2;
  func_00526B30__00526548(piVar2);
  D_0061237C__00526548 = (int *)uVar1;
  lVar3 = (**(code_00526548 **)(*piVar2 + 0x1c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x18));
  uVar1 = D_0061237C__00526548;
  D_0061237C__00526548 = piVar2;
  func_00526E1C__00526548(piVar2);
  D_0061237C__00526548 = (int *)uVar1;
  (**(code_00526548 **)(*D_00612370__00526548 + 0x24))
            ((int)D_00612370__00526548 + (int)*(short *)(*D_00612370__00526548 + 0x20),0x41504650,piVar2);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526548);
#endif

struct func_00526654_V1 {  virtual void f(); };
extern "C" void func_00526654(void **arg0) {
    void *temp_2;

    if (arg0 != NULL) {
        temp_2 = *arg0;
        ((func_00526654_V1 *)arg0)->f();
    }
}

/* ghidra */
typedef s32 code_00526684(...);

extern "C" float func_00526684(s32 param_1) {
  int iVar1;
  float fVar2;
  
  if (!(param_1 == 0)) {
    iVar1 = *(int *)param_1;
    iVar1 = (**(code_00526684 **)(iVar1 + 0x14))((int)(int *)param_1 + (int)*(short *)(iVar1 + 0x10));
    fVar2 = (float)*(u16 *)(iVar1 + 0x1c);
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}

extern "C" void func_005266C8(void **arg0, s32 arg1) {
    if (arg0 != NULL) {
        char *vt = (char *)*arg0;
        (*(void (**)(void *, s32))(vt + 0x2C))((char *)arg0 + *(s16 *)(vt + 0x28), arg1);
    }
}

extern "C" M2C_UNK func_00558664();

extern "C" void func_005266F8(s32 arg0) {
    if (arg0 != 0) {
        func_00558664();
    }
}

extern "C" void func_00526718(void **arg0, s32 arg1) {
    if (arg0 != NULL) {
        char *vt = (char *)*arg0;
        (*(void (**)(void *, s32))(vt + 0x3C))((char *)arg0 + *(s16 *)(vt + 0x38), arg1);
    }
}

struct func_00526748_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f(); };
extern "C" void func_00526748(void **arg0) {
    void *temp_2;

    if (arg0 != NULL) {
        temp_2 = *arg0;
        ((func_00526748_V1 *)arg0)->f();
    }
}

struct func_00526778_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
extern "C" s32 func_00526778(void **arg0) {
    void *temp_3;

    if (arg0 != NULL) {
        temp_3 = *arg0;
        return ((func_00526778_V1 *)arg0)->f() != 0;
    }
    return 1;
}

extern "C" s32 D_00612380__005267B4[] __asm__("D_00612380");
extern "C" void func_005267B4() {
    s32 *p = D_00612380__005267B4;
    __builtin_memcpy(p + 8, p, 16);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_00612380__005267F4 __asm__("D_00612380");

extern "C" void func_005267F4() {
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00612380__005267F4; sm2_s; }), s32 *, 0x30) = (s32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00612380__005267F4; sm2_s; }), s32 *, 0x30) + 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067B2C0__0052680C __asm__("D_0067B2C0");
extern "C" s32 D_00680694__0052680C __asm__("D_00680694");
extern "C" s32 D_00680698__0052680C __asm__("D_00680698");
extern "C" s32 D_0068069C__0052680C __asm__("D_0068069C");
extern "C" M2C_UNK D_006A0210__0052680C __asm__("D_006A0210");
extern "C" M2C_UNK D_006A0220__0052680C __asm__("D_006A0220");
extern "C" s128 D_006B9870__0052680C __asm__("D_006B9870");
extern "C" s128 D_006B9880__0052680C __asm__("D_006B9880");
extern "C" s128 D_006B9890__0052680C __asm__("D_006B9890");

extern "C" void func_0052680C__def(s32 arg0, s32 arg1) __asm__("func_0052680C");
extern "C" void func_0052680C__def(s32 arg0, s32 arg1) {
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
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067B2C0__0052680C;
        sp10 = 0;
        temp_4 = (u8 *)&D_006A0220__0052680C + 0x10;
        sp14 = D_0067B2C0__0052680C;
        sp18 = 0;
        temp_5 = (u8 *)&D_006A0220__0052680C + 0x20;
        temp_6 = (u8 *)&D_006A0220__0052680C + 0x30;
        M2C_FIELD(&D_006A0220__0052680C, f32 *, 0) = (f32) D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0210__0052680C, f32 *, 0) = (f32) D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0210__0052680C, f32 *, 0xC) = (f32) D_0067B2C0__0052680C;
        sp3C = D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0210__0052680C, f32 *, 4) = (f32) D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0210__0052680C, f32 *, 8) = (f32) D_0067B2C0__0052680C;
        sp28 = D_0067B2C0__0052680C;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_4, M2C_UNK32 *, 8) = sp18;
        temp_3 = D_00680694__0052680C + 1;
        M2C_FIELD(temp_4, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) D_0067B2C0__0052680C;
        M2C_FIELD(&D_006A0220__0052680C, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_6, M2C_UNK32 *, 8) = sp38;
        D_00680694__0052680C = temp_3;
        if (temp_3 == 1) {
            D_006B9870__0052680C = M2C_PCPYLD(0x3A001002, M2C_PEXTLW(0x3A801002, 0x3A001002));
        }
        temp_2 = D_00680698__0052680C + 1;
        D_00680698__0052680C = temp_2;
        if (temp_2 == 1) {
            D_006B9880__0052680C = 0x3B808081;
        }
        temp_2_2 = D_0068069C__0052680C + 1;
        D_0068069C__0052680C = temp_2_2;
        if (temp_2_2 == 1) {
            D_006B9890__0052680C = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_0052680C);
#endif

extern "C" M2C_UNK func_0052680C(M2C_UNK, M2C_UNK);

extern "C" void func_005269A8(void) {
    func_0052680C(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067AFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B240);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B280);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B2C0);

extern "C" char *func_00526A4C__005269C8(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00526A4C");

extern "C" char *func_005269C8(u32 id, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    char *buf = func_00526A4C__005269C8(((void *)"...."), arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    s32 i = 0;
    do {
        s32 c = (char)id;
        if ((u32)(c - 'a') < 26 || (u32)(c - 'A') < 26 || (u32)(c - '0') < 10) {
            buf[i] = c;
        }
        i++;
        id >>= 8;
    } while (i < 4);
    return buf;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
#include <stdarg.h>
extern "C" s32 func_0058C988__00526A4C(char *, const char *, va_list) __asm__("func_0058C988");
extern "C" s32 func_0058C1C0__00526A4C(const char *) __asm__("func_0058C1C0");
extern "C" char D_006A0260__00526A4C[] __asm__("D_006A0260");
extern "C" s32 D_006123B4__00526A4C __asm__("D_006123B4");

extern "C" char *func_00526A4C(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    char *p = D_006A0260__00526A4C + D_006123B4__00526A4C;
    func_0058C988__00526A4C(p, fmt, ap);
    D_006123B4__00526A4C += func_0058C1C0__00526A4C(p) + 1;
    if (D_006123B4__00526A4C > 0x780) D_006123B4__00526A4C = 0;
    va_end(ap);
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526A4C);
#endif

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__00526AE0(M2C_UNK *, s32) __asm__("func_0058C0A8");
extern "C" void **D_00612370__00526AE0 __asm__("D_00612370");
extern "C" M2C_UNK D_006A0A60__00526AE0 __asm__("D_006A0A60");

struct func_00526AE0_V1 { virtual void v0(); virtual void f(void *); };
extern "C" void func_00526AE0(s32 arg0) {
    void *temp_2;

    func_0058C0A8__00526AE0(&D_006A0A60__00526AE0, arg0);
    temp_2 = *D_00612370__00526AE0;
    ((func_00526AE0_V1 *)D_00612370__00526AE0)->f(&D_006A0A60__00526AE0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void * func_005269C8__00526B30(s32) __asm__("func_005269C8");
extern "C" void * func_00526A4C__00526B30(void *, void *) __asm__("func_00526A4C");
extern "C" void func_00526AE0__00526B30(void *) __asm__("func_00526AE0");
extern "C" void func_005272B8__00526B30(void *) __asm__("func_005272B8");
extern "C" void func_00527374__00526B30(void *) __asm__("func_00527374");
extern "C" void func_005273B8__00526B30(void *) __asm__("func_005273B8");
extern "C" void func_00527470__00526B30(void *) __asm__("func_00527470");
extern "C" void func_00527BFC__00526B30(void *) __asm__("func_00527BFC");
extern "C" void func_00528304__00526B30(void *) __asm__("func_00528304");
extern "C" u8 D_0067B308__00526B30[] __asm__("D_0067B308");
extern "C" u8 D_0067B468__00526B30[] __asm__("D_0067B468");
extern "C" u8 D_0067B498__00526B30[] __asm__("D_0067B498");
extern "C" u8 D_0067B448__00526B30[] __asm__("D_0067B448");
extern "C" u8 D_0067B3F8__00526B30[] __asm__("D_0067B3F8");
extern "C" u8 D_0067B3D0__00526B30[] __asm__("D_0067B3D0");
extern "C" u8 D_0067B3A8__00526B30[] __asm__("D_0067B3A8");
extern "C" u8 D_0067B380__00526B30[] __asm__("D_0067B380");
extern "C" u8 D_0067B358__00526B30[] __asm__("D_0067B358");
extern "C" u8 D_0067B420__00526B30[] __asm__("D_0067B420");
extern "C" u8 D_0067B4B8__00526B30[] __asm__("D_0067B4B8");
#define P_00526B30(o, at) (*(u8 **)((o) + (at)))
#define W_00526B30(o, at) (*(s32 *)((o) + (at)))
#define F_00526B30(o, at) (*(f32 *)((o) + (at)))
/* par_object::placement_new: the object was read as plain data, its type a four-letter code__00526B30 where
   the table goes; the first user turns it into a real one */
extern "C" void func_00526B30(u8 *self) {
    s32 type;
    if (++W_00526B30(self, 4) != 1)
        return;
    type = W_00526B30(self, 0);
    switch (type) {
    case 0x59444550: func_00528304__00526B30(self); break;
    case 0x494C4550: func_00527470__00526B30(self); break;
    case 0x4C504650: func_005273B8__00526B30(self); break;
    case 0x46504650: func_00527BFC__00526B30(self); break;
    case 0x52544650: func_005272B8__00526B30(self); break;
    case 0x49444550: P_00526B30(self, 0) = D_0067B468__00526B30; break;
    case 0x45534D50: P_00526B30(self, 0) = D_0067B420__00526B30; break;
    case 0x44414D50: P_00526B30(self, 0) = D_0067B3F8__00526B30; break;
    case 0x56414D50: P_00526B30(self, 0) = D_0067B3D0__00526B30; break;
    case 0x50534D50: P_00526B30(self, 0) = D_0067B3A8__00526B30; break;
    case 0x4F434D50: P_00526B30(self, 0) = D_0067B380__00526B30; break;
    case 0x44414150: P_00526B30(self, 0) = D_0067B358__00526B30; break;
    case 0x444E4950: P_00526B30(self, 0) = D_0067B4B8__00526B30; break;
    case 0x41425350:
        W_00526B30(self, 0x1C) = 3;
        W_00526B30(self, 0x14) = 0xD4;
        W_00526B30(self, 0x18) = 0x1D4;
        W_00526B30(self, 0x20) = 255 / 3;
        P_00526B30(self, 0) = D_0067B448__00526B30;
        func_00527374__00526B30(self + 0x30);
        break;
    default:
        func_00526AE0__00526B30(func_00526A4C__00526B30(D_0067B308__00526B30, func_005269C8__00526B30(type)));
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526B30);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B330);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B358);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B380);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B3A8);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B3D0);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B3F8);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B420);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B448);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B468);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B498);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B4B8);
