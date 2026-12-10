#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0063B25C__0024D8B8 __asm__("D_0063B25C");
extern "C" void func_001C0A84__0024D8B8(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__0024D8B8(s32, u8 *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024D8B8(s32, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__0024D8B8(s32, s32) __asm__("func_00232520");
extern "C" s32 func_00238174__0024D8B8(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024D8B8(s32, s32) __asm__("func_002384AC");
extern "C" void func_002388E8__0024D8B8(s32, f32) __asm__("func_002388E8");

extern "C" void func_0024D8B8(u8 *self) {
    u8 col[4];
    u8 v = 0xFF;
    f32 zero = 0.0f;

    func_002388E8__0024D8B8(*(s32 *)(self + 0x2C), zero);
    if (func_00238174__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30)) == 0) {
        func_002384AC__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30));
        *(u32 *)(*(s32 *)(self + 0x34) + 0xC0) &= 0xFFFFFFFE;
        func_00230EA0__0024D8B8(*(s32 *)(self + 0x34), zero, D_0063B25C__0024D8B8);
    }
    col[3] = 0;
    col[2] = v;
    col[0] = v;
    col[1] = v;
    func_0022E5C8__0024D8B8(*(s32 *)(self + 0x34), col);
    if (*(s32 *)(self + 0x58) != 0) {
        func_00232520__0024D8B8(*(s32 *)(self + 0x34), *(s32 *)(self + 0x58));
    }
    func_001C0A84__0024D8B8(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D8B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
extern "C" f32 D_0063B260__0024D97C __asm__("D_0063B260");
extern "C" f32 D_0063B264__0024D97C __asm__("D_0063B264");
extern "C" f32 D_0063B268__0024D97C __asm__("D_0063B268");
extern "C" void func_001C0AB0__0024D97C(void *, s32, s32, s32) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__0024D97C(s32, void *, s32, s32) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024D97C(s32, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__0024D97C(s32, s32) __asm__("func_00231074");
extern "C" s32 func_00232450__0024D97C(s32, s32) __asm__("func_00232450");
extern "C" s32 func_00233C44__0024D97C(s32, s32) __asm__("func_00233C44");
extern "C" void func_00233CA0__0024D97C(s32, void *, s32, f32) __asm__("func_00233CA0");
extern "C" void func_00238434__0024D97C(s32, s32, s32, s32) __asm__("func_00238434");
extern "C" void func_002388E8__0024D97C(s32, s32, s32, s32, f32) __asm__("func_002388E8");
extern "C" void func_0030AD58__0024D97C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003C7EA0__0024D97C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__0024D97C(void *) __asm__("func_0040FCB8");
extern "C" void func_00449180__0024D97C(void *, s32, void *) __asm__("func_00449180");

static inline void cp_0024D97C(u8 *d, u8 *s) {
  ((f32 *)d)[0] = ((f32 *)s)[0]; ((f32 *)d)[1] = ((f32 *)s)[1]; ((f32 *)d)[2] = ((f32 *)s)[2];
}

extern "C" void func_0024D97C(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  u8 fr[0x40] __attribute__((aligned(16)));
  func_001C0AB0__0024D97C(p, parg1, parg2, parg3);
  func_002388E8__0024D97C(*(s32 *)(p + 0x2c), parg1, parg2, parg3, 0.0f);
  cp_0024D97C(fr, p + 0x3c);
  cp_0024D97C(fr + 0x10, p + 0x48);
  u8 *r = func_0040FCB8__0024D97C(p + 0x38);
  s32 a2 = parg2;
  if (r != 0) {
    if (*(u32 *)(r + 8) & 0x10000000) func_0030AD58__0024D97C(r);
    func_00449180__0024D97C(fr + 0x20, *(s32 *)(r + 0x30), fr);
    cp_0024D97C(fr, fr + 0x20);
    if (*(u32 *)(r + 8) & 0x10000000) func_0030AD58__0024D97C(r);
    func_00449180__0024D97C(fr + 0x20, *(s32 *)(r + 0x30), fr + 0x10);
    cp_0024D97C(fr + 0x10, fr + 0x20);
    a2 = (s32)(fr + 0x10);
  }
  f32 k = D_0063B260__0024D97C;
  func_00238434__0024D97C(*(s32 *)(p + 0x2c), *(s32 *)(p + 0x30), a2, parg3);
  *(u32 *)(*(u8 **)(p + 0x34) + 0xc0) |= 1;
  fr[0x30] = 0xff;
  fr[0x32] = 0xff;
  fr[0x31] = 0xff;
  fr[0x33] = 0;
  func_0022E5C8__0024D97C(*(s32 *)(p + 0x34), fr + 0x30, 0xff, parg3);
  func_00231074__0024D97C(*(s32 *)(p + 0x34), 1);
  func_00230EA0__0024D97C(*(s32 *)(p + 0x34), k, D_0063B264__0024D97C);
  s32 m = func_003C7EA0__0024D97C(0x30);
  s32 n = func_00233C44__0024D97C(m, *(s32 *)(p + 0x34));
  func_00233CA0__0024D97C(n, fr + 0x10, -1, D_0063B268__0024D97C);
  s32 h = func_00232450__0024D97C(*(s32 *)(p + 0x34), n);
  *(f32 *)(p + 0x54) = k;
  *(s32 *)(p + 0x58) = h;
  *(s32 *)(p + 0x5c) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D97C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0024DB60(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x3C;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    temp_3 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (M2C_FIELD(arg0, s32 *, 0x30) << 2)), s32 *, 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DB60);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DBC4);

/* m2c --context */
extern "C" void func_002432FC__0024E2C4(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063B998__0024E2C4 __asm__("D_0063B998");

extern "C" void *func_0024E2C4(void *arg0, s32 arg1) {
    func_002432FC__0024E2C4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B998__0024E2C4;
    return arg0;
}
