#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 1.00; arm 24/24 states, cover 0.67 */
extern "C" void func_003FB348__003D097C(void *, void *, f32) __asm__("func_003FB348");
extern "C" void func_003D8CE8__003D097C(void *, void *, void *, f32) __asm__("func_003D8CE8");
extern "C" void func_003D6F50__003D097C(void *, void *, void *, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__003D097C(void *, s32) __asm__("func_003D8F14");
extern "C" u32 D_005E1AD0__003D097C __asm__("D_005E1AD0");
extern "C" u32 D_005E4FF0__003D097C __asm__("D_005E4FF0");
extern "C" u8 D_00663640__003D097C[] __asm__("D_00663640");
extern "C" u8 D_00663660__003D097C[] __asm__("D_00663660");

extern "C" void *func_003D097C(f32 *a0, u32 a1, f32 f12) {
    u32 s0[12];
    u32 s1[12];
    u32 regs[16];
    void *head = 0;
    f32 rad = f12;
    D_005E1AD0__003D097C += 1u;
    D_005E4FF0__003D097C += 1u;
    s0[0] = 0;
    s0[1] = (u32)D_00663660__003D097C;
    s0[2] = (u32)&head;
    s0[3] = a1;
    s0[4] = 0;
    s0[5] = 1;
    ((f32 *)s0)[6] = a0[0];
    ((f32 *)s0)[7] = a0[1];
    ((f32 *)s0)[8] = a0[2];
    ((f32 *)s0)[9] = rad;
    s1[0] = 0;
    s1[1] = (u32)D_00663640__003D097C;
    s1[2] = (u32)&head;
    s1[3] = a1;
    s1[4] = 0;
    s1[5] = 1;
    ((f32 *)s1)[6] = a0[0];
    ((f32 *)s1)[7] = a0[1];
    ((f32 *)s1)[8] = a0[2];
    ((f32 *)s1)[9] = rad;
    regs[0] = 0;
    f32 qrad = (rad < 20.0f) ? 20.0f : rad;
    func_003FB348__003D097C(a0, regs, qrad);
    for (u32 i = 0; i < regs[0]; i++) {
        u8 *r = (u8 *)regs[1 + i];
        void *tree = *(void **)(r + 0xA4);
        if (tree != 0) {
            func_003D8CE8__003D097C(tree, a0, s0, rad);
        }
    }
    if (regs[0] >= 2u) {
        regs[0] = 0;
        f32 qrad2 = (rad < 20.0f) ? 20.0f : rad;
        func_003FB348__003D097C(a0, regs, qrad2);
    }
    for (u32 i = 0; i < regs[0]; i++) {
        u8 *r = (u8 *)regs[1 + i];
        func_003D6F50__003D097C(*(void **)r, a0, s1, rad);
    }
    func_003D8F14__003D097C(s1, 2);
    func_003D8F14__003D097C(s0, 2);
    return head;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D097C", func_003D097C);
#endif
