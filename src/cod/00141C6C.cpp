#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00141C6C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00142120(s32 arg0, void *arg1, void *arg2, void *arg3, s32 arg4, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    s32 var_2;

    if (fparg0 < 0.0f) {
        return 0;
    }
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f5 = temp_f1 - M2C_FIELD(arg2, f32 *, 4);
    spv0.z = temp_f2 - M2C_FIELD(arg2, f32 *, 8);
    spv10.z = temp_f2 - M2C_FIELD(arg3, f32 *, 8);
    spv0.x = temp_f3 - M2C_FIELD(arg2, f32 *, 0);
    spv0.y = temp_f5;
    spv10.x = temp_f3 - M2C_FIELD(arg3, f32 *, 0);
    spv10.y = temp_f1 - M2C_FIELD(arg3, f32 *, 4);
    if ((arg4 != 0) || (fabsf(temp_f5) < 1.0f)) {
        spv0.y = 0.0f;
        spv10.y = 0.0f;
    }
    var_2 = 0;
    if ((((spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z)) <= (fparg0 * fparg0)) || (((spv0.x * spv10.x) + (spv0.y * spv10.y) + (spv0.z * spv10.z)) < 0.0f)) {
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142120);
#endif

void ai_locomotion::vfunc_08() {
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 1.00 */
extern "C" f32 D_006292E0__00142224 __asm__("D_006292E0");
extern "C" f32 D_006292E4__00142224 __asm__("D_006292E4");
extern "C" f32 D_006292E8__00142224 __asm__("D_006292E8");
extern "C" f32 D_006292EC__00142224 __asm__("D_006292EC");
extern "C" f32 *func_0013E174__00142224(void *, void *) __asm__("func_0013E174");

extern "C" s32 func_00142224(u8 *p, f32 *src) {
  if (*(s8 *)(p + 0x149) != 0) return 0;
  if (*(s8 *)(p + 0x148) != 0) return 0;
  f32 *v = (f32 *)(p + 0xe8);
  f32 *d = (f32 *)(p + 0xf4);
  *(f32 *)(p + 0x54) = D_006292E0__00142224;
  v[0] = src[0];
  v[1] = src[1];
  v[2] = src[2];
  f32 *q = func_0013E174__00142224(p, src);
  f32 dz = v[2] - q[2];
  f32 dy = v[1] - q[1];
  f32 dx = v[0] - q[0];
  f32 lo = D_006292E4__00142224;
  d[0] = dx;
  d[1] = dy;
  d[2] = dz;
  dx = d[0];
  f32 l = dx * dx + dy * dy + dz * dz;
  if (lo < l) {
    if (D_006292E8__00142224 < l) {
      f32 k = D_006292EC__00142224 / sqrtf(l);
      d[0] = dx * k;
      d[1] = d[1] * k;
      d[2] = d[2] * k;
    }
    *(u8 *)(p + 0x13d) = 1;
    u8 *vt = *(u8 **)(p + 0x150);
    ((void (*)(u8 *, f32 *, f32))*(void **)(vt + 0x54))(p + *(s16 *)(vt + 0x50), d, 0.0f);
    *(f32 *)(p + 0x58) = 0.0f;
    f32 *r = func_0013E174__00142224(p, d);
    *(f32 *)(p + 0xdc) = r[0];
    *(f32 *)(p + 0xe0) = r[1];
    *(f32 *)(p + 0xe4) = r[2];
    return 1;
  }
  u8 *vt = *(u8 **)(p + 0x150);
  ((void (*)(u8 *, f32 *))*(void **)(vt + 0xc4))(p + *(s16 *)(vt + 0xc0), d);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142224);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E174__001423C8(void *) __asm__("func_0013E174");
extern "C" s32 func_001423C8(void *arg0, void *arg1, f32 fparg0) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x149) == 0) {
        if ((fparg0 > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x148) == 0)) {
            M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
            temp_17 = arg0 + 0xF4;
            M2C_FIELD(arg0, f32 *, 0xF4) = (f32) M2C_FIELD(arg1, f32 *, 0);
            temp_f1 = M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(temp_17, f32 *, 4) = temp_f1;
            temp_f0 = M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(temp_17, f32 *, 8) = temp_f0;
            temp_f3 = M2C_FIELD(arg0, f32 *, 0xF4);
            temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
            if (temp_f0_2 > 9.9999994e-11f) {
                temp_f2 = 1.0f / sqrtf(temp_f0_2);
                M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (temp_f3 * temp_f2);
                M2C_FIELD(temp_17, f32 *, 4) = (f32) (M2C_FIELD(temp_17, f32 *, 4) * temp_f2);
                M2C_FIELD(temp_17, f32 *, 8) = (f32) (M2C_FIELD(temp_17, f32 *, 8) * temp_f2);
            }
            temp_2 = func_0013E174__001423C8(arg0);
            temp_3 = arg0 + 0xE8;
            temp_f0_3 = M2C_FIELD(temp_2, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0);
            sp8 = M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
            temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0xE8) = temp_f0_3;
            M2C_FIELD(temp_3, f32 *, 4) = temp_f1_2;
            M2C_FIELD(temp_3, f32 *, 8) = sp8;
            M2C_FIELD(arg0, s8 *, 0x13D) = 1;
            temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
            M2C_FIELD(temp_2_2, void (**)(void *, void *, M2C_UNK, f32, f32), 0x54)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x50), temp_17, 0, temp_f0_3, temp_f1_2);
            M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
            temp_2_3 = func_0013E174__001423C8(arg0);
            temp_4 = arg0 + 0xDC;
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
            return 1;
        }
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_001423C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
extern "C" f32 D_006292F8__00142554 __asm__("D_006292F8");
extern "C" u8 *func_0013E0E4__00142554(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E174__00142554(void *) __asm__("func_0013E174");
typedef u8 *(*vf_00142554)(u8 *, s32, void *);

extern "C" void func_00142554(u8 *p) {
  if (*(s8 *)(p + 0x13d) == 0) return;
  u8 *o = func_0013E0E4__00142554(p);
  u8 *vt = *(u8 **)o;
  void *fn = *(void **)(vt + 0x474);
  ((vf_00142554)fn)(o + *(s16 *)(vt + 0x470), 4, fn);
  o = *(u8 **)(p + 0x20);
  vt = *(u8 **)o;
  if (((vf_00142554)*(void **)(vt + 0x2d4))(o + *(s16 *)(vt + 0x2d0), (s32)o, 0) != 0) {
    o = *(u8 **)(p + 0x20);
    vt = *(u8 **)o;
    u8 *r = ((vf_00142554)*(void **)(vt + 0x2d4))(o + *(s16 *)(vt + 0x2d0), (s32)o, 0);
    o = *(u8 **)(r + 4);
    vt = *(u8 **)o;
    ((vf_00142554)*(void **)(vt + 0x474))(o + *(s16 *)(vt + 0x470), 4, o);
  }
  *(u8 *)(p + 0x13d) = 0;
  *(s32 *)(p + 0x58) = 0;
  *(f32 *)(p + 0x54) = D_006292F8__00142554;
  *(s32 *)(p + 0x128) = 9;
  *(s32 *)(p + 0x124) = 9;
  f32 *v = func_0013E174__00142554(p);
  *(f32 *)(p + 0xdc) = v[0];
  *(f32 *)(p + 0xe0) = v[1];
  *(f32 *)(p + 0xe4) = v[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142554);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.78 */
/* hand repair: returns func_00419D04() != 0; vcall a1..a3 */
extern "C" u8 *func_0013E0E4__0014263C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0014263C(void *) __asm__("func_00419D04");
typedef s32 (*vf_0014263C)(void *, s32, void *, s32);

extern "C" s32 func_0014263C(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u32 sp[2];
    u32 *h;
    s32 st = *(s32 *)(p + 0xc);
    if (st == 3) {
        u8 *a = func_0013E0E4__0014263C(p);
        u8 *vt = *(u8 **)a;
        s32 n = *(s8 *)(p + 0x13d) ? 4 : 2;
        sp[1] = ((vf_0014263C)*(void **)(vt + 0x48c))(a + *(s16 *)(vt + 0x488), n, vt, 0);
        h = &sp[1];
    } else {
        if (st < 4) return 0;
        if (st != 4) return 0;
        u8 *vt = *(u8 **)(p + 0x150);
        if (((vf_0014263C)*(void **)(vt + 0x2d4))(p + *(s16 *)(vt + 0x2d0), parg1, (void *)parg2, parg3) != 1) return 0;
        u8 *a = func_0013E0E4__0014263C(p);
        vt = *(u8 **)a;
        s32 n = *(s8 *)(p + 0x13d) ? 4 : 2;
        sp[0] = ((vf_0014263C)*(void **)(vt + 0x48c))(a + *(s16 *)(vt + 0x488), n, 0, 0);
        h = &sp[0];
    }
    return func_00419D04__0014263C(h) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_0014263C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005DF840__00142728 __asm__("D_005DF840");
extern "C" u32 D_006292FC__00142728 __asm__("D_006292FC");
extern "C" u32 D_00681078__00142728 __asm__("D_00681078");
extern "C" u32 D_00681080__00142728 __asm__("D_00681080");
extern "C" u32 D_0068107C__00142728 __asm__("D_0068107C");

extern "C" u32 * func_00142728() {
  if (D_005DF840__00142728 == 0) {
    D_00681078__00142728 = 0;
    D_00681080__00142728 = 0;
    D_005DF840__00142728 = 1;
    D_0068107C__00142728 = D_006292FC__00142728;
  }
  return &D_00681078__00142728;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142728);
#endif
