#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 405/405 seeds, cover 0.98; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_0030B3C0__00426E1C(void *) __asm__("func_0030B3C0");
extern "C" f32 D_00667DB8__00426E1C __asm__("D_00667DB8");
extern "C" f32 D_00668360__00426E1C[] __asm__("D_00668360");
extern "C" f32 D_00668370__00426E1C[] __asm__("D_00668370");
extern "C" f32 D_00686ED0__00426E1C[] __asm__("D_00686ED0");

extern "C" void func_00426E1C(u8 *self, u8 *a, u8 *b)
{
    s32 i;
    s32 j;
    s32 offset;
    u8 *src;
    u8 *entry;
    u8 *obj;
    u8 *dst;
    f32 ax, ay, az;
    f32 bx, by, bz;
    f32 cx, cy, cz;
    f32 tx, ty, tz;
    f32 xx, xy, xz, xw;
    f32 yx, yy, yz;
    f32 zx, zy, zz, zw;
    f32 len, scale;
    f32 one, nextOne;

    for (i = 0; i < *(s32 *)(self + 0xB30); i++) {
        offset = i * 0x2C;
        one = D_00667DB8__00426E1C;

        for (j = 0; j < 2; j++) {
            src = j == 0 ? a : b;

            ax = *(f32 *)(src + 0x00);
            ay = *(f32 *)(src + 0x04);
            az = *(f32 *)(src + 0x08);
            bx = *(f32 *)(src + 0x10);
            by = *(f32 *)(src + 0x14);
            bz = *(f32 *)(src + 0x18);
            cx = *(f32 *)(src + 0x20);
            cy = *(f32 *)(src + 0x24);
            cz = *(f32 *)(src + 0x28);
            tx = *(f32 *)(src + 0x30);
            ty = *(f32 *)(src + 0x34);
            tz = *(f32 *)(src + 0x38);

            len = ax * ax + ay * ay;
            len = len + D_00668360__00426E1C[0] * (az * az);
            if (len == 0.0f)
                scale = D_00668370__00426E1C[0];
            else
                scale = 0.0f + EE_RSQRT(1.0f, len);

            xx = ax * scale;
            xy = ay * scale;
            xz = az * scale;
            xw = 0.0f * scale;

            cx = xy * bz - by * xz;
            cy = xz * bx - bz * xx;
            cz = xx * by - bx * xy;

            len = cx * cx + cy * cy;
            len = len + D_00668360__00426E1C[0] * (cz * cz);
            if (len == 0.0f)
                scale = D_00668370__00426E1C[0];
            else
                scale = 0.0f + EE_RSQRT(1.0f, len);

            zx = cx * scale;
            zy = cy * scale;
            zz = cz * scale;
            zw = 0.0f * scale;

            yx = zy * xz - xy * zz;
            yy = zz * xx - xz * zx;
            yz = zx * xy - xx * zy;

            entry = *(u8 **)(self + 0xB2C) + offset;
            obj = *(u8 **)(entry + 0x20);

            if (j == 0) {
                nextOne = D_00667DB8__00426E1C;
                dst = *(u8 **)(obj + 0x30);
            } else {
                if (*(u8 *)(obj + 0x5A) & 1)
                    func_0030B3C0__00426E1C(obj);
                dst = *(u8 **)(obj + 0x0C);
            }

            *(f32 *)(dst + 0x00) = xx;
            *(f32 *)(dst + 0x04) = xy;
            *(f32 *)(dst + 0x08) = xz;
            *(f32 *)(dst + 0x0C) = xw;
            *(f32 *)(dst + 0x10) = yx;
            *(f32 *)(dst + 0x14) = yy;
            *(f32 *)(dst + 0x18) = yz;
            *(f32 *)(dst + 0x1C) = 0.0f;
            *(f32 *)(dst + 0x20) = zx;
            *(f32 *)(dst + 0x24) = zy;
            *(f32 *)(dst + 0x28) = zz;
            *(f32 *)(dst + 0x2C) = zw;
            *(f32 *)(dst + 0x30) = tx;
            *(f32 *)(dst + 0x34) = ty;
            *(f32 *)(dst + 0x38) = tz;
            *(f32 *)(dst + 0x3C) = one;

            one = nextOne;
        }

        entry = *(u8 **)(self + 0xB2C) + offset;
        obj = *(u8 **)(entry + 0x20);
        *(u32 *)(obj + 0x08) &= 0xEFFFFFFF;

        a += 0x40;
        b += 0x40;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00426E1C", func_00426E1C);
#endif

/* ghidra */
typedef void code(...);

extern "C" u32 func_00427378(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xb30)) {
    iVar1 = *(int *)(param_1 + 0xb2c);
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar1 + 0x24) == param_2) {
        return *(u32 *)(iVar1 + 0x20);
      }
      iVar1 = iVar1 + 0x2c;
    } while (iVar2 < *(int *)(param_1 + 0xb30));
  }
  return *(u32 *)(*(int *)(param_1 + 0xb2c) + 0x20);
}
