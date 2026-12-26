#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 354/354 seeds, cover 1.00; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" u8 D_0063A680__0022D32C[] __asm__("D_0063A680");
extern "C" f32 D_0063A688__0022D32C __asm__("D_0063A688");
extern "C" f32 D_0063A68C__0022D32C __asm__("D_0063A68C");
extern "C" f32 D_0063A690__0022D32C __asm__("D_0063A690");
extern "C" u8 D_006829A0__0022D32C[] __asm__("D_006829A0");
extern "C" u8 D_00638AF0__0022D32C[] __asm__("D_00638AF0");
extern "C" s32 D_005E06C8__0022D32C __asm__("D_005E06C8");

extern "C" u8 *func_001FD8BC__0022D32C(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__0022D32C(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" void func_0022D550__0022D32C(s32) __asm__("func_0022D550");
extern "C" void *func_003C7EA0__0022D32C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__0022D32C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457AB0__0022D32C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0022D32C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__0022D32C() __asm__("func_0058E6C8");

extern "C" s32 func_0022D32C(void *arg)
{
    u8 frame[0x50] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg;
    u8 *vt;
    u8 *obj;
    u8 *adjusted;
    u8 *info;
    u8 *action;
    f32 base;
    f32 value;
    s32 random;

    if (*(s8 *)(self + 0x1A9) != 0)
        return 0;

    vt = *(u8 **)(self + 0x10);
    base = D_0063A688__0022D32C;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)(obj + 0x00);
    adjusted = obj + *(s16 *)(vt + 0x250);
    info = func_0040FD8C__0022D32C(*(u8 **)(self + 0x100) + 0x5C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x254))
        (adjusted, *(s32 *)(info + 0x38));

    action = func_001FD8BC__0022D32C(func_003C7EA0__0022D32C(0xD8), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))
        (action + *(s16 *)(vt + 0x90), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))
        (action + *(s16 *)(vt + 0xB0));

    *(u8 *)(frame + 0x00) = 1;
    *(f32 *)(frame + 0x24) = *(f32 *)(D_006829A0__0022D32C + 0x04);
    *(f32 *)(frame + 0x20) = *(f32 *)(D_006829A0__0022D32C + 0x00);
    *(f32 *)(frame + 0x28) = *(f32 *)(D_006829A0__0022D32C + 0x08);
    *(u8 *)(frame + 0x10) = 0;

    func_00457AB0__0022D32C(frame + 0x30, D_0063A680__0022D32C, -1);
    func_00457AB0__0022D32C(frame + 0x40, D_00638AF0__0022D32C, -1);

    random = func_0058E6C8__0022D32C();
    value = (f32)random * D_0063A68C__0022D32C;
    value = value + base;

    func_001FF8D8__0022D32C(action, frame + 0x30, frame + 0x40,
                  7, 3, frame + 0x00, frame + 0x10, frame + 0x20,
                  base, D_0063A690__0022D32C, value);

    func_00457DD0__0022D32C(frame + 0x40, 2);
    func_00457DD0__0022D32C(frame + 0x30, 2);

    if (D_005E06C8__0022D32C == 0)
        *(u8 *)(action + 0xCD) = 1;
    else
        *(u8 *)(action + 0xCD) = 0;

    *(void (**)(s32))(action + 0x74) = func_0022D550__0022D32C;

    if (*(s8 *)(self + 0x1AB) == 0)
        D_005E06C8__0022D32C = (s32)((u32)D_005E06C8__0022D32C + 1);

    vt = *(u8 **)(self + 0x10);
    *(u8 *)(self + 0x1AB) = 1;
    *(u8 *)(self + 0x1A9) = 1;

    return ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))
        (self + *(s16 *)(vt + 0x38), action);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D32C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__0022D550(void *, void *) __asm__("func_00108BBC");
extern "C" void func_0022C800__0022D550(void *) __asm__("func_0022C800");
extern "C" void func_003B239C__0022D550(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0022D550(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A698__0022D550 __asm__("D_0063A698");

extern "C" void func_0022D550(s32 arg0) {
    s64 sp[4];
    func_003B239C__0022D550(sp);
    func_003B2608__0022D550(sp, (s32) &D_0063A698__0022D550, 0x2F);
    func_0022C800__0022D550(func_00108BBC__0022D550((void *) arg0, sp));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: field 0x188 is read after the call (the draft read it before) */
extern "C" s32 func_0058E6C8__0022D5AC(void *) __asm__("func_0058E6C8");

extern "C" void func_0022D5AC(u8 *p) {
    s32 r;
    f32 base;
    p[0x1A8] = 0;
    r = func_0058E6C8__0022D5AC(p);
    base = *(f32 *)(p + 0x188);
    *(f32 *)(p + 0x1B4) = base + ((f32)r * 9.313225746e-10f - 1.0f) * base * 0.2f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D5AC);
#endif

/* m2c --context */
extern "C" void func_002B2E6C__0022D61C(void *) __asm__("func_002B2E6C");
extern "C" void func_0022D61C(void *arg0) {
    void *temp_2;

    func_002B2E6C__0022D61C(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x1A4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1A0));
}

extern "C" M2C_UNK func_002B0E08__0022D654(void *, s32, s32) __asm__("func_002B0E08");
extern "C" M2C_UNK D_0063C930__0022D654 __asm__("D_0063C930");

extern "C" void *func_0022D654(void *arg0, s32 arg1, s32 arg2) {
    func_002B0E08__0022D654(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C930__0022D654;
    return arg0;
}
