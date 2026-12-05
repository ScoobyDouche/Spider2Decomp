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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00521748);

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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005219A4);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067AF90);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00523090);

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
typedef void code__00524FF8(...);
extern "C" u32 D_0067AFA8__00524FF8 __asm__("D_0067AFA8");
extern "C" u8 D_006110C8__00524FF8 __asm__("D_006110C8");
extern "C" u32 D_006A0100__00524FF8 __asm__("D_006A0100");
extern "C" u32 D_006A00F0__00524FF8 __asm__("D_006A00F0");
extern "C" u8 D_006A00E0__00524FF8 __asm__("D_006A00E0");
extern "C" u32 D_006A00FC__00524FF8 __asm__("D_006A00FC");
extern "C" u32 D_006A0104__00524FF8 __asm__("D_006A0104");
extern "C" u32 D_006A0108__00524FF8 __asm__("D_006A0108");
extern "C" u32 D_006A010C__00524FF8 __asm__("D_006A010C");
extern "C" u32 D_006A0110__00524FF8 __asm__("D_006A0110");
extern "C" u32 D_006A00F4__00524FF8 __asm__("D_006A00F4");
extern "C" u32 D_006A00F8__00524FF8 __asm__("D_006A00F8");
extern "C" u32 D_006A0114__00524FF8 __asm__("D_006A0114");
extern "C" int D_00611F70__00524FF8 __asm__("D_00611F70");
extern "C" int D_006121A0__00524FF8 __asm__("D_006121A0");
extern "C" u32 D_006A011C__00524FF8 __asm__("D_006A011C");
extern "C" u32 D_006A012C__00524FF8 __asm__("D_006A012C");
extern "C" u32 D_006A0130__00524FF8 __asm__("D_006A0130");
extern "C" u32 D_006A013C__00524FF8 __asm__("D_006A013C");
extern "C" u32 D_006A0118__00524FF8 __asm__("D_006A0118");
extern "C" u32 D_006A0120__00524FF8 __asm__("D_006A0120");
extern "C" u32 D_006A0124__00524FF8 __asm__("D_006A0124");
extern "C" u32 D_006A0128__00524FF8 __asm__("D_006A0128");
extern "C" u32 D_006A0134__00524FF8 __asm__("D_006A0134");
extern "C" u32 D_006A0138__00524FF8 __asm__("D_006A0138");

