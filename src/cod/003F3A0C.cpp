#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F3A0C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D5C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__003F4698(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__003F4698(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" M2C_UNK func_003F3A0C__003F4698(f32 *, f32 *, f32 *, f32 *, s32, M2C_UNK, f32, f32, f32) __asm__("func_003F3A0C");
extern "C" void *D_00608308__003F4698 __asm__("D_00608308");
extern "C" f32 D_00661D7C__003F4698 __asm__("D_00661D7C");

extern "C" void func_003F4698(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_f4 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    temp_f0 = sqrtf((temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1));
    if (!(temp_f0 < 1e-9f)) {
        temp_f0_2 = 1.0f / temp_f0;
        spv10.x = temp_f4 * temp_f0_2;
        spv10.y = temp_f3 * temp_f0_2;
        spv10.z = temp_f1 * temp_f0_2;
        temp_16 = func_003E7534__003F4698(M2C_FIELD(D_00608308__003F4698, s32 *, 0x78), 0);
        temp_f3_2 = M2C_FIELD(arg0, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0);
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
        temp_f0_3 = M2C_FIELD(arg0, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
        spv40.x = temp_f3_2;
        spv40.y = temp_f1_2;
        spv40.z = temp_f0_3;
        spv30.x = temp_f3_2 * 0.5f;
        spv30.y = temp_f1_2 * 0.5f;
        spv30.z = temp_f0_3 * 0.5f;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F4698(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_f2 = spv30.x - M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        temp_f0_4 = spv30.y - M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f1_3 = spv30.z - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f5 = (temp_f2 * spv10.y) - (temp_f0_4 * spv10.x);
        spv20.x = temp_f2;
        spv20.z = temp_f1_3;
        temp_f3_3 = (temp_f1_3 * spv10.x) - (temp_f2 * spv10.z);
        spv20.y = temp_f0_4;
        spv50.z = temp_f5;
        temp_f2_2 = (temp_f0_4 * spv10.z) - (temp_f1_3 * spv10.y);
        spv30.z = temp_f5;
        spv50.y = temp_f3_3;
        spv30.y = temp_f3_3;
        temp_f1_4 = (temp_f2_2 * temp_f2_2) + (temp_f3_3 * temp_f3_3) + (temp_f5 * temp_f5);
        spv50.x = temp_f2_2;
        spv30.x = temp_f2_2;
        if (!(temp_f1_4 < 1e-9f)) {
            if (D_00661D7C__003F4698 < temp_f1_4) {
                temp_f0_5 = fparg0 * 0.5f * (1.0f / sqrtf(temp_f1_4));
                spv30.x = temp_f2_2 * temp_f0_5;
                spv30.y = temp_f3_3 * temp_f0_5;
                spv30.z = temp_f5 * temp_f0_5;
            }
            temp_f7 = M2C_FIELD(arg0, f32 *, 8);
            temp_f10 = M2C_FIELD(arg1, f32 *, 8);
            temp_f1_5 = M2C_FIELD(arg0, f32 *, 0);
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 4);
            temp_f3_4 = M2C_FIELD(arg1, f32 *, 0);
            temp_f0_6 = M2C_FIELD(arg1, f32 *, 4);
            temp_f12 = temp_f3_4 - spv30.x;
            temp_f14 = temp_f10 - spv30.z;
            temp_f13 = temp_f0_6 - spv30.y;
            spv80.z = temp_f14;
            spv60.x = temp_f1_5 + spv30.x;
            spv60.y = temp_f2_3 + spv30.y;
            spv80.x = temp_f12;
            spv80.y = temp_f13;
            spv60.z = temp_f7 + spv30.z;
            spv50.x = temp_f1_5 - spv30.x;
            spv50.y = temp_f2_3 - spv30.y;
            spv50.z = temp_f7 - spv30.z;
            spv70.x = temp_f3_4 + spv30.x;
            spv70.y = temp_f0_6 + spv30.y;
            spv70.z = temp_f10 + spv30.z;
            spv90.x = temp_f12;
            spv90.y = temp_f13;
            spv90.z = temp_f14;
            func_003F3A0C__003F4698(&spv50.x, &spv60.x, &spv70.x, &spv80.x, arg2, 0, temp_f12, temp_f13, temp_f14);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F4698);
#endif

#include <stdarg.h>
extern "C" void func_003F4990(s32 a, s32 b, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

#ifdef NON_MATCHING
/* equivalent: eq 313/313 seeds, cover 1.00 */
/* ghidra */
struct code__003F49B0 {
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
extern "C" u32 D_00608940__003F49B0 __asm__("D_00608940");
extern "C" float D_005E544C__003F49B0 __asm__("D_005E544C");
extern "C" float D_005E5450__003F49B0 __asm__("D_005E5450");
extern "C" float D_00661DBC__003F49B0 __asm__("D_00661DBC");
extern "C" float D_005E5458__003F49B0 __asm__("D_005E5458");
extern "C" u32 D_00686510__003F49B0 __asm__("D_00686510");
extern "C" u32 D_00686514__003F49B0 __asm__("D_00686514");
extern "C" u32 D_00686518__003F49B0 __asm__("D_00686518");
extern "C" u32 D_0068651C__003F49B0 __asm__("D_0068651C");
extern "C" u32 D_00686520__003F49B0 __asm__("D_00686520");
extern "C" u32 D_00686524__003F49B0 __asm__("D_00686524");
extern "C" u32 D_00686528__003F49B0 __asm__("D_00686528");
extern "C" u32 D_0068652C__003F49B0 __asm__("D_0068652C");
extern "C" u32 D_00686530__003F49B0 __asm__("D_00686530");
extern "C" u32 D_00686534__003F49B0 __asm__("D_00686534");
extern "C" u32 D_00686538__003F49B0 __asm__("D_00686538");
extern "C" u32 D_0068653C__003F49B0 __asm__("D_0068653C");
extern "C" u32 D_00686540__003F49B0 __asm__("D_00686540");
extern "C" u32 D_00686544__003F49B0 __asm__("D_00686544");
extern "C" u32 D_00686548__003F49B0 __asm__("D_00686548");
extern "C" u32 D_0068654C__003F49B0 __asm__("D_0068654C");
extern "C" u8 D_00663628__003F49B0 __asm__("D_00663628");
extern "C" s32 func_003C7F50__003F49B0(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_004326F8__003F49B0(s32, s32) __asm__("func_004326F8");

extern "C" s64 func_003F49B0(s64 param_1) {
  bool bVar1;
  float fVar2;
  int iVar3;
  u32 uVar4;
  int iVar5;
  u32 *puVar6;
  u32 *puVar7;
  
  puVar7 = (u32 *)param_1;
  *puVar7 = &D_00663628__003F49B0;
  iVar3 = 5;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  puVar7[0x24] = 0;
  iVar3 = 5;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  puVar7[0x41] = 0;
  iVar3 = 3;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  puVar7[0x5e] = 0;
  iVar3 = func_004326F8__003F49B0(D_00608940__003F49B0,0xf);
  D_005E5450__003F49B0 = (float)iVar3;
  if (D_005E5450__003F49B0 < D_005E544C__003F49B0) {
    D_005E5450__003F49B0 = D_005E544C__003F49B0 + D_00661DBC__003F49B0;
  }
  D_005E5458__003F49B0 = D_00661DBC__003F49B0 / D_005E5450__003F49B0;
  uVar4 = func_003C7F50__003F49B0(0x20,0x240);
  puVar7[1] = uVar4;
  iVar3 = 8;
  do {
    iVar5 = iVar3 * 0x40;
    iVar3 = iVar3 + -1;
    puVar6 = (u32 *)(iVar5 + puVar7[1]);
    *puVar6 = D_00686510__003F49B0;
    puVar6[1] = D_00686514__003F49B0;
    puVar6[2] = D_00686518__003F49B0;
    puVar6[3] = D_0068651C__003F49B0;
    puVar6[4] = D_00686520__003F49B0;
    puVar6[5] = D_00686524__003F49B0;
    puVar6[6] = D_00686528__003F49B0;
    puVar6[7] = D_0068652C__003F49B0;
    puVar6[8] = D_00686530__003F49B0;
    puVar6[9] = D_00686534__003F49B0;
    puVar6[10] = D_00686538__003F49B0;
    puVar6[0xb] = D_0068653C__003F49B0;
    puVar6[0xc] = D_00686540__003F49B0;
    puVar6[0xd] = D_00686544__003F49B0;
    puVar6[0xe] = D_00686548__003F49B0;
    puVar6[0xf] = D_0068654C__003F49B0;
  } while (-1 < iVar3);
  puVar7[0x1c] = 0;
  puVar7[0xc] = D_00686510__003F49B0;
  fVar2 = D_00661DBC__003F49B0;
  puVar7[0xd] = D_00686514__003F49B0;
  puVar7[0xe] = D_00686518__003F49B0;
  puVar7[0xf] = D_0068651C__003F49B0;
  puVar7[0x10] = D_00686520__003F49B0;
  puVar7[0x11] = D_00686524__003F49B0;
  puVar7[0x12] = D_00686528__003F49B0;
  puVar7[0x13] = D_0068652C__003F49B0;
  puVar7[0x14] = D_00686530__003F49B0;
  puVar7[0x15] = D_00686534__003F49B0;
  puVar7[0x16] = D_00686538__003F49B0;
  puVar7[0x17] = D_0068653C__003F49B0;
  puVar7[0x18] = D_00686540__003F49B0;
  puVar7[0x19] = D_00686544__003F49B0;
  puVar7[0x1a] = D_00686548__003F49B0;
  puVar7[0x1b] = D_0068654C__003F49B0;
  puVar7[2] = 0;
  puVar7[4] = 0;
  puVar7[3] = 0;
  puVar7[5] = 0;
  puVar7[7] = 0;
  ((f32 *)puVar7)[6] = fVar2;
  puVar7[8] = 0;
  ((f32 *)puVar7)[10] = fVar2;
  puVar7[9] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F49B0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D7C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661DBC);
