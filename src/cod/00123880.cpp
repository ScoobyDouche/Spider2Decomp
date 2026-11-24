#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123880);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123B60);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
extern "C" s32 func_0011F638__00123D8C(s32, s32) __asm__("func_0011F638");
extern "C" s32 func_0040FFA8__00123D8C(void *, M2C_UNK) __asm__("func_0040FFA8");

extern "C" s32 func_00123D8C(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    var_5 = 0;
    temp_2 = (arg1 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
        var_5 = func_0040FFA8__00123D8C(temp_2 + 0xC, 0) != 0;
    }
    if (var_5 == 0) {
        return 0;
    }
    return func_0011F638__00123D8C(arg0 + ((arg1 * 0x30) + 0x88), var_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123D8C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E08);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E98);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F10);

/* m2c --context */
extern "C" s32 func_00123F88(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F98);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124158);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_00124310__0012425C(s32, void *, void *) __asm__("func_00124310");
extern "C" void *func_0040FFA8__0012425C(void *) __asm__("func_0040FFA8");

struct H_0012425C { int h; };
struct O_0012425C { char pad[0xC]; H_0012425C h; };
static inline bool ok_0012425C(H_0012425C *p) { return p->h != 0 && func_0040FFA8__0012425C(p) != 0; }

extern "C" s32 func_0012425C(s32 a, O_0012425C *b, O_0012425C *c) {
    if (b != 0 && ok_0012425C(&b->h) && c != 0 && ok_0012425C(&c->h)) {
        return func_00124310__0012425C(a, func_0040FFA8__0012425C(&b->h), func_0040FFA8__0012425C(&c->h));
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_0012425C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124310);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_001244B4);

extern "C" M2C_UNK func_0011FAEC();
extern "C" M2C_UNK func_00159E50(s32);

extern "C" void func_0012464C(s32 arg0) {
    func_0011FAEC();
    func_00159E50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124678);
