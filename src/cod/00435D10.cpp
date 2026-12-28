#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00434EE0__00435D10(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32) __asm__("func_00434EE0");
extern "C" u8 D_005E3C80__00435D10[] __asm__("D_005E3C80");
struct Pool_00435D10 {
    u8 *blocks;
    u8 *free;
    s32 size;
    s32 align;
    s32 per;
    s32 made;
    s32 grows;
    u8 *source;
};
static inline u8 *take_00435D10(Pool_00435D10 *pool) {
    u8 *node;
    if (pool->free == 0) {
        u8 *src;
        u8 *vt;
        u8 *mem;
        u8 *first;
        u8 *p;
        u8 *was;
        s32 n;
        if (pool->grows == 0 && pool->made > 0) return 0;
        src = pool->source;
        vt = *(u8 **)(src + 4);
        mem = ((u8 *(*)(void *, s32))*(u32 *)(vt + 0xC))(src + *(s16 *)(vt + 8), pool->size * pool->per + pool->align + 4);
        *(u8 **)mem = pool->blocks;
        pool->blocks = mem;
        was = pool->free;
        first = (u8 *)(((u32)mem + 4 & -pool->align) + pool->align);
        p = first;
        for (n = pool->per - 1; n > 0; n--) {
            u8 *next = p + pool->size;
            *(u8 **)p = next;
            p = next;
        }
        *(u8 **)p = was;
        pool->free = first;
        pool->made += 1;
    }
    node = pool->free;
    pool->free = *(u8 **)node;
    return node;
}
static inline f32 length2_00435D10(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
/* list where a moving ball touches each triangle of a mesh */
extern "C" void func_00435D10(u8 *ball, u16 *mesh, u8 **list) {
    struct { f32 from[4], to[4], p[3][4], at[4], push[4], normal[4]; } f __attribute__((aligned(16)));
    s32 i, k, c;
    for (i = 0; i < mesh[1]; i++) {
        u16 *tri = (u16 *)((u8 *)mesh + 4 + mesh[0] * 12 + i * 6);
        u8 *hit;
        f32 s, d, n[3], away[3];
        for (k = 0; k < 3; k++) { f.from[k] = ((f32 *)ball)[k]; f.to[k] = ((f32 *)ball)[3 + k]; }
        for (c = 0; c < 3; c++) for (k = 0; k < 3; k++) f.p[c][k] = *(f32 *)((u8 *)mesh + 4 + tri[c] * 12 + k * 4);
        if (func_00434EE0__00435D10(f.from, f.to, f.p[0], f.p[1], f.p[2], f.at, f.push, f.normal, *(f32 *)(ball + 0x18)) == 0) continue;
        hit = take_00435D10((Pool_00435D10 *)D_005E3C80__00435D10);
        *(s32 *)(hit + 0x38) = 0;
        *(s32 *)(hit + 0x34) = 0;
        d = length2_00435D10(f.normal);
        s = d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
        for (k = 0; k < 3; k++) n[k] = f.normal[k] * s;
        d = length2_00435D10(f.push);
        if (9.999999051e-09f < d) {
            s = 0.0f - EE_RSQRT(1.0f, d);
            for (k = 0; k < 3; k++) away[k] = f.push[k] * s;
        } else for (k = 0; k < 3; k++) away[k] = 0.0f - n[k];
        for (k = 0; k < 3; k++) {
            ((f32 *)(hit + 0xC))[k] = away[k];
            ((f32 *)(hit + 0x24))[k] = n[k];
            ((f32 *)hit)[k] = f.at[k] + f.push[k];
            ((f32 *)(hit + 0x18))[k] = f.at[k];
        }
        *(u8 **)(hit + 0x34) = *list;
        *list = hit;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00435D10", func_00435D10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003DCEF8__004360B4(void *, void *, void *, f32) __asm__("func_003DCEF8");
extern "C" M2C_UNK func_00435D10__004360B4(s32, void *, s32) __asm__("func_00435D10");

extern "C" void func_004360B4(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_6;
    s32 var_16;

    if (M2C_FIELD(arg2, u8 *, 0x34) != 0) {
        func_00435D10__004360B4(M2C_FIELD(arg0, s32 *, 0), arg2 + M2C_FIELD(arg2, u16 *, 0x36) + (M2C_FIELD(arg2, u8 *, 0x35) << 0x10), arg3);
    } else if (func_003DCEF8__004360B4(arg2 + 0x10, arg2, arg0 + 4, M2C_FIELD(arg0, f32 *, 0x10)) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg2, u8 *, 0x35) != 0) {
            do {
                temp_6 = (M2C_FIELD(arg2, u16 *, 0x36) + var_16) * 0x38;
                var_16 += 1;
                func_004360B4(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x10) + (temp_6 + 0x10), arg3);
            } while (var_16 < (s32) M2C_FIELD(arg2, u8 *, 0x35));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00435D10", func_004360B4);
#endif
