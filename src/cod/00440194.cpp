#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
extern "C" void func_00457AB0__00440194(u32*, void*, s32) __asm__("func_00457AB0");
extern "C" void func_00458338__00440194(s32, u32*, u32*) __asm__("func_00458338");
extern "C" void func_00457DD0__00440194(u32*, s32) __asm__("func_00457DD0");
extern "C" s32 D_005F2BF0__00440194 __asm__("D_005F2BF0");
extern "C" s32 D_00669F38__00440194[4] __asm__("D_00669F38");
extern "C" u8 D_00669DC0__00440194[] __asm__("D_00669DC0");

extern "C" s32 func_00440194(s32 a0, s32 a1, s32 a2) {
    s32 exts[4];
    exts[0] = D_00669F38__00440194[0];
    exts[1] = D_00669F38__00440194[1];
    exts[2] = D_00669F38__00440194[2];
    exts[3] = D_00669F38__00440194[3];
    if (D_005F2BF0__00440194 != 0) {
        u32 s1[4];
        func_00457AB0__00440194(s1, (void*)exts[a2], -1);
        func_00458338__00440194(a0, (u32*)a1, s1);
        func_00457DD0__00440194(s1, 2);
    } else {
        u32 s1[4], s2[4], s3[4];
        func_00457AB0__00440194(s2, D_00669DC0__00440194, -1);
        func_00458338__00440194((s32)s1, s2, (u32*)a1);
        func_00457AB0__00440194(s3, (void*)exts[a2], -1);
        func_00458338__00440194(a0, s1, s3);
        func_00457DD0__00440194(s3, 2);
        func_00457DD0__00440194(s1, 2);
        func_00457DD0__00440194(s2, 2);
    }
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_004402D0(void *arg0) {
    s32 var_3;
    s64 *var_2;
    void *temp_3;

    var_3 = 3;
    var_2 = arg0 + 0x18;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    temp_3 = arg0 + 0x20;
    M2C_SFIELD(arg0, f32 *, 0x20) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 8) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 0xC) = 1.0f;
    M2C_SFIELD(temp_3, f32 *, 4) = 0.25f;
    M2C_SFIELD(arg0, s32 *, 0x30) = 0;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_004402D0);
#endif

