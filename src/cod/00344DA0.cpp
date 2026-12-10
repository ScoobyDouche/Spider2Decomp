#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003C7EA0__00344DA0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0064A170__00344DA0 __asm__("D_0064A170");
extern "C" M2C_UNK D_0064B2D8__00344DA0 __asm__("D_0064B2D8");

extern "C" s32 *func_00344DA0(void *arg0) {
    s32 *temp_2;

    temp_2 = func_003C7EA0__00344DA0(0x20);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_0064B2D8__00344DA0;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_0064A170__00344DA0;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00344DA0", func_00344DA0);
#endif

extern "C" s32 func_00344E20(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 0.98 */
extern "C" u32 func_00344E4C(u8 *p, s32 add) {
  u8 *s = *(u8 **)(p + 4);
  u32 v = *(u32 *)(p + 0x1c) + add;
  u32 idx = *(u32 *)(p + 8);
  *(u32 *)(p + 0x1c) = v;
  if (!(idx < *(u32 *)(s + 8))) return 0;
  if (v < *(u32 *)(p + 0xc)) return 1;
  idx++;
  *(u32 *)(p + 8) = idx;
  v = v + 2 - *(u32 *)(p + 0xc);
  *(u32 *)(p + 0x1c) = v;
  if (idx < *(u32 *)(s + 8)) {
    if (!(v < *(u32 *)(*(u8 **)(s + 0xc) + idx * 16))) {
      do {
        idx = *(u32 *)(p + 8);
        v = *(u32 *)(p + 0x1c) + 2 - *(u32 *)(*(u8 **)(s + 0xc) + idx * 16);
        idx++;
        *(u32 *)(p + 8) = idx;
        *(u32 *)(p + 0x1c) = v;
      } while (idx < *(u32 *)(s + 8) && !(v < *(u32 *)(*(u8 **)(s + 0xc) + idx * 16)));
    }
  }
  u8 *src = *(u8 **)(*(u8 **)(p + 4) + 0xc) + *(u32 *)(p + 8) * 16;
  s64 tmp[2];
  __builtin_memcpy(tmp, src, 16);
  __builtin_memcpy(p + 0xc, tmp, 16);
  return (u32)tmp[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00344DA0", func_00344E4C);
#endif

struct E_00344F50 { s32 a, b, c, d; };
struct O_00344F50 { s32 a; s32 b; u32 n; E_00344F50 *p; };
extern "C" void func_00344F50(O_00344F50 *o, s32 d) {
    o->b += d;
    *(s32 *)&o->p += d;
    for (u32 i = 0; i < o->n; i++) {
        o->p[i].b += d;
        o->p[i].c += d;
        o->p[i].d += d;
    }
}
