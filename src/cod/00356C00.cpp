#include "common.h"

#ifdef NON_MATCHING
extern "C" void func_00352E78__00356C00(void*, f32) __asm__("func_00352E78");
extern "C" void func_00351FD0__00356C00(s32, s32, s32) __asm__("func_00351FD0");
extern "C" s32 D_005E20CC__00356C00 __asm__("D_005E20CC");
extern "C" u8 D_00652348__00356C00 __asm__("D_00652348");

extern "C" void func_00356C00(s32 a0, s32 a1, s32 a2) {
    *(s32*)(a0 + 0x70) = 0;
    s32 state = *(s32*)(a0 + 0x50);
    if (state == 3) {
        s32 g = D_005E20CC__00356C00;
        if (*(s8*)(g + 0x1D) != 0) {
            if (a1 == 1 || a1 == 6) {
                *(s8*)(g + 0x1C) = 1;
                s32 obj = *(s32*)(g + 0xC);
                s32 vt = *(s32*)(obj + 0x4C);
                ((void (*)(s32, s32))*(s32*)(vt + 0x1E4))(obj + *(s16*)(vt + 0x1E0), 0);
                func_00352E78__00356C00(&D_00652348__00356C00, 1.0f);
            }
            return;
        }
        state = *(s32*)(a0 + 0x50);
    }
    if ((u32)(state - 4) < 2U || state == 8 || state == 6 || state == 0) {
        func_00351FD0__00356C00(a0, a1, a2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00356C00", func_00356C00);
#endif