extern "C" M2C_UNK func_003C7EF0__00440330(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00440330(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00440330(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00440354 {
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
extern "C" u32 D_00669F68__00440354 __asm__("D_00669F68");
extern "C" u32 D_00608C58__00440354 __asm__("D_00608C58");
extern "C" u32 D_00608C68__00440354 __asm__("D_00608C68");
extern "C" u32 D_00669F6C__00440354 __asm__("D_00669F6C");
extern "C" u32 D_00608C60__00440354 __asm__("D_00608C60");
extern "C" u32 D_00608C70__00440354 __asm__("D_00608C70");
extern "C" u32 D_00608C78__00440354 __asm__("D_00608C78");
extern "C" u32 D_00608C80__00440354 __asm__("D_00608C80");
extern "C" u32 D_00698BE0__00440354 __asm__("D_00698BE0");
extern "C" u32 D_00698BD8__00440354 __asm__("D_00698BD8");
extern "C" u32 D_00608E9C__00440354 __asm__("D_00608E9C");
extern "C" u32 D_00698BDC__00440354 __asm__("D_00698BDC");
extern "C" u32 D_00608E94__00440354 __asm__("D_00608E94");
extern "C" u32 D_00608E98__00440354 __asm__("D_00608E98");
extern "C" u32 D_00698BE4__00440354 __asm__("D_00698BE4");
extern "C" u32 D_00698BFC__00440354 __asm__("D_00698BFC");
extern "C" u32 D_00698BE8__00440354 __asm__("D_00698BE8");
extern "C" u32 D_00698BEC__00440354 __asm__("D_00698BEC");
extern "C" u32 D_00698BF0__00440354 __asm__("D_00698BF0");
extern "C" u32 D_00698BF4__00440354 __asm__("D_00698BF4");
extern "C" u32 D_00608EB4__00440354 __asm__("D_00608EB4");
extern "C" u32 D_00608C5C__00440354 __asm__("D_00608C5C");
extern "C" u32 D_00608C6C__00440354 __asm__("D_00608C6C");
extern "C" u32 D_00608C7C__00440354 __asm__("D_00608C7C");

extern "C" void func_00440354() {
  D_00608C58__00440354 = D_00669F68__00440354;
  D_00608C68__00440354 = D_00669F68__00440354;
  D_00608C60__00440354 = D_00669F68__00440354;
  D_00608C70__00440354 = D_00669F68__00440354;
  D_00608C78__00440354 = D_00669F68__00440354;
  D_00608C80__00440354 = D_00669F68__00440354;
  D_00698BE0__00440354 = D_00669F6C__00440354;
  D_00698BD8__00440354 = 0;
  D_00608E9C__00440354 = 0;
  D_00698BDC__00440354 = 0xffffffff;
  D_00608E94__00440354 = 0;
  D_00608E98__00440354 = 0;
  D_00698BE4__00440354 = 0;
  D_00698BFC__00440354 = 0;
  D_00698BE8__00440354 = 0;
  D_00698BEC__00440354 = 0;
  D_00698BF0__00440354 = 0;
  D_00698BF4__00440354 = 10;
  D_00608EB4__00440354 = 0;
  D_00608C5C__00440354 = D_00669F68__00440354;
  D_00608C6C__00440354 = D_00669F68__00440354;
  D_00608C7C__00440354 = D_00669F68__00440354;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_001395AC__00440430(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00440430(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00440430(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0045D6EC__00440430(void *, s32) __asm__("func_0045D6EC");
extern "C" void *D_00608C34__00440430 __asm__("D_00608C34");
extern "C" void *D_00608C38__00440430 __asm__("D_00608C38");
extern "C" void *D_00608C3C__00440430 __asm__("D_00608C3C");
extern "C" void *D_00608C40__00440430 __asm__("D_00608C40");
extern "C" void *D_00608C44__00440430 __asm__("D_00608C44");
extern "C" void *D_00608C4C__00440430 __asm__("D_00608C4C");
extern "C" s32 D_00608E94__00440430 __asm__("D_00608E94");
extern "C" s32 D_00608E98__00440430 __asm__("D_00608E98");
extern "C" s32 D_00698BD8__00440430 __asm__("D_00698BD8");
extern "C" s32 D_00698BDC__00440430 __asm__("D_00698BDC");
extern "C" f32 D_00698BE0__00440430 __asm__("D_00698BE0");
extern "C" s32 D_00698BE4__00440430 __asm__("D_00698BE4");
extern "C" s32 D_00698BE8__00440430 __asm__("D_00698BE8");
extern "C" s32 D_00698BEC__00440430 __asm__("D_00698BEC");
extern "C" s32 D_00698BF0__00440430 __asm__("D_00698BF0");
extern "C" s32 D_00698BF4__00440430 __asm__("D_00698BF4");
extern "C" s32 D_00698BFC__00440430 __asm__("D_00698BFC");

extern "C" void func_00440430() {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_16_2;
    s32 var_4_2;
    u32 temp_5;
    u32 temp_5_2;
    void *temp_18;
    void *temp_18_2;
    void *var_16;
    void *var_4;

    D_00608E98__00440430 = 0;
    D_00698BE0__00440430 = 5.0f;
    D_00698BD8__00440430 = 0;
    D_00698BF0__00440430 = 0;
    D_00608E94__00440430 = 0;
    D_00698BDC__00440430 = -1;
    D_00698BE8__00440430 = 0;
    D_00698BE4__00440430 = 0;
    D_00698BEC__00440430 = 0;
    D_00698BFC__00440430 = 0;
    D_00698BF4__00440430 = 0xA;
    if (D_00608C34__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C34__00440430, 3);
        D_00608C34__00440430 = NULL;
    }
    if (D_00608C38__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C38__00440430, 3);
        D_00608C38__00440430 = NULL;
    }
    if (D_00608C3C__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C3C__00440430, 3);
        D_00608C3C__00440430 = NULL;
    }
    if (D_00608C40__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C40__00440430, 3);
        D_00608C40__00440430 = NULL;
    }
    temp_18 = D_00608C44__00440430;
    if (temp_18 != NULL) {
        temp_17 = M2C_FIELD(temp_18, s32 *, 4);
        var_16 = M2C_FIELD(temp_18, void **, 0);
        if ((s32) (var_16) != (s32) (temp_17)) {
            var_4 = var_16;
            do {
                var_16 += 0xB8;
                func_0045D6EC__00440430(var_4, 2);
                var_4 = var_16;
            } while ((s32) (var_16) != (s32) (temp_17));
        }
        temp_6 = M2C_FIELD(temp_18, s32 *, 0);
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_18, s32 *, 0xC) - temp_6) * 0xE9BD37A7) >> 3) * 0xB8;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__00440430(temp_6);
            } else {
                func_001395AC__00440430((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__00440430((s32) temp_18);
        D_00608C44__00440430 = NULL;
    }
    temp_18_2 = D_00608C4C__00440430;
    if (temp_18_2 != NULL) {
        temp_17_2 = M2C_FIELD(temp_18_2, s32 *, 4);
        var_16_2 = M2C_FIELD(temp_18_2, s32 *, 0);
        if (var_16_2 != temp_17_2) {
            var_4_2 = var_16_2;
            do {
                var_16_2 += 0xC;
                func_00457DD0__00440430(var_4_2, 2);
                var_4_2 = var_16_2;
            } while (var_16_2 != temp_17_2);
        }
        temp_6_2 = M2C_FIELD(temp_18_2, s32 *, 0);
        if (temp_6_2 != 0) {
            temp_5_2 = ((s32) ((M2C_FIELD(temp_18_2, s32 *, 0xC) - temp_6_2) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__00440430(temp_6_2);
            } else {
                func_001395AC__00440430((void *) temp_6_2, (s32) temp_5_2);
            }
        }
        func_003C7EF0__00440430((s32) temp_18_2);
        D_00608C4C__00440430 = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440430);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00440194", D_00669F78);
