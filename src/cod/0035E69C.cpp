#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 21/21 seeds, cover 1.00 */
extern "C" f32 D_00653934__0035E69C __asm__("D_00653934");
extern "C" u8 D_00652A30__0035E69C __asm__("D_00652A30");
extern "C" void func_00352E78__0035E69C(f32, void *, s32, s32, s32) __asm__("func_00352E78");
extern "C" void func_00354B60__0035E69C(void *, s32, s32) __asm__("func_00354B60");
typedef void (*fn4_0035E69C)(void *, s32, s32, s32);
typedef void *(*fn2_0035E69C)(void *, void *, s32, s32);

extern "C" void func_0035E69C(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  s32 c = *(s32 *)(p + 0xc);
  if (c == 0) return;
  u8 *vt = *(u8 **)(p + 0x5c);
  ((fn4_0035E69C)*(void **)(vt + 0x164))(p + *(s16 *)(vt + 0x160), parg1, parg2, parg3);
  if (c != *(s32 *)(p + 0xc))
    func_00352E78__0035E69C(D_00653934__0035E69C, &D_00652A30__0035E69C, parg1, parg2, parg3);
  u8 *o = *(u8 **)(p + 0x60);
  vt = *(u8 **)(o + 0x3c);
  void *r = ((fn2_0035E69C)*(void **)(vt + 0xac))(o + *(s16 *)(vt + 0xa8), o, parg2, parg3);
  s32 n = *(s32 *)(*(u8 **)(p + 0xc) + 0x1c);
  func_00354B60__0035E69C(r, n, n * 0x14 + 0x6e);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E69C", func_0035E69C);
#endif
