#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK func_0039734C__003973B8(s32, M2C_UNK) __asm__("func_0039734C");
extern "C" f32 D_00659EC4__003973B8 __asm__("D_00659EC4");

extern "C" void func_003973B8(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_SFIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_0039734C__003973B8(temp_4, 3);
        M2C_SFIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_4_2 = M2C_SFIELD(arg0, s32 *, 0x10);
    if (temp_4_2 != 0) {
        func_0039734C__003973B8(temp_4_2, 3);
        M2C_SFIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_SFIELD(arg0, s32 *, 8) = arg1;
    M2C_SFIELD(arg0, f32 *, 0x24) = (f32) D_00659EC4__003973B8;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s32 *, 0x14) = 0;
    M2C_SFIELD(arg0, s32 *, 0x1C) = 0;
    M2C_SFIELD(arg0, s16 *, 0x28) = 0;
    M2C_SFIELD(arg0, s32 *, 0x18) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_003975B0__00397434(void *, void *) __asm__("func_003975B0");
extern "C" M2C_UNK func_0039734C__00397434(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" void *func_003C7EA0__00397434(M2C_UNK) __asm__("func_003C7EA0");
extern "C" f32 D_00659EC4__00397434 __asm__("D_00659EC4");

extern "C" void func_00397434__def(void *arg0, s32 arg1) __asm__("func_00397434");
extern "C" void func_00397434__def(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_4 != NULL) {
        func_0039734C__00397434(temp_4, 3);
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
    temp_2 = func_003C7EA0__00397434(0x2C);
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 1;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    func_003975B0__00397434(temp_2, (void *) arg1);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0xC) = temp_2;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) D_00659EC4__00397434;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_2, s16 *, 0x28) = 0;
    M2C_FIELD(temp_2, f32 *, 0x24) = (f32) D_00659EC4__00397434;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_00397434);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00397434__003974E8(void *, s32) __asm__("func_00397434");
extern "C" void * func_003975B0__003974E8(void *, void *) __asm__("func_003975B0");
extern "C" M2C_UNK func_0039734C__003974E8(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" void *func_003C7EA0__003974E8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" f32 D_00659EC4__003974E8 __asm__("D_00659EC4");

extern "C" void func_003974E8__def(void *arg0, s32 arg1) __asm__("func_003974E8");
extern "C" void func_003974E8__def(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_4 != NULL) {
        func_0039734C__003974E8(temp_4, 3);
        M2C_FIELD(arg0, void **, 0x10) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_00397434__003974E8(arg0, (s32) arg0);
    }
    temp_2 = func_003C7EA0__003974E8(0x2C);
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 1;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    func_003975B0__003974E8(temp_2, (void *) arg1);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x10) = temp_2;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) D_00659EC4__003974E8;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s32 *, 0x18) = 0;
    M2C_FIELD(temp_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_2, s16 *, 0x28) = 0;
    M2C_FIELD(temp_2, f32 *, 0x24) = (f32) D_00659EC4__003974E8;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_003974E8);
#endif

extern "C" M2C_UNK func_0039734C(s32, M2C_UNK);
extern "C" M2C_UNK func_00397434(void *, s32);
extern "C" M2C_UNK func_003974E8(void *, s32);

extern "C" void *func_003975B0(void *arg0, void *arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_0039734C(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_2 != 0) {
        func_0039734C(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(arg0, u16 *, 0x2A) = (u16) M2C_FIELD(arg1, u16 *, 0x2A);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    temp_5 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_5 != 0) {
        func_00397434(arg0, temp_5);
    }
    temp_5_2 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_5_2 != 0) {
        func_003974E8(arg0, temp_5_2);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030C0D0__00397684(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 * func_0030FFD8__00397684(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" M2C_UNK D_0065EC88__00397684 __asm__("D_0065EC88");
extern "C" M2C_UNK D_00685C30__00397684 __asm__("D_00685C30");

extern "C" s32 *func_00397684(void *arg0, s32 arg1, s32 arg2) {
    void *temp_17;

    temp_17 = arg0 + 0x90;
    func_0030FFD8__00397684(arg0, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065EC88__00397684;
    M2C_FIELD(temp_17, f32 *, 0xC) = 0.5f;
    if (arg1 != 0) {
        func_0030C0D0__00397684(arg0, (void *) arg1);
    }
    M2C_FIELD(temp_17, f32 *, 0xC) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(&D_00685C30__00397684, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00685C30__00397684, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(&D_00685C30__00397684, f32 *, 8);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_00397684);
#endif