extern "C" void func_00524FF8__def(s32 param_1,s32 param_2) __asm__("func_00524FF8");
extern "C" void func_00524FF8__def(s32 param_1,s32 param_2) {
  if ((param_2 == 0xffff) && (param_1 != 0)) {
    D_006A0104__00524FF8 = 0;
    D_006A0108__00524FF8 = 0;
    D_006A0100__00524FF8 = D_0067AFA8__00524FF8;
    D_006A010C__00524FF8 = 0;
    D_006A0110__00524FF8 = 0;
    D_006A00F0__00524FF8 = D_0067AFA8__00524FF8;
    D_006A00E0__00524FF8 = D_006110C8__00524FF8;
    D_006A00FC__00524FF8 = D_0067AFA8__00524FF8;
    D_006A00F4__00524FF8 = D_0067AFA8__00524FF8;
    D_006A00F8__00524FF8 = D_0067AFA8__00524FF8;
    D_006A0114__00524FF8 = D_0067AFA8__00524FF8;
    D_006A0120__00524FF8 = 0;
    D_006121A0__00524FF8 = D_00611F70__00524FF8;
    D_006A0130__00524FF8 = 0;
    D_006A0118__00524FF8 = 0;
    D_00611F70__00524FF8 = D_00611F70__00524FF8 + 1;
    D_006A011C__00524FF8 = 0;
    D_006A0124__00524FF8 = 0;
    D_006A0128__00524FF8 = D_0067AFA8__00524FF8;
    D_006A012C__00524FF8 = 0;
    D_006A0134__00524FF8 = 0;
    D_006A0138__00524FF8 = 0;
    D_006A013C__00524FF8 = D_0067AFA8__00524FF8;
  }
  return;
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
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
typedef void code__00525160(...);
extern "C" u32 D_0067B240__00525160 __asm__("D_0067B240");
extern "C" u32 D_006A0150__00525160 __asm__("D_006A0150");
extern "C" u8 D_006110C8__00525160 __asm__("D_006110C8");
extern "C" u32 D_006A0160__00525160 __asm__("D_006A0160");
extern "C" u32 D_006A015C__00525160 __asm__("D_006A015C");
extern "C" u8 D_006A0140__00525160 __asm__("D_006A0140");
extern "C" u32 D_006A0164__00525160 __asm__("D_006A0164");
extern "C" u32 D_006A0168__00525160 __asm__("D_006A0168");
extern "C" u32 D_006A016C__00525160 __asm__("D_006A016C");
extern "C" u32 D_006A0170__00525160 __asm__("D_006A0170");
extern "C" u32 D_006A0154__00525160 __asm__("D_006A0154");
extern "C" u32 D_006A0158__00525160 __asm__("D_006A0158");
extern "C" u32 D_006A0174__00525160 __asm__("D_006A0174");
extern "C" u32 D_006A017C__00525160 __asm__("D_006A017C");
extern "C" u32 D_006A018C__00525160 __asm__("D_006A018C");
extern "C" u32 D_006A0190__00525160 __asm__("D_006A0190");
extern "C" u32 D_006A019C__00525160 __asm__("D_006A019C");
extern "C" u32 D_006A0178__00525160 __asm__("D_006A0178");
extern "C" u32 D_006A0180__00525160 __asm__("D_006A0180");
extern "C" u32 D_006A0184__00525160 __asm__("D_006A0184");
extern "C" u32 D_006A0188__00525160 __asm__("D_006A0188");
extern "C" u32 D_006A0194__00525160 __asm__("D_006A0194");
extern "C" u32 D_006A0198__00525160 __asm__("D_006A0198");

extern "C" void func_00525160__def(s32 param_1,s32 param_2) __asm__("func_00525160");
extern "C" void func_00525160__def(s32 param_1,s32 param_2) {
  if ((param_2 == 0xffff) && (param_1 != 0)) {
    D_006A0150__00525160 = D_0067B240__00525160;
    D_006A0164__00525160 = 0;
    D_006A0168__00525160 = 0;
    D_006A016C__00525160 = 0;
    D_006A0170__00525160 = 0;
    D_006A0160__00525160 = D_0067B240__00525160;
    D_006A015C__00525160 = D_0067B240__00525160;
    D_006A0140__00525160 = D_006110C8__00525160;
    D_006A0154__00525160 = D_0067B240__00525160;
    D_006A0158__00525160 = D_0067B240__00525160;
    D_006A0174__00525160 = D_0067B240__00525160;
    D_006A0178__00525160 = 0;
    D_006A017C__00525160 = 0;
    D_006A0180__00525160 = 0;
    D_006A0184__00525160 = 0;
    D_006A0188__00525160 = D_0067B240__00525160;
    D_006A018C__00525160 = 0;
    D_006A0190__00525160 = 0;
    D_006A0194__00525160 = 0;
    D_006A0198__00525160 = 0;
    D_006A019C__00525160 = D_0067B240__00525160;
  }
  return;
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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_005252F4);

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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525808);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525AEC);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525D7C);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00525F68);

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526064);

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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526270);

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
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
typedef void code__005263EC(...);
extern "C" u32 D_0067B280__005263EC __asm__("D_0067B280");
extern "C" u8 D_006110C8__005263EC __asm__("D_006110C8");
extern "C" u32 D_006A01C0__005263EC __asm__("D_006A01C0");
extern "C" u32 D_006A01B0__005263EC __asm__("D_006A01B0");
extern "C" u8 D_006A01A0__005263EC __asm__("D_006A01A0");
extern "C" u32 D_006A01BC__005263EC __asm__("D_006A01BC");
extern "C" u32 D_006A01C4__005263EC __asm__("D_006A01C4");
extern "C" u32 D_006A01C8__005263EC __asm__("D_006A01C8");
extern "C" u32 D_006A01CC__005263EC __asm__("D_006A01CC");
extern "C" u32 D_006A01D0__005263EC __asm__("D_006A01D0");
extern "C" u32 D_006A01B4__005263EC __asm__("D_006A01B4");
extern "C" u32 D_006A01B8__005263EC __asm__("D_006A01B8");
extern "C" u32 D_006A01D4__005263EC __asm__("D_006A01D4");
extern "C" u8 D_006121D0__005263EC __asm__("D_006121D0");
extern "C" u32 D_006A01DC__005263EC __asm__("D_006A01DC");
extern "C" u32 D_006A01EC__005263EC __asm__("D_006A01EC");
extern "C" u32 D_006A01F0__005263EC __asm__("D_006A01F0");
extern "C" u32 D_006A01FC__005263EC __asm__("D_006A01FC");
extern "C" u8 D_006A0200__005263EC __asm__("D_006A0200");
extern "C" u32 D_006A01D8__005263EC __asm__("D_006A01D8");
extern "C" u32 D_006A01E0__005263EC __asm__("D_006A01E0");
extern "C" u32 D_006A01E4__005263EC __asm__("D_006A01E4");
extern "C" u32 D_006A01E8__005263EC __asm__("D_006A01E8");
extern "C" u32 D_006A01F4__005263EC __asm__("D_006A01F4");
extern "C" u32 D_006A01F8__005263EC __asm__("D_006A01F8");

