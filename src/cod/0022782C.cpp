#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 0.98 */
extern "C" u8 D_006385A0__0022782C[] __asm__("D_006385A0");
extern "C" u8 D_0063A020__0022782C[] __asm__("D_0063A020");
extern "C" void func_00227480__0022782C(void *, u8 *, s32, s32) __asm__("func_00227480");
extern "C" void func_0044AB7C__0022782C(void *, s32) __asm__("func_0044AB7C");
extern "C" void func_00457AD8__0022782C(s32, s32, void *, void *, s32, s64, s32, s32,
    s64, s32, s32, s64, s64, s64, s32, s32, s64, s64, s64, s32) __asm__("func_00457AD8");
extern "C" void func_00457DD0__0022782C(void *, s32) __asm__("func_00457DD0");
extern "C" s64 func_0059FDF0__0022782C(void *, u8 *, s32, s32, f32) __asm__("func_0059FDF0");

extern "C" s32 func_0022782C(s32 out, u8 *q, s32 p3, s32 p4) {
  u8 fr[0x20] __attribute__((aligned(16)));
  u8 *a = fr;          /* sp+0x60 */
  u8 *b = fr + 0x10;   /* sp+0x70 */
  func_0044AB7C__0022782C(a, p4);
  func_00227480__0022782C(b, q, p3, p4);
  void *s;
  if (*(s32 *)(b + 4) < 3) s = D_006385A0__0022782C;
  else s = *(void **)b;
  s32 s17 = *(s32 *)a;
  s64 r0 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x28));
  s64 r1 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x2c));
  s64 r2 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x10));
  s64 r3 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x14));
  s64 r4 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x18));
  s64 r5 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x1c));
  s64 r6 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x20));
  s64 r7 = func_0059FDF0__0022782C(b, q, p3, p4, *(f32 *)(q + 0x24));
  func_00457AD8__0022782C(out, 0, D_0063A020__0022782C, s, s17, r0, p3, s17,
      r1, p3, s17, r2, r3, r4, p3, s17, r5, r6, r7, p3);
  func_00457DD0__0022782C(b, 2);
  func_00457DD0__0022782C(a, 2);
  return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_0022782C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0044B078__002279A0(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_0063D678__002279A0 __asm__("D_0063D678");

extern "C" void *func_002279A0(void *arg0) {
    func_0044B078__002279A0(arg0);
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 2.25f;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D678__002279A0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_002279A0);
#endif

extern "C" M2C_UNK func_003C7EF0__00227A04(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00227A04 __asm__("D_0066AAE0");

extern "C" void func_00227A04(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00227A04;
    if (temp_5 != 0) {
        func_003C7EF0__00227A04(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00227A34(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00227A50(void) {
    func_0044B090();
}

struct Unk00227A6C_0;
struct Unk00227A6C_1;
struct Unk00227A6C_0 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};
struct Unk00227A6C_1 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};

extern "C" void func_00227A6C(Unk00227A6C_1* a4, Unk00227A6C_0* a5) {
    a4->f8 = a5->f8;
    a4->fC = a5->fC;
    a4->f10 = a5->f10;
}

extern "C" void func_00227A88(void) {
}
