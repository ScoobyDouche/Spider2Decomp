#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00527524(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527524 __asm__("D_0067B520");

extern "C" void func_00527524(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527524;
    if (temp_5 != 0) {
        func_003C7EF0__00527524(arg0, temp_5);
    }
}

extern "C" int func_00527554(void) {
    return 1163087184;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527560(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x20) = p;
    *(u128 *)(b + 0x10) = p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527560);
#endif

extern "C" M2C_UNK func_003C7EF0__00527578(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527578 __asm__("D_0067B520");

extern "C" void func_00527578(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527578;
    if (temp_5 != 0) {
        func_003C7EF0__00527578(arg0, temp_5);
    }
}

extern "C" int func_005275A8(void) {
    return 1145130320;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_005275B4(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x10) = M2C_PADDSH(*(u128 *)(b + 0x10), p);
    *(u128 *)(b + 0x20) = M2C_PADDSH(*(u128 *)(b + 0x20), p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_005275B4);
#endif

extern "C" M2C_UNK func_003C7EF0__005275DC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__005275DC __asm__("D_0067B520");

extern "C" void func_005275DC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__005275DC;
    if (temp_5 != 0) {
        func_003C7EF0__005275DC(arg0, temp_5);
    }
}

extern "C" int func_0052760C(void) {
    return 1447120208;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527618(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x20) = M2C_PSUBSH(*(u128 *)(b + 0x20), p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527618);
#endif

extern "C" M2C_UNK func_003C7EF0__00527634(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527634 __asm__("D_0067B520");

extern "C" void func_00527634(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527634;
    if (temp_5 != 0) {
        func_003C7EF0__00527634(arg0, temp_5);
    }
}

extern "C" int func_00527664(void) {
    return 1347636560;
}

INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527670);

extern "C" M2C_UNK func_003C7EF0__0052795C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052795C __asm__("D_0067B520");

extern "C" void func_0052795C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052795C;
    if (temp_5 != 0) {
        func_003C7EF0__0052795C(arg0, temp_5);
    }
}

extern "C" int func_0052798C(void) {
    return 1329810768;
}

INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527998);

extern "C" M2C_UNK func_003C7EF0__00527BA4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527BA4 __asm__("D_0067B520");

extern "C" void func_00527BA4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527BA4;
    if (temp_5 != 0) {
        func_003C7EF0__00527BA4(arg0, temp_5);
    }
}

extern "C" int func_00527BD4(void) {
    return 1145127248;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527BE0(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)b = M2C_PADDSH(*(u128 *)b, p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527BE0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527BFC);
