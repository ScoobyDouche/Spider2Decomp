#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D32C);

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
