#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00527F00(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527F00 __asm__("D_0067B520");

extern "C" void func_00527F00(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527F00;
    if (temp_5 != 0) {
        func_003C7EF0__00527F00(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_0061237C;
extern "C" u8 D_0067B520;
extern "C" void func_003C7EF0__00527F30(s32) __asm__("func_003C7EF0");

extern "C" void func_00527F30(s32 param_1,u32 param_2) {
  int iVar1;
  u32 *puVar2;
  
  iVar1 = D_0061237C;
  puVar2 = (u32 *)param_1;
  puVar2[4] = puVar2[4] - D_0061237C;
  puVar2[3] = puVar2[3] - iVar1;
  *puVar2 = &D_0067B520;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__00527F30(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00527F30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__00527F84(s32) __asm__("func_003C7EF0");
extern "C" s32 D_0061237C__00527F84 __asm__("D_0061237C");
extern "C" M2C_UNK D_0067B520__00527F84 __asm__("D_0067B520");

extern "C" void func_00527F84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_3;
    s32 var_6;
    s32 var_7;
    void *temp_2;
    void *temp_4;
    void *temp_9;

    temp_9 = arg0 + 0x1C;
    var_6 = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
    if (var_6 >= 0) {
        var_7 = (var_6 * 0xC) + 0xC;
        do {
            var_7 -= 0xC;
            var_6 -= 1;
            temp_2 = M2C_FIELD(temp_9, s32 *, 4) + var_7;
            temp_4 = temp_2 + 4;
            var_3 = M2C_FIELD(temp_2, s32 *, 4) - 1;
loop_3:
            var_3 -= 1;
            if (var_3 >= 0) {
                goto loop_3;
            }
            M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) - D_0061237C__00527F84);
        } while (var_6 >= 0);
    }
    M2C_FIELD(temp_9, s32 *, 4) = (s32) (M2C_FIELD(temp_9, s32 *, 4) - D_0061237C__00527F84);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - D_0061237C__00527F84);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - D_0061237C__00527F84);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0067B520__00527F84;
    if (arg1 & 1) {
        func_003C7EF0__00527F84((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00527F84);
#endif

extern "C" int func_0052804C(void) {
    return 1381254736;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" M2C_UNK func_00526B30__00528058(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00526B30");
extern "C" void **D_00612370__00528058 __asm__("D_00612370");
extern "C" s32 D_0061237C__00528058 __asm__("D_0061237C");

extern "C" void *func_00528058(void *arg0) {
    s32 *sp0;
    s32 sp4;
    s32 temp_16;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_6;
    void *temp_3;

    temp_6 = D_0061237C__00528058 + M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_6;
    temp_3 = *D_00612370__00528058;
    temp_16 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, s32, void **), 0x1C)((void *)D_00612370__00528058 + M2C_FIELD(temp_3, s16 *, 0x18), 0x52544650, temp_6, D_00612370__00528058);
    temp_3_2 = D_0061237C__00528058;
    temp_4 = temp_16;
    sp0 = &D_0061237C__00528058;
    sp4 = temp_3_2;
    D_0061237C__00528058 = temp_16;
    func_00526B30__00528058(temp_4, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    *sp0 = temp_3_2;
    M2C_FIELD(arg0, s32 *, 4) = temp_16;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00528058);
#endif

/* m2c --context */
extern "C" s32 func_005280F4(s32 arg0) {
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;

    var_3 = 0xF;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 0xF;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    var_3_3 = 1;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    var_3_4 = 1;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    var_3_5 = 1;
    do {
        var_3_5 -= 1;
    } while (var_3_5 != -1);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void **D_00612370__005281C8 __asm__("D_00612370");
extern "C" s32 D_0061237C__005281C8 __asm__("D_0061237C");

extern "C" s32 *func_005281C8(void *arg0) {
    s32 temp_6;
    s32 var_2;
    void *temp_3;

    temp_6 = D_0061237C__005281C8 + M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_6;
    temp_3 = *D_00612370__005281C8;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, s32, void **), 0x1C)((void *)D_00612370__005281C8 + M2C_FIELD(temp_3, s16 *, 0x18), 0x58455450, temp_6, D_00612370__005281C8);
    var_2 = 0;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_005281C8);
#endif