extern "C" void func_005263EC__def(s32 param_1,s32 param_2) __asm__("func_005263EC");
extern "C" void func_005263EC__def(s32 param_1,s32 param_2) {
  if ((param_2 == 0xffff) && (param_1 != 0)) {
    D_006A01C4__005263EC = 0;
    D_006A01C8__005263EC = 0;
    D_006A01CC__005263EC = 0;
    D_006A01D0__005263EC = 0;
    D_006A01C0__005263EC = D_0067B280__005263EC;
    D_006A01B0__005263EC = D_0067B280__005263EC;
    D_006A01A0__005263EC = D_006110C8__005263EC;
    D_006A01BC__005263EC = D_0067B280__005263EC;
    D_006A01B4__005263EC = D_0067B280__005263EC;
    D_006A01B8__005263EC = D_0067B280__005263EC;
    D_006A01D4__005263EC = D_0067B280__005263EC;
    D_006A01D8__005263EC = 0;
    D_006A01DC__005263EC = 0;
    D_006A01E0__005263EC = 0;
    D_006A01E4__005263EC = 0;
    D_006A01E8__005263EC = D_0067B280__005263EC;
    D_006A01EC__005263EC = 0;
    D_006A01F0__005263EC = 0;
    D_006A01F4__005263EC = 0;
    D_006A01F8__005263EC = 0;
    D_006A01FC__005263EC = D_0067B280__005263EC;
    D_006A0200__005263EC = D_006121D0__005263EC;
  }
  return;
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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_0052680C);

extern "C" M2C_UNK func_0052680C(M2C_UNK, M2C_UNK);

extern "C" void func_005269A8(void) {
    func_0052680C(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067AFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B240);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B280);

INCLUDE_RODATA("asm/nonmatchings/cod/005216CC", D_0067B2C0);

extern "C" char *func_00526A4C__005269C8(void *) __asm__("func_00526A4C");

extern "C" char *func_005269C8(u32 id) {
    char *buf = func_00526A4C__005269C8(((void *)"...."));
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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526A4C);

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

INCLUDE_ASM("asm/nonmatchings/cod/005216CC", func_00526B30);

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
