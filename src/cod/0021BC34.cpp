#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BC34);

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 1.00 */
extern "C" s32 func_002186B8__0021BF20(s32, void *) __asm__("func_002186B8");
extern "C" M2C_UNK func_00218AA4__0021BF20(void *, s32, void *) __asm__("func_00218AA4");
extern "C" s32 func_00219504__0021BF20(s32, void *, s32 *, M2C_UNK, M2C_UNK) __asm__("func_00219504");
extern "C" s32 func_0021AE04__0021BF20(void *) __asm__("func_0021AE04");
extern "C" s32 func_003FBF78__0021BF20(s32) __asm__("func_003FBF78");

extern "C" s32 func_0021BF20(void *arg0, void *arg1, s32 *arg2) {
    s64 sp[2];
    s32 sp10[4];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_2 = func_0021AE04__0021BF20(arg0);
    if (temp_2 == 0) {
        return 0;
    }
    temp_2_2 = func_003FBF78__0021BF20(temp_2);
    if ((temp_2_2 == 0) || (sp10[0] = 0, temp_2_3 = func_00219504__0021BF20(temp_2_2, arg0, sp10, 1, 0), (sp10[0] == 0))) {
        return 0;
    }
    if (arg2 != NULL) {
        *arg2 = temp_2_3;
    }
    if (!(func_002186B8__0021BF20(sp10[0], arg0) == 0)) {
        return 1;
    }
    func_00218AA4__0021BF20(sp, sp10[0], arg0);
    M2C_FIELD(arg1, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg1, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg1, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BF20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
struct Node_0021C014 { Node_0021C014 *next; Node_0021C014 *prev; void *data; };
struct List_0021C014 { s32 pad; Node_0021C014 *head; };
extern "C" List_0021C014 D_005E06A8__0021C014 __asm__("D_005E06A8");
extern "C" void func_0021ADB4__0021C014(void *, f32) __asm__("func_0021ADB4");

extern "C" void func_0021C014(f32 x) {
    for (Node_0021C014 *it = D_005E06A8__0021C014.head->next; it != D_005E06A8__0021C014.head; it = it->next)
        func_0021ADB4__0021C014(it->data, x);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021C014);
#endif
