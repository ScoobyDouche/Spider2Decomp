#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 244/244 seeds, cover 0.98; arm 24/24 states, cover 0.86 */
extern "C" void func_00519D08__0051DEC4(void *) __asm__("func_00519D08");
extern "C" void func_005783C8__0051DEC4(s32, void *) __asm__("func_005783C8");
extern "C" void func_005783D8__0051DEC4(s32) __asm__("func_005783D8");
extern "C" void func_0051C944__0051DEC4(u32, void *) __asm__("func_0051C944");
extern "C" void func_0051DE3C__0051DEC4(u32, u32, s32) __asm__("func_0051DE3C");
extern "C" void func_0051C9A4__0051DEC4(u32, void **, s32) __asm__("func_0051C9A4");
extern "C" s32 D_0060AAF8__0051DEC4 __asm__("D_0060AAF8");
extern "C" s8 D_0067A978__0051DEC4[] __asm__("D_0067A978");
extern "C" s8 D_0067A988__0051DEC4[] __asm__("D_0067A988");
extern "C" u32 D_00612008__0051DEC4 __asm__("D_00612008");
extern "C" u8 D_00611EA8__0051DEC4[] __asm__("D_00611EA8");
extern "C" u32 D_00612014__0051DEC4 __asm__("D_00612014");
extern "C" u32 D_00612018__0051DEC4 __asm__("D_00612018");
extern "C" void *D_00612040__0051DEC4 __asm__("D_00612040");

extern "C" void func_0051DEC4(u32 *a0, void *a1, s32 a2) {
    void *list = a1;
    if (*a0 != 0x700008C0u) {
        func_00519D08__0051DEC4(a0);
    }
    if (D_0060AAF8__0051DEC4 != 0) {
        func_005783C8__0051DEC4(4, D_0067A978__0051DEC4);
    }
    u32 saved = D_00612008__0051DEC4;
    u32 bytes = (u32)a2 << 3;
    u32 buf = 0x70000900u;
    if (0x70004000u < buf + bytes) {
        buf = (saved + 0xFu) & ~0xFu;
        D_00612008__0051DEC4 = buf + bytes;
    }
    func_0051C944__0051DEC4(buf, list);
    func_0051DE3C__0051DEC4(buf, buf + bytes, 0);
    func_0051C9A4__0051DEC4(buf, &list, a2);
    D_00612008__0051DEC4 = saved;
    if (D_0060AAF8__0051DEC4 != 0) {
        func_005783D8__0051DEC4(4);
        if (D_0060AAF8__0051DEC4 != 0) {
            func_005783C8__0051DEC4(5, D_0067A988__0051DEC4);
        }
    }
    u8 *cur = (u8 *)list;
    while (cur != 0) {
        u32 idx = *(u32 *)(D_00611EA8__0051DEC4 + 0x2C);
        *(u32 *)(D_00611EA8__0051DEC4 + 0x2C) = idx + 1;
        if (idx >= D_00612014__0051DEC4 && idx <= D_00612018__0051DEC4) {
            u8 *vt = *(u8 **)(cur + 4);
            ((void (*)(void *, void *))(*(void **)(vt + 0xC)))(cur + *(s16 *)(vt + 8), a0);
            if (*a0 > 0x700018BFu) {
                func_00519D08__0051DEC4(a0);
            }
        }
        D_00612040__0051DEC4 = cur;
        cur = *(u8 **)cur;
    }
    if (D_0060AAF8__0051DEC4 != 0) {
        func_005783D8__0051DEC4(5);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051DEC4", func_0051DEC4);
#endif
