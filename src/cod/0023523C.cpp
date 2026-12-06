#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00682990__0023523C __asm__("D_00682990");

extern "C" void func_0023523C(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
    temp_3 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_f1_2 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1_2;
    temp_f0_3 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 8) = temp_f0_3;
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_f0_4 = (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3);
    if (temp_f0_4 > 0.0001f) {
        temp_f2_2 = 1.0f / sqrtf(temp_f0_4);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f3_2 * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_0023523C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235374);

/* m2c --context */
extern "C" s32 * func_00233200__00235864(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F7C8__00235864 __asm__("D_0063F7C8");

extern "C" s32 *func_00235864(void *arg0, s32 arg1) {
    func_00233200__00235864(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8__00235864;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0023324C(void *, s32);
extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK D_0063F7C8;

extern "C" void func_002358A8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8;
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_0023324C(arg0, arg1);
}

/* m2c --context */
extern "C" void * func_0022E560__00235900(void *) __asm__("func_0022E560");
extern "C" s32 func_00231520__00235900(void *) __asm__("func_00231520");
extern "C" s32 func_00231528__00235900(void *) __asm__("func_00231528");
extern "C" void * func_00231530__00235900(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__00235900(s32) __asm__("func_0023167C");
extern "C" s32 * func_003C1354__00235900(void *) __asm__("func_003C1354");
extern "C" void func_003C1AEC__00235900(void *, void *, void *, void *, s32, void *, s32, f32) __asm__("func_003C1AEC");
extern "C" void *func_003C7EA0__00235900(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00235900(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 *temp_3;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    void *temp_19;

    M2C_FIELD(arg0, s32 **, 0x1C) = func_003C1354__00235900(func_003C7EA0__00235900(0x24));
    temp_19 = func_00231530__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_18 = func_0023167C__00235900((s32) M2C_FIELD(arg0, void **, 0x10));
    temp_17 = func_00231528__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_16 = func_00231520__00235900(M2C_FIELD(arg0, void **, 0x10));
    func_003C1AEC__00235900(M2C_FIELD(arg0, s32 **, 0x1C), temp_19, (void *) temp_18, (void *) temp_17, temp_16, (void *) arg1, M2C_FIELD(func_0022E560__00235900(M2C_FIELD(arg0, void **, 0x10)), s32 *, 0x38), fparg0);
    temp_3 = M2C_FIELD(arg0, s32 **, 0x1C);
    if (arg3 != 0) {
        M2C_FIELD(temp_3, s8 *, 0x20) = 1;
    } else {
        M2C_FIELD(temp_3, s8 *, 0x20) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x1C), s8 *, 0x21) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00230A68__00235A10(void *, void *, s32) __asm__("func_00230A68");
extern "C" s32 func_00231520__00235A10(void *) __asm__("func_00231520");
extern "C" s32 func_00231528__00235A10(void *) __asm__("func_00231528");
extern "C" void * func_00231530__00235A10(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00235A10(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_00231870__00235A10(void *, void *) __asm__("func_00231870");
extern "C" void func_002321D4__00235A10(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__00235A10(void *, f32) __asm__("func_00233320");
extern "C" void func_003C2238__00235A10(s32, f32) __asm__("func_003C2238");
extern "C" void func_003C2F5C__00235A10(s32, void *, M2C_UNK *, s32, s32) __asm__("func_003C2F5C");
extern "C" void func_003C307C__00235A10(s32, s32, void *) __asm__("func_003C307C");

extern "C" s32 func_00235A10(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 temp_16;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_16;
    s32 var_18;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        goto block_2;
    }
    return 1;
block_2:
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), 0, func_00231530__00235A10(M2C_FIELD(arg0, void **, 0x10)));
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        goto block_7;
    }
    var_18 = 1;
    var_16 = 0;
    goto loop_5;
block_4:
    temp_6 = var_16;
    var_16 += 1;
    func_00230A68__00235A10(sp, temp_5, temp_6);
    temp_5_2 = var_18;
    var_18 += 1;
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), temp_5_2, sp);
loop_5:
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    if (var_16 < func_00231520__00235A10(M2C_FIELD(arg0, void **, 0x10))) {
        goto block_4;
    }
    func_00231870__00235A10(sp, temp_5);
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), var_18, sp);
block_7:
    func_003C2238__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), fparg0);
    temp_16 = func_00231528__00235A10(M2C_FIELD(arg0, void **, 0x10));
    func_003C2F5C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), sp, sp10, temp_16, func_00231520__00235A10(M2C_FIELD(arg0, void **, 0x10)));
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        goto block_9;
    }
    func_002315E8__00235A10(M2C_FIELD(arg0, void **, 0x10), sp10);
    func_002321D4__00235A10(M2C_FIELD(arg0, void **, 0x10), NULL);
block_9:
    func_00233320__00235A10(arg0, fparg0);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235A10);
#endif

struct V3_00235B50 { f32 x, y, z; };
struct O_00235B50 { char pad[0x10]; V3_00235B50 v; };
extern "C" void func_00235B50(char *arg0, V3_00235B50 *src) {
    O_00235B50 *o = *(O_00235B50 **)(arg0 + 0x1C);
    if (o != 0) {
        V3_00235B50 *d = &o->v;
        d->x = src->x;
        d->y = src->y;
        d->z = src->z;
    }
}
