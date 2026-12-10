#include "common.h"
#include "m2c_macros.h"

extern "C" void func_001DA178(void *arg0) {
    f32 var_f0;

    if ((M2C_FIELD(arg0, s8 *, 0xB8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        var_f0 = 4.3f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DA178", D_00632128);

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* hand repair: virtual calls get the live a1-a3; two 16-byte name buffers at sp+0x10/0x20 */
extern "C" void func_0012AAD0__001DA1A8(f32, f32, f32, f32, f32, f32, f32, s32, s32) __asm__("func_0012AAD0");
extern "C" void func_0012B4E4__001DA1A8(s32, s32) __asm__("func_0012B4E4");
extern "C" u8 *func_001C0B54__001DA1A8(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001DA1A8(f32, void *, void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_001D78F0__001DA1A8(void *, s32, s32, s32) __asm__("func_001D78F0");
extern "C" void *func_003C7EA0__001DA1A8(s32) __asm__("func_003C7EA0");
extern "C" void func_00457AB0__001DA1A8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001DA1A8(void *, s32) __asm__("func_00457DD0");
extern "C" f32 D_00632130__001DA1A8 __asm__("D_00632130");
extern "C" f32 D_00632134__001DA1A8 __asm__("D_00632134");
extern "C" f32 D_00632138__001DA1A8 __asm__("D_00632138");
extern "C" u8 D_00632128__001DA1A8[] __asm__("D_00632128");
typedef u8 *(*fn_001DA1A8)(void *, s32, s32, s32);

static inline u8 *vc_001DA1A8(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001DA1A8)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_001DA1A8(u8 *p, s32 r5, s32 r6, s32 r7) {
    u8 f[0x20] __attribute__((aligned(16)));
    func_001D78F0__001DA1A8(p, r5, r6, r7);
    u8 *q = *(u8 **)(vc_001DA1A8(p, 0x10, 0x60, r5, r6, r7) + 4);
    r5 = (s32)q;
    if (vc_001DA1A8(q, 0, 0x18, r5, r6, r7) != 0) {
        func_0012B4E4__001DA1A8(*(s32 *)(vc_001DA1A8(p, 0x10, 0x60, r5, r6, r7) + 0x38), 1);
        s32 x = *(s32 *)(vc_001DA1A8(p, 0x10, 0x60, 1, r6, r7) + 0x38);
        f32 one = D_00632130__001DA1A8, neg = D_00632138__001DA1A8;
        func_0012AAD0__001DA1A8(D_00632134__001DA1A8, one, one, one, neg, neg, 0.0f, x, 0x16);
    }
    u8 *o = func_001C0B54__001DA1A8(func_003C7EA0__001DA1A8(0x74), p);
    vc_001DA1A8(o, 0x10, 0x90, (s32)p, r6, r7);
    vc_001DA1A8(o, 0x10, 0xB0, (s32)p, r6, r7);
    func_00457AB0__001DA1A8(f, D_00632128__001DA1A8, -1);
    func_00457AB0__001DA1A8(f + 0x10, D_00632128__001DA1A8, -1);
    func_001C12CC__001DA1A8(D_00632130__001DA1A8, o, f, 9, f + 0x10, 0, 0, 0, 1, 0);
    func_00457DD0__001DA1A8(f + 0x10, 2);
    func_00457DD0__001DA1A8(f, 2);
    vc_001DA1A8(p, 0x10, 0x38, (s32)o, 9, (s32)(f + 0x10));
    *(u8 *)(p + 0xB8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DA178", func_001DA1A8);
#endif

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001DA35C(void) {
    func_001D7B8C();
}
