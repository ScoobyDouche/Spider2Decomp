#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 243/243 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_00669788__004361A0 __asm__("D_00669788");
extern "C" void func_004360B4__004361A0(void *, void *, void *, s32 *) __asm__("func_004360B4");

extern "C" s32 func_004361A0(u8 *a0, u8 *a1)
{
    struct Frame {
        u8 *obj;
        f32 center[3];
        f32 radius;
        u8 pad14[0x0C];
        f32 delta[3];
        u8 pad2C[4];
        f32 sum[3];
        u8 pad3C[4];
        s32 result;
    } frame;

    frame.obj = a0;
    f32 half = D_00669788__004361A0;
    f32 sz = *(f32 *)(a0 + 0x08) + *(f32 *)(a0 + 0x14);
    u8 *p = *(u8 **)(a1 + 0x10) + 0x10;
    f32 sx = *(f32 *)(a0 + 0x00) + *(f32 *)(a0 + 0x0C);
    frame.sum[2] = sz;
    f32 cx = sx * half;
    f32 sy = *(f32 *)(a0 + 0x04) + *(f32 *)(a0 + 0x10);
    f32 cz = sz * half;
    frame.sum[0] = sx;
    frame.center[0] = cx;
    frame.sum[1] = sy;
    f32 cy = sy * half;
    frame.delta[2] = cz;
    frame.delta[0] = cx;
    frame.delta[1] = cy;
    frame.center[1] = cy;
    frame.center[2] = frame.delta[2];

    f32 dx = frame.center[0] - *(f32 *)(frame.obj + 0x00);
    f32 dy = cy - *(f32 *)(frame.obj + 0x04);
    f32 dz = frame.center[2] - *(f32 *)(frame.obj + 0x08);
    frame.delta[0] = dx;
    f32 lengthSq = dx * dx + dy * dy + dz * dz;
    frame.delta[1] = dy;
    frame.delta[2] = dz;

    f32 length = EE_SQRT(lengthSq);
    frame.result = 0;
    frame.radius = length + *(f32 *)(frame.obj + 0x18);
    func_004360B4__004361A0(&frame, a1, p, &frame.result);
    return frame.result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_004361A0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436298);

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436A30);

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436CA8);

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00437500);
