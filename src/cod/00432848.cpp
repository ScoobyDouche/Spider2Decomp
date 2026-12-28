#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void *func_004121FC__00432848(void *) __asm__("func_004121FC");
extern "C" void func_0058C688__00432848(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_00457AB0__00432848(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00412628__00432848(void *, void *, s32) __asm__("func_00412628");
extern "C" void func_00457DD0__00432848(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00412C8C__00432848(void *) __asm__("func_00412C8C");
extern "C" u8 *func_003C7F28__00432848(s32) __asm__("func_003C7F28");
extern "C" void func_004127AC__00432848(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" void func_00412704__00432848(void *) __asm__("func_00412704");
extern "C" void func_00432EDC__00432848(void *) __asm__("func_00432EDC");
extern "C" void func_0058F980__00432848(void *) __asm__("func_0058F980");
extern "C" s32 func_0058BF5C__00432848(void *, void *) __asm__("func_0058BF5C");
extern "C" void func_0058FB40__00432848(void *) __asm__("func_0058FB40");
extern "C" s32 func_00432C08__00432848(void *, void *, void *) __asm__("func_00432C08");
extern "C" void func_00432ECC__00432848(void *) __asm__("func_00432ECC");
extern "C" s32 func_0058CA98__00432848(void *) __asm__("func_0058CA98");
extern "C" void func_004326C8__00432848(s32, s32, s32) __asm__("func_004326C8");
extern "C" void func_004326E8__00432848(s32, s32, s32) __asm__("func_004326E8");
extern "C" void func_00432708__00432848(s32, s32, void *) __asm__("func_00432708");
extern "C" void func_003C7F94__00432848(void *) __asm__("func_003C7F94");
extern "C" void func_004122A4__00432848(void *, s32) __asm__("func_004122A4");
extern "C" u8 D_00608948__00432848[] __asm__("D_00608948");
extern "C" s32 D_00608B48__00432848 __asm__("D_00608B48");
extern "C" s32 D_00608B4C__00432848 __asm__("D_00608B4C");
extern "C" u8 D_00608A48__00432848 __asm__("D_00608A48");
extern "C" u8 D_00608B50__00432848 __asm__("D_00608B50");
extern "C" u8 D_00608B51__00432848 __asm__("D_00608B51");
extern "C" u8 D_00608B52__00432848 __asm__("D_00608B52");
extern "C" u8 D_00608810__00432848[] __asm__("D_00608810");
extern "C" u8 D_00608320__00432848[] __asm__("D_00608320");
extern "C" u8 D_006087B0__00432848[] __asm__("D_006087B0");
extern "C" u8 D_006696F0__00432848[] __asm__("D_006696F0");
extern "C" u8 D_006696F8__00432848[] __asm__("D_006696F8");
extern "C" u8 D_00669700__00432848[] __asm__("D_00669700");

extern "C" s32 func_00432848(s32 name, s32 ctx)
{
    struct {
        u8 file[0x50];
        u8 str[0x10];
        u8 *token;
        s32 type;
        s32 extra;
    } s;
    s32 state = 0;

    func_004121FC__00432848(s.file);
    func_0058C688__00432848(D_00608948__00432848, (void *)name, 0x100);
    D_00608948__00432848[0xFF] = 0;
    D_00608B48__00432848 = 0;
    D_00608B4C__00432848 = 0;
    D_00608A48__00432848 = 0;
    D_00608B50__00432848 = 0;
    D_00608B51__00432848 = 0;
    D_00608B52__00432848 = 0;
    func_00457AB0__00432848(s.str, D_00608948__00432848, -1);
    func_00412628__00432848(s.file, s.str, 1);
    func_00457DD0__00432848(s.str, 2);

    if (*(s32 *)(s.file + 0x10) != 0) {
        s32 len = func_00412C8C__00432848(s.file);
        u8 *buf = func_003C7F28__00432848(len + 1);
        func_004127AC__00432848(s.file, buf, len, 0);
        buf[len] = 0;
        func_00412704__00432848(s.file);
        s.token = 0;
        func_00432EDC__00432848(buf);

        while (func_00432C08__00432848(&s.token, &s.type, &s.extra) != 0) {
            s32 type = s.type;
            if (type == 1) {
                func_0058F980__00432848(s.token);
                if (func_0058BF5C__00432848(D_006696F0__00432848, s.token) == 0) {
                    state = 1;
                } else if (func_0058BF5C__00432848(D_006696F8__00432848, s.token) == 0) {
                    state = 2;
                } else {
                    state = 0;
                    if (func_0058BF5C__00432848(D_00669700__00432848, s.token) == 0) {
                        state = 3;
                    }
                }
            } else if (type == 2) {
                u8 *table;
                s32 count;
                s32 i;
                s32 next;

                func_0058FB40__00432848(s.token);
                if (state == 2) {
                    count = 0x26;
                    table = D_00608810__00432848;
                } else if (state == 1) {
                    count = 0x91;
                    table = D_00608320__00432848;
                } else if (state == 3) {
                    count = 0xC;
                    table = D_006087B0__00432848;
                } else {
                    count = 0;
                    table = 0;
                }

                for (i = 0; i < count; i++) {
                    if (func_0058BF5C__00432848(*(u8 **)table, s.token) == 0) {
                        break;
                    }
                    table += 4;
                }

                next = func_00432C08__00432848(&s.token, &s.type, &s.extra);
                if (next != 3) {
                    func_00432ECC__00432848(&s.token);
                } else {
                    func_00432C08__00432848(&s.token, &s.type, &s.extra);
                    if (i != count) {
                        if (state == 2) {
                            func_004326E8__00432848(ctx, i, func_0058CA98__00432848(s.token));
                        } else if (state == 1) {
                            func_004326C8__00432848(ctx, i, func_0058CA98__00432848(s.token) != 0);
                        } else if (state == 3) {
                            func_00457AB0__00432848(s.str, s.token, -1);
                            func_00432708__00432848(ctx, i, s.str);
                            func_00457DD0__00432848(s.str, 2);
                        }
                    }
                }
            }
        }
        func_003C7F94__00432848(buf);
    }
    func_004122A4__00432848(s.file, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432848);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058B930__00432BAC(s8) __asm__("func_0058B930");
extern "C" s32 func_0058C1C0__00432BAC() __asm__("func_0058C1C0");

extern "C" void func_00432BAC(s32 arg0) {
    s32 var_17;
    s8 *var_16;

    var_17 = func_0058C1C0__00432BAC() - 1;
    var_16 = var_17 + arg0;
loop_2:
    if (var_17 < 0) {
        return;
    }
    if (func_0058B930__00432BAC(*var_16) == 0) {
        return;
    }
    *var_16 = 0;
    var_16 -= 1;
    var_17 -= 1;
    goto loop_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432BAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 330/330 seeds, cover 0.98; arm 24/24 states, cover 0.84 */
extern "C" s32 func_0058B930__00432C08(s32) __asm__("func_0058B930");
extern "C" s32 func_00432E1C__00432C08(void *, void *) __asm__("func_00432E1C");
extern "C" void func_00432BAC__00432C08(void *) __asm__("func_00432BAC");
extern "C" void func_0058F980__00432C08(void *) __asm__("func_0058F980");
extern "C" s32 func_0058C1C0__00432C08(void *) __asm__("func_0058C1C0");
extern "C" s8 D_00608B50__00432C08 __asm__("D_00608B50");
extern "C" s8 D_00608B51__00432C08 __asm__("D_00608B51");
extern "C" s8 D_00608B52__00432C08 __asm__("D_00608B52");
extern "C" s8 D_00608A48__00432C08[] __asm__("D_00608A48");
extern "C" s8 *D_00608B4C__00432C08 __asm__("D_00608B4C");
extern "C" u32 D_00608B48__00432C08 __asm__("D_00608B48");

extern "C" s32 func_00432C08(s8 **a0, s32 *a1, s32 *a2) {
    if (D_00608B50__00432C08 != 0) {
        *a0 = D_00608A48__00432C08;
        *a1 = D_00608B51__00432C08;
        *a2 = D_00608B52__00432C08;
        D_00608B50__00432C08 = 0;
        return *a1;
    }
    D_00608A48__00432C08[0] = 0;
    while (1) {
        while (func_0058B930__00432C08(D_00608B4C__00432C08[D_00608B48__00432C08]) != 0 &&
               D_00608B4C__00432C08[D_00608B48__00432C08] != 0) {
            if (D_00608B4C__00432C08[D_00608B48__00432C08] == ';') {
                while (1) {
                    s8 ch = D_00608B4C__00432C08[D_00608B48__00432C08];
                    if (ch == 0xA || ch == 0xD || ch == 0) {
                        break;
                    }
                    D_00608B48__00432C08 += 1u;
                }
            } else {
                D_00608B48__00432C08 += 1u;
            }
        }
        s8 ch = D_00608B4C__00432C08[D_00608B48__00432C08];
        if (ch == 0xA || ch == 0xD) {
            D_00608B48__00432C08 += 1u;
            continue;
        }
        if (ch == ';') {
            while (1) {
                s8 c2 = D_00608B4C__00432C08[D_00608B48__00432C08];
                if (c2 == 0xA || c2 == 0xD || c2 == 0) {
                    break;
                }
                D_00608B48__00432C08 += 1u;
            }
            continue;
        }
        break;
    }
    s32 adv = func_00432E1C__00432C08(D_00608B4C__00432C08 + D_00608B48__00432C08, D_00608A48__00432C08);
    D_00608B48__00432C08 += (u32)adv;
    if (adv == 0) {
        *a0 = 0;
        return 0;
    }
    *a0 = D_00608A48__00432C08;
    func_00432BAC__00432C08(D_00608A48__00432C08);
    s8 first = D_00608A48__00432C08[0];
    if (first == '[') {
        func_0058F980__00432C08(D_00608A48__00432C08);
        *a1 = 1;
    } else if (first == '=') {
        *a1 = 3;
    } else if (func_0058C1C0__00432C08(D_00608A48__00432C08) != 0) {
        *a1 = 2;
    } else {
        *a1 = 0;
    }
    D_00608B52__00432C08 = (s8)(*a2);
    D_00608B51__00432C08 = (s8)(*a1);
    return *a1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432C08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__00432E1C(...);

extern "C" int func_00432E1C(char *param_1,char *param_2) {
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *param_1;
  iVar3 = 0;
  if (cVar2 == '=') {
    *param_2 = '=';
    param_2[1] = '\0';
    return 1;
  }
  if (cVar2 != '\n') {
    if ((((cVar2 == '\r') || (cVar2 == '\0')) || (cVar2 == '=')) || (cVar2 == ';'))
    goto LAB_00432ec0;
    pcVar1 = param_2;
    do {
      *pcVar1 = cVar2;
      iVar3 = iVar3 + 1;
      cVar2 = param_1[iVar3];
      if (cVar2 == '\n') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '\r') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '\0') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '=') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      pcVar1 = param_2 + iVar3;
    } while (cVar2 != ';');
  }
  param_2 = param_2 + iVar3;
LAB_00432ec0:
  *param_2 = '\0';
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432E1C);
#endif

extern "C" s8 D_00608B50;

extern "C" void func_00432ECC(void) {
    D_00608B50 = 1;
}

extern "C" s32 D_00608B48;
extern "C" s32 D_00608B4C;

extern "C" void func_00432EDC(s32 arg0) {
    D_00608B4C = arg0;
    D_00608B48 = 0;
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00697D70;

extern "C" void func_00432EF0(void) {
    func_00457DD0(&D_00697D70, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* a function-local static (constructed once, destructor registered with atexit), assigned and returned */
extern "C" s32 D_00608B54__00432F14 __asm__("D_00608B54");
extern "C" u8 D_00697D70__00432F14[] __asm__("D_00697D70");
extern "C" u8 D_00669710__00432F14[] __asm__("D_00669710");
extern "C" void func_00432EF0__00432F14(void) __asm__("func_00432EF0");
extern "C" void func_00457AB0__00432F14(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_0058C9F8__00432F14(void (*)(void)) __asm__("func_0058C9F8");
extern "C" s32 func_00432734__00432F14(void *, s32) __asm__("func_00432734");
extern "C" void func_00457E14__00432F14(void *, s32) __asm__("func_00457E14");

extern "C" void *func_00432F14(void *a) {
    if (D_00608B54__00432F14 == 0) {
        func_00457AB0__00432F14(D_00697D70__00432F14, D_00669710__00432F14, -1);
        D_00608B54__00432F14 = 1;
        func_0058C9F8__00432F14(func_00432EF0__00432F14);
    }
    func_00457E14__00432F14(D_00697D70__00432F14, func_00432734__00432F14(a, 2));
    return D_00697D70__00432F14;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00432F9C(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f10_4;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    f32 temp_f9_4;
    f32 var_f10;
    f32 var_f8;
    f32 var_f9;

    temp_f10 = M2C_FIELD(arg2, f32 *, 0);
    temp_f8 = M2C_FIELD(arg2, f32 *, 4);
    temp_f9 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg3, f32 *, 0);
    temp_f6 = M2C_FIELD(arg3, f32 *, 4);
    temp_f7 = M2C_FIELD(arg3, f32 *, 8);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0) - temp_f10;
    temp_f1 = M2C_FIELD(arg1, f32 *, 4) - temp_f8;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - temp_f9;
    temp_f3 = ((M2C_FIELD(arg0, f32 *, 0) - temp_f10) * temp_f5) + ((M2C_FIELD(arg0, f32 *, 4) - temp_f8) * temp_f6) + ((M2C_FIELD(arg0, f32 *, 8) - temp_f9) * temp_f7);
    sp0 = temp_f0;
    temp_f0_2 = (temp_f0 * temp_f5) + (temp_f1 * temp_f6) + (temp_f2 * temp_f7);
    sp4 = temp_f1;
    sp8 = temp_f2;
    if (((temp_f3 < 0.0f) && (temp_f0_2 < 0.0f)) || ((temp_f3 > 0.0f) && (temp_f0_2 > 0.0f))) {
        if (fabsf(temp_f3) < fabsf(temp_f0_2)) {
            M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
            goto block_10;
        }
        M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        temp_f10_2 = M2C_FIELD(arg1, f32 *, 8);
        temp_f4 = M2C_FIELD(arg3, f32 *, 8);
        temp_f6_2 = M2C_FIELD(arg3, f32 *, 4);
        temp_f8_2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f3_2 = M2C_FIELD(arg3, f32 *, 0);
        temp_f9_2 = M2C_FIELD(arg1, f32 *, 0);
        temp_f0_3 = temp_f10_2 - M2C_FIELD(arg2, f32 *, 8);
        temp_f1_2 = temp_f9_2 - M2C_FIELD(arg2, f32 *, 0);
        temp_f2_2 = temp_f8_2 - M2C_FIELD(arg2, f32 *, 4);
        sp68 = temp_f0_3;
        temp_f5_2 = EE_DIV(1.0f, ((temp_f3_2 * temp_f3_2) + (temp_f6_2 * temp_f6_2) + (temp_f4 * temp_f4)));
        temp_f0_4 = (temp_f1_2 * temp_f3_2) + (temp_f2_2 * temp_f6_2) + (temp_f0_3 * temp_f4);
        sp60 = temp_f1_2;
        sp64 = temp_f2_2;
        temp_f4_2 = temp_f0_4 * temp_f4;
        temp_f3_3 = temp_f0_4 * temp_f3_2;
        temp_f1_3 = temp_f4_2 * temp_f5_2;
        temp_f2_3 = temp_f3_3 * temp_f5_2;
        temp_f0_5 = temp_f0_4 * temp_f6_2;
        sp58 = temp_f4_2;
        var_f10 = temp_f10_2 - temp_f1_3;
        sp50 = temp_f3_3;
        temp_f5_3 = temp_f0_5 * temp_f5_2;
        sp54 = temp_f0_5;
        sp48 = temp_f1_3;
        var_f9 = temp_f9_2 - temp_f2_3;
        var_f8 = temp_f8_2 - temp_f5_3;
        sp40 = temp_f2_3;
        sp44 = temp_f5_3;
        goto block_11;
    }
    temp_f12 = M2C_FIELD(arg0, f32 *, 4);
    temp_f4_3 = M2C_FIELD(arg0, f32 *, 8);
    temp_f11 = M2C_FIELD(arg0, f32 *, 0);
    temp_f9_3 = M2C_FIELD(arg1, f32 *, 4) - temp_f12;
    temp_f8_3 = M2C_FIELD(arg1, f32 *, 0) - temp_f11;
    temp_f7_2 = M2C_FIELD(arg1, f32 *, 8) - temp_f4_3;
    temp_f6_3 = M2C_FIELD(arg3, f32 *, 4);
    temp_f10_3 = M2C_FIELD(arg3, f32 *, 8);
    temp_f5_4 = M2C_FIELD(arg3, f32 *, 0);
    temp_f13 = (temp_f8_3 * temp_f5_4) + (temp_f9_3 * temp_f6_3) + (temp_f7_2 * temp_f10_3);
    sp0 = temp_f8_3;
    sp4 = temp_f9_3;
    sp8 = temp_f7_2;
    if (fabsf(temp_f13) > 0.0001f) {
        sp20 = temp_f8_3;
        sp24 = temp_f9_3;
        sp28 = temp_f7_2;
        temp_f0_6 = EE_DIV((((M2C_FIELD(arg2, f32 *, 0) * temp_f5_4) + (M2C_FIELD(arg2, f32 *, 4) * temp_f6_3) + (M2C_FIELD(arg2, f32 *, 8) * temp_f10_3)) - ((temp_f11 * temp_f5_4) + (temp_f12 * temp_f6_3) + (temp_f4_3 * temp_f10_3))), temp_f13);
        temp_f2_4 = temp_f0_6 * temp_f7_2;
        temp_f3_4 = temp_f0_6 * temp_f8_3;
        temp_f4_4 = temp_f4_3 + temp_f2_4;
        temp_f0_7 = temp_f0_6 * temp_f9_3;
        sp18 = temp_f2_4;
        temp_f1_4 = temp_f11 + temp_f3_4;
        sp10 = temp_f3_4;
        temp_f2_5 = temp_f12 + temp_f0_7;
        sp14 = temp_f0_7;
        M2C_FIELD(arg5, f32 *, 0) = temp_f1_4;
        M2C_FIELD(arg5, f32 *, 8) = temp_f4_4;
        M2C_FIELD(arg5, f32 *, 4) = temp_f2_5;
        sp0 = temp_f1_4;
        sp4 = temp_f2_5;
        M2C_FIELD(arg4, f32 *, 0) = temp_f1_4;
        sp8 = temp_f4_4;
        M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(arg5, f32 *, 4);
        M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg5, f32 *, 8);
        return;
    }
    M2C_FIELD(arg4, f32 *, 0) = temp_f11;
block_10:
    M2C_FIELD(arg4, f32 *, 4) = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    temp_f10_4 = M2C_FIELD(arg0, f32 *, 8);
    temp_f4_5 = M2C_FIELD(arg3, f32 *, 8);
    temp_f6_4 = M2C_FIELD(arg3, f32 *, 4);
    temp_f8_4 = M2C_FIELD(arg0, f32 *, 4);
    temp_f3_5 = M2C_FIELD(arg3, f32 *, 0);
    temp_f9_4 = M2C_FIELD(arg0, f32 *, 0);
    temp_f0_8 = temp_f10_4 - M2C_FIELD(arg2, f32 *, 8);
    temp_f1_5 = temp_f9_4 - M2C_FIELD(arg2, f32 *, 0);
    temp_f2_6 = temp_f8_4 - M2C_FIELD(arg2, f32 *, 4);
    sp38 = temp_f0_8;
    temp_f5_5 = EE_DIV(1.0f, ((temp_f3_5 * temp_f3_5) + (temp_f6_4 * temp_f6_4) + (temp_f4_5 * temp_f4_5)));
    temp_f0_9 = (temp_f1_5 * temp_f3_5) + (temp_f2_6 * temp_f6_4) + (temp_f0_8 * temp_f4_5);
    sp30 = temp_f1_5;
    sp34 = temp_f2_6;
    temp_f4_6 = temp_f0_9 * temp_f4_5;
    temp_f3_6 = temp_f0_9 * temp_f3_5;
    temp_f1_6 = temp_f4_6 * temp_f5_5;
    temp_f2_7 = temp_f3_6 * temp_f5_5;
    temp_f0_10 = temp_f0_9 * temp_f6_4;
    sp28 = temp_f4_6;
    var_f10 = temp_f10_4 - temp_f1_6;
    sp20 = temp_f3_6;
    temp_f5_6 = temp_f0_10 * temp_f5_5;
    sp24 = temp_f0_10;
    sp18 = temp_f1_6;
    var_f9 = temp_f9_4 - temp_f2_7;
    var_f8 = temp_f8_4 - temp_f5_6;
    sp10 = temp_f2_7;
    sp14 = temp_f5_6;
block_11:
    M2C_FIELD(arg5, f32 *, 0) = var_f9;
    M2C_FIELD(arg5, f32 *, 8) = var_f10;
    M2C_FIELD(arg5, f32 *, 4) = var_f8;
    sp0 = var_f9;
    sp4 = var_f8;
    sp8 = var_f10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00433304(void *arg0, void *arg1, void *arg2, f32 *arg3) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f10 = M2C_FIELD(arg0, f32 *, 8);
    temp_f7 = M2C_FIELD(arg0, f32 *, 4);
    temp_f9 = M2C_FIELD(arg0, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 8) - temp_f10;
    temp_f4 = M2C_FIELD(arg1, f32 *, 0) - temp_f9;
    temp_f5 = M2C_FIELD(arg1, f32 *, 4) - temp_f7;
    spv0.z = temp_f6;
    temp_f8 = (temp_f4 * temp_f4) + (temp_f5 * temp_f5) + (temp_f6 * temp_f6);
    spv0.x = temp_f4;
    spv0.y = temp_f5;
    if (fabsf(temp_f8) < 0.0001f) {
        *arg3 = 0.0f;
        return;
    }
    temp_f0 = (((M2C_FIELD(arg2, f32 *, 0) * temp_f4) + (M2C_FIELD(arg2, f32 *, 4) * temp_f5) + (M2C_FIELD(arg2, f32 *, 8) * temp_f6)) - ((temp_f9 * temp_f4) + (temp_f7 * temp_f5) + (temp_f10 * temp_f6))) / temp_f8;
    *arg3 = temp_f0;
    if (temp_f0 < 0.0f) {
        *arg3 = 0.0f;
        return;
    }
    if (temp_f0 > 1.0f) {
        *arg3 = 1.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433304);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004333DC(...);
extern "C" void func_00433304__004333DC(void *, void *, void *, void *) __asm__("func_00433304");

extern "C" float func_004333DC(s32 param_1,s32 param_2,s32 param_3) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  func_00433304__004333DC(param_2,param_3,param_1,afStack_30);
  pfVar1 = (float *)param_2;
  pfVar2 = (float *)param_3;
  pfVar3 = (float *)param_1;
  fVar4 = (pfVar1[2] + afStack_30[0] * (pfVar2[2] - pfVar1[2])) - pfVar3[2];
  fVar6 = (*pfVar1 + afStack_30[0] * (*pfVar2 - *pfVar1)) - *pfVar3;
  fVar5 = (pfVar1[1] + afStack_30[0] * (pfVar2[1] - pfVar1[1])) - pfVar3[1];
  return fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004333DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.93 */
/* ghidra */
typedef void code__004334B0(...);
extern "C" float D_0066972C__004334B0 __asm__("D_0066972C");
extern "C" float D_00669730__004334B0 __asm__("D_00669730");
extern "C" float D_00669728__004334B0 __asm__("D_00669728");
extern "C" void func_00433304__004334B0(float *, float *, ...) __asm__("func_00433304");

extern "C" void func_004334B0(s32 param_1,s32 param_2,s32 param_3,s32 param_4, float *param_5,s32 param_6) {
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_70)[9] = *(float (*)[9])(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x24);
  float &fStack_48 = *(float *)(_frame + 0x28);
  float &fStack_40 = *(float *)(_frame + 0x30);
  float &fStack_3c = *(float *)(_frame + 0x34);
  float &fStack_38 = *(float *)(_frame + 0x38);
  float &fStack_30 = *(float *)(_frame + 0x40);
  float &fStack_2c = *(float *)(_frame + 0x44);
  float &fStack_28 = *(float *)(_frame + 0x48);
  float &fStack_20 = *(float *)(_frame + 0x50);
  float &fStack_1c = *(float *)(_frame + 0x54);
  float &fStack_18 = *(float *)(_frame + 0x58);
  
  pfVar6 = (float *)param_6;
  pfVar1 = (float *)param_1;
  pfVar5 = (float *)param_3;
  pfVar2 = (float *)param_2;
  fVar22 = *pfVar1 - *pfVar5;
  fVar14 = *pfVar2 - *pfVar1;
  pfVar4 = (float *)param_4;
  fVar13 = *pfVar4 - *pfVar5;
  fVar19 = pfVar1[1] - pfVar5[1];
  fVar16 = pfVar2[1] - pfVar1[1];
  fVar8 = pfVar4[1] - pfVar5[1];
  fVar18 = pfVar1[2] - pfVar5[2];
  fVar12 = pfVar2[2] - pfVar1[2];
  fVar10 = pfVar4[2] - pfVar5[2];
  afStack_70[2] = fVar14 * fVar14 + fVar16 * fVar16 + fVar12 * fVar12;
  fVar20 = fVar14 * fVar13 + fVar16 * fVar8 + fVar12 * fVar10;
  fVar21 = fVar13 * fVar13 + fVar8 * fVar8 + fVar10 * fVar10;
  afStack_70[5] = fVar13 * fVar22 + fVar8 * fVar19 + fVar10 * fVar18;
  fVar17 = afStack_70[2] * fVar21 - fVar20 * fVar20;
  fVar15 = fVar14 * fVar22 + fVar16 * fVar19 + fVar12 * fVar18;
  if (D_0066972C__004334B0 <= fVar17) {
    if (M2C_ABS(fVar21) < D_0066972C__004334B0) {
      *pfVar6 = 0.0f;
      func_00433304__004334B0(param_1,param_2);
      return;
    }
    if (D_0066972C__004334B0 <= M2C_ABS(afStack_70[2])) {
      fVar9 = afStack_70[5] * afStack_70[2] - fVar20 * fVar15;
      fVar11 = fVar20 * afStack_70[5] - fVar21 * fVar15;
      if ((((0.0f < fVar9) && (fVar9 < fVar17)) && (0.0f < fVar11)) && (fVar11 < fVar17)) {
        *pfVar6 = fVar9 / fVar17;
        *param_5 = fVar11 / fVar17;
        return;
      }
      afStack_70[1] = 0.0f;
      afStack_70[4] = (afStack_70[5] + fVar20) / fVar21;
      afStack_70[0] = D_00669730__004334B0;
      afStack_70[6] = D_00669730__004334B0;
      afStack_70[7] = 0.0f;
      afStack_70[5] = afStack_70[5] / fVar21;
      afStack_70[3] = -fVar15 / afStack_70[2];
      afStack_70[2] = (fVar20 - fVar15) / afStack_70[2];
      if (afStack_70[4] < 0.0f) {
        afStack_70[4] = 0.0f;
      }
      else if (D_00669730__004334B0 < afStack_70[4]) {
        afStack_70[4] = D_00669730__004334B0;
      }
      if (afStack_70[5] < 0.0f) {
        afStack_70[5] = 0.0f;
      }
      else if (D_00669730__004334B0 < afStack_70[5]) {
        afStack_70[5] = D_00669730__004334B0;
      }
      if (afStack_70[2] < 0.0f) {
        afStack_70[2] = 0.0f;
      }
      else if (D_00669730__004334B0 < afStack_70[2]) {
        afStack_70[2] = D_00669730__004334B0;
      }
      if (afStack_70[3] < 0.0f) {
        afStack_70[3] = 0.0f;
      }
      else if (D_00669730__004334B0 < afStack_70[3]) {
        afStack_70[3] = D_00669730__004334B0;
      }
      iVar7 = -1;
      iVar3 = 0;
      fVar15 = D_00669728__004334B0;
      pfVar1 = afStack_70;
      pfVar2 = afStack_70 + 4;
      do {
        fVar17 = *pfVar1;
        fStack_38 = fVar18 + fVar17 * fVar12;
        fStack_40 = fVar22 + fVar17 * fVar14;
        fStack_28 = fVar17 * fVar12;
        fStack_30 = fVar17 * fVar14;
        fStack_3c = fVar19 + fVar17 * fVar16;
        fStack_2c = fVar17 * fVar16;
        fVar17 = *pfVar2;
        fStack_48 = fStack_38 - fVar17 * fVar10;
        afStack_70[8] = fStack_40 - fVar17 * fVar13;
        fStack_18 = fVar17 * fVar10;
        fStack_20 = fVar17 * fVar13;
        fStack_4c = fStack_3c - fVar17 * fVar8;
        fStack_1c = fVar17 * fVar8;
        fVar17 = afStack_70[8] * afStack_70[8] + fStack_4c * fStack_4c + fStack_48 * fStack_48;
        if (fVar17 < fVar15) {
          fVar15 = fVar17;
          iVar7 = iVar3;
        }
        iVar3 = iVar3 + 1;
        pfVar2 = pfVar2 + 1;
        pfVar1 = pfVar1 + 1;
      } while (iVar3 < 4);
      fVar8 = (afStack_70 + 4)[iVar7];
      *param_5 = afStack_70[iVar7];
      *pfVar6 = fVar8;
      return;
    }
  }
  *param_5 = 0.0f;
  func_00433304__004334B0(param_3,param_4,param_1,param_6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004334B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0043388C(void *arg0, void *arg1, void *arg2, void *arg3, f32 *arg4) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f10 = M2C_FIELD(arg0, f32 *, 8);
    temp_f8 = M2C_FIELD(arg0, f32 *, 4);
    temp_f9 = M2C_FIELD(arg0, f32 *, 0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 4) - temp_f8;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) - temp_f10;
    temp_f1 = M2C_FIELD(arg1, f32 *, 0) - temp_f9;
    temp_f6 = M2C_FIELD(arg3, f32 *, 8);
    temp_f5 = M2C_FIELD(arg3, f32 *, 4);
    temp_f4 = M2C_FIELD(arg3, f32 *, 0);
    spv0.y = temp_f0;
    temp_f7 = (temp_f1 * temp_f4) + (temp_f0 * temp_f5) + (temp_f2 * temp_f6);
    spv0.x = temp_f1;
    spv0.z = temp_f2;
    if (!(fabsf(temp_f7) < 0.0001f)) {
        *arg4 = (((M2C_FIELD(arg2, f32 *, 0) * temp_f4) + (M2C_FIELD(arg2, f32 *, 4) * temp_f5) + (M2C_FIELD(arg2, f32 *, 8) * temp_f6)) - ((temp_f9 * temp_f4) + (temp_f8 * temp_f5) + (temp_f10 * temp_f6))) / temp_f7;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_0043388C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00433940(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f4 = M2C_FIELD(arg0, f32 *, 8);
    temp_f2 = M2C_FIELD(arg0, f32 *, 4);
    temp_f7 = M2C_FIELD(arg1, f32 *, 8) - temp_f4;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0) - temp_f3;
    temp_f5 = M2C_FIELD(arg1, f32 *, 4) - temp_f2;
    spv0.x = temp_f3;
    spv0.y = temp_f2;
    spv0.z = temp_f4;
    spv10.x = temp_f6;
    temp_f1 = sqrtf((temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f7 * temp_f7));
    spv10.y = temp_f5;
    spv10.z = temp_f7;
    if (temp_f1 > 0.0f) {
        temp_f0 = 1.0f / temp_f1;
        spv10.z = temp_f7 * temp_f0;
        spv10.x = temp_f6 * temp_f0;
        spv10.y = temp_f5 * temp_f0;
    }
    temp_f12 = (fparg0 * spv10.x) + (fparg1 * spv10.y) + (fparg2 * spv10.z);
    if (temp_f12 == 0.0f) {
        return 0;
    }
    temp_f2_2 = (((fparg3 - (fparg0 * spv0.x)) - (fparg1 * spv0.y)) - (fparg2 * spv0.z)) / temp_f12;
    temp_f0_2 = temp_f2_2 * spv10.z;
    temp_f1_2 = temp_f2_2 * spv10.x;
    spv20.z = temp_f0_2;
    temp_f2_3 = temp_f2_2 * spv10.y;
    spv20.x = temp_f1_2;
    spv20.y = temp_f2_3;
    M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_f1_2 + spv0.x);
    M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f0_2 + spv0.z);
    M2C_FIELD(arg2, f32 *, 4) = (f32) (temp_f2_3 + spv0.y);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433940);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00433A68(...);
extern "C" float D_0066973C__00433A68 __asm__("D_0066973C");

extern "C" void func_00433A68(float *param_1,float *param_2) {
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = M2C_ABS(*param_2);
  fVar2 = M2C_ABS(param_2[1]);
  if ((((fVar3 <= fVar2) || (iVar1 = 0, fVar3 <= M2C_ABS(param_2[2]))) &&
      (iVar1 = 2, M2C_ABS(param_2[2]) < fVar2)) && (fVar3 < fVar2)) {
    iVar1 = 1;
  }
  if (iVar1 == 0) {
    fVar3 = param_2[2];
    fVar2 = fVar3 * D_0066973C__00433A68;
    param_1[2] = *param_2 * D_0066973C__00433A68 - param_2[1] * 0.0f;
    param_1[1] = fVar3 * 0.0f;
    *param_1 = -fVar2;
  }
  else {
    fVar3 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = 0.0f;
    param_1[1] = fVar2;
    param_1[2] = -fVar3;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433A68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 294/294 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00433B98(void *arg0, void *arg1, void *arg2) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 *var_2;
    f32 *var_7;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f14;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f3;
    s32 var_8;
    void *temp_2;
    void *temp_3;

    temp_f11 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_2 = arg0 + 0xC;
    temp_f10 = M2C_FIELD(arg0, f32 *, 0);
    temp_3 = arg1 + 0xC;
    temp_f8 = M2C_FIELD(arg0, f32 *, 4);
    temp_f9 = M2C_FIELD(arg0, f32 *, 8);
    var_7 = &sp14;
    temp_f3 = temp_f10 + temp_f11;
    var_8 = 2;
    temp_f0 = temp_f8 + M2C_FIELD(temp_2, f32 *, 4);
    temp_f12 = M2C_FIELD(arg1, f32 *, 0);
    temp_f4 = temp_f9 + M2C_FIELD(temp_2, f32 *, 8);
    temp_f13 = M2C_FIELD(arg1, f32 *, 4);
    temp_f7 = M2C_FIELD(arg1, f32 *, 8);
    temp_f1 = temp_f3 + temp_f12;
    sp30 = temp_f3;
    sp34 = temp_f0;
    sp38 = temp_f4;
    temp_f2 = temp_f0 + temp_f13;
    temp_f14 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f3_2 = temp_f4 + temp_f7;
    sp20 = temp_f1;
    sp24 = temp_f2;
    temp_f1_2 = temp_f1 + temp_f14;
    sp28 = temp_f3_2;
    temp_f6 = temp_f1_2 * 0.25f;
    temp_f2_2 = temp_f2 + M2C_FIELD(temp_3, f32 *, 4);
    sp10 = temp_f1_2;
    temp_f3_3 = temp_f3_2 + M2C_FIELD(temp_3, f32 *, 8);
    sp0 = temp_f6;
    temp_f1_3 = temp_f2_2 * 0.25f;
    sp14 = temp_f2_2;
    sp18 = temp_f3_3;
    temp_f0_2 = temp_f3_3 * 0.25f;
    sp4 = temp_f1_3;
    sp8 = temp_f0_2;
    temp_f8_2 = temp_f1_3 - temp_f8;
    temp_f13_2 = temp_f1_3 - temp_f13;
    temp_f10_2 = temp_f6 - temp_f10;
    temp_f9_2 = temp_f0_2 - temp_f9;
    sp44 = temp_f8_2;
    temp_f11_2 = temp_f6 - temp_f11;
    sp40 = temp_f10_2;
    sp48 = temp_f9_2;
    temp_f12_2 = temp_f6 - temp_f12;
    sp20 = (temp_f10_2 * temp_f10_2) + (temp_f8_2 * temp_f8_2) + (temp_f9_2 * temp_f9_2);
    temp_f7_2 = temp_f0_2 - temp_f7;
    temp_f1_4 = temp_f0_2 - M2C_FIELD(temp_2, f32 *, 8);
    sp50 = temp_f11_2;
    temp_f0_3 = temp_f1_3 - M2C_FIELD(temp_2, f32 *, 4);
    sp60 = temp_f12_2;
    sp58 = temp_f1_4;
    sp68 = temp_f7_2;
    sp54 = temp_f0_3;
    sp64 = temp_f13_2;
    sp24 = (temp_f11_2 * temp_f11_2) + (temp_f0_3 * temp_f0_3) + (temp_f1_4 * temp_f1_4);
    sp28 = (temp_f12_2 * temp_f12_2) + (temp_f13_2 * temp_f13_2) + (temp_f7_2 * temp_f7_2);
    temp_f3_4 = temp_f6 - temp_f14;
    temp_f2_3 = temp_f0_2 - M2C_FIELD(temp_3, f32 *, 8);
    temp_f4_2 = temp_f1_3 - M2C_FIELD(temp_3, f32 *, 4);
    sp70 = temp_f3_4;
    sp78 = temp_f2_3;
    sp74 = temp_f4_2;
    sp2C = (temp_f3_4 * temp_f3_4) + (temp_f4_2 * temp_f4_2) + (temp_f2_3 * temp_f2_3);
    M2C_ULD(sp10) = M2C_ULD(sp20);
    M2C_ULD(sp18) = M2C_ULD(sp28);
    var_f3 = sp10;
    do {
        temp_f0_4 = *var_7;
        if (var_f3 < temp_f0_4) {
            var_f3 = temp_f0_4;
        }
        var_8 -= 1;
        var_7 += 1;
    } while (var_8 >= 0);
    var_2 = arg0 + 0x18;
    M2C_FIELD(arg2, f32 *, 0) = sp0;
    M2C_FIELD(arg2, f32 *, 4) = sp4;
    M2C_FIELD(arg2, f32 *, 8) = sp8;
    if (M2C_FIELD(arg0, f32 *, 0x18) < M2C_FIELD(arg1, f32 *, 0x18)) {
        var_2 = arg1 + 0x18;
    }
    M2C_FIELD(arg2, f32 *, 0xC) = (f32) (sqrtf(var_f3) + *var_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433B98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00433DA0(...);
extern "C" float D_00669744__00433DA0 __asm__("D_00669744");
extern "C" float D_00669748__00433DA0 __asm__("D_00669748");
extern "C" float D_0066974C__00433DA0 __asm__("D_0066974C");

extern "C" u32 func_00433DA0(int *param_1,float *param_2,int param_3) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_80)[4] = *(float (*)[4])(_frame + 0x0);
  float (&afStack_70)[4] = *(float (*)[4])(_frame + 0x10);
  float &fStack_60 = *(float *)(_frame + 0x20);
  float &fStack_5c = *(float *)(_frame + 0x24);
  float &fStack_58 = *(float *)(_frame + 0x28);
  float &fStack_50 = *(float *)(_frame + 0x30);
  float &fStack_4c = *(float *)(_frame + 0x34);
  float &fStack_48 = *(float *)(_frame + 0x38);
  int &iStack_10 = *(int *)(_frame + 0x70);
  int &iStack_c = *(int *)(_frame + 0x74);
  
  if ((M2C_ABS(*param_2) <= M2C_ABS(param_2[1])) || (M2C_ABS(*param_2) <= M2C_ABS(param_2[2]))) {
    iStack_10 = 0;
    if (M2C_ABS(param_2[2]) < M2C_ABS(param_2[1])) {
      iStack_c = 2;
    }
    else {
      iStack_c = 1;
    }
  }
  else {
    iStack_10 = 1;
    iStack_c = 2;
  }
  pfVar1 = (float *)*param_1;
  pfVar2 = (float *)param_1[1];
  pfVar3 = (float *)param_1[2];
  afStack_80[0] = *pfVar2 - *pfVar1;
  afStack_80[1] = pfVar2[1] - pfVar1[1];
  afStack_80[2] = pfVar2[2] - pfVar1[2];
  afStack_70[0] = *pfVar3 - *pfVar1;
  afStack_70[1] = pfVar3[1] - pfVar1[1];
  afStack_70[2] = pfVar3[2] - pfVar1[2];
  fVar4 = afStack_80[iStack_10];
  fVar5 = *(float *)(param_3 + iStack_10 * 4) - pfVar1[iStack_10];
  fStack_5c = fVar4;
  fStack_58 = afStack_70[iStack_10];
  fStack_60 = fVar5;
  fStack_50 = *(float *)(param_3 + iStack_c * 4) - pfVar1[iStack_c];
  fStack_4c = afStack_80[iStack_c];
  fStack_48 = afStack_70[iStack_c];
  if (M2C_ABS(fVar4) < D_00669744__00433DA0) {
    fStack_60 = fStack_50;
    fStack_5c = fStack_4c;
    fStack_58 = fStack_48;
    fStack_50 = fVar5;
    fStack_4c = fVar4;
    fStack_48 = afStack_70[iStack_10];
  }
  if (M2C_ABS(fStack_5c) < D_00669744__00433DA0) {
    return 0;
  }
  fVar4 = (fStack_4c * fStack_60 - fStack_5c * fStack_50) /
          (fStack_4c * fStack_58 - fStack_5c * fStack_48);
  if (D_00669748__00433DA0 <= fVar4) {
    if (D_0066974C__00433DA0 < fVar4) {
      return 0;
    }
    fStack_5c = (fStack_60 - fVar4 * fStack_58) / fStack_5c;
    if (fStack_5c < D_00669748__00433DA0) {
      return 0;
    }
    if (fStack_5c <= D_0066974C__00433DA0) {
      if (D_0066974C__00433DA0 < fStack_5c + fVar4) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433DA0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00432848", D_0066974C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00669758__00434048 __asm__("D_00669758");
extern "C" f32 D_0066975C__00434048 __asm__("D_0066975C");
extern "C" f32 D_00669760__00434048 __asm__("D_00669760");
extern "C" s32 func_0043388C__00434048(void *, void *, void *, void *, void *) __asm__("func_0043388C");
extern "C" s32 func_00433DA0__00434048(void *, void *, void *) __asm__("func_00433DA0");

extern "C" s32 func_00434048(void *arg0, void *arg1, void *arg2)
{
    f32 frame[28];
    u8 *tri = (u8 *)arg0;
    u8 *line = (u8 *)arg1;
    u8 *out = (u8 *)arg2;
    u8 *a = *(u8 **)(tri + 0x00);
    u8 *b = *(u8 **)(tri + 0x04);
    u8 *c = *(u8 **)(tri + 0x08);
    f32 epsilon = D_0066975C__00434048;

    f32 ax = *(f32 *)(b + 0x00) - *(f32 *)(a + 0x00);
    f32 ay = *(f32 *)(b + 0x04) - *(f32 *)(a + 0x04);
    f32 az = *(f32 *)(b + 0x08) - *(f32 *)(a + 0x08);

    frame[0] = ax;
    frame[1] = ay;
    frame[2] = az;

    f32 bx = *(f32 *)(c + 0x00) - *(f32 *)(a + 0x00);
    f32 by = *(f32 *)(c + 0x04) - *(f32 *)(a + 0x04);
    f32 bz = *(f32 *)(c + 0x08) - *(f32 *)(a + 0x08);

    frame[4] = bx;

    f32 ny = az * bx - ax * bz;
    f32 nz = ax * by - ay * bx;
    f32 nx = ay * bz - az * by;

    frame[5] = by;
    frame[14] = nz;
    frame[10] = nz;

    f32 lengthSq = nx * nx + ny * ny + nz * nz;

    frame[6] = bz;
    frame[13] = ny;
    frame[9] = ny;
    frame[12] = nx;
    frame[8] = nx;

    if (lengthSq < epsilon)
        return 0;

    u8 *end = line + 0x0C;
    frame[24] = D_00669758__00434048;

    if (!func_0043388C__00434048(line, end, a, &frame[8], &frame[24]))
        return 0;

    f32 t = frame[24];

    if (t < 0.0f)
        return 0;
    if (D_00669760__00434048 < t)
        return 0;

    f32 z = *(f32 *)(line + 0x08);
    f32 x = *(f32 *)(line + 0x00);
    f32 y = *(f32 *)(line + 0x04);
    f32 dz = *(f32 *)(end + 0x08) - z;
    f32 dx = *(f32 *)(end + 0x00) - x;
    f32 dy = *(f32 *)(end + 0x04) - y;

    frame[22] = dz;

    f32 sz = t * dz;
    f32 sx = t * dx;

    frame[20] = dx;
    frame[21] = dy;

    z = z + sz;
    f32 sy = t * dy;

    frame[18] = sz;
    frame[16] = sx;

    x = x + sx;
    frame[17] = sy;
    y = y + sy;

    *(f32 *)(out + 0x08) = z;
    frame[14] = z;
    *(f32 *)(out + 0x00) = x;
    *(f32 *)(out + 0x04) = y;
    frame[12] = x;
    frame[13] = y;

    return func_00433DA0__00434048(tri, &frame[8], out);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434048);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
extern "C" M2C_UNK func_003FC198__00434234(f32 *) __asm__("func_003FC198");
extern "C" s32 func_00434048__00434234(void **, f32 *, void *, void *) __asm__("func_00434048");
extern "C" M2C_UNK D_00698498__00434234 __asm__("D_00698498");
extern "C" M2C_UNK D_006984A8__00434234 __asm__("D_006984A8");

extern "C" s32 func_00434234(void *arg0, void *arg1, void *arg2, void *arg3, s32 *arg4) {
    struct { f32 x, y, z; } spv90;
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    void * &sp14 = *(void * *)(_sm2f + 0x14);
    void * &sp18 = *(void * *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    s8 &sp80 = *(s8 *)(_sm2f + 0x80);
    s8 &sp81 = *(s8 *)(_sm2f + 0x81);
    s8 &sp82 = *(s8 *)(_sm2f + 0x82);
    s8 &sp83 = *(s8 *)(_sm2f + 0x83);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    s32 * &spA0 = *(s32 * *)(_sm2f + 0xA0);
    s32 &spA4 = *(s32 *)(_sm2f + 0xA4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f20;
    s32 temp_16;
    s32 var_19;
    void *temp_7;

    var_19 = 0;
    var_f20 = 3.4028235e38f;
    spA0 = arg4;
    spA4 = -1;
    if (M2C_FIELD(arg2, u16 *, 2) != 0) {
        do {
            temp_7 = arg2 + ((M2C_FIELD(arg2, u16 *, 0) * 0xC) + 4) + (var_19 * 6);
            sp10 = arg2 + ((M2C_FIELD(temp_7, u16 *, 0) * 0xC) + 4);
            sp14 = arg2 + ((M2C_FIELD(temp_7, u16 *, 2) * 0xC) + 4);
            sp2C = M2C_FIELD(arg1, f32 *, 0);
            sp30 = M2C_FIELD(arg1, f32 *, 4);
            sp20 = M2C_FIELD(arg0, f32 *, 0);
            sp24 = M2C_FIELD(arg0, f32 *, 4);
            sp28 = M2C_FIELD(arg0, f32 *, 8);
            sp34 = M2C_FIELD(arg1, f32 *, 8);
            sp82 = 0;
            sp18 = arg2 + ((M2C_FIELD(temp_7, u16 *, 4) * 0xC) + 4);
            sp83 = 0;
            sp80 = 0;
            sp81 = 0;
            sp78 = 0;
            sp7C = 0;
            sp6C = 0;
            sp44 = M2C_FIELD(&D_00698498__00434234, f32 *, 0);
            sp48 = M2C_FIELD(&D_00698498__00434234, f32 *, 4);
            sp4C = M2C_FIELD(&D_00698498__00434234, f32 *, 8);
            sp38 = M2C_FIELD(&D_006984A8__00434234, f32 *, 0);
            sp50 = M2C_FIELD(&D_006984A8__00434234, f32 *, 0);
            sp54 = M2C_FIELD(&D_006984A8__00434234, f32 *, 4);
            sp58 = M2C_FIELD(&D_006984A8__00434234, f32 *, 8);
            sp5C = M2C_FIELD(&D_00698498__00434234, f32 *, 0);
            sp60 = M2C_FIELD(&D_00698498__00434234, f32 *, 4);
            sp64 = M2C_FIELD(&D_00698498__00434234, f32 *, 8);
            sp3C = M2C_FIELD(&D_006984A8__00434234, f32 *, 4);
            sp40 = M2C_FIELD(&D_006984A8__00434234, f32 *, 8);
            sp70 = 0;
            sp68 = 0;
            temp_16 = func_00434048__00434234(&sp10, &sp20, arg3, temp_7);
            func_003FC198__00434234(&sp20);
            if (temp_16 != 0) {
                temp_f5 = M2C_FIELD(arg3, f32 *, 0);
                temp_f4 = M2C_FIELD(arg3, f32 *, 4);
                temp_f3 = M2C_FIELD(arg3, f32 *, 8);
                temp_f0 = temp_f5 - M2C_FIELD(arg0, f32 *, 0);
                temp_f2 = temp_f4 - M2C_FIELD(arg0, f32 *, 4);
                temp_f1 = temp_f3 - M2C_FIELD(arg0, f32 *, 8);
                sp90 = temp_f0;
                spv90.x = temp_f0;
                spv90.y = temp_f2;
                spv90.z = temp_f1;
                temp_f0_2 = (temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
                sp94 = temp_f2;
                sp98 = temp_f1;
                if (temp_f0_2 < var_f20) {
                    var_f20 = temp_f0_2;
                    spA4 = var_19;
                    sp0 = temp_f5;
                    sp4 = temp_f4;
                    sp8 = temp_f3;
                }
            }
            var_19 += 1;
        } while (var_19 < (s32) M2C_FIELD(arg2, u16 *, 2));
    }
    if (spA4 == -1) {
        return 0;
    }
    M2C_FIELD(arg3, f32 *, 0) = sp0;
    M2C_FIELD(arg3, f32 *, 8) = sp8;
    M2C_FIELD(arg3, f32 *, 4) = sp4;
    *spA0 = spA4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434234);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.98 */
/* ghidra */
struct code_004344AC {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 * D_00608B5C__004344AC __asm__("D_00608B5C");
extern "C" int D_00608B70__004344AC __asm__("D_00608B70");
extern "C" int D_00608B68__004344AC __asm__("D_00608B68");
extern "C" int D_00608B6C__004344AC __asm__("D_00608B6C");
extern "C" int D_00608B60__004344AC __asm__("D_00608B60");
extern "C" int D_00608B74__004344AC __asm__("D_00608B74");
extern "C" int D_00608B64__004344AC __asm__("D_00608B64");
extern "C" u32 * D_00608B58__004344AC __asm__("D_00608B58");
extern "C" s32 func_003DC914__004344AC(s32, s32, s32, s32) __asm__("func_003DC914");
extern "C" bool func_00434234__004344AC(float *, u32 *, u16 *, s32, int *) __asm__("func_00434234");

extern "C" void func_004344AC(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  u16 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  s32 lVar5;
  u32 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x10);
  
  iVar9 = (int)param_4;
  if (*(char *)(iVar9 + 0x34) == '\0') {
    lVar5 = func_003DC914__004344AC(param_1,param_2,param_4,iVar9 + 0x10);
    if (lVar5 == 0) {
      return;
    }
    iVar8 = 0;
    if (*(char *)(iVar9 + 0x35) == '\0') {
      return;
    }
    uVar1 = *(u16 *)(iVar9 + 0x36);
    while( true ) {
      iVar7 = (u32)uVar1 + iVar8;
      iVar8 = iVar8 + 1;
      func_004344AC(param_1,param_2,param_3,*(int *)((int)param_3 + 0x10) + iVar7 * 0x38 + 0x10,
                    param_5);
      if ((int)(u32)*(u8 *)(iVar9 + 0x35) <= iVar8) break;
      uVar1 = *(u16 *)(iVar9 + 0x36);
    }
    return;
  }
  lVar5 = func_00434234__004344AC(param_1,param_2,
                        iVar9 + (u32)*(u16 *)(iVar9 + 0x36) +
                        (u32)*(u8 *)(iVar9 + 0x35) * 0x10000,&uStack_60,auStack_50);
  if (lVar5 == 0) {
    return;
  }
  iVar8 = *(int *)((int)param_3 + 0x10);
  if (D_00608B5C__004344AC == (u32 *)0x0) {
    if ((D_00608B70__004344AC == 0) && (0 < D_00608B6C__004344AC)) {
      puVar4 = (u32 *)0x0;
      goto LAB_00434604;
    }
    puVar2 = (u32 *)
             (**(code_004344AC **)(*(int *)(D_00608B74__004344AC + 4) + 0xc))
                       (D_00608B74__004344AC + *(short *)(*(int *)(D_00608B74__004344AC + 4) + 8),
                        D_00608B60__004344AC * D_00608B68__004344AC + D_00608B64__004344AC + 4);
    *puVar2 = D_00608B58__004344AC;
    iVar7 = D_00608B60__004344AC;
    iVar3 = D_00608B68__004344AC + -1;
    puVar6 = (u32 *)(((u32)(puVar2 + 1) & -D_00608B64__004344AC) + D_00608B64__004344AC);
    puVar4 = puVar6;
    D_00608B58__004344AC = puVar2;
    if (0 < iVar3) {
      puVar2 = puVar6;
      do {
        puVar4 = (u32 *)((int)puVar2 + iVar7);
        iVar3 = iVar3 + -1;
        *puVar2 = puVar4;
        puVar2 = puVar4;
      } while (iVar3 != 0);
    }
    *puVar4 = D_00608B5C__004344AC;
    D_00608B6C__004344AC = D_00608B6C__004344AC + 1;
    D_00608B5C__004344AC = puVar6;
  }
  puVar4 = D_00608B5C__004344AC;
  D_00608B5C__004344AC = (u32 *)*D_00608B5C__004344AC;
LAB_00434604:
  *puVar4 = uStack_60;
  puVar4[1] = uStack_5c;
  puVar4[5] = 0;
  puVar4[3] = auStack_50[0];
  puVar4[2] = uStack_58;
  puVar4[4] = (iVar9 - (iVar8 + 0x10)) * -0x49249249 >> 3;
  puVar4[5] = *(u32 *)param_5;
  *(u32 *)param_5 = puVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004344AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 365/365 seeds, cover 1.00; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" f32 D_00669768__004346D0 __asm__("D_00669768");
extern "C" f32 D_0066976C__004346D0 __asm__("D_0066976C");
extern "C" f32 D_00669770__004346D0 __asm__("D_00669770");

extern "C" s32 func_004346D0(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    f32 *pos = (f32 *)a0;
    u8 *obj = (u8 *)a1;
    u8 *node = (u8 *)a2;
    f32 *outPos = (f32 *)a3;
    f32 *outNormal = (f32 *)a4;
    u8 *nearest = 0;
    f32 best = D_00669768__004346D0;

    while (node != 0) {
        f32 dx = *(f32 *)(node + 0x0) - pos[0];
        f32 dy = *(f32 *)(node + 0x4) - pos[1];
        f32 dz = *(f32 *)(node + 0x8) - pos[2];
        f32 dist = dx * dx + dy * dy + dz * dz;
        if (dist < best) {
            best = dist;
            nearest = node;
        }
        node = *(u8 **)(node + 0x14);
    }

    if (nearest != 0) {
        outPos[0] = *(f32 *)(nearest + 0x0);
        f32 eps = D_0066976C__004346D0;
        outPos[1] = *(f32 *)(nearest + 0x4);
        outPos[2] = *(f32 *)(nearest + 0x8);

        s32 part = *(s32 *)(nearest + 0x10);
        s32 face = *(s32 *)(nearest + 0xC);
        u8 *entry = *(u8 **)(obj + 0x10) + (part * 0x38 + 0x10);
        u32 hi = *(u8 *)(entry + 0x35);
        u32 lo = *(u16 *)(entry + 0x36);
        u8 *mesh = entry + lo + (hi << 16);
        u8 *tri = mesh + (*(u16 *)mesh * 0xC + 4) + face * 6;

        f32 *p1 = (f32 *)(mesh + (*(u16 *)(tri + 2) * 0xC + 4));
        f32 *p0 = (f32 *)(mesh + (*(u16 *)(tri + 0) * 0xC + 4));
        f32 e1z = p1[2] - p0[2];
        f32 e1x = p1[0] - p0[0];
        f32 e1y = p1[1] - p0[1];

        f32 *q0 = (f32 *)(mesh + (*(u16 *)(tri + 0) * 0xC + 4));
        f32 *q2 = (f32 *)(mesh + (*(u16 *)(tri + 4) * 0xC + 4));
        f32 e2z = q2[2] - q0[2];
        f32 e2x = q2[0] - q0[0];
        f32 e2y = q2[1] - q0[1];

        f32 nx = e1y * e2z - e1z * e2y;
        f32 nz = e1x * e2y - e1y * e2x;
        f32 ny = e1z * e2x - e1x * e2z;
        f32 len = nx * nx + ny * ny + nz * nz;

        outNormal[0] = nx;
        outNormal[1] = ny;
        outNormal[2] = nz;

        if (eps < len) {
            f32 inv = EE_DIV(D_00669770__004346D0, EE_SQRT(len));
            outNormal[2] = nz * inv;
            outNormal[0] = nx * inv;
            outNormal[1] = ny * inv;
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004346D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* ghidra */
struct code_004348F4 {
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
extern "C" u32 * D_00608B5C__004348F4 __asm__("D_00608B5C");
extern "C" void func_004344AC__004348F4(s32, s32, s32, s32, s32) __asm__("func_004344AC");
extern "C" s32 func_004346D0__004348F4(void *, void *, void *, void *, void *) __asm__("func_004346D0");

extern "C" s32 func_004348F4(s32 param_1,s32 param_2,void *param_3,s32 param_4,s32 param_5) {
  u32 *puVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32* (&apuStack_40)[4] = *(u32* (*)[4])(_frame + 0x0);
  
  apuStack_40[0] = (u32 *)0x0;
  func_004344AC__004348F4(param_1,param_2,(s32)(int)param_3,(s32)(*(int *)((int)param_3 + 0x10) + 0x10),
                (s32)(int)apuStack_40);
  lVar2 = func_004346D0__004348F4((void *)param_1,param_3,apuStack_40[0],(void *)param_4,(void *)param_5);
  if (apuStack_40[0] != (u32 *)0x0) {
    puVar1 = D_00608B5C__004348F4;
    while( true ) {
      D_00608B5C__004348F4 = apuStack_40[0];
      *D_00608B5C__004348F4 = puVar1;
      if ((u32 *)D_00608B5C__004348F4[5] == (u32 *)0x0) break;
      apuStack_40[0] = (u32 *)D_00608B5C__004348F4[5];
      puVar1 = D_00608B5C__004348F4;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004348F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.89 (structured inputs) */
static inline f32 dot_004349A0(f32 *a, f32 *b) { return (a[0] * b[0] + a[1] * b[1]) + a[2] * b[2]; }
/* where two lines, a to b and c to d, come closest: nothing if that is behind `side` or farther than allowed */
extern "C" s32 func_004349A0(f32 *a, f32 *b, f32 *c, f32 *d, f32 *side, f32 *at, f32 *apart, f32 most) {
    f32 u[4], v[4], w[4], gap[4], uu, uv, vv, uw, vw, det, s, t, n;
    s32 k;
    for (k = 0; k < 4; k++) { u[k] = b[k] - a[k]; w[k] = a[k] - c[k]; v[k] = c[k] - d[k]; }
    uu = dot_004349A0(u, u);
    uv = dot_004349A0(u, v);
    vv = dot_004349A0(v, v);
    uw = dot_004349A0(w, u);
    det = __builtin_fabsf(uu * vv - uv * uv);
    s = 0.0f;
    t = 0.0f;
    if (9.999999747e-05f <= det) {
        f32 sn, tn;
        vw = dot_004349A0(w, v);
        tn = uv * uw - uu * vw;
        sn = uv * vw - vv * uw;
        if (0.0f <= sn && sn <= det && 0.0f <= tn && tn <= det) {
            n = 1.0f / det;
            t = tn * n;
            s = sn * n;
            goto found;
        }
        if (0.0f <= sn && sn <= det) {
            if (0.0f <= tn) { t = 1.0f; n = uv + uw; } else n = uw;
            goto on_s;
        }
        if (0.0f <= sn) {
            if (0.0f <= tn) {
                if (det < tn) {
                    n = uv + uw;
                    if (-n <= uu) {
                        t = 1.0f;
                        if (!(0.0f <= n)) s = -n / uu;
                        goto found;
                    }
                }
            } else if (-uw < uu) {
                if (!(0.0f <= uw)) s = -uw / uu;
                goto found;
            }
            s = 1.0f;
            n = uv + vw;
        } else {
            if (0.0f <= tn) {
                if (det < tn && uv + uw < 0.0f) { t = 1.0f; n = uv + uw; goto on_s; }
            } else if (uw < 0.0f) { n = uw; goto on_s; }
            n = vw;
        }
        if (!(0.0f <= n)) {                              /* along the second line */
            n = -n;
            t = vv <= n ? 1.0f : n / vv;
        }
        goto found;
    on_s:                                                /* along the first line */
        if (!(0.0f <= n)) {
            n = -n;
            s = uu <= n ? 1.0f : n / uu;
        }
    } else if (0.0f < uv) {                              /* side by side */
        if (!(0.0f <= uw)) {
            if (-uw <= uu) s = -uw / uu;
            else {
                s = 1.0f;
                n = -(uu + uw);
                t = uv <= n ? 1.0f : n / uv;
            }
        }
    } else if (uu <= -uw) s = 1.0f;
    else if (uw <= 0.0f) s = -uw / uu;
    else t = -uv <= uw ? 1.0f : -uw / uv;
found:
    for (k = 0; k < 4; k++) gap[k] = (w[k] + u[k] * s) + v[k] * t;
    if (dot_004349A0(gap, side) < 9.999999747e-05f) return 0;
    if (most <= dot_004349A0(gap, gap)) return 0;
    for (k = 0; k < 4; k++) apart[k] = gap[k];
    for (k = 0; k < 4; k++) gap[k] = c[k] - v[k] * t;
    for (k = 0; k < 4; k++) at[k] = gap[k];
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004349A0);
#endif
