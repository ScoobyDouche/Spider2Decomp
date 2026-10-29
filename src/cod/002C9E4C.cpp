#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002C9E4C);

extern "C" s32 func_002CA95C(s32, void *arg1) {
    s32 temp_5;

    if ((arg1 != NULL) && ((temp_5 = M2C_FIELD(arg1, s32 *, 0x74), (temp_5 == 0xC)) || (temp_5 == 0x14))) {
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code(...);

extern "C" u32 func_002CA988(s32 param_1,s32 param_2) {
  if (param_2 != 0) {
    switch(*(u32 *)((int)param_2 + 0x74)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      return 1;
    }
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CA9C8);

extern "C" s32 func_00108C30__002CAE48(s32, M2C_UNK) __asm__("func_00108C30");

extern "C" s32 func_002CAE48(void **arg0) {
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (arg0 != NULL) {
        temp_3_2 = *arg0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = *arg0;
            if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x230)), s32 *, 0xC) & 0x40000)) {
                temp_3_4 = *arg0;
                if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x20C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x208)) != 0) {
                    temp_3_5 = *arg0;
                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_5, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x210)), 0x24) == 0) {
                        temp_3_6 = *arg0;
                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_6, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x210)), 0x15) == 0) {
                            temp_3_7 = *arg0;
                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_7, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x210)), 0x16) == 0) {
                                temp_3_8 = *arg0;
                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_8, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x210)), 0x3B) == 0) {
                                    temp_3_9 = *arg0;
                                    if (func_00108C30__002CAE48(M2C_FIELD(temp_3_9, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x210)), 0x18) == 0) {
                                        temp_3_10 = *arg0;
                                        if (func_00108C30__002CAE48(M2C_FIELD(temp_3_10, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x210)), 0x17) == 0) {
                                            temp_3_11 = *arg0;
                                            if (func_00108C30__002CAE48(M2C_FIELD(temp_3_11, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x210)), 0x20) == 0) {
                                                temp_3_12 = *arg0;
                                                if (func_00108C30__002CAE48(M2C_FIELD(temp_3_12, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x210)), 0x23) == 0) {
                                                    temp_3 = *arg0;
                                                    return func_00108C30__002CAE48(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x210)), 0x3C) == 0;
                                                }
                                                goto block_13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        
        return 0;
    }
block_13:
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB038);

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB114);

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB270);

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB3CC);

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB528);

INCLUDE_ASM("asm/nonmatchings/cod/002C9E4C", func_002CB684);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E70);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644E88);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ECC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EDC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EEC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF4);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644EFC);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F04);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F08);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F0C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F14);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F18);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F1C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F24);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F28);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F2C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F30);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F34);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F38);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F3C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F40);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F44);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F48);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F4C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F54);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F58);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F64);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F68);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", D_00644F6C);

INCLUDE_RODATA("asm/nonmatchings/cod/002C9E4C", jtbl_00644F70);
