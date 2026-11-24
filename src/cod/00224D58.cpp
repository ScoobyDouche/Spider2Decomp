#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00224D58);

/* m2c --context */
extern "C" void func_001D78F0__00224F74(void *, void *) __asm__("func_001D78F0");
extern "C" void func_003E2E54__00224F74(void *) __asm__("func_003E2E54");
extern "C" void func_00224F74(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D78F0__00224F74(arg0, (void *) arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x400), 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_003E2E54__00224F74(M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)));
}

/* m2c --context */
extern "C" void func_00104D80__00224FE0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__00224FE0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_00224FE0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D7B8C__00224FE0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00224FE0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x400), 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_001D6E20__00225050(void *, f32) __asm__("func_001D6E20");
extern "C" M2C_UNK func_002250F4__00225050(void *, f32) __asm__("func_002250F4");

extern "C" void func_00225050(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_16;
    s32 temp_3_2;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xB8);
    temp_3_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_3_2;
    if (temp_3_2 != temp_16) {
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = 4;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        func_002250F4__00225050(arg0, fparg0);
    }
    func_001D6E20__00225050(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225050);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_002250F4);

INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225944);

INCLUDE_RODATA("asm/nonmatchings/cod/00224D58", D_00639F10);
