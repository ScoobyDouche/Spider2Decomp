#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5C1C);

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5CB8);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B5DF0(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5E20);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__004B5F18(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00673A30__004B5F18 __asm__("D_00673A30");
extern "C" M2C_UNK D_00673AB8__004B5F18 __asm__("D_00673AB8");

extern "C" void func_004B5F18(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__004B5F18(0x24);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673AB8__004B5F18;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 16);
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00673A30__004B5F18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5F18);
#endif

extern "C" s32 func_004B5FA0(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5FCC);

struct E_4B60E0 { s32 a, b, c, d, e; };
struct S_4B60E0 { s32 x; s32 f4; u32 n; E_4B60E0 *arr; };
extern "C" void func_004B60E0(S_4B60E0 *arg0, s32 arg1) {
    u32 i;
    arg0->f4 += arg1;
    *(s32 *)&arg0->arr += arg1;
    for (i = 0; i < arg0->n; i++) {
        arg0->arr[i].d += arg1;
    }
}
