#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0A84__00200EE8(void *) __asm__("func_001C0A84");
extern "C" s32 func_00457E60__00200EE8(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00200EE8 __asm__("D_006385A0");

extern "C" void func_00200EE8(void *arg0) {
    M2C_UNK (*temp_6)(void *, s32);
    s32 var_2;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__00200EE8((s32) (arg0 + 0x34), (s32) &D_006385A0__00200EE8);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), M2C_FIELD(arg0, s32 *, 0x40));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x49) != 0) {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) | 0x200;
    } else {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x4B) != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    func_001C0A84__00200EE8(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200EE8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200FFC);

extern "C" void func_001C0AB0__002011F8(void *) __asm__("func_001C0AB0");

extern "C" void func_002011F8(void *arg0) {
    func_001C0AB0__002011F8(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
}

extern "C" M2C_UNK func_001C0A84__00201228(void *) __asm__("func_001C0A84");

extern "C" void func_00201228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_001C0A84__00201228(arg0);
}
