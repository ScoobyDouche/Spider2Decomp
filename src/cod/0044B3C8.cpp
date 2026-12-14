#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0044B3C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, s16 *, 0x10) = -1;
    M2C_FIELD(arg0, s16 *, 0xE) = -1;
    M2C_FIELD(arg0, s16 *, 0xC) = -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B3C8);
#endif

extern "C" void func_0044B3F4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12) = 1;
}

extern "C" s32 func_0044B400(s32 *arg0, s32 arg1) {
    return (*arg0 & (0x100 << arg1)) != 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0 on to func_0044B4FC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0044B4FC__0044B418(void *) __asm__("func_0044B4FC");
extern "C" M2C_UNK D_0066AA80__0044B418 __asm__("D_0066AA80");

extern "C" s32 *func_0044B418(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_0066AA80__0044B418;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_0044B4FC__0044B418(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B418);
#endif

/* m2c --context */
extern "C" void sm2v_free__0044B474(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__0044B474(void *, s32) __asm__("func_001395AC");
struct Alloc_0044B474 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__0044B474(p);
        else sm2v_pool__0044B474(p, n);
    }
};
struct Vec_0044B474 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_0044B474() { if (start) Alloc_0044B474::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__0044B474(void *, s32) __asm__("func_001395AC");
extern "C" void func_00217768__0044B474(void *, s32) __asm__("func_00217768");
extern "C" void func_003C7EF0__0044B474(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0044B4FC__0044B474(void *) __asm__("func_0044B4FC");
extern "C" M2C_UNK D_0066AA80__0044B474 __asm__("D_0066AA80");

extern "C" void func_0044B474(void *arg0, s32 arg1) {
    s32 temp_4;
    u32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_0066AA80__0044B474;
    func_0044B4FC__0044B474(arg0);
    ((Vec_0044B474 *)((char *)arg0 + 0x28))->~Vec_0044B474();
    func_00217768__0044B474(arg0, arg1);
}

extern "C" void func_0044B4FC(void *arg0)
{
  *((s32 *) (0x38 + ((s8 *) arg0))) = 0;
  *((u32 *) (((u8 *) arg0) + 0x3C)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x2C)) = (u32) (*((u32 *) (0x28 + ((u8 *) arg0))));
}

extern "C" void func_0044B510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
}

struct E_0044B520 { f32 x, y, z; s32 w; };
struct S_0044B520 { u8 pad[0x28]; E_0044B520 **begin; E_0044B520 **end; u8 pad2[0xC]; s32 idx; };
struct V3_0044B520 { f32 x, y, z; };
extern "C" s32 func_0044B520(S_0044B520 *s, V3_0044B520 *out, s32 *w) {
    *w = 0;
    if (s->begin != s->end) {
        if (s->idx < s->end - s->begin) {
            E_0044B520 *e = *(E_0044B520 **)((u8 *)s->begin + (s->idx << 2));
            out->x = e->x; out->y = e->y; out->z = e->z;
            E_0044B520 **b = s->begin; *w = (*(E_0044B520 **)((s32)b + (s->idx << 2)))->w;
            return 1;
        }
    }
    return 0;
}
