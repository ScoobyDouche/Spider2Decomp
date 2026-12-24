#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 422/422 seeds, cover 1.00; arm 24/24 states, cover 0.77 */
extern "C" void func_00350774(u8 *a0) {
    if (*(s8 *)(a0 + 0x24) != 0) {
        u8 *p8 = *(u8 **)(a0 + 8);
        u8 *vt = *(u8 **)(p8 + 0x5C);
        u32 f = ((u32 (*)(void *))(*(void **)(vt + 0x154)))(p8 + *(s16 *)(vt + 0x150));
        if ((f & 8u) != 0 && *(s8 *)(a0 + 0x25) != 0) {
            goto call_134;
        }
        p8 = *(u8 **)(a0 + 8);
        vt = *(u8 **)(p8 + 0x5C);
        f = ((u32 (*)(void *))(*(void **)(vt + 0x154)))(p8 + *(s16 *)(vt + 0x150));
        if ((f & 0x20u) == 0 && *(s8 *)(a0 + 0x3C) == 0) {
            u8 *p20 = *(u8 **)(a0 + 0x20);
            u8 *vt2 = *(u8 **)(p20 + 0x4C);
            ((void (*)(void *, u32, u32, f32))(*(void **)(vt2 + 0x12C)))(
                p20 + *(s16 *)(vt2 + 0x128), *(u32 *)(a0 + 0x2C), *(u32 *)(a0 + 0x30), 0.400000006f);
            return;
        }
        p8 = *(u8 **)(a0 + 8);
        vt = *(u8 **)(p8 + 0x5C);
        f = ((u32 (*)(void *))(*(void **)(vt + 0x154)))(p8 + *(s16 *)(vt + 0x150));
        u8 *p20 = *(u8 **)(a0 + 0x20);
        u32 arg = ((f & 0x40u) != 0) ? *(u32 *)(a0 + 0x28) : *(u32 *)(a0 + 0x2C);
        u8 *vt2 = *(u8 **)(p20 + 0x4C);
        ((void (*)(void *, u32))(*(void **)(vt2 + 0x124)))(p20 + *(s16 *)(vt2 + 0x120), arg);
        return;
    }
    if (*(s8 *)(a0 + 0x25) != 0) {
call_134:
        u8 *p20 = *(u8 **)(a0 + 0x20);
        u8 *vt2 = *(u8 **)(p20 + 0x4C);
        s16 adj2 = *(s16 *)(vt2 + 0x120);
        u8 *p40 = *(u8 **)(a0 + 0x40);
        u32 res = ((u32 (*)(void *, u32, s32))(*(void **)(p40 + 0x134)))(
            a0 + *(s16 *)(p40 + 0x130), *(u32 *)(a0 + 0x28), 0x40);
        ((void (*)(void *, u32))(*(void **)(vt2 + 0x124)))(p20 + adj2, res);
        return;
    }
    u8 *p20 = *(u8 **)(a0 + 0x20);
    u8 *vt2 = *(u8 **)(p20 + 0x4C);
    ((void (*)(void *, u32))(*(void **)(vt2 + 0x124)))(p20 + *(s16 *)(vt2 + 0x120), *(u32 *)(a0 + 0x28));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350774", func_00350774);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00350774", D_006520C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457A7C__003508F4(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK D_00658B18__003508F4 __asm__("D_00658B18");

extern "C" s32 *func_003508F4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00658B18__003508F4;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00457A7C__003508F4((s32) (arg0 + 0x20));
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00350774", func_003508F4);
#endif
