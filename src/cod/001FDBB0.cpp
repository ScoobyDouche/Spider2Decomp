#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FDBB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B08);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B14);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B18);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B1C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B20);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B24);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B28);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B2C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B30);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B34);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B38);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B3C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B40);

INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FEE54);

INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF0C8);

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.92 */
extern "C" f32 D_00638B54__001FF778 __asm__("D_00638B54");
extern "C" f32 D_00638B58__001FF778 __asm__("D_00638B58");
extern "C" void func_0010B8AC__001FF778(void *, s32, void *, s32) __asm__("func_0010B8AC");
extern "C" void func_00126698__001FF778(void *, void *, s32, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001FF778(void *, s32, s32, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__001FF778(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001FF778(void *, s32, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__001FF778(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_00419D04__001FF778(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__001FF778(void *, void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001FF778(void *, s32, s32, s32) __asm__("func_00457DD0");
typedef void *(*fn_001FF778)(void *, s32, s32, s32);
typedef void (*fns_001FF778)(void *, void *, s32, s32);

extern "C" void func_001FF778(u8 *p, s32 a, s32 parg2, s32 parg3) {
  u8 f[0x90] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)(p + 0x10);
  void *r = ((fn_001FF778)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a, parg2, parg3);
  func_00126698__001FF778(f, r, 9, parg3, D_00638B54__001FF778, D_00638B58__001FF778);
  vt = *(u8 **)(p + 0x10);
  *(s32 *)(f + 0x3c) = 1;
  u8 *o = (u8 *)((fn_001FF778)*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), a, 9, parg3);
  u8 *ovt = *(u8 **)o;
  s32 la1 = *(s32 *)(p + 0x48);
  *(void **)(f + 0x80) = ((fn_001FF778)*(void **)(ovt + 0x48c))(o + *(s16 *)(ovt + 0x488), la1, (s32)*(void **)(ovt + 0x48c), parg3);
  u8 *h = func_00419D04__001FF778(f + 0x80);
  s32 la2 = (s32)h;
  if (h != 0) {
    u8 *hv = *(u8 **)(h + 0x70);
    ((fns_001FF778)*(void **)(hv + 0x54))(f + 0x60, h + *(s16 *)(hv + 0x50), (s32)h, parg3);
    func_00457AB0__001FF778(f + 0x50, f + 0x60, -1, parg3);
    if (*(void **)(f + 0xc) == 0) {
      void *n = func_003C7EA0__001FF778(0x20);
      func_003B239C__001FF778(n);
      *(void **)(f + 0xc) = n;
    }
    func_003B2608__001FF778(*(void **)(f + 0xc), *(s32 *)(f + 0x50), 0x30, parg3);
    func_00457DD0__001FF778(f + 0x50, 2, 0x30, parg3);
    la1 = 2; la2 = 0x30;
  }
  vt = *(u8 **)(p + 0x10);
  r = ((fn_001FF778)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), la1, la2, parg3);
  func_0010B8AC__001FF778(r, a, f, parg3);
  func_0012676C__001FF778(f, 2, (s32)f, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF778);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FF8D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B70);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B78);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B7C);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B80);

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B84);

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFC40(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x78, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    arg0 = (u8 *)arg0 + 0x78;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FFC40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFCA8(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x8C, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    arg0 = (u8 *)arg0 + 0x8C;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDBB0", func_001FFCA8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001FDBB0", D_00638B98);
