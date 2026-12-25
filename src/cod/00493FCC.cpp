#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (matrix transforms) */
extern "C" u32 D_00609268__00493FCC __asm__("D_00609268");
extern "C" u8 *D_00611FFC__00493FCC __asm__("D_00611FFC");
extern "C" void func_00579568__00493FCC(f32 *, const f32 *, const f32 *) __asm__("func_00579568");

extern "C" void func_00493FCC(u8 *self, u32 *out) {
    u8 *material = *(u8 **)(self + 0x10);
    if (*(u32 *)(material + 0x20) >= 2) {
        out[0] = 1;
        f32 matrix[16] __attribute__((aligned(16)));
        f32 point[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        f32 view[4] __attribute__((aligned(16)));
        f32 *src = *(f32 **)(self + 8);
        for (int i = 0; i < 16; ++i) matrix[i] = src[i];
        u8 *data = *(u8 **)(self + 0xC);
        for (int j = 0; j < 3; ++j) point[j] = *(f32 *)(data + 0x20 + 4 * j);
        point[3] = 1.0f;
        func_00579568__00493FCC(world, matrix, point);
        world[3] = 1.0f;
        func_00579568__00493FCC(view, (f32 *)(D_00611FFC__00493FCC + 0x80), world);
        data = *(u8 **)(self + 0xC);
        *(f32 *)(out + 1) = *(f32 *)(data + 0x30) + view[2];
    } else {
        out[0] = 0;
        material = *(u8 **)(self + 0x10);
        u8 *texture = *(u8 **)(material + 0x1C);
        out[1] = (D_00609268__00493FCC << 16) | *(u16 *)(texture + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_00493FCC);
#endif

struct Name_00494144 { u32 hash; s8 str[28]; };
struct ObjB_00494144 { s32 a; };
struct ObjV_00494144 : ObjB_00494144 { virtual void v0(); virtual Name_00494144 GetName(); };
struct Obj_00494144 : ObjV_00494144 { s32 id; };
extern "C" s32 D_006110D4__00494144 __asm__("D_006110D4");
extern "C" s8 D_00612050__00494144 __asm__("D_00612050");
extern "C" void func_004D2E74__00494144(void *, Name_00494144 *, Obj_00494144 *) __asm__("func_004D2E74");
static inline void reg__00494144(void *list, Obj_00494144 *o) {
    o->id = D_006110D4__00494144;
    D_006110D4__00494144++;
    Name_00494144 n = o->GetName();
    func_004D2E74__00494144(list, &n, o);
}
extern "C" void func_00494144(Obj_00494144 *o) { reg__00494144(&D_00612050__00494144, o); }

INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_004941B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00493FCC", D_00672430);
