#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0025FB1C__002A4070(s32, f32) __asm__("func_0025FB1C");
extern "C" void func_002A4A54__002A4070(void *, s32) __asm__("func_002A4A54");
extern "C" void func_002A4070(void *arg0, s32 arg1) {
    func_002A4A54__002A4070(arg0, (arg1 != 0) ? 2 : 1);
    s32 x = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_0025FB1C__002A4070(x, 0.7853982f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D20);

#ifdef NON_MATCHING
/* equivalent: eq 306/306 seeds, cover 0.92 */
extern "C" void *func_00108BBC__002A40BC(s32, M2C_UNK *) __asm__("func_00108BBC");
extern "C" s32 func_001E3EB4__002A40BC(s32) __asm__("func_001E3EB4");
extern "C" void func_002ADE08__002A40BC(void *, void *, void *, void *, void *, s32, M2C_UNK) __asm__("func_002ADE08");
extern "C" void func_0030AD58__002A40BC(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__002A40BC(void *) __asm__("func_003108AC");
extern "C" void func_003B239C__002A40BC(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B2608__002A40BC(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0040FD8C__002A40BC(s32 *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__002A40BC(s32, s32, s32, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32 *, s32) __asm__("func_00439C14");
extern "C" s32 D_005E0D98__002A40BC __asm__("D_005E0D98");
extern "C" M2C_UNK D_00643D20__002A40BC __asm__("D_00643D20");
extern "C" M2C_UNK D_00683550__002A40BC __asm__("D_00683550");

extern "C" s32 func_002A40BC(void *arg0, s32 arg1) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 temp_16;
    s32 temp_19;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 var_4;
    s32 var_7;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_8;
    void *var_3;

    sp30 = arg1;
    if (D_005E0D98__002A40BC == 0) {
        func_003B239C__002A40BC(&D_00683550__002A40BC);
        func_003B2608__002A40BC(&D_00683550__002A40BC, &D_00643D20__002A40BC, 0x2F);
        D_005E0D98__002A40BC = 1;
    }
    if (sp30 != 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x48) < 3U) {
            temp_2 = func_0040FD8C__002A40BC(&sp30);
            if (temp_2 != NULL) {
                temp_3 = M2C_FIELD(temp_2, void **, 0);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
                    temp_3_2 = M2C_FIELD(temp_2, void **, 0);
                    temp_2_2 = func_00108BBC__002A40BC(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), &D_00683550__002A40BC);
                    if (temp_2_2 != NULL) {
                        if (M2C_FIELD(temp_2_2, f32 *, 0x50) > 0.0f) {
                            temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x10);
                            if (func_001E3EB4__002A40BC(M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x64)((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x60), temp_2_2)) == 0) {
                                temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
                                sp34 = 0;
                                temp_2_3 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
                                if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                                    func_0030AD58__002A40BC(temp_2_3);
                                }
                                temp_19 = M2C_FIELD(temp_2_3, s32 *, 0x30) + 0x30;
                                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                                    func_0030AD58__002A40BC(temp_2);
                                }
                                temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                                temp_16 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
                                if (((s32) (func_00439C14__002A40BC(temp_19, temp_16, func_003108AC__002A40BC(M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68))), 5, &sp10, &sp20, 0, &sp34, 0)) == (s32) (0)) || ((s32) (sp34) == (s32) (temp_2))) {
                                    var_7 = -1;
                                    var_4 = 0;
                                    var_3 = arg0 + 0x2C;
loop_16:
                                    temp_2_4 = M2C_FIELD(var_3, s32 *, 0);
                                    if (temp_2_4 == sp30) {
                                        return 1;
                                    }
                                    if (temp_2_4 == 0) {
                                        var_7 = (var_7 <= -1) ? var_4 : var_7;
                                    }
                                    var_4 += 1;
                                    var_3 += 4;
                                    if (var_4 >= 4) {
                                        temp_2_5 = var_7 * 4;
                                        if (var_7 >= 0) {
                                            temp_8 = var_7 + arg0;
                                            temp_16_2 = temp_2_5 + arg0;
                                            temp_3_6 = arg0 + temp_2_5;
                                            M2C_FIELD(temp_16_2, s32 *, 0x2C) = sp30;
                                            M2C_FIELD(temp_3_6, s32 *, 0x9C) = 0;
                                            M2C_FIELD(temp_3_6, s32 *, 0xBC) = 0;
                                            *(s32 *)(arg0 + 0xAC + temp_2_5) = 0;
                                            M2C_FIELD(temp_8, s8 *, 0x147) = 0;
                                            M2C_FIELD(temp_8, s8 *, 0x13A) = 0;
                                            func_002ADE08__002A40BC(arg0, temp_2, temp_3_6, temp_8, temp_8, sp30, 0);
                                            if (M2C_FIELD(arg0, u32 *, 0x48) != 1) {
                                                M2C_FIELD(temp_16_2, M2C_UNK32 *, 0xCC) = 0;
                                                return 1;
                                            }
                                            M2C_FIELD(temp_16_2, M2C_UNK32 *, 0xCC) = 0x3E19999A;
                                            return 1;
                                        }
                                        goto block_27;
                                    }
                                    goto loop_16;
                                }
                                
                                return 0;
                            }
                        }
                        
                        return 0;
                    }
                    goto block_27;
                }
            }
        }
        
        return 0;
    }
block_27:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A40BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" int func_002A4360(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x2c);
  iVar3 = 0;
  iVar4 = 3;
  do {
    iVar1 = *piVar2;
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + 1;
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
  } while (-1 < iVar4);
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4360);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D30);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4394);
