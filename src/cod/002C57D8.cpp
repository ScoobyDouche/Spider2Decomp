#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C57D8);

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C5FC8);

/* m2c --context */
extern "C" s32 * func_001599C8__002C61A8(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C61A8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C61A8(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");
extern "C" s32 func_002BA8E4__002C61A8(void *, M2C_UNK, M2C_UNK) __asm__("func_002BA8E4");

extern "C" s32 func_002C61A8(void *arg0) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_3;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5B4) = func_002BA8E4__002C61A8(arg0, 4, 0);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C61A8(arg0 + 0x5B4);
            temp_2 = func_00254484__002C61A8(temp_2_3, temp_17, 6, 0, temp_16, func_001599C8__002C61A8(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x5B8) = temp_2;
            return temp_2 != 0;
        }
        
        return 0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C62BC);

/* m2c --context */
extern "C" s32 * func_001599C8__002C64BC(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C64BC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C64BC(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");

extern "C" void func_002C64BC(void *arg0, void *arg1) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2_2;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0) && (arg1 != NULL)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_2 != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(arg0, s32 *, 0x5B4) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C64BC(arg0 + 0x5B4);
            M2C_FIELD(arg0, s32 *, 0x5B8) = func_00254484__002C64BC(temp_2_2, temp_17, 9, 0, temp_16, func_001599C8__002C64BC(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C65C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct C_2C6FDC { char pad[0x530]; f32 v; char p2[0x544 - 0x534]; f32 t[3]; s32 i; };
extern "C" f32 func_002C6FDC(C_2C6FDC *a) {
    if (a->v / a->t[a->i] >= 0.975f) return 1.5f;
    return 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C6FDC);
#endif
