#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BC34);

INCLUDE_ASM("asm/nonmatchings/cod/0021BC34", func_0021BF20);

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
