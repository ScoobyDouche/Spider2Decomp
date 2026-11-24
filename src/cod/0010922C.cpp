#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_0010922C);

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001094C8);

extern "C" s32 func_001094C8();
extern "C" M2C_UNK func_0012CC84(s32, s32);

extern "C" void func_0010956C(s32, s32, s32 arg2) {
    s32 temp_2;

    temp_2 = func_001094C8();
    if (temp_2 != 0) {
        func_0012CC84(temp_2, arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001094C8__001095A0(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CC84__001095A0(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0012CD54__001095A0(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001095A0 __asm__("D_005DEBC0");

extern "C" void func_001095A0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_3;
    s32 var_5;
    void *temp_2_2;

    temp_2 = func_001094C8__001095A0(arg0, &D_005DEBC0__001095A0);
    if (temp_2 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_3 & 0x40000) || (var_5 = 0 ^ 1, ((temp_3 & 0x40000000) != 0))) {
            var_5 = 1 ^ 1;
        }
        func_0012CC84__001095A0((void *) temp_2, var_5);
        func_0012CD54__001095A0((void *) temp_2, arg2);
        temp_2_2 = temp_2 + 0x38;
        M2C_FIELD(temp_2, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x20000);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001095A0);
#endif

/* m2c --context */
extern "C" void func_001095A0__00109660(void *, void *, s32) __asm__("func_001095A0");
extern "C" void func_0010B3AC__00109660(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_00109660(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (arg1 != 0) {
        func_0010B3AC__00109660(sp, (void *) arg1, 1);
        func_001095A0__00109660((void *) arg0, sp, arg2);
    }
}

/* m2c --context */
extern "C" s32 func_001094C8__001096AC(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CD54__001096AC(void *, s32) __asm__("func_0012CD54");
extern "C" M2C_UNK D_005DEBC0__001096AC __asm__("D_005DEBC0");

extern "C" void func_001096AC(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x20000) {
        temp_2 = func_001094C8__001096AC(arg0, &D_005DEBC0__001096AC);
        if (temp_2 != 0) {
            func_0012CD54__001096AC((void *) temp_2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFDFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_00109710);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626368);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626378);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626398);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263F0);
