#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AEAD4);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF2B0);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF514);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_00106CC4__002AF7B4(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__002AF7B4(void *) __asm__("func_001C0AB0");
extern "C" void func_0030752C__002AF7B4(void *, f32) __asm__("func_0030752C");
extern "C" void func_0030C0D0__002AF7B4(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_00324558__002AF7B4(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002AF7B4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002AF7B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_004100D4__002AF7B4(void *) __asm__("func_004100D4");
extern "C" M2C_UNK D_00644278__002AF7B4 __asm__("D_00644278");
extern "C" M2C_UNK D_00644290__002AF7B4 __asm__("D_00644290");
extern "C" M2C_UNK D_006442A8__002AF7B4 __asm__("D_006442A8");
extern "C" M2C_UNK D_006442C0__002AF7B4 __asm__("D_006442C0");

extern "C" void func_002AF7B4(void *arg0) {
    M2C_UNK sp10;
    M2C_UNK *var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001C0AB0__002AF7B4(arg0);
    temp_2 = func_004100D4__002AF7B4(arg0 + 0x30);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s8 *, 0xF2) != 0) {
            temp_17 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
                var_5 = &D_00644278__002AF7B4;
            } else {
                var_5 = &D_00644290__002AF7B4;
            }
            func_003B2608__002AF7B4(&sp10, (s32) var_5, 1);
            func_00106CC4__002AF7B4(temp_17, (s32) &sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        } else {
            temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            func_003B2608__002AF7B4(&sp10, (s32) &D_006442A8__002AF7B4, 1);
            func_00106CC4__002AF7B4(temp_16, (s32) &sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        }
    }
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFF7FFFFF);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        func_003B239C__002AF7B4(&sp10);
        func_003B2608__002AF7B4(&sp10, (s32) &D_006442C0__002AF7B4, 0x2C);
        func_0030C0D0__002AF7B4((void *) temp_2, func_00324558__002AF7B4(temp_18, (s32) &sp10, 1));
        temp_2_4 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_2_4, void (**)(s32, M2C_UNK), 0x2AC)(temp_2 + M2C_FIELD(temp_2_4, s16 *, 0x2A8), 0x1B);
    }
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 0x4000);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44), s8 *, 0x1EE5) = 1;
    }
    temp_2_5 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_5, void (**)(s32, M2C_UNK, M2C_UNK), 0x3E4)(temp_2 + M2C_FIELD(temp_2_5, s16 *, 0x3E0), 0, 1);
    func_0030752C__002AF7B4((void *) temp_2, 0.0f);
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF7B4);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__002AFA2C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646A00__002AFA2C __asm__("D_00646A00");

extern "C" void *func_002AFA2C(void *arg0, s32 arg1) {
    func_001C09C8__002AFA2C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646A00__002AFA2C;
    return arg0;
}

struct Unk002AFA64_0;
struct Unk002AFA64_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002AFA64(Unk002AFA64_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AEAD4", D_006442C0);
