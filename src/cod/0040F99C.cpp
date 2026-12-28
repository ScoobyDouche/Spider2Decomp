#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.47 (by hand: the endless loop, given an exit for the test, and the handler behind it were compared one after the other; on ARM only the loop, the handler was compiled)
 */
extern "C" u8 D_00666AA0__0040F99C[] __asm__("D_00666AA0");
/* stop here for good: what was printed stays on the screen */
extern "C" void func_0040F99C(void) {
    for (;;) ;
}
/* the TLB exception handler (kept behind it in the game: func_0040FBD4 installs it) */
extern "C" void tlb_changed__0040F99C(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) __asm__("D_0040F9DC");
extern "C" void tlb_changed__0040F99C(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    ((void (*)(void *, s32, s32, s32, s32, s32, s32))func_0040F99C)(D_00666AA0__0040F99C, a, b, c, d, e, f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040F99C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FA24(...);
extern "C" u8 D_00666AB8__0040FA24[] __asm__("D_00666AB8");
extern "C" void func_0040F99C__0040FA24(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FA24(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FA24((int)D_00666AB8__0040FA24,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FA24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FA6C(...);
extern "C" u8 D_00666AD0__0040FA6C[] __asm__("D_00666AD0");
extern "C" void func_0040F99C__0040FA6C(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FA6C(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FA6C((int)D_00666AD0__0040FA6C,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FA6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FAB4(...);
extern "C" u8 D_00666AE8__0040FAB4[] __asm__("D_00666AE8");
extern "C" void func_0040F99C__0040FAB4(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FAB4(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FAB4((int)D_00666AE8__0040FAB4,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FAB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FAFC(...);
extern "C" u8 D_00666B00__0040FAFC[] __asm__("D_00666B00");
extern "C" void func_0040F99C__0040FAFC(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FAFC(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FAFC((int)D_00666B00__0040FAFC,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FAFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FB44(...);
extern "C" u8 D_00666B18__0040FB44[] __asm__("D_00666B18");
extern "C" void func_0040F99C__0040FB44(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FB44(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FB44((int)D_00666B18__0040FB44,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FB44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0040FB8C(...);
extern "C" u8 D_00666B30__0040FB8C[] __asm__("D_00666B30");
extern "C" void func_0040F99C__0040FB8C(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040F99C");

extern "C" void func_0040FB8C(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6) {
  func_0040F99C__0040FB8C((int)D_00666B30__0040FB8C,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0040FB8C);
#endif

/* m2c --context */
extern "C" void func_0040FA24__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FA24");
extern "C" void func_0040FA6C__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FA6C");
extern "C" void func_0040FAB4__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FAB4");
extern "C" void func_0040FAFC__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FAFC");
extern "C" void func_0040FB44__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FB44");
extern "C" void func_0040FB8C__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("func_0040FB8C");
extern "C" s32 func_004326D8__0040FBD4(s32, s32) __asm__("func_004326D8");
extern "C" void D_0040F9DC__0040FBD4(s32, s32, s32, s32, s32, s32) __asm__("D_0040F9DC");
extern "C" M2C_UNK func_0059B3F0__0040FBD4(M2C_UNK, void (*)(s32, s32, s32, s32, s32, s32)) __asm__("func_0059B3F0");
extern "C" s32 D_005F2A80__0040FBD4 __asm__("D_005F2A80");
extern "C" s32 D_00608940__0040FBD4 __asm__("D_00608940");

extern "C" void func_0040FBD4() {
    if ((func_004326D8__0040FBD4(D_00608940__0040FBD4, 0x45) == 0) || (D_005F2A80__0040FBD4 != 0)) {
        func_0059B3F0__0040FBD4(1, D_0040F9DC__0040FBD4);
        func_0059B3F0__0040FBD4(2, func_0040FA24__0040FBD4);
        func_0059B3F0__0040FBD4(3, func_0040FA6C__0040FBD4);
        func_0059B3F0__0040FBD4(4, func_0040FAB4__0040FBD4);
        func_0059B3F0__0040FBD4(5, func_0040FAFC__0040FBD4);
        func_0059B3F0__0040FBD4(6, func_0040FB44__0040FBD4);
        func_0059B3F0__0040FBD4(7, func_0040FB8C__0040FBD4);
    }
}

extern "C" M2C_UNK D_00680600;

extern "C" s32 func_0040FC7C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FCB8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FCF4(s32 *arg0) {
    s32 temp_2;

    temp_2 = *arg0 & 0x3FFF;
    if (!(temp_2 < 0)) {
        return temp_2 < 0x2800;
    }
    return 0;
    return temp_2 < 0x2800;
}

extern "C" s32 func_0040FD14(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FD50(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FD8C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FDC8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE04(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE40(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FE7C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FEB8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FEF4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FF30(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FF6C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FFA8(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0040FFE4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410020(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041005C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410098(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_004100D4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410110(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041014C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410188(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_004101C4(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410200(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_0041023C(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" s32 func_00410278(s32 *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_2;

    temp_5 = *arg0;
    if (temp_5 == 0) {
        return 0;
    }
    temp_2 = ((temp_5 & 0x3FFF) * 8) + M2C_FIELD(&D_00680600, s32 *, 0xC);
    var_6 = 0;
    if (M2C_FIELD(temp_2, s32 *, 4) == temp_5) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0);
    }
    return var_6;
}

extern "C" void func_004102B4(void) {
}

extern "C" void func_004102BC(void) {
}

extern "C" M2C_UNK func_00410974();

extern "C" void func_004102C4(void) {
    func_00410974();
}

extern "C" M2C_UNK func_00410F04();

extern "C" void func_004102E0(void) {
    func_00410F04();
}

extern "C" M2C_UNK func_004111C4();

extern "C" void func_004102FC(void) {
    func_004111C4();
}

extern "C" M2C_UNK func_00410F04();

extern "C" void func_00410318(void) {
    func_00410F04();
}

extern "C" M2C_UNK func_004113E8();

extern "C" s32 func_00410334(s32 arg0) {
    func_004113E8();
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef void code__0041035C(...);

extern "C" int func_0041035C(u32 param_1) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  
  uVar2 = param_1 >> 8;
  if (uVar2 < 0x10000) {
    uVar1 = uVar2 - 0x100 >> 0x10 & 8;
    iVar3 = uVar2 << uVar1;
    uVar4 = iVar3 - 0x1000U >> 0x10 & 4;
    iVar3 = iVar3 << uVar4;
    uVar5 = iVar3 - 0x4000U >> 0x10 & 2;
    uVar2 = iVar3 << uVar5;
    iVar3 = ((uVar2 >> 0xe & ~(uVar2 >> 0xf)) + 0xd) - (uVar1 + uVar4 + uVar5);
    return iVar3 * 4 + (param_1 >> (iVar3 + 6U & 0x1f) & 3) + 0x20;
  }
  return 0x5f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041035C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004103E4(void *arg0) {
    s32 var_3;
    void *var_2;

    var_3 = 0x5E;
    var_2 = arg0 + 0x34;
    do {
        M2C_FIELD(var_2, void **, 0xC) = var_2;
        var_3 -= 1;
        M2C_FIELD(var_2, void **, 8) = var_2;
        var_2 += 8;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x354) = 0x40000;
    M2C_FIELD(arg0, s32 *, 0x368) = (s32) (M2C_FIELD(arg0, s32 *, 0x368) | 1);
    M2C_FIELD(arg0, s64 *, 0x348) = 0x40000;
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) & 3) | 0x48);
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, void **, 0x2C) = (void *) (arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x364) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x35C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004103E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 322/322 seeds, cover 1.00; arm 24/24 states, cover 0.70 (drafted by LLM) */
extern "C" s32 *func_00410974__00410454(s32) __asm__("func_00410974");
extern "C" void func_00410F04__00410454(void *) __asm__("func_00410F04");
extern "C" void func_00411090__00410454(void *) __asm__("func_00411090");
extern "C" s32 *func_0058B988__00410454() __asm__("func_0058B988");
extern "C" u8 *func_005963B0__00410454(s32) __asm__("func_005963B0");

extern "C" s32 *func_00410454(s32 size, void *state)
{
    u8 *p = (u8 *)state;
    u32 mask = (u32)*(s32 *)(p + 0x364) - 1;
    u8 *oldTop;
    u32 oldSize;
    u8 *oldEnd;
    u64 amount;
    u8 *base = (u8 *)-1;
    u8 *end = (u8 *)-1;
    u8 *newTop;
    u64 correction;
    u32 increment;
    u32 address;
    u32 remainder;
    u64 saved;
    u64 total;
    u8 *top;
    u64 topSize;
    u8 *next;

    if (*(s32 *)(p + 0x0) & 2) {
        func_00411090__00410454(p);
        return func_00410974__00410454(size - 7);
    }

    oldTop = *(u8 **)(p + 0x2C);
    oldSize = (u32)*(s32 *)(oldTop + 0x4) & 0xFFFFFFFCU;
    oldEnd = oldTop + oldSize;

    amount = (u64)((u32)size + (u32)*(s32 *)(p + 0x350)) + 0x10;
    if (*(s32 *)(p + 0x368) & 1)
        amount -= (u64)oldSize;

    amount = (amount + (u64)mask) & (u64)(u32)~mask;
    if ((s64)amount > 0)
        base = func_005963B0__00410454((s32)amount);

    if (base != (u8 *)-1) {
        increment = (u32)amount;
        *(u32 *)(p + 0x370) += increment;

        if (base == oldEnd) {
            *(u32 *)(oldTop + 0x4) = (increment + oldSize) | 1;
        } else {
            correction = 0;
            newTop = base;

            if (*(s32 *)(p + 0x368) & 1) {
                if (oldSize != 0 && (u32)newTop < (u32)oldEnd)
                    *(u32 *)(p + 0x368) &= 0xFFFFFFFEU;
            }

            if (*(s32 *)(p + 0x368) & 1) {
                if (oldSize != 0)
                    *(u32 *)(p + 0x370) += (u32)base - (u32)oldEnd;

                if ((u32)base & 7) {
                    correction = 8 - ((u32)base & 7);
                    newTop = base + (s32)correction;
                }

                oldEnd = base + increment;
                correction += (u64)oldSize;
                address = (u32)oldEnd + (u32)correction;
                correction += (u64)(u32)(((address + mask) & ~mask) - address);

                end = func_005963B0__00410454((s32)correction);
                if (end == (u8 *)-1) {
                    correction = 0;
                    end = func_005963B0__00410454(0);
                } else if ((u32)end < (u32)base) {
                    *(u32 *)(p + 0x368) &= 0xFFFFFFFEU;
                    end = oldEnd;
                    correction = 0;
                }
            } else {
                end = func_005963B0__00410454(0);
                *(u32 *)(p + 0x370) += (u32)end - (u32)base - increment;
            }

            if (end != (u8 *)-1) {
                *(u8 **)(p + 0x2C) = newTop;
                *(u32 *)(newTop + 0x4) =
                    ((u32)end - (u32)newTop + (u32)correction) | 1;
                *(u32 *)(p + 0x370) += (u32)correction;

                if (oldSize != 0) {
                    remainder = (oldSize - 0xC) & 0xFFFFFFF8U;
                    *(u32 *)(oldTop + 0x4) = remainder | 1;
                    *(s32 *)(oldTop + remainder + 0x8) = 5;
                    *(s32 *)(oldTop + remainder + 0x4) = 5;

                    if (remainder >= 0x10) {
                        saved = *(u64 *)(p + 0x348);
                        *(u64 *)(p + 0x348) = (u64)0xFFFFFFFFU;
                        func_00410F04__00410454(oldTop + 0x8);
                        *(u64 *)(p + 0x348) = (u64)(u32)saved;
                    }
                }
            }
        }

        total = (u64)*(u32 *)(p + 0x370);
        if ((u64)*(u32 *)(p + 0x374) < total)
            *(u32 *)(p + 0x374) = (u32)total;

        total += (u64)*(u32 *)(p + 0x36C);
        if ((u64)*(u32 *)(p + 0x37C) < total)
            *(u32 *)(p + 0x37C) = (u32)total;

        top = *(u8 **)(p + 0x2C);
        topSize = (u64)((u32)*(s32 *)(top + 0x4) & 0xFFFFFFFCU);

        if (topSize >= (u64)(u32)size + 0x10) {
            next = top + size;
            *(u8 **)(p + 0x2C) = next;
            *(u32 *)(top + 0x4) = (u32)size | 1;
            *(u32 *)(next + 0x4) = (u32)(topSize - (u64)(u32)size) | 1;
            return (s32 *)(top + 0x8);
        }
    }

    *func_0058B988__00410454() = 0xC;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410454);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 187/187 seeds, cover 0.99 */
/* ghidra */
struct code_0041084C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_005963B0__0041084C(int) __asm__("func_005963B0");
extern "C" s32 func_0059E320__0041084C(u32, u32) __asm__("func_0059E320");
extern "C" s32 func_0059E388__0041084C(s32, s32) __asm__("func_0059E388");

extern "C" u32 func_0041084C(u32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  u32 uVar5;
  
  iVar1 = *(int *)(param_2 + 0x364);
  uVar5 = (s32)*(int *)(*(int *)(param_2 + 0x2c) + 4) & 0xfffffffc;
  lVar4 = func_0059E388__0041084C((uVar5 - (param_1 & 0xffffffff)) + ((u32)(iVar1 - 1) - 0x10),iVar1);
  lVar4 = func_0059E320__0041084C(lVar4 + -1,iVar1);
  uVar3 = 0;
  if (0 < lVar4) {
    iVar1 = func_005963B0__0041084C(0);
    iVar2 = (int)uVar5;
    uVar3 = 0;
    if (iVar1 == *(int *)(param_2 + 0x2c) + iVar2) {
      func_005963B0__0041084C(-(int)lVar4);
      lVar4 = func_005963B0__0041084C(0);
      iVar1 = iVar1 - (int)lVar4;
      if ((lVar4 == -1) || (iVar1 == 0)) {
        uVar3 = 0;
      }
      else {
        *(int *)(param_2 + 0x370) = *(int *)(param_2 + 0x370) - iVar1;
        uVar3 = 1;
        *(u32 *)(*(int *)(param_2 + 0x2c) + 4) = iVar2 - iVar1 | 1;
      }
    }
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041084C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" u8 D_006979A0__00410974[] __asm__("D_006979A0");
extern "C" s32 func_0041035C__00410974(u32) __asm__("func_0041035C");
extern "C" void *func_00410454__00410974(u32, void *) __asm__("func_00410454");
extern "C" void func_00411090__00410974(void *) __asm__("func_00411090");
extern "C" s32 *func_0058B988__00410974(void) __asm__("func_0058B988");

extern "C" void *func_00410974__def(u32 bytes) __asm__("func_00410974");
extern "C" void *func_00410974__def(u32 bytes) {
    u8 *av;
    u32 nb;
    u8 *victim;
    u32 max_fast;
    u32 in_smallbin_range;
    u32 idx;
    u8 *unsorted;
    u32 block;
    u32 bit;
    u32 map;
    u8 *bin;

    av = D_006979A0__00410974;

    if (bytes > 0xFFFFFFDFU) {
        *func_0058B988__00410974() = 0xC;
        return 0;
    }

    if ((u32)(bytes + 0xB) < 0x10U) {
        nb = 0x10U;
    } else {
        nb = (bytes + 0xB) & 0xFFFFFFF8U;
    }

    max_fast = *(u32 *)(av + 0x0);
    if ((max_fast & 1U) == 0) {
        if (max_fast == 0) {
            func_00411090__00410974(av);
        }
        victim = *(u8 **)(av + 0x2C);
        goto use_top;
    }

    in_smallbin_range = (nb < 0x100U);

    if (nb <= max_fast) {
        u8 **fb = (u8 **)(av + ((nb >> 1) - 4));
        victim = *fb;
        if (victim != 0) {
            *fb = *(u8 **)(victim + 0x8);
            return victim + 0x8;
        }
    }

    if (in_smallbin_range) {
        idx = nb >> 3;
        bin = av + nb + 0x2C;
        victim = *(u8 **)(bin + 0xC);
        if (victim != bin) {
            u8 *bck = *(u8 **)(victim + 0xC);
            *(u32 *)(victim + nb + 0x4) |= 1U;
            *(u8 **)(bin + 0xC) = bck;
            *(u8 **)(bck + 0x8) = bin;
            return victim + 0x8;
        }
    } else {
        idx = (u32)func_0041035C__00410974(nb);
        if ((*(u32 *)(av + 0x0) & 2U) != 0) {
            func_00411090__00410974(av);
        }
    }

    unsorted = av + 0x34;
    victim = *(u8 **)(av + 0x40);
    while (victim != unsorted) {
        u32 size = *(u32 *)(victim + 0x4) & 0xFFFFFFFCU;
        u8 *bck = *(u8 **)(victim + 0xC);

        if (in_smallbin_range && bck == unsorted && victim == *(u8 **)(av + 0x30) && (u64)size > (u64)nb + 0x10) {
            u8 *remainder = victim + nb;
            u32 remainder_size = size - nb;
            *(u8 **)(bck + 0x8) = remainder;
            *(u8 **)(av + 0x30) = remainder;
            *(u8 **)(av + 0x40) = remainder;
            *(u8 **)(remainder + 0xC) = bck;
            *(u8 **)(remainder + 0x8) = bck;
            *(u32 *)(victim + 0x4) = nb | 1U;
            *(u32 *)(remainder + 0x4) = remainder_size | 1U;
            *(u32 *)(remainder + remainder_size) = remainder_size;
            return victim + 0x8;
        }

        *(u8 **)(av + 0x40) = bck;
        *(u8 **)(bck + 0x8) = unsorted;

        if (size == nb) {
            *(u32 *)(victim + nb + 0x4) |= 1U;
            return victim + 0x8;
        }

        s32 victim_index;
        u8 *fwd;
        if (size < 0x100U) {
            victim_index = (s32)(size >> 3);
            bck = av + 0x2C + (victim_index << 3);
            fwd = *(u8 **)(bck + 0x8);
        } else {
            victim_index = func_0041035C__00410974(size);
            bck = av + 0x2C + (victim_index << 3);
            fwd = *(u8 **)(bck + 0x8);
            if (fwd != bck) {
                u8 *last = *(u8 **)(bck + 0xC);
                if (size < *(u32 *)(last + 0x4)) {
                    fwd = bck;
                    bck = last;
                } else {
                    u32 size_inuse = size | 1U;
                    while (size_inuse < *(u32 *)(fwd + 0x4)) {
                        fwd = *(u8 **)(fwd + 0x8);
                    }
                    bck = *(u8 **)(fwd + 0xC);
                }
            }
        }

        *(u32 *)(av + 0x334 + ((victim_index >> 5) << 2)) |= (1U << (victim_index & 0x1F));
        *(u8 **)(victim + 0xC) = bck;
        *(u8 **)(victim + 0x8) = fwd;
        *(u8 **)(fwd + 0xC) = victim;
        *(u8 **)(bck + 0x8) = victim;

        victim = *(u8 **)(av + 0x40);
    }

    if (!in_smallbin_range) {
        bin = av + 0x2C + (idx << 3);
        victim = *(u8 **)(bin + 0xC);
        while (victim != bin) {
            u32 size = *(u32 *)(victim + 0x4) & 0xFFFFFFFCU;
            if (size >= nb) {
                u8 *fwd = *(u8 **)(victim + 0x8);
                u8 *bck = *(u8 **)(victim + 0xC);
                u32 remainder_size = size - nb;
                *(u8 **)(fwd + 0xC) = bck;
                *(u8 **)(bck + 0x8) = fwd;
                if (remainder_size < 0x10U) {
                    *(u32 *)(victim + size + 0x4) |= 1U;
                    return victim + 0x8;
                }
                u8 *remainder = victim + nb;
                *(u8 **)(unsorted + 0x8) = remainder;
                *(u8 **)(av + 0x40) = remainder;
                *(u8 **)(remainder + 0xC) = unsorted;
                *(u8 **)(remainder + 0x8) = unsorted;
                *(u32 *)(victim + 0x4) = nb | 1U;
                *(u32 *)(remainder + 0x4) = remainder_size | 1U;
                *(u32 *)(remainder + remainder_size) = remainder_size;
                return victim + 0x8;
            }
            victim = *(u8 **)(victim + 0xC);
        }
    }

    idx += 1;
    block = idx >> 5;
    bit = 1U << (idx & 0x1F);
    map = *(u32 *)(av + 0x334 + (block << 2));
    bin = av + 0x2C + (idx << 3);

    for (;;) {
        if (bit > map || bit == 0) {
            do {
                block += 1;
                if (block >= 3U) {
                    victim = *(u8 **)(av + 0x2C);
                    goto use_top;
                }
                map = *(u32 *)(av + 0x334 + (block << 2));
            } while (map == 0);
            bin = av + 0x2C + (block << 8);
            bit = 1U;
        }

        while ((bit & map) == 0) {
            bit <<= 1;
            bin += 8;
        }

        victim = *(u8 **)(bin + 0xC);
        if (victim == bin) {
            map &= ~bit;
            *(u32 *)(av + 0x334 + (block << 2)) = map;
            bin += 8;
            bit <<= 1;
        } else {
            u8 *bck = *(u8 **)(victim + 0xC);
            u32 size = *(u32 *)(victim + 0x4) & 0xFFFFFFFCU;
            *(u8 **)(bin + 0xC) = bck;
            *(u8 **)(bck + 0x8) = bin;
            u32 remainder_size = size - nb;
            if (remainder_size < 0x10U) {
                *(u32 *)(victim + size + 0x4) |= 1U;
                return victim + 0x8;
            }
            u8 *remainder = victim + nb;
            *(u8 **)(unsorted + 0x8) = remainder;
            *(u8 **)(av + 0x40) = remainder;
            *(u8 **)(remainder + 0xC) = unsorted;
            *(u8 **)(remainder + 0x8) = unsorted;
            if (in_smallbin_range) {
                *(u8 **)(av + 0x30) = remainder;
            }
            *(u32 *)(victim + 0x4) = nb | 1U;
            *(u32 *)(remainder + 0x4) = remainder_size | 1U;
            *(u32 *)(remainder + remainder_size) = remainder_size;
            return victim + 0x8;
        }
    }

use_top:
    {
        u32 size = *(u32 *)(victim + 0x4) & 0xFFFFFFFCU;
        if ((u64)size < (u64)nb + 0x10) {
            return func_00410454__00410974(nb, av);
        }
        u8 *remainder = victim + nb;
        u32 remainder_size = size - nb;
        *(u8 **)(av + 0x2C) = remainder;
        *(u32 *)(victim + 0x4) = nb | 1U;
        *(u32 *)(remainder + 0x4) = remainder_size | 1U;
        return victim + 0x8;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410974);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.90; ARM 24/24 states, cover 0.31 */
/* ghidra */
typedef void code_00410F04(...);
extern "C" u32 D_006979A0__00410F04 __asm__("D_006979A0");
extern "C" u32 * D_006979CC__00410F04 __asm__("D_006979CC");
extern "C" u32 * D_006979DC__00410F04 __asm__("D_006979DC");
extern "C" u64 D_00697CE8__00410F04 __asm__("D_00697CE8");
extern "C" u32 D_00697CF0__00410F04 __asm__("D_00697CF0");
extern "C" u8 D_0069799C__00410F04 __asm__("D_0069799C");
extern "C" u8 D_006979D4__00410F04 __asm__("D_006979D4");
extern "C" s32 func_0041084C__00410F04(u32, int) __asm__("func_0041084C");
extern "C" void func_00411090__00410F04(s32) __asm__("func_00411090");

extern "C" void func_00410F04__def(s32 param_1) __asm__("func_00410F04");
extern "C" void func_00410F04__def(s32 param_1) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 *puVar7;
  u32 uVar8;
  
  if (param_1 != 0) {
    puVar4 = (u32 *)param_1;
    puVar5 = puVar4 + -2;
    uVar8 = puVar4[-1];
    uVar6 = uVar8 & 0xfffffffc;
    if (D_006979A0__00410F04 < uVar6) {
      if ((uVar8 & 2) == 0) {
        D_006979A0__00410F04 = D_006979A0__00410F04 | 1;
        puVar7 = (u32 *)((int)puVar5 + uVar6);
        uVar8 = puVar7[1] & 0xfffffffc;
        if (((puVar4[-1] ^ 1) & 1) != 0) {
          puVar5 = (u32 *)((int)puVar5 - puVar4[-2]);
          uVar6 = uVar6 + puVar4[-2];
          iVar1 = puVar5[2];
          iVar2 = puVar5[3];
          *(int *)(iVar1 + 0xc) = iVar2;
          *(int *)(iVar2 + 8) = iVar1;
        }
        if (puVar7 == D_006979CC__00410F04) {
          uVar6 = uVar6 + uVar8;
          puVar5[1] = uVar6 | 1;
          D_006979CC__00410F04 = puVar5;
        }
        else {
          uVar3 = *(u32 *)((int)puVar7 + uVar8 + 4);
          puVar7[1] = uVar8;
          if ((uVar3 & 1) == 0) {
            iVar1 = puVar7[3];
            uVar6 = uVar6 + uVar8;
            iVar2 = puVar7[2];
            *(int *)(iVar2 + 0xc) = iVar1;
            *(int *)(iVar1 + 8) = iVar2;
          }
          puVar5[3] = &D_006979D4__00410F04;
          puVar5[2] = D_006979DC__00410F04;
          puVar4 = D_006979DC__00410F04 + 3;
          D_006979DC__00410F04 = puVar5;
          *puVar4 = puVar5;
          puVar5[1] = uVar6 | 1;
          *(u32 *)((int)puVar5 + uVar6) = uVar6;
        }
        if (0x1ffff < uVar6) {
          if ((D_006979A0__00410F04 & 2) != 0) {
            func_00411090__00410F04((int)&D_006979A0__00410F04);
          }
          if (D_00697CE8__00410F04 <= (u64)(D_006979CC__00410F04[1] & 0xfffffffcU)) {
            func_0041084C__00410F04(D_00697CF0__00410F04,(int)&D_006979A0__00410F04);
          }
        }
      }
    }
    else {
      D_006979A0__00410F04 = D_006979A0__00410F04 | 3;
      *puVar4 = *(u32 *)(&D_0069799C__00410F04 + (uVar8 >> 3) * 4);
      *(u32 **)(&D_0069799C__00410F04 + (uVar8 >> 3) * 4) = puVar5;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00410F04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004103E4__00411090(void *) __asm__("func_004103E4");

extern "C" void func_00411090(void *arg0) {
    u8 *av = (u8 *)arg0;
    u32 max_fast = *(u32 *)(av + 0x0);

    if (max_fast == 0) {
        func_004103E4__00411090(av);
        return;
    }

    u8 *unsorted_bin = av + 0x34;
    u8 *fb = av + 0x4;
    max_fast &= 0xFFFFFFFDu;
    *(u32 *)(av + 0x0) = max_fast;
    u8 *maxfb = av + (s32)((max_fast >> 3) << 2) - 4;

    for (;;) {
        u8 *p = *(u8 **)fb;
        if (p != 0) {
            *(u8 **)fb = 0;
            do {
                u32 p_head = *(u32 *)(p + 0x4);
                u8 *nextp = *(u8 **)(p + 0x8);
                u32 size = p_head & 0xFFFFFFFEu;
                u8 *nextchunk = p + size;
                u32 nextsize = *(u32 *)(nextchunk + 0x4) & 0xFFFFFFFCu;

                if ((p_head & 1u) == 0) {
                    u32 prevsize = *(u32 *)(p + 0x0);
                    p -= prevsize;
                    size += prevsize;
                    u8 *bk = *(u8 **)(p + 0xC);
                    u8 *fd = *(u8 **)(p + 0x8);
                    *(u8 **)(fd + 0xC) = bk;
                    *(u8 **)(bk + 0x8) = fd;
                }

                if (nextchunk != *(u8 **)(av + 0x2C)) {
                    u32 nextinuse = *(u32 *)(nextchunk + nextsize + 0x4) & 1u;
                    *(u32 *)(nextchunk + 0x4) = nextsize;
                    if (nextinuse == 0) {
                        u8 *bk = *(u8 **)(nextchunk + 0xC);
                        size += nextsize;
                        u8 *fd = *(u8 **)(nextchunk + 0x8);
                        *(u8 **)(fd + 0xC) = bk;
                        *(u8 **)(bk + 0x8) = fd;
                    }

                    u8 *first_unsorted = *(u8 **)(unsorted_bin + 0x8);
                    *(u8 **)(unsorted_bin + 0x8) = p;
                    *(u8 **)(first_unsorted + 0xC) = p;
                    *(u32 *)(p + 0x4) = size | 1u;
                    *(u8 **)(p + 0x8) = first_unsorted;
                    *(u8 **)(p + 0xC) = unsorted_bin;
                    *(u32 *)(p + size) = size;
                } else {
                    size += nextsize;
                    *(u32 *)(p + 0x4) = size | 1u;
                    *(u8 **)(av + 0x2C) = p;
                }

                p = nextp;
            } while (p != 0);
        }

        if (fb == maxfb) {
            break;
        }
        fb += 0x4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411090);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.14 */
/* ghidra */
struct code_004111C4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 * func_00410974__004111C4(u32, s32, s32) __asm__("func_00410974");
extern "C" void func_00410F04__004111C4(s32) __asm__("func_00410F04");
extern "C" u8 * func_0058B988__004111C4() __asm__("func_0058B988");
extern "C" s32 func_0059E958__004111C4(u32, s32) __asm__("func_0059E958");

extern "C" int * func_004111C4__def(u32 param_1,u32 param_2) __asm__("func_004111C4");
extern "C" int * func_004111C4__def(u32 param_1,u32 param_2) {
  int *piVar1;
  u32 *puVar2;
  int *piVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  int *piVar11;
  int iVar12;
  u32 uVar13;
  u32 uVar14;
  
  if (param_1 < 9) {
    piVar1 = (int *)func_00410974__004111C4(param_2, (s32)param_2, (s32)0);
  }
  else {
    if (param_1 < 0x10) {
      param_1 = 0x10;
    }
    uVar7 = param_1;
    if ((param_1 & (s32)((int)param_1 + -1)) != 0) {
      if (param_1 < 0x11) {
        uVar7 = 0x10;
      }
      else {
        for (iVar6 = 0x20; uVar7 = (u32)iVar6, uVar7 < param_1; iVar6 = iVar6 << 1) {
        }
      }
    }
    uVar8 = (u32)((int)param_2 + 0xb);
    if (param_2 < 0xffffffe0u) {   /* sltu on sign-extended registers: 32-bit unsigned */
      uVar14 = 0x10;
      if (0xf < uVar8) {
        uVar14 = uVar8 & 0xfffffffffffffff8;
      }
      iVar6 = (int)uVar7;
      uVar13 = (u32)uVar14;
      lVar4 = func_00410974__004111C4(uVar13 + iVar6 + 0x10, (s32)param_2, (s32)0);
      if (lVar4 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        iVar12 = (int)lVar4;
        piVar1 = (int *)(iVar12 + -8);
        lVar5 = func_0059E958__004111C4(lVar4,uVar7 & 0xffffffff);
        piVar11 = piVar1;
        if (lVar5 != 0) {
          piVar3 = (int *)(((iVar12 + iVar6) - 1U & -iVar6) - 8);
          piVar11 = (int *)((int)piVar3 + iVar6);
          if (0xf < (u32)((int)piVar3 - (int)piVar1)) {
            piVar11 = piVar3;
          }
          uVar10 = (int)piVar11 - (int)piVar1;
          uVar9 = (*(u32 *)(iVar12 + -4) & 0xfffffffc) - uVar10;
          if ((*(u32 *)(iVar12 + -4) & 2) != 0) {
            iVar6 = *(int *)(iVar12 + -8);
            piVar11[1] = uVar9 | 2;
            *piVar11 = iVar6 + uVar10;
            return piVar11 + 2;
          }
          piVar11[1] = uVar9 | 1;
          *(u32 *)((int)piVar11 + uVar9 + 4) = *(u32 *)((int)piVar11 + uVar9 + 4) | 1;
          *(u32 *)(iVar12 + -4) = *(u32 *)(iVar12 + -4) & 1 | uVar10;
          func_00410F04__004111C4(lVar4);
        }
        uVar9 = piVar11[1];
        piVar1 = piVar11 + 2;
        if (((s32)(int)uVar9 & 2U) == 0) {
          if ((uVar14 & 0xffffffff) + 0x10 < ((s32)(int)uVar9 & 0xfffffffcU)) {
            *(u32 *)((int)piVar11 + uVar13 + 4) = (uVar9 & 0xfffffffc) - uVar13 | 1;
            piVar11[1] = piVar11[1] & 1U | uVar13;
            func_00410F04__004111C4((int)piVar11 + uVar13 + 8);
          }
          piVar1 = piVar11 + 2;
        }
      }
    }
    else {
      puVar2 = (u32 *)func_0058B988__004111C4();
      *puVar2 = 0xc;
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004111C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_006979A0__004113E8[] __asm__("D_006979A0");
extern "C" void func_00411090__004113E8(void *) __asm__("func_00411090");

extern "C" u8 *func_004113E8__def(u8 *out) __asm__("func_004113E8");
extern "C" u8 *func_004113E8__def(u8 *out)
{
    u8 *base = D_006979A0__004113E8;
    u8 *top = *(u8 **)(base + 0x2C);
    u8 *node;
    u8 *head;
    u32 freeSize;
    u32 fastSize = 0;
    u32 fastCount = 0;
    u32 freeCount = 1;
    s32 stats[10];
    s32 i;

    if (!top) {
        func_00411090__004113E8(base);
        top = *(u8 **)(base + 0x2C);
    }

    freeSize = *(s32 *)(top + 0x04) & 0xFFFFFFFCU;

    for (i = 0; i < 10; i++) {
        node = *(u8 **)(base + 0x04 + i * 4);
        while (node) {
            fastCount++;
            fastSize += *(s32 *)(node + 0x04) & 0xFFFFFFFCU;
            node = *(u8 **)(node + 0x08);
        }
    }

    freeSize += fastSize;

    for (i = 1; i < 0x60; i++) {
        head = base + 0x2C + i * 8;
        node = *(u8 **)(head + 0x0C);
        while (node != head) {
            freeCount++;
            freeSize += *(s32 *)(node + 0x04) & 0xFFFFFFFCU;
            node = *(u8 **)(node + 0x0C);
        }
    }

    stats[0] = *(s32 *)(base + 0x370);
    stats[1] = freeCount;
    stats[2] = fastCount;
    stats[3] = *(s32 *)(base + 0x358);
    stats[4] = *(s32 *)(base + 0x36C);
    stats[6] = fastSize;
    stats[7] = (u32)stats[0] - freeSize;
    stats[8] = freeSize;
    top = *(u8 **)(base + 0x2C);
    stats[5] = *(s32 *)(base + 0x37C);
    stats[9] = *(s32 *)(top + 0x04) & 0xFFFFFFFCU;

    *(s32 *)(out + 0x00) = stats[0];
    *(s32 *)(out + 0x04) = stats[1];
    *(s32 *)(out + 0x08) = stats[2];
    *(s32 *)(out + 0x0C) = stats[3];
    *(s32 *)(out + 0x10) = stats[4];
    *(s32 *)(out + 0x14) = stats[5];
    *(s32 *)(out + 0x18) = stats[6];
    *(s32 *)(out + 0x1C) = stats[7];
    *(s32 *)(out + 0x20) = stats[8];
    *(s32 *)(out + 0x24) = stats[9];

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004113E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 230/230 seeds, cover 0.83 */
extern "C" u8 D_006979A0__0041158C[] __asm__("D_006979A0");
extern "C" void func_00411090__0041158C(void *) __asm__("func_00411090");

extern "C" s32 func_0041158C(s32 param_1, u64 p2) {
  u8 *g = D_006979A0__0041158C;
  func_00411090__0041158C(g);
  switch (param_1) {
  case 1:
    if (p2 < 0x51) {
      u32 lo = *(u32 *)g & 3;
      u32 v;
      if (p2 == 0) v = lo | 8;
      else {
        u32 t = (u32)p2 + 0xb;
        if (t < 0x10) v = lo | 0x10;
        else v = (t & 0xfffffff8) | lo;
      }
      *(u32 *)g = v;
      return 1;
    }
    return 0;
  case -4:
    if (p2 != 0) return 0;
    *(s32 *)(g + 0x35c) = 0;
    return 1;
  case -3:
    *(u32 *)(g + 0x354) = (u32)p2;
    return 1;
  case -2:
    *(u32 *)(g + 0x350) = (u32)p2;
    return 1;
  case -1:
    *(u64 *)(g + 0x348) = p2;
    return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041158C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584310__00411694(f32) __asm__("func_00584310");
extern "C" f32 D_00666C7C__00411694 __asm__("D_00666C7C");

extern "C" void func_00411694(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f22;

    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    temp_f0 = EE_CLAMP(func_00584310__00411694(fparg0 * 0.5f));
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    temp_f0_2 = EE_DIV(D_00666C7C__00411694, temp_f0);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) D_00666C7C__00411694;
    temp_f22 = EE_CLAMP(EE_DIV(fparg3, (fparg3 - fparg2)));
    M2C_FIELD(arg0, f32 *, 0) = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f22;
    M2C_FIELD(arg0, f32 *, 0x38) = EE_CLAMP((f32) ((fparg4 - fparg2) * temp_f22));
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (EE_DIV(temp_f0_2, fparg1));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411694);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666C7C);

extern "C" void func_00411780(void *arg0, void *arg1)
{
  *((s32 *) (((u8 *) arg0) + 4)) = 0;
  *((s32 *) (8 + ((s8 *) arg0))) = 0;
  *((u32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((f32 *) (((u16 *) arg0) + 0)) = 1.0f;
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((f32 *) (0x14 + ((s8 *) arg0))) = 1.0f;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (0x1C + ((s8 *) arg0))) = 0;
  *((s32 *) (((u8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x24)) = 0;
  *((f32 *) (((s8 *) arg0) + 0x28)) = 1.0f;
  *((s32 *) (((u8 *) arg0) + 0x2C)) = 0;
  *((f32 *) (0x30 + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (0x34 + ((u8 *) arg0))) = (f32) (*((f32 *) (4 + ((s8 *) arg1))));
  *((f32 *) (0x38 + ((s8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((f32 *) (0x3C + ((u8 *) arg0))) = 1.0f;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_004141F0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_004141F0__004117DC(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_004117DC(void *arg0, void *arg1, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;

    func_004141F0__004117DC(sp, sp4, fparg0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    temp_f1_2 = temp_f1 * temp_f1;
    temp_f3 = 1.0f - sp4[0];
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f1_2 + (sp4[0] * (1.0f - temp_f1_2)));
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg1, f32 *, 4) * temp_f3) - (M2C_FIELD(arg1, f32 *, 8) * (*(f32 *)((u8 *)sp + 0x0))));
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg1, f32 *, 8) * temp_f3) + (M2C_FIELD(arg1, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg1, f32 *, 4) * temp_f3) + (M2C_FIELD(arg1, f32 *, 8) * (*(f32 *)((u8 *)sp + 0x0))));
    temp_f0 = M2C_FIELD(arg1, f32 *, 4);
    temp_f0_2 = temp_f0 * temp_f0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_f0_2 + (sp4[0] * (1.0f - temp_f0_2)));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg1, f32 *, 8) * temp_f3) - (M2C_FIELD(arg1, f32 *, 0) * (*(f32 *)((u8 *)sp + 0x0))));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg1, f32 *, 8) * temp_f3) - (M2C_FIELD(arg1, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg1, f32 *, 8) * temp_f3) + (M2C_FIELD(arg1, f32 *, 0) * (*(f32 *)((u8 *)sp + 0x0))));
    temp_f0_3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f0_4 = temp_f0_3 * temp_f0_3;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f0_4 + (sp4[0] * (1.0f - temp_f0_4)));
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004117DC);
#endif

/* matrix: scale(v) */
extern "C" void func_00411938(f32 *m, f32 *v) {
    m[0] = v[0];  m[4] = 0;  m[8] = 0;  m[12] = 0;
    m[1] = 0;  m[5] = v[1];  m[9] = 0;  m[13] = 0;
    m[2] = 0;  m[6] = 0;  m[10] = v[2];  m[14] = 0;
    m[3] = 0;  m[7] = 0;  m[11] = 0;  m[15] = 1.0f;
}
__asm__(".section .rodata\n"
        "    .float -2\n"
        "    .float 1\n"
        ".section .text");

/* m2c --context */
extern "C" void func_00411994(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004119E4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + M2C_FIELD(arg1, f32 *, 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004119E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00411A18(...);

extern "C" void func_00411A18(float param_1,float *param_2) {
  *param_2 = *param_2 * param_1;
  param_2[4] = param_2[4] * param_1;
  param_2[8] = param_2[8] * param_1;
  param_2[0xc] = param_2[0xc] * param_1;
  param_2[1] = param_2[1] * param_1;
  param_2[0xe] = param_2[0xe] * param_1;
  param_2[5] = param_2[5] * param_1;
  param_2[9] = param_2[9] * param_1;
  param_2[0xd] = param_2[0xd] * param_1;
  param_2[2] = param_2[2] * param_1;
  param_2[6] = param_2[6] * param_1;
  param_2[10] = param_2[10] * param_1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411A18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_00411AAC(...);
extern "C" float D_00666C9C__00411AAC __asm__("D_00666C9C");
extern "C" float D_00666CA0__00411AAC __asm__("D_00666CA0");

extern "C" s32 func_00411AAC(s32 param_1,float *param_2) {
  int iVar1;
  u32 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x10] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_10)[4] = *(float (*)[4])(_frame + 0x0);
  
  fVar7 = *param_2;
  fVar8 = param_2[5];
  fVar6 = fVar7 + fVar8 + param_2[10];
  pfVar3 = (float *)param_1;
  if (0.0f < fVar6) {
    fVar6 = sqrtf(fVar6 + D_00666C9C__00411AAC);
    fVar7 = D_00666CA0__00411AAC / fVar6;
    *pfVar3 = fVar6 * D_00666CA0__00411AAC;
    pfVar3[1] = (param_2[9] - param_2[6]) * fVar7;
    pfVar3[2] = (param_2[2] - param_2[8]) * fVar7;
    pfVar3[3] = (param_2[4] - param_2[1]) * fVar7;
  }
  else {
    iVar5 = 1;
    iVar4 = 2;
    if (fVar7 < fVar8) {
      iVar5 = 2;
      iVar4 = 0;
    }
    uVar2 = (u32)(fVar7 < fVar8);
    iVar1 = uVar2 << 4;
    if (param_2[uVar2 * 5] < param_2[10]) {
      uVar2 = 2;
      iVar5 = 0;
      iVar4 = 1;
      iVar1 = 0x20;
    }
    fVar6 = sqrtf(((*(float *)((int)param_2 + uVar2 * 4 + iVar1) - param_2[iVar5 * 5]) -
                 param_2[iVar4 * 5]) + D_00666C9C__00411AAC);
    afStack_10[uVar2 + 1] = fVar6 * D_00666CA0__00411AAC;
    if (fVar6 != 0.0f) {
      fVar6 = D_00666CA0__00411AAC / fVar6;
    }
    fVar8 = *(float *)((int)param_2 + iVar4 * 4 + iVar1);
    fVar7 = param_2[iVar4 * 4 + uVar2];
    afStack_10[0] = (param_2[iVar4 * 4 + iVar5] - param_2[iVar5 * 4 + iVar4]) * fVar6;
    afStack_10[iVar5 + 1] =
         (param_2[iVar5 * 4 + uVar2] + *(float *)((int)param_2 + iVar5 * 4 + iVar1)) * fVar6;
    afStack_10[iVar4 + 1] = (fVar7 + fVar8) * fVar6;
    *pfVar3 = afStack_10[0];
    pfVar3[1] = afStack_10[1];
    pfVar3[2] = afStack_10[2];
    pfVar3[3] = afStack_10[3];
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411AAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00411CD4(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 8);
    temp_f9 = 2.0f * temp_f1;
    temp_f7 = 2.0f * temp_f2;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0);
    temp_f0 = 2.0f * temp_f3;
    temp_f6 = temp_f1 * temp_f9;
    temp_f4 = temp_f2 * temp_f7;
    temp_f3_2 = temp_f3 * temp_f0;
    temp_f12 = temp_f5 * temp_f0;
    temp_f8 = temp_f1 * temp_f0;
    temp_f9_2 = temp_f5 * temp_f9;
    temp_f2_2 = temp_f2 * temp_f0;
    temp_f1_2 = temp_f1 * temp_f7;
    temp_f5_2 = temp_f5 * temp_f7;
    M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    M2C_FIELD(arg1, s32 *, 0x34) = 0;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) (temp_f8 - temp_f5_2);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (temp_f1_2 + temp_f12);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) (temp_f2_2 + temp_f9_2);
    M2C_FIELD(arg1, f32 *, 0) = (f32) (1.0f - (temp_f4 + temp_f3_2));
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) (1.0f - (temp_f6 + temp_f3_2));
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (1.0f - (temp_f6 + temp_f4));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (temp_f1_2 - temp_f12);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f8 + temp_f5_2);
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) (temp_f2_2 - temp_f9_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411CD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_004141F0__00411D94(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_00686C10__00411D94[] __asm__("D_00686C10");
extern "C" f32 D_00686C20__00411D94[] __asm__("D_00686C20");
extern "C" f32 D_00686C30__00411D94 __asm__("D_00686C30");
extern "C" f32 D_00686C34__00411D94 __asm__("D_00686C34");
extern "C" f32 D_00686C38__00411D94 __asm__("D_00686C38");
extern "C" f32 D_00686C3C__00411D94 __asm__("D_00686C3C");
extern "C" f32 D_00686C40__00411D94 __asm__("D_00686C40");
extern "C" s32 D_005F2BE4__00411D94 __asm__("D_005F2BE4");
extern "C" s32 D_005F2BE8__00411D94 __asm__("D_005F2BE8");
extern "C" f32 *D_00605CB0__00411D94 __asm__("D_00605CB0");
/* a turn part of the way from one quaternion to another */
extern "C" f32 *func_00411D94(f32 *out, f32 *from, f32 *to, f32 t) {
    f32 a[4], b[4], dot, angle, s[3], c[3];
    s32 i;
    if (D_005F2BE4__00411D94 == 0) D_005F2BE4__00411D94 = 1;
    if (D_005F2BE8__00411D94 == 0) D_005F2BE8__00411D94 = 1;
    for (i = 0; i < 4; i++) { a[i] = from[i]; b[i] = to[i]; }
    for (i = 0; i < 4; i++) { D_00686C10__00411D94[i] = a[i]; D_00686C20__00411D94[i] = b[i]; }
    dot = ((a[0] * b[0] + a[1] * b[1]) + a[2] * b[2]) + a[3] * b[3];
    if (dot <= 0.99999898672f) {
        if (dot < 0.0f) {
            if (dot < -1.0f) dot = -1.0f;
            dot = dot * -1.0f;
            for (i = 0; i < 4; i++) b[i] = b[i] * -1.0f;
        }
        D_00686C34__00411D94 = dot;
        if (1.0f < dot) angle = 0.0f;
        else if (dot < -1.0f) angle = 3.141592741f;
        else {
            i = (s32)(dot * 3071.0f);
            angle = dot < 0.0f ? -D_00605CB0__00411D94[-i] - 1.570796371f : D_00605CB0__00411D94[i] - 1.570796371f;
            angle = angle < 0.0f ? -angle : angle;
        }
        D_00686C30__00411D94 = angle;
        if (1.00000001e-07f <= (angle < 0.0f ? -angle : angle)) {
            func_004141F0__00411D94(&s[0], &c[0], angle);
            D_00686C40__00411D94 = EE_DIV(1.0f, s[0]);
            func_004141F0__00411D94(&s[1], &c[1], (1.0f - t) * D_00686C30__00411D94);
            D_00686C38__00411D94 = s[1] * D_00686C40__00411D94;
            func_004141F0__00411D94(&s[2], &c[2], t * D_00686C30__00411D94);
            D_00686C3C__00411D94 = s[2] * D_00686C40__00411D94;
            for (i = 0; i < 4; i++) D_00686C10__00411D94[i] = a[i] * D_00686C38__00411D94 + b[i] * D_00686C3C__00411D94;
        }
    }
    for (i = 0; i < 4; i++) a[i] = D_00686C10__00411D94[i];
    for (i = 0; i < 4; i++) out[i] = a[i];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00411D94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004120E8(...);
extern "C" int D_005F2BEC__004120E8 __asm__("D_005F2BEC");
extern "C" u32 D_00686C50__004120E8 __asm__("D_00686C50");
extern "C" u32 D_00686C54__004120E8 __asm__("D_00686C54");
extern "C" u32 D_00686C58__004120E8 __asm__("D_00686C58");
extern "C" u32 D_00686C5C__004120E8 __asm__("D_00686C5C");
extern "C" u32 D_00686C60__004120E8 __asm__("D_00686C60");
extern "C" u32 D_00686C64__004120E8 __asm__("D_00686C64");
extern "C" u32 D_00686C68__004120E8 __asm__("D_00686C68");
extern "C" u32 D_00686C6C__004120E8 __asm__("D_00686C6C");
extern "C" u32 D_00686C70__004120E8 __asm__("D_00686C70");
extern "C" u32 D_00686C74__004120E8 __asm__("D_00686C74");
extern "C" u32 D_00686C78__004120E8 __asm__("D_00686C78");
extern "C" u32 D_00686C7C__004120E8 __asm__("D_00686C7C");
extern "C" u32 D_00686C80__004120E8 __asm__("D_00686C80");
extern "C" u32 D_00686C84__004120E8 __asm__("D_00686C84");
extern "C" u32 D_00686C88__004120E8 __asm__("D_00686C88");
extern "C" u32 D_00686C8C__004120E8 __asm__("D_00686C8C");

extern "C" s32 func_004120E8(void *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  
  if (D_005F2BEC__004120E8 == 0) {
    D_005F2BEC__004120E8 = 1;
  }
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 1;
    puVar4 = (u32 *)((int)&D_00686C50__004120E8 + iVar1);
    puVar2 = (u32 *)((int)param_2 + iVar3 * 4);
    iVar3 = 3;
    do {
      iVar3 = iVar3 + -1;
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 4;
      puVar4 = puVar4 + 1;
    } while (-1 < iVar3);
    iVar1 = iVar5 * 0x10;
    iVar3 = iVar5;
  } while (iVar5 < 4);
  *(u32 *)param_1 = D_00686C50__004120E8;
  *(u32 *)((int)param_1 + 4) = D_00686C54__004120E8;
  *(u32 *)((int)param_1 + 8) = D_00686C58__004120E8;
  *(u32 *)((int)param_1 + 0xc) = D_00686C5C__004120E8;
  *(u32 *)((int)param_1 + 0x10) = D_00686C60__004120E8;
  *(u32 *)((int)param_1 + 0x14) = D_00686C64__004120E8;
  *(u32 *)((int)param_1 + 0x18) = D_00686C68__004120E8;
  *(u32 *)((int)param_1 + 0x1c) = D_00686C6C__004120E8;
  *(u32 *)((int)param_1 + 0x20) = D_00686C70__004120E8;
  *(u32 *)((int)param_1 + 0x24) = D_00686C74__004120E8;
  *(u32 *)((int)param_1 + 0x28) = D_00686C78__004120E8;
  *(u32 *)((int)param_1 + 0x2c) = D_00686C7C__004120E8;
  *(u32 *)((int)param_1 + 0x30) = D_00686C80__004120E8;
  *(u32 *)((int)param_1 + 0x34) = D_00686C84__004120E8;
  *(u32 *)((int)param_1 + 0x38) = D_00686C88__004120E8;
  *(u32 *)((int)param_1 + 0x3c) = D_00686C8C__004120E8;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004120E8);
#endif

extern "C" void func_004121F4(void) {
}

extern "C" M2C_UNK func_00457A7C();

extern "C" void *func_004121FC(void *arg0) {
    func_00457A7C();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}

extern "C" void func_00412628__0041223C(void *, s32, s32) __asm__("func_00412628");
extern "C" void func_00457A7C__0041223C(void *) __asm__("func_00457A7C");

extern "C" void *func_0041223C(void *arg0, s32 arg1, s32 arg2) {
    func_00457A7C__0041223C(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_00412628__0041223C(arg0, arg1, arg2);
    return arg0;
}

extern "C" void func_003C7EF0__004122A4(void *) __asm__("func_003C7EF0");
extern "C" void func_00412704__004122A4(void *) __asm__("func_00412704");
extern "C" void func_00457DD0__004122A4(void *, M2C_UNK) __asm__("func_00457DD0");

extern "C" void func_004122A4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_00412704__004122A4(arg0);
    }
    func_00457DD0__004122A4(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0__004122A4(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 158/158 seeds, cover 0.94 */
/* ghidra */
struct code_00412300 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005F2BF0__00412300 __asm__("D_005F2BF0");
extern "C" int D_00608940__00412300 __asm__("D_00608940");
extern "C" u16 D_00666CD0__00412300 __asm__("D_00666CD0");
extern "C" int D_005F2BFC__00412300 __asm__("D_005F2BFC");
extern "C" u32 D_005F2BF8__00412300 __asm__("D_005F2BF8");
extern "C" void func_004121F4__00412300() __asm__("func_004121F4");
extern "C" s32 func_004326D8__00412300(s32, s32) __asm__("func_004326D8");
extern "C" void func_00446A60__00412300(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__00412300(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00412300(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0057B200__00412300(s32, s32) __asm__("func_0057B200");
extern "C" s32 func_0058BC8C__00412300(s32, s32) __asm__("func_0058BC8C");
extern "C" s32 func_0058C0A8__00412300(s32, s32) __asm__("func_0058C0A8");
extern "C" s32 func_0058FB40__00412300(s32) __asm__("func_0058FB40");

extern "C" u8 D_00666CD8__00412300 __asm__("D_00666CD8");
extern "C" s32 func_00412300(s32 param_1) {
  bool bVar1;
  s32 lVar2;
  u32 *puVar3;
  int iVar4;
  u8 _frame[0x270] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_270)[256] = *(u8 (*)[256])(_frame + 0x0);
  u16 (&auStack_170)[128] = *(u16 (*)[128])(_frame + 0x100);
  u8 (&auStack_70)[12] = *(u8 (*)[12])(_frame + 0x200);
  u8 (&auStack_64)[4] = *(u8 (*)[4])(_frame + 0x20C);
  int &iStack_60 = *(int *)(_frame + 0x210);
  u8 (&auStack_58)[4] = *(u8 (*)[4])(_frame + 0x218);
  int &iStack_54 = *(int *)(_frame + 0x21C);
  
  iVar4 = 1;
  if (D_005F2BF0__00412300 != 0) {
    iVar4 = 500;
  }
  puVar3 = (u32 *)param_1;
  puVar3[4] = 0;
  func_00457A7C__00412300((s32)(int)auStack_70);
  func_00457A7C__00412300((s32)(int)auStack_64);
  func_00457A7C__00412300((s32)(int)auStack_58);
  func_00446A60__00412300((s32)(int)auStack_70,puVar3);
  if ((iStack_60 < 9) && (iStack_54 < 5)) {
    func_0058C0A8__00412300(auStack_270,*puVar3);
    func_0058FB40__00412300(auStack_270);
    func_004121F4__00412300();
    auStack_170[0] = D_00666CD0__00412300;
    func_0058BC8C__00412300(auStack_170,auStack_270);
    func_0058BC8C__00412300(auStack_170,((s32)&D_00666CD8__00412300));
    D_005F2BFC__00412300 = 0;
    do {
      lVar2 = func_0057B200__00412300(puVar3 + 7,auStack_170);
      bVar1 = lVar2 == 0;
      D_005F2BF8__00412300 = (u32)bVar1;
      D_005F2BFC__00412300 = D_005F2BFC__00412300 + 1;
      if (iVar4 <= D_005F2BFC__00412300) break;
    } while (bVar1);
    lVar2 = (s32)(int)auStack_58;
    if (!bVar1) {
      puVar3[0x10] = 0;
      puVar3[6] = 1;
      puVar3[4] = 1;
      puVar3[5] = 0;
      func_00457DD0__00412300(lVar2,2);
      func_00457DD0__00412300((s32)(int)auStack_64,2);
      func_00457DD0__00412300((s32)(int)auStack_70,2);
      return 1;
    }
  }
  else {
    func_004326D8__00412300((s32)D_00608940__00412300,3);
    lVar2 = (s32)(int)auStack_58;
  }
  func_00457DD0__00412300(lVar2,2);
  func_00457DD0__00412300((s32)(int)auStack_64,2);
  func_00457DD0__00412300((s32)(int)auStack_70,2);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412300);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_00457DD0__004124B8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__004124B8(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__004124B8(s32, s32, s32) __asm__("func_00458394");
extern "C" s32 func_0058C1C0__004124B8(s32) __asm__("func_0058C1C0");
extern "C" s32 func_0058C4C0__004124B8(s32, s32, s32) __asm__("func_0058C4C0");
extern "C" u32 func_0059A150__004124B8(s32, M2C_UNK) __asm__("func_0059A150");
extern "C" s32 D_005F2BF0__004124B8 __asm__("D_005F2BF0");
extern "C" u32 D_005F2BF8__004124B8 __asm__("D_005F2BF8");
extern "C" s32 D_005F2BFC__004124B8 __asm__("D_005F2BFC");
extern "C" s32 D_0060A508__004124B8 __asm__("D_0060A508");

extern "C" s32 func_004124B8(void *arg0) {
    s64 sp[2];
    M2C_UNK var_20;
    s32 temp_16;
    s32 temp_19;
    s32 temp_3_2;
    u32 temp_2;
    u32 temp_3;
    u32 temp_4;

    var_20 = -1;
    temp_16 = M2C_FIELD(arg0, s32 *, 0);
    temp_19 = (D_005F2BF0__004124B8 != 0) ? 0x1F4 : 1;
    s32 len = func_0058C1C0__004124B8(D_0060A508__004124B8);   /* the game reads the string again after this call */
    if (func_0058C4C0__004124B8(temp_16, D_0060A508__004124B8, len) != 0) {
        func_00458394__004124B8((s32) sp, D_0060A508__004124B8, (s32) arg0);
        func_00457E14__004124B8((s32) arg0, sp);
        func_00457DD0__004124B8((s32) sp, 2);
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_3) {
    case 1:
        var_20 = 1;
        break;
    case 2:
        var_20 = 0x602;
        break;
    case 4:
        var_20 = 0x302;
        break;
    case 3:
        var_20 = 3;
        break;
    }
    D_005F2BFC__004124B8 = 0;
loop_16:
    temp_2 = func_0059A150__004124B8(M2C_FIELD(arg0, s32 *, 0), var_20);
    temp_4 = temp_2 >> 0x1F;
    M2C_FIELD(arg0, u32 *, 0x1C) = temp_2;
    temp_3_2 = D_005F2BFC__004124B8 + 1;
    D_005F2BF8__004124B8 = temp_4;
    D_005F2BFC__004124B8 = temp_3_2;
    if (temp_3_2 >= temp_19) {
        if (temp_4 == 0) {
            goto block_19;
        }
    } else {
        if (temp_4 != 0) {
            goto loop_16;
        }
block_19:
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004124B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 1.00 */
extern "C" s32 func_00412300__00412628(void *) __asm__("func_00412300");
extern "C" s32 func_004124B8__00412628(void *) __asm__("func_004124B8");
extern "C" M2C_UNK func_004326D8__00412628(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" M2C_UNK func_00457DD0__00412628(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457E14__00412628(void *, void *) __asm__("func_00457E14");
extern "C" M2C_UNK func_00457F78__00412628(void *, void *, M2C_UNK, s32) __asm__("func_00457F78");
extern "C" s32 D_005F2BF0__00412628 __asm__("D_005F2BF0");
extern "C" s32 D_005F2BF4__00412628 __asm__("D_005F2BF4");
extern "C" s32 D_00608940__00412628 __asm__("D_00608940");

extern "C" void func_00412628(void *arg0, void *arg1, s32 arg2) {
    s64 sp[2];
    s32 temp_7;
    s32 var_2;

    if (D_005F2BF4__00412628 != 0) {
        func_004326D8__00412628(D_00608940__00412628, 0x24);
    }
    temp_7 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_7 > 0) {
        if (*M2C_FIELD(arg1, s8 **, 0) == 0x5C) {
            func_00457F78__00412628(sp, arg1, 1, temp_7 - 1);
            func_00457E14__00412628(arg0, sp);
            func_00457DD0__00412628(sp, 2);
        } else {
            goto block_6;
        }
    } else {
block_6:
        func_00457E14__00412628(arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    if (D_005F2BF0__00412628 == 0) {
        var_2 = func_004124B8__00412628(arg0);
    } else {
        var_2 = func_00412300__00412628(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412628);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" u32 func_0059A3E0__00412704(s32) __asm__("func_0059A3E0");
extern "C" s32 D_005F2BF0__00412704 __asm__("D_005F2BF0");
extern "C" u32 D_005F2BF8__00412704 __asm__("D_005F2BF8");
extern "C" s32 D_005F2BFC__00412704 __asm__("D_005F2BFC");

extern "C" void func_00412704(void *arg0) {
    s32 temp_18;
    s32 temp_3;
    u32 temp_2;

    temp_18 = (D_005F2BF0__00412704 != 0) ? 0x1F4 : 1;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        D_005F2BFC__00412704 = 0;
loop_2:
        temp_2 = func_0059A3E0__00412704(M2C_FIELD(arg0, s32 *, 0x1C)) >> 0x1F;
        D_005F2BF8__00412704 = temp_2;
        temp_3 = D_005F2BFC__00412704 + 1;
        D_005F2BFC__00412704 = temp_3;
        if (temp_3 < temp_18) {
            if (temp_2 != 0) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412704);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CBC);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CD8);

#ifdef NON_MATCHING
/* equivalent: eq 320/320 seeds, cover 0.99 */
/* ghidra */
struct code__004127AC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u8 D_005F2C00__004127AC[] __asm__("D_005F2C00");
extern "C" u8 D_00666CE0__004127AC[] __asm__("D_00666CE0");
extern "C" int D_005F2BF0__004127AC __asm__("D_005F2BF0");
extern "C" int D_005F2BFC__004127AC __asm__("D_005F2BFC");
extern "C" u32 D_005F2BF8__004127AC __asm__("D_005F2BF8");
extern "C" int D_005F2C04__004127AC __asm__("D_005F2C04");
extern "C" u8 D_006B2680__004127AC __asm__("D_006B2680");
extern "C" void func_004121F4__004127AC() __asm__("func_004121F4");
extern "C" s32 func_0057B410__004127AC(s32) __asm__("func_0057B410");
extern "C" s32 func_0057B960__004127AC(s32, s32, s32, s32) __asm__("func_0057B960");
extern "C" s32 func_0057BB40__004127AC() __asm__("func_0057BB40");
extern "C" s32 func_0058BA2C__004127AC(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C908__004127AC(s32, s32, s32) __asm__("func_0058C908");
extern "C" s32 func_00595B90__004127AC(s32) __asm__("func_00595B90");
extern "C" s32 func_0059A798__004127AC(s32, s32, s32) __asm__("func_0059A798");

extern "C" u32 func_004127AC(int param_1,int param_2,u32 param_3,int param_4) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x0);
  int &iStack_60 = *(int *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  
  uVar2 = 0xffffffff;
  iVar4 = 1;
  if (D_005F2BF0__004127AC != 0) {
    iVar4 = 500;
  }
  iStack_60 = param_4;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      D_005F2BFC__004127AC = 0;
      uVar1 = *(u32 *)(param_1 + 0x1c);
      while( true ) {
        uVar2 = func_0059A798__004127AC(uVar1,param_2,param_3);
        D_005F2BFC__004127AC = D_005F2BFC__004127AC + 1;
        D_005F2BF8__004127AC = -((int)uVar2 >> 0x1f);
        if ((iVar4 <= D_005F2BFC__004127AC) || (D_005F2BF8__004127AC == 0)) break;
        uVar1 = *(u32 *)(param_1 + 0x1c);
      }
      if (D_005F2BF8__004127AC != 0) {
        *(u32 *)(param_1 + 0x14) = 1;
        return 0;
      }
      *(u32 *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar2;
      if (uVar2 < param_3) {
        *(u32 *)(param_1 + 0x14) = 1;
      }
    }
    else {
      func_004121F4__004127AC();
      if (D_005F2C04__004127AC == 0) {
        uVar2 = *(u32 *)(param_1 + 0x40);
      }
      else {
        while (lVar3 = func_0057B410__004127AC(1), lVar3 == 1) {
          func_00595B90__004127AC(0);
        }
        uVar2 = *(u32 *)(param_1 + 0x40);
      }
      uVar5 = uVar2 & 0x7ff;
      uStack_5c = 0;
      iVar4 = *(int *)(param_1 + 0x1c) + (uVar2 >> 0xb);
      uVar2 = 0x800 - uVar5;
      if (param_3 < 0x800 - uVar5) {
        uVar2 = param_3;
      }
      iVar6 = param_2;
      if (uVar5 != 0) {
        D_005F2BFC__004127AC = 0;
        while( true ) {
          do {
            lVar3 = func_0057B960__004127AC(iVar4,1,(int)&D_006B2680__004127AC,(int)D_005F2C00__004127AC);
            D_005F2BFC__004127AC = D_005F2BFC__004127AC + 1;
            D_005F2BF8__004127AC = (u32)(lVar3 < 1);
          } while (lVar3 < 1);
          while (lVar3 = func_0057B410__004127AC(1), lVar3 == 1) {
            func_00595B90__004127AC(0);
          }
          lVar3 = func_0057BB40__004127AC();
          func_0058C908__004127AC(auStack_70,(int)D_00666CE0__004127AC,lVar3);
          if (lVar3 == 0) break;
          D_005F2BFC__004127AC = 0;
        }
        iVar6 = param_2 + uVar2;
        func_0058BA2C__004127AC(param_2,&D_006B2680__004127AC + uVar5,uVar2);
        param_3 = param_3 - uVar2;
        iVar4 = iVar4 + 1;
        *(u32 *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar2;
        uStack_5c = uVar2;
      }
      uVar5 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x40);
      if (param_3 < uVar5) {
        uVar5 = param_3;
      }
      uStack_58 = uVar5 & 0x7ff;
      uVar2 = uVar5 >> 0xb;
      if (uVar2 != 0) {
        D_005F2BFC__004127AC = 0;
        while( true ) {
          do {
            lVar3 = func_0057B960__004127AC(iVar4,uVar2,iVar6,(int)D_005F2C00__004127AC);
            D_005F2BFC__004127AC = D_005F2BFC__004127AC + 1;
            D_005F2BF8__004127AC = (u32)(lVar3 < 1);
          } while (lVar3 < 1);
          while (lVar3 = func_0057B410__004127AC(1), lVar3 == 1) {
            func_00595B90__004127AC(0);
          }
          lVar3 = func_0057BB40__004127AC();
          func_0058C908__004127AC(auStack_70,(int)D_00666CE0__004127AC,lVar3);
          if (lVar3 == 0) break;
          D_005F2BFC__004127AC = 0;
        }
        iVar4 = iVar4 + uVar2;
        iVar6 = iVar6 + uVar2 * 0x800;
      }
      if (uStack_58 == 0) {
        iVar4 = *(int *)(param_1 + 0x40);
      }
      else {
        D_005F2BFC__004127AC = 0;
        while( true ) {
          do {
            lVar3 = func_0057B960__004127AC(iVar4,1,(int)&D_006B2680__004127AC,(int)D_005F2C00__004127AC);
            D_005F2BFC__004127AC = D_005F2BFC__004127AC + 1;
            D_005F2BF8__004127AC = (u32)(lVar3 < 1);
          } while (lVar3 < 1);
          while (lVar3 = func_0057B410__004127AC(1), lVar3 == 1) {
            func_00595B90__004127AC(0);
          }
          lVar3 = func_0057BB40__004127AC();
          func_0058C908__004127AC(auStack_70,(int)D_00666CE0__004127AC,lVar3);
          if (lVar3 == 0) break;
          D_005F2BFC__004127AC = 0;
        }
        func_0058BA2C__004127AC(iVar6,(int)&D_006B2680__004127AC,uStack_58);
        iVar4 = *(int *)(param_1 + 0x40);
      }
      uVar2 = uStack_5c + uVar5;
      *(u32 *)(param_1 + 0x40) = iVar4 + uVar5;
      if (uVar2 < param_3) {
        *(u32 *)(param_1 + 0x14) = 1;
      }
      uStack_5c = uVar2;
      if (iStack_60 != 0) {
        D_005F2C04__004127AC = iStack_60;
        return uVar2;
      }
      while (lVar3 = func_0057B410__004127AC(1), lVar3 == 1) {
        func_00595B90__004127AC(0);
      }
    }
  }
  D_005F2C04__004127AC = iStack_60;
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004127AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" u32 func_0059AA08__00412BA8(s32, s32, s32) __asm__("func_0059AA08");
extern "C" s32 D_005F2BF0__00412BA8 __asm__("D_005F2BF0");
extern "C" u32 D_005F2BF8__00412BA8 __asm__("D_005F2BF8");
extern "C" s32 D_005F2BFC__00412BA8 __asm__("D_005F2BFC");

extern "C" s32 func_00412BA8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    s32 temp_3;
    u32 temp_2;
    u32 temp_2_2;

    if (arg2 != 0) {
        D_005F2BFC__00412BA8 = 0;
        temp_18 = (D_005F2BF0__00412BA8 != 0) ? 0x1F4 : 1;
loop_2:
        temp_2 = func_0059AA08__00412BA8(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2);
        temp_2_2 = temp_2 >> 0x1F;
        temp_3 = D_005F2BFC__00412BA8 + 1;
        D_005F2BF8__00412BA8 = temp_2_2;
        D_005F2BFC__00412BA8 = temp_3;
        if (temp_3 < temp_18) {
            if (temp_2_2 != 0) {
                goto loop_2;
            }
        }
        if (temp_2_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_2 < (u32) arg2);
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + temp_2);
            return (s32) temp_2;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412BA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_00412C8C(...);
extern "C" int D_005F2BF0__00412C8C __asm__("D_005F2BF0");
extern "C" int D_005F2BFC__00412C8C __asm__("D_005F2BFC");
extern "C" int D_005F2BF8__00412C8C __asm__("D_005F2BF8");
extern "C" s32 func_0059A558__00412C8C(s32, s32, s32) __asm__("func_0059A558");

extern "C" s32 func_00412C8C(void *param_1) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  if (*(int *)((int)param_1 + 0x10) == 0) {
    lVar3 = 0;
  }
  else {
    iVar5 = 1;
    if (D_005F2BF0__00412C8C != 0) {
      iVar5 = 500;
    }
    if (*(int *)((int)param_1 + 0x18) == 0) {
      D_005F2BFC__00412C8C = 0;
      uVar1 = *(u32 *)((int)param_1 + 0x1c);
      while( true ) {
        uVar4 = func_0059A558__00412C8C(uVar1,0,1);
        D_005F2BF8__00412C8C = -((int)uVar4 >> 0x1f);
        D_005F2BFC__00412C8C = D_005F2BFC__00412C8C + 1;
        if ((iVar5 <= D_005F2BFC__00412C8C) || (D_005F2BF8__00412C8C == 0)) break;
        uVar1 = *(u32 *)((int)param_1 + 0x1c);
      }
      if (D_005F2BF8__00412C8C == 0) {
        D_005F2BFC__00412C8C = 0;
        uVar1 = *(u32 *)((int)param_1 + 0x1c);
        D_005F2BF8__00412C8C = 0;
        while( true ) {
          lVar3 = func_0059A558__00412C8C(uVar1,0,2);
          D_005F2BF8__00412C8C = -((int)lVar3 >> 0x1f);
          D_005F2BFC__00412C8C = D_005F2BFC__00412C8C + 1;
          if ((iVar5 <= D_005F2BFC__00412C8C) || (D_005F2BF8__00412C8C == 0)) break;
          uVar1 = *(u32 *)((int)param_1 + 0x1c);
        }
        if (D_005F2BF8__00412C8C == 0) {
          D_005F2BFC__00412C8C = 0;
          uVar1 = *(u32 *)((int)param_1 + 0x1c);
          D_005F2BF8__00412C8C = 0;
          while( true ) {
            iVar2 = func_0059A558__00412C8C(uVar1,uVar4,0);
            D_005F2BF8__00412C8C = -(iVar2 >> 0x1f);
            D_005F2BFC__00412C8C = D_005F2BFC__00412C8C + 1;
            if ((iVar5 <= D_005F2BFC__00412C8C) || (D_005F2BF8__00412C8C == 0)) break;
            uVar1 = *(u32 *)((int)param_1 + 0x1c);
          }
          if (D_005F2BF8__00412C8C == 0) {
            return lVar3;
          }
        }
      }
      lVar3 = 0;
      *(u32 *)((int)param_1 + 0x14) = 1;
    }
    else {
      lVar3 = (s32)*(int *)((int)param_1 + 0x20);
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412C8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_00412C8C__00412E0C(void *) __asm__("func_00412C8C");
extern "C" u32 func_0059A558__00412E0C(s32, s32, M2C_UNK) __asm__("func_0059A558");
extern "C" s32 D_005F2BF0__00412E0C __asm__("D_005F2BF0");
extern "C" u32 D_005F2BF8__00412E0C __asm__("D_005F2BF8");
extern "C" s32 D_005F2BFC__00412E0C __asm__("D_005F2BFC");

extern "C" s32 func_00412E0C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_22;
    s32 temp_19;
    s32 temp_3;
    s32 temp_6;
    s32 var_2;
    u32 temp_2;
    u32 var_20;

    var_20 = -1U;
    var_22 = 0;
    temp_6 = func_00412C8C__00412E0C(arg0);
    temp_19 = (D_005F2BF0__00412E0C != 0) ? 0x1F4 : 1;
    if (arg2 == 1) {
        goto block_8;
    }
    if (arg2 >= 2) {
        goto block_6;
    }
    if (arg2 != 0) {
        goto block_4;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    goto block_10;
block_4:
    goto block_10;
block_6:
    var_2 = temp_6 + arg1;
    if (arg2 == 2) {
        goto block_9;
    }
    goto block_10;
block_8:
    var_2 = M2C_FIELD(arg0, s32 *, 0x40) + arg1;
block_9:
    M2C_FIELD(arg0, s32 *, 0x40) = var_2;
block_10:
    if ((u32) temp_6 >= (u32) M2C_FIELD(arg0, s32 *, 0x40)) {
        goto block_12;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_6 - 1);
block_12:
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        goto block_28;
    }
    if (arg2 == 1) {
        goto block_20;
    }
    if (arg2 >= 2) {
        goto block_17;
    }
    if (arg2 == 0) {
        goto block_19;
    }
    goto block_23;
block_17:
    if (arg2 == 2) {
        goto block_21;
    }
    goto block_23;
block_19:
    var_22 = 0;
    goto block_22;
block_20:
    var_22 = 1;
    goto block_22;
block_21:
    var_22 = 2;
block_22:
block_23:
    D_005F2BFC__00412E0C = 0;
loop_24:
    var_20 = func_0059A558__00412E0C(M2C_FIELD(arg0, s32 *, 0x1C), arg1, var_22);
    temp_2 = var_20 >> 0x1F;
    temp_3 = D_005F2BFC__00412E0C + 1;
    D_005F2BF8__00412E0C = temp_2;
    D_005F2BFC__00412E0C = temp_3;
    if (temp_3 >= temp_19) {
        goto block_26;
    }
    if (temp_2 != 0) {
        goto loop_24;
    }
block_26:
    if (temp_2 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    return 0;
block_28:
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return (s32) var_20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412E0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_00457AB0__00412F98(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00412F98(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00412F98(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_0045801C__00412F98(s32, s32) __asm__("func_0045801C");
extern "C" void * func_00458168__00412F98(void *) __asm__("func_00458168");
extern "C" s32 func_00458338__00412F98(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_0059B0F0__00412F98(s32, M2C_UNK, M2C_UNK) __asm__("func_0059B0F0");
extern "C" s32 D_005F2BF0__00412F98 __asm__("D_005F2BF0");
extern "C" s32 D_0060A508__00412F98 __asm__("D_0060A508");
extern "C" M2C_UNK D_00666CD8__00412F98 __asm__("D_00666CD8");
extern "C" M2C_UNK D_00666CE8__00412F98 __asm__("D_00666CE8");

extern "C" s32 func_00412F98(s32 arg0, s32 arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK *var_5;
    s32 var_16;

    if (D_005F2BF0__00412F98 != 0) {
        func_00457AB0__00412F98((s32) sp, arg0, -1);
        func_00458168__00412F98(sp);
        func_00457AB0__00412F98((s32) sp20, (s32) &D_00666CE8__00412F98, -1);
        func_00458338__00412F98(sp10, (s32) sp20, (s32) sp);
        func_00457E14__00412F98((s32) sp, sp10);
        func_00457DD0__00412F98((s32) sp10, 2);
        func_00457DD0__00412F98((s32) sp20, 2);
        var_5 = &D_00666CD8__00412F98;
        goto block_4;
    }
    if (arg1 != 0) {
        func_00457AB0__00412F98((s32) sp, arg1, -1);
        var_5 = (M2C_UNK *) arg0;
block_4:
        func_0045801C__00412F98((s32) sp, (s32) var_5);
        var_16 = func_0059B0F0__00412F98((*(s32 *)((u8 *)sp + 0x0)), 0, 0);
        func_00457DD0__00412F98((s32) sp, 2);
    } else {
        func_00457AB0__00412F98((s32) sp, D_0060A508__00412F98, -1);
        func_0045801C__00412F98((s32) sp, arg0);
        var_16 = func_0059B0F0__00412F98((*(s32 *)((u8 *)sp + 0x0)), 0, 0);
        func_00457DD0__00412F98((s32) sp, 2);
    }
    return (s32) ((u32) ~var_16 >> 0x1F);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00412F98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 1.00; arm 24/24 states, cover 0.85 (drafted by LLM) */
extern "C" u8 D_00667ED8__004130D4[] __asm__("D_00667ED8");
extern "C" s32 D_00608304__004130D4 __asm__("D_00608304");
extern "C" u8 *D_005F2C68__004130D4 __asm__("D_005F2C68");
extern "C" s32 D_005F2C50__004130D4[] __asm__("D_005F2C50");
extern "C" void func_004121FC__004130D4(void *) __asm__("func_004121FC");
extern "C" void func_0058BBD4__004130D4(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_00579A68__004130D4(s32, s32, s32) __asm__("func_00579A68");
extern "C" void func_004139C4__004130D4(void *) __asm__("func_004139C4");

extern "C" void *func_004130D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;

    *(s32 *)(self + 0x0) = -1;
    *(u32 *)(self + 0x4) = (u32)D_00667ED8__004130D4;
    func_004121FC__004130D4(self + 0x8C);

    if (D_00608304__004130D4 != 1) {
        *(u64 *)(self + 0xD0) = 0;
    } else {
        u8 *timer = D_005F2C68__004130D4;
        u32 count = M2C_MFC0(9);
        if (count < *(u32 *)(timer + 0x8)) {
            *(u32 *)(timer + 0xC) = *(u32 *)(timer + 0xC) + 1;
        }
        *(u32 *)(timer + 0x8) = count;
        *(u64 *)(self + 0xD0) = *(u64 *)(timer + 0x8) >> 16;
    }

    *(s8 *)(self + 0x65) = (s8)arg2;
    *(s8 *)(self + 0x64) = (s8)arg1;
    *(s32 *)(self + 0xD8) = 0;
    *(u32 *)(self + 0x5C) = (u32)(self + 0x1C);
    *(u32 *)(self + 0x60) = (u32)(self + 0x3C);
    func_0058BBD4__004130D4(self + 0x1C, 0, 0x20);

    *(u8 *)(self + 0x1E) = 0xFF;
    *(u8 *)(self + 0x1F) = 0xFF;
    func_0058BBD4__004130D4(self + 0x3C, 0, 0x20);

    *(u8 *)(self + 0x3F) = 0xFF;
    *(s8 *)(self + 0x66) = -1;
    *(u8 *)(self + 0x3E) = 0xFF;
    *(s32 *)(self + 0x88) = 0;
    *(s32 *)(self + 0x7C) = 0;
    *(s32 *)(self + 0x80) = 0;
    *(s32 *)(self + 0x84) = 0;
    *(s32 *)(self + 0x74) = 0;
    *(s32 *)(self + 0x78) = 0;

    s32 v4 = *(s8 *)(self + 0x64);
    s32 v5 = *(s8 *)(self + 0x65);
    s32 ret = func_00579A68__004130D4(v4, v5, D_005F2C50__004130D4[v4 + v5]);
    *(s32 *)(self + 0x68) = (ret != 0) ? 1 : 0;

    *(s32 *)(self + 0x6C) = 0;
    *(s32 *)(self + 0x70) = 0;
    *(s32 *)(self + 0x8) = 0;
    *(s32 *)(self + 0xC) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(s32 *)(self + 0x14) = 0;
    *(s32 *)(self + 0x18) = 0;
    func_004139C4__004130D4(self);

    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004130D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__00413248(s32) __asm__("func_003C7F0C");
extern "C" void func_004122A4__00413248(void *, s32) __asm__("func_004122A4");
extern "C" void func_00447A10__00413248(void *, s32) __asm__("func_00447A10");
extern "C" M2C_UNK D_00667ED8__00413248 __asm__("D_00667ED8");

extern "C" void func_00413248(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;
    void *var_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00667ED8__00413248;
    if (temp_6 != NULL) {
        temp_2 = temp_6 + (M2C_FIELD(temp_6, s32 *, -0x10) * 0x24);
        if (temp_6 != temp_2) {
            var_2 = temp_2 - 0x24;
            do {
                var_2 -= 0x24;
            } while (temp_6 != var_2);
        }
        func_003C7F0C__00413248((s32) (temp_6 - 0x10));
    }
    func_004122A4__00413248(arg0 + 0x8C, 2);
    func_00447A10__00413248(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413248);
#endif

/* m2c --context */
extern "C" s32 func_00457AB0__004132E4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00666CF8__004132E4 __asm__("D_00666CF8");

extern "C" s32 func_004132E4(s32 arg0) {
    func_00457AB0__004132E4(arg0, (s32) &D_00666CF8__004132E4, -1);
    return arg0;
}

/* m2c --context */
extern "C" s32 func_00457AB0__00413318(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00666CF8__00413318 __asm__("D_00666CF8");

extern "C" s32 func_00413318(s32 arg0) {
    func_00457AB0__00413318(arg0, (s32) &D_00666CF8__00413318, -1);
    return arg0;
}

struct Unk0041334C_0;
struct Unk0041334C_0 {
    int f0;
};

extern "C" int func_0041334C(Unk0041334C_0* a4) {
    return a4->f0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666CF8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0057A250__00413354(s8, s8, s8 *, void *, f32) __asm__("func_0057A250");
extern "C" s8 D_00697D20__00413354[] __asm__("D_00697D20");

extern "C" void func_00413354(void *arg0, f32 f) {
    if (f < 0.0f) {
        f = 0.0f;
    } else if (f > 1.0f) {
        f = 1.0f;
    }
    D_00697D20__00413354[0] = (s32) f;
    D_00697D20__00413354[1] = (s32) (f * 200.0f);
    func_0057A250__00413354(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65), D_00697D20__00413354, arg0, f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004133DC(...);
extern "C" u8 D_00666D18__004133DC[] __asm__("D_00666D18");
extern "C" void func_0058C908__004133DC(u8 *, s32, s32, s32, s32, s32) __asm__("func_0058C908");

extern "C" void func_004133DC(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[64] = *(u8 (*)[64])(_frame + 0x0);
  
  func_0058C908__004133DC(auStack_50,(int)D_00666D18__004133DC,param_2,param_3,param_4,param_5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004133DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0057A250__00413418(s8, s8, M2C_UNK *) __asm__("func_0057A250");
extern "C" M2C_UNK D_00697D20__00413418 __asm__("D_00697D20");

extern "C" void func_00413418(void *arg0) {
    M2C_FIELD(&D_00697D20__00413418, s8 *, 0) = 0;
    M2C_FIELD(&D_00697D20__00413418, s8 *, 1) = 0;
    func_0057A250__00413418(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65), &D_00697D20__00413418);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413418);
#endif

extern "C" s32 func_00579D68(s8, s8);
extern "C" s32 func_00579F38(s8, s8, M2C_UNK, M2C_UNK);

extern "C" s32 func_00413448(void *arg0) {
    do {

    } while (func_00579D68(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65)) != 6);
    return func_00579F38(M2C_FIELD(arg0, s8 *, 0x64), M2C_FIELD(arg0, s8 *, 0x65), -1, 0) != 0;
}

extern "C" int func_0041349C(void) {
    return 23;
}

extern "C" int func_004134A4(int, int a5) {
    return a5;
}

#ifdef NON_MATCHING
/* equivalent: eq 74/74 seeds, cover 1.00 */
extern "C" f32 D_00666D44__004134AC __asm__("D_00666D44");
extern "C" f32 func_0041360C__004134AC(s32, s32, s32) __asm__("func_0041360C");

extern "C" f32 func_004134AC(s32 param_1, s32 param_2) {
  f32 r;
  if (param_2 == 0x16) {
    r = D_00666D44__004134AC;
    if (*(s32 *)(param_1 + 0x70) != 1) r = 0.0f;
    return r;
  }
  return func_0041360C__004134AC(param_1, param_2, *(s32 *)(param_1 + 0x60));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004134AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 74/74 seeds, cover 1.00 */
/* hand repair: the callee returns a float ($f0) */
extern "C" f32 func_0041360C__004134F4(u8 *, s32, s32) __asm__("func_0041360C");

extern "C" f32 func_004134F4(u8 *p, s32 kind) {
    if (kind == 0x16) {
        return (f32)(*(s32 *)(p + 0x6C) - *(s32 *)(p + 0x70));
    }
    f32 a = func_0041360C__004134F4(p, kind, *(s32 *)(p + 0x5C));
    return a - func_0041360C__004134F4(p, kind, *(s32 *)(p + 0x60));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004134F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 74/74 seeds, cover 1.00 */
extern "C" f32 D_00666D48__00413568 __asm__("D_00666D48");
extern "C" f32 func_0041360C__00413568(s32, s32, s32) __asm__("func_0041360C");

extern "C" f32 func_00413568(s32 param_1, s32 param_2) {
  f32 r;
  if (param_2 == 0x16) {
    r = D_00666D48__00413568;
    if (*(s32 *)(param_1 + 0x6c) != 1) r = 0.0f;
    return r;
  }
  return func_0041360C__00413568(param_1, param_2, *(s32 *)(param_1 + 0x5c));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_00413568);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BBD4__004135B0(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void func_004135B0(void *arg0) {
    func_0058BBD4__004135B0(arg0 + 0x1C, 0, 0x20);
    M2C_FIELD(arg0, s8 *, 0x1E) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0xFF;
    func_0058BBD4__004135B0(arg0 + 0x3C, 0, 0x20);
    M2C_FIELD(arg0, s8 *, 0x3F) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0xFF;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004135B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 370/370 seeds, cover 1.00; arm 24/24 states, cover 0.21 (drafted by LLM) */
extern "C" f32 D_00666D4C__0041360C __asm__("D_00666D4C");
extern "C" f32 D_00666D50__0041360C __asm__("D_00666D50");
extern "C" f32 D_00666D54__0041360C __asm__("D_00666D54");
extern "C" f32 D_00666D58__0041360C __asm__("D_00666D58");
extern "C" f32 D_00666D5C__0041360C __asm__("D_00666D5C");
extern "C" f32 D_00666D60__0041360C __asm__("D_00666D60");

extern "C" f32 func_0041360C(u8 *obj, s32 index, u8 *data)
{
    f32 a;
    f32 b;
    s32 mode;
    u32 bits;

    switch (index) {
    case 0:
        bits = *(u8 *)(data + 0x2);
        if (!(bits & 0x80))
            return D_00666D4C__0041360C;
        return (bits & 0x20) ? 0.0f : D_00666D50__0041360C;

    case 1:
        bits = *(u8 *)(data + 0x2);
        if (!(bits & 0x40))
            return D_00666D50__0041360C;
        return (bits & 0x10) ? 0.0f : D_00666D4C__0041360C;

    case 2:
        a = func_0041360C(obj, 0, data);
        b = func_0041360C(obj, 4, data);
        return (a < 0.0f ? -a : a) < (b < 0.0f ? -b : b) ? b : a;

    case 3:
        a = func_0041360C(obj, 1, data);
        b = func_0041360C(obj, 5, data);
        return (a < 0.0f ? -a : a) < (b < 0.0f ? -b : b) ? b : a;

    case 4:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        a = (f32)*(u8 *)(data + 0x6) - D_00666D54__0041360C;
        if (a < D_00666D58__0041360C || D_00666D5C__0041360C < a)
            return a * D_00666D60__0041360C;
        return 0.0f;

    case 5:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        a = (f32)*(u8 *)(data + 0x7) - D_00666D54__0041360C;
        if (a < D_00666D58__0041360C || D_00666D5C__0041360C < a)
            return a * D_00666D60__0041360C;
        return 0.0f;

    case 6:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        return (*(u8 *)(data + 0x2) & 0x02) ? 0.0f : D_00666D50__0041360C;

    case 7:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        return ((f32)*(u8 *)(data + 0x4) - D_00666D54__0041360C) * D_00666D60__0041360C;

    case 8:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        return ((f32)*(u8 *)(data + 0x5) - D_00666D54__0041360C) * D_00666D60__0041360C;

    case 9:
        mode = *(s8 *)(obj + 0x66);
        if (mode != 0x73 && mode != 0x79)
            return 0.0f;
        return (*(u8 *)(data + 0x2) & 0x04) ? 0.0f : D_00666D50__0041360C;

    case 10:
        return (*(u8 *)(data + 0x3) & 0x40) ? 0.0f : D_00666D50__0041360C;

    case 11:
        return (*(u8 *)(data + 0x3) & 0x20) ? 0.0f : D_00666D50__0041360C;

    case 13:
        return (*(u8 *)(data + 0x3) & 0x80) ? 0.0f : D_00666D50__0041360C;

    case 14:
        return (*(u8 *)(data + 0x3) & 0x10) ? 0.0f : D_00666D50__0041360C;

    case 16:
        return (*(u8 *)(data + 0x3) & 0x04) ? 0.0f : D_00666D50__0041360C;

    case 17:
        return (*(u8 *)(data + 0x3) & 0x08) ? 0.0f : D_00666D50__0041360C;

    case 18:
        return (*(u8 *)(data + 0x3) & 0x01) ? 0.0f : D_00666D50__0041360C;

    case 19:
        return (*(u8 *)(data + 0x3) & 0x02) ? 0.0f : D_00666D50__0041360C;

    case 20:
        return (*(u8 *)(data + 0x2) & 0x08) ? 0.0f : D_00666D50__0041360C;

    case 21:
        return (*(u8 *)(data + 0x2) & 0x01) ? 0.0f : D_00666D50__0041360C;

    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_0041360C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0040F99C", D_00666DC8);

#ifdef NON_MATCHING
/* equivalent: eq 903/903 seeds, cover 0.99; arm 24/24 states, cover 0.39 (drafted by LLM) */
extern "C" s32 func_00412BA8__004139C4(void *, void *, s32) __asm__("func_00412BA8");
extern "C" void func_00579CB0__004139C4(s32, s32, void *) __asm__("func_00579CB0");
extern "C" s32 func_00579D68__004139C4(s32, s32) __asm__("func_00579D68");
extern "C" s32 func_00579EE0__004139C4(s32, s32) __asm__("func_00579EE0");
extern "C" s32 func_00579F38__004139C4(s32, s32, s32, s32) __asm__("func_00579F38");
extern "C" s32 func_0057A060__004139C4(s32, s32, s32, s32) __asm__("func_0057A060");
extern "C" s32 func_0057A198__004139C4(s32, s32, s32, s32) __asm__("func_0057A198");
extern "C" s32 func_0057A310__004139C4(s32, s32, void *) __asm__("func_0057A310");
extern "C" s32 func_0057A550__004139C4(s32, s32) __asm__("func_0057A550");
extern "C" s32 func_0057A5B0__004139C4(s32, s32) __asm__("func_0057A5B0");
extern "C" s32 func_0058B998__004139C4(void *, void *, s32) __asm__("func_0058B998");
extern "C" u8 D_00697D28__004139C4[] __asm__("D_00697D28");
extern "C" u8 D_00697D40__004139C4[] __asm__("D_00697D40");

struct Frame_004139C4 {
    s32 data[8];
    s32 count;
};

extern "C" void func_004139C4(u8 *p)
{
    Frame_004139C4 frame;
    s32 result;
    s32 previous;
    s32 state;
    s32 i;

    if (*(s32 *)(p + 0x74) != 0) {
        u32 index = *(u32 *)(p + 0x80);
        u8 *entry = *(u8 **)(p + 0x84) + index * 0x24;
        s32 remaining = *(s32 *)(entry + 0x20);

        if (remaining != 0) {
            *(s32 *)(entry + 0x20) = (s32)((u32)remaining - 1);
        } else {
            u32 next = index + 1;
            u32 limit = *(u32 *)(p + 0x7C);
            *(u32 *)(p + 0x80) = next;
            if (next >= limit) {
                *(s32 *)(p + 0x74) = 0;
                *(u32 *)(p + 0x80) = limit - 1;
            }
        }

        index = *(u32 *)(p + 0x80);
        u8 *oldBuffer = *(u8 **)(p + 0x5C);
        u8 *base = *(u8 **)(p + 0x84);
        *(u8 **)(p + 0x60) = oldBuffer;
        *(u8 **)(p + 0x5C) = base + index * 0x24;
    }

    result = func_00579D68__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65));
    *(s32 *)(p + 0x18) = result;

    if (result == 0) {
        previous = *(s32 *)(p + 0x6C);
        *(s32 *)(p + 0xD8) = 0;
        *(s32 *)(p + 0x70) = previous;
        *(s32 *)(p + 0x6C) = 1;
        *(s32 *)(p + 0x10) = 0;
        *(s32 *)(p + 0x14) = 0;
    } else {
        previous = *(s32 *)(p + 0x6C);
        *(s32 *)(p + 0x6C) = 0;
        *(s32 *)(p + 0x70) = previous;
    }

    if (*(s32 *)(p + 0x70) != 0) {
        u8 *vt = *(u8 **)(p + 0x04);
        ((void (*)(void *))*(u32 *)(vt + 0x6C))(p + *(s16 *)(vt + 0x68));
    }

    state = *(s32 *)(p + 0x14);

    switch (state) {
    case 0:
        result = *(s32 *)(p + 0x18);
        if (result != 6 && result != 2)
            break;

        result = func_0057A060__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), 1, 0);
        *(s32 *)(p + 0x08) = result;
        if (result == 0)
            break;

        result = func_0057A060__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), 2, 0);
        if (result > 0)
            *(s32 *)(p + 0x08) = result;

        result = *(s32 *)(p + 0x08);
        if (result == 4)
            *(s32 *)(p + 0x14) = 0x28;
        else if (result == 7)
            *(s32 *)(p + 0x14) = 0x46;
        else
            *(s32 *)(p + 0x14) = 0x63;
        break;

    case 0x28:
        result = func_0057A060__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), 4, -1);
        if (result == 0) {
            *(s32 *)(p + 0x14) = 0x63;
            break;
        }
        *(u32 *)(p + 0x14) += 1;

    case 0x29:
        result = func_0057A198__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), 1, 0);
        if (result == 1)
            *(u32 *)(p + 0x14) += 1;
        break;

    case 0x2A:
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 1)
            *(u32 *)(p + 0x14) -= 1;
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 0)
            *(s32 *)(p + 0x14) = 0;
        break;

    case 0x46:
        result = func_00579F38__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), -1, 0);
        if (result <= 0)
            break;

        D_00697D28__004139C4[0] = 0;
        D_00697D28__004139C4[1] = 1;
        for (i = 2; i < 6; ++i)
            D_00697D28__004139C4[i] = 0xFF;

        result = func_0057A310__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65), D_00697D28__004139C4);
        if (result != 0)
            *(u32 *)(p + 0x14) += 1;
        else
            *(s32 *)(p + 0x14) = 0x48;
        break;

    case 0x47:
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 1)
            *(u32 *)(p + 0x14) -= 1;
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 0)
            *(s32 *)(p + 0x14) = 0x48;
        break;

    case 0x48:
        result = func_0057A550__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65));
        if (result == 1)
            *(s32 *)(p + 0x14) = 0x4C;
        else
            *(s32 *)(p + 0x14) = 0x63;
        break;

    case 0x4C:
        result = func_0057A5B0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65));
        if (result == 1)
            *(u32 *)(p + 0x14) += 1;
        break;

    case 0x4D:
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 1)
            *(u32 *)(p + 0x14) -= 1;
        if (func_00579EE0__004139C4(*(s8 *)(p + 0x64), *(s8 *)(p + 0x65)) == 0)
            *(s32 *)(p + 0x14) = 0x63;
        break;

    default:
        if (*(s32 *)(p + 0x18) == 7)
            *(u32 *)(p + 0x10) += 1;

        result = *(s32 *)(p + 0x18);
        if (result == 6 || result == 2) {
            func_00579CB0__004139C4(*(s8 *)(p + 0x64), 0, D_00697D40__004139C4);

            if (*(s32 *)(p + 0x74) == 0) {
                if (*(u8 **)(p + 0x5C) == p + 0x1C) {
                    *(u8 **)(p + 0x60) = p + 0x1C;
                    *(u8 **)(p + 0x5C) = p + 0x3C;
                } else {
                    *(u8 **)(p + 0x5C) = p + 0x1C;
                    *(u8 **)(p + 0x60) = p + 0x3C;
                }

                u8 *dst = *(u8 **)(p + 0x5C);
                s32 w0 = *(s32 *)(D_00697D40__004139C4 + 0x00);
                s32 w1 = *(s32 *)(D_00697D40__004139C4 + 0x04);
                s32 w2 = *(s32 *)(D_00697D40__004139C4 + 0x08);
                s32 w3 = *(s32 *)(D_00697D40__004139C4 + 0x0C);
                s32 w4 = *(s32 *)(D_00697D40__004139C4 + 0x10);
                s32 w5 = *(s32 *)(D_00697D40__004139C4 + 0x14);

                *(s32 *)(dst + 0x00) = w0;
                *(s32 *)(dst + 0x04) = w1;
                *(s32 *)(dst + 0x08) = w2;
                *(s32 *)(dst + 0x0C) = w3;
                *(s32 *)(dst + 0x10) = w4;
                *(s32 *)(dst + 0x14) = w5;

                s32 w6 = *(s32 *)(D_00697D40__004139C4 + 0x18);
                s32 w7 = *(s32 *)(D_00697D40__004139C4 + 0x1C);
                *(s32 *)(dst + 0x18) = w6;
                *(s32 *)(dst + 0x1C) = w7;
            }

            s32 expected = *(s32 *)(p + 0x08);
            *(u8 *)(p + 0x66) = D_00697D40__004139C4[1];
            result = (u32)D_00697D40__004139C4[1] >> 4;
            *(s32 *)(p + 0x0C) = result;

            if (result != expected)
                *(s32 *)(p + 0x14) = 0;
        } else {
            *(s8 *)(p + 0x66) = -1;
        }
        break;
    }

    if (*(s32 *)(p + 0x78) != 0) {
        result = func_0058B998__004139C4(*(u8 **)(p + 0x5C), *(u8 **)(p + 0x60), 0x20);

        if (result == 0) {
            *(u32 *)(p + 0x88) += 1;
        } else {
            frame.count = 0;

            u8 *src = *(u8 **)(p + 0x5C);
            s32 count = *(s32 *)(p + 0x88);

            if (((u32)src & 3) == 0) {
                for (i = 0; i < 8; ++i)
                    frame.data[i] = *(s32 *)(src + i * 4);
            } else {
                for (i = 0; i < 8; ++i) {
                    u8 *q = src + i * 4;
                    frame.data[i] = (s32)((u32)q[0] |
                                          ((u32)q[1] << 8) |
                                          ((u32)q[2] << 16) |
                                          ((u32)q[3] << 24));
                }
            }

            frame.count = count;
            func_00412BA8__004139C4(p + 0x8C, &frame, 0x24);
            *(s32 *)(p + 0x88) = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F99C", func_004139C4);
#endif
