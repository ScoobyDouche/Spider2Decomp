#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 339/339 seeds, cover 1.00; arm 24/24 states, cover 0.17 */
extern "C" void func_0038D814__0035686C(void *, void *, s32) __asm__("func_0038D814");
extern "C" void func_0038BF2C__0035686C(void *) __asm__("func_0038BF2C");
extern "C" void func_003EB4E4__0035686C(void *, s32) __asm__("func_003EB4E4");
extern "C" void func_0038C058__0035686C(void *) __asm__("func_0038C058");
extern "C" u32 D_00609160__0035686C __asm__("D_00609160");
extern "C" u8 D_00652588__0035686C[] __asm__("D_00652588");
extern "C" u8 D_00652598__0035686C[] __asm__("D_00652598");
extern "C" void *D_005E20CC__0035686C __asm__("D_005E20CC");
extern "C" u8 *D_00608314__0035686C __asm__("D_00608314");

extern "C" void func_0035686C(u8 *a0, s32 a1) {
    s32 st = *(s32 *)(a0 + 0x50);
    if (st == 7) {
        return;
    }
    if (a1 != -1) {
        *(s32 *)(a0 + 0x50) = a1;
    } else {
        if (st == 8) {
            u8 *p = *(u8 **)(*(u8 **)(a0 + 0xC) + 8);
            *(s32 *)(a0 + 0x50) = (*(u32 *)(p + 0x98) != 0) ? 5 : 4;
        }
        if (*(s32 *)(a0 + 0x50) == 4) {
            a0[0x74] = 1;
        }
        *(s32 *)(a0 + 0x50) = *(s32 *)(a0 + 0x50) + 1;
    }
    switch (*(s32 *)(a0 + 0x50)) {
    case 1: {
        u8 *vt = *(u8 **)(a0 + 0x3C);
        ((void (*)(void *, s32))(*(void **)(vt + 0x24)))(a0 + *(s16 *)(vt + 0x20), 0);
        break;
    }
    case 2:
        if (D_00609160__0035686C == 0) {
            func_0038D814__0035686C(D_00652588__0035686C, D_00652588__0035686C, 0);
            func_0038D814__0035686C(D_00652598__0035686C, D_00652598__0035686C, 0);
            u8 *vt = *(u8 **)(a0 + 0x3C);
            ((void (*)(void *))(*(void **)(vt + 0x3C)))(a0 + *(s16 *)(vt + 0x38));
            func_0035686C(a0, -1);
        }
        break;
    case 3:
        func_0038BF2C__0035686C(D_005E20CC__0035686C);
        a0[0x75] = 0;
        break;
    case 4: {
        u8 *p = *(u8 **)(*(u8 **)(a0 + 0xC));
        if (*(s8 *)(p + 0x74) != 0) {
            func_0035686C(a0, 7);
        } else {
            func_0035686C(a0, 5);
        }
        break;
    }
    case 5: {
        func_003EB4E4__0035686C(*(void **)(D_00608314__0035686C + 0x138), 1);
        u8 *vt = *(u8 **)(a0 + 0x3C);
        ((void (*)(void *, s32))(*(void **)(vt + 0x24)))(a0 + *(s16 *)(vt + 0x20), 1);
        break;
    }
    case 6: {
        u8 *vt = *(u8 **)(a0 + 0x3C);
        ((void (*)(void *, s32))(*(void **)(vt + 0x24)))(a0 + *(s16 *)(vt + 0x20), 3);
        break;
    }
    case 7:
        if (*(s8 *)(a0 + 0x75) != 0) {
            func_0038C058__0035686C(D_005E20CC__0035686C);
        }
        break;
    default:
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_0035686C);
#endif

extern "C" void func_00351CE0__00356A20(void *, s32) __asm__("func_00351CE0");
extern "C" void func_0038BFD4__00356A20(s32) __asm__("func_0038BFD4");
extern "C" s32 D_005E20CC__00356A20 __asm__("D_005E20CC");

extern "C" void func_00356A20(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x75) == 0) && ((u32) (arg1 - 1) < 3U)) {
        func_0038BFD4__00356A20(D_005E20CC__00356A20);
        M2C_FIELD(arg0, s8 *, 0x75) = 1;
    }
    func_00351CE0__00356A20(arg0, arg1);
}

extern "C" M2C_UNK func_00356B40__a18(s32, M2C_UNK) __asm__("func_00356B40");
extern "C" s32 func_00356B90__a19() __asm__("func_00356B90");
extern "C" s32 func_004326D8(s32, M2C_UNK);
extern "C" s32 D_00608940;

extern "C" s32 func_00356B90__00356A80(s32) __asm__("func_00356B90");
extern "C" s32 func_00356A80(s32 arg0) {
    if (func_00356B90__00356A80(arg0) != 0) {
        if (func_004326D8(D_00608940, 0x43) == 0) {
            func_00356B40__a18(arg0, 0);
            return 1;
        }
        
        return 0;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_00356480__00356AD8(void *, s32) __asm__("func_00356480");
extern "C" s32 func_004326D8__00356AD8(s32, s32) __asm__("func_004326D8");
extern "C" s32 D_00608940__00356AD8 __asm__("D_00608940");

extern "C" void func_00356AD8(void *arg0, s32 arg1) {
    s32 temp_3;

    if ((func_004326D8__00356AD8(D_00608940__00356AD8, 0x43) == 0) && ((temp_3 = M2C_FIELD(arg0, s32 *, 0x50), ((temp_3 ^ 7) == 0)) || (temp_3 != 7))) {
        func_00356480__00356AD8(arg0, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_00356AD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00356114__00356B40(void *, s32) __asm__("func_00356114");
extern "C" s32 func_004326D8__00356B40(s32, s32) __asm__("func_004326D8");
extern "C" s32 D_00608940__00356B40 __asm__("D_00608940");

extern "C" void func_00356B40(s32 arg0, s32 arg1) {
    if (func_004326D8__00356B40(D_00608940__00356B40, 0x43) == 0) {
        func_00356114__00356B40((void *) arg0, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035686C", func_00356B40);
#endif

extern "C" void *D_005E20CC;

extern "C" s32 func_00356B90(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x50) != 7) || (M2C_FIELD(M2C_FIELD(D_005E20CC, void **, 0x10), s8 *, 0x21) != 0)) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00356BC4(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4 = 0;
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 8) || (temp_3 == 6)) {
        var_4 = 1;
    }
    return var_4;
}
