#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A6B0);

/* ghidra */
typedef void code(...);
extern "C" u8 D_006513D8;
extern "C" u8 D_00651680;
extern "C" void func_0030A948__0030A810() __asm__("func_0030A948");
extern "C" void func_003C7EF0__0030A810(s32) __asm__("func_003C7EF0");

extern "C" void func_0030A810(u32 *param_1,u32 param_2) {
  *param_1 = &D_006513D8;
  func_0030A948__0030A810();
  if (((param_1[1] & 0x8000) == 0) && (param_1[3] != 0)) {
    func_003C7EF0__0030A810(param_1[3]);
    param_1[3] = 0;
  }
  *param_1 = &D_00651680;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0030A810((int)param_1);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030A948__0030A890(void *) __asm__("func_0030A948");
extern "C" void func_00328A90__0030A890(s32) __asm__("func_00328A90");
extern "C" void func_003C7F78__0030A890(s32) __asm__("func_003C7F78");
extern "C" void func_0030A890(void *arg0) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    temp_16 = ({ s32 sm2_b = temp_2 & 0x10; sm2_b; }) != 0;
    temp_18 = ({ s32 sm2_b = temp_2 & 0x400; sm2_b; }) != 0;
    func_0030A948__0030A890(arg0);
    if (temp_16 == 0) {
        if (temp_18 == 0) {
            func_00328A90__0030A890((s32) arg0);
        } else {
            func_003C7F78__0030A890((s32) arg0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A890);
#endif

/* m2c --context */
extern "C" void func_0030A900(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x5A) = 2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x5F) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
}

extern "C" void func_0030A514__0030A948(void *) __asm__("func_0030A514");
extern "C" void func_0030BFA0__0030A948(void *) __asm__("func_0030BFA0");
extern "C" void func_0030C020__0030A948(void *) __asm__("func_0030C020");
extern "C" void func_0030C37C__0030A948(void *, s32) __asm__("func_0030C37C");
extern "C" void func_00328D44__0030A948(void *) __asm__("func_00328D44");
extern "C" void func_00329180__0030A948(void *) __asm__("func_00329180");
extern "C" void func_0032A1FC__0030A948(s32, M2C_UNK) __asm__("func_0032A1FC");
extern "C" void func_003C7EF0__0030A948(s32) __asm__("func_003C7EF0");
extern "C" void func_004612B8__0030A948(s32) __asm__("func_004612B8");

extern "C" void func_0030A948(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        do {
            func_0030C37C__0030A948(arg0, M2C_FIELD(arg0, s32 *, 0x40));
        } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
    }
    func_0030C020__0030A948(arg0);
    func_0030BFA0__0030A948(arg0);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032A1FC__0030A948(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 8);
    if (!(temp_3 & 0x20000)) {
        if (!(temp_3 & 0x40000000)) {
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_4_2 != M2C_FIELD(arg0, s32 *, 0xC)) {
                func_003C7EF0__0030A948(temp_4_2);
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
        }
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
            func_00329180__0030A948(arg0);
        }
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x18)) != 0) {
        func_0030A514__0030A948(arg0);
    }
    func_00328D44__0030A948(arg0 + 0x38);
    func_004612B8__0030A948(M2C_FIELD(arg0, s32 *, 0x38));
}

extern "C" void func_0030AA40(void) {
}

extern "C" int func_0030AA48(void) {
    return 0;
}

extern "C" void func_0030AA50(void) {
}

extern "C" int func_0030AA58(void) {
    return 0;
}
