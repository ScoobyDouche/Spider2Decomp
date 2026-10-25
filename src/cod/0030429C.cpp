#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00328B3C__0030429C(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_003C7EF0__0030429C(void *) __asm__("func_003C7EF0");
extern "C" s32 D_005E1CB8__0030429C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006289A8__0030429C __asm__("D_006289A8");
extern "C" M2C_UNK D_0064BF18__0030429C __asm__("D_0064BF18");

extern "C" void func_0030429C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BF18__0030429C;
    if (D_005E1CB8__0030429C == 0) {
        func_00328B3C__0030429C((void *)"skeleton_interface::~skeleton_interface()\0\0\0\0\0\0\0void skeleton_interface::initialize(const int &)");
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8__0030429C;
    if (arg1 & 1) {
        func_003C7EF0__0030429C(arg0);
    }
}

extern "C" void func_0030430C(void) {
}

extern "C" void func_00304314(void *arg0, s32 *arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (*arg1 << 6));
    M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 0x10000000);
}

extern "C" void func_0030433C(void *arg0, s32, void *arg2, s32, s32 *arg4) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_3;

    M2C_FIELD(arg0, void **, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    temp_5 = *arg4;
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg4;
    *arg4 += M2C_FIELD(arg0, s32 *, 0x10) << 6;
    temp_3 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x10000000);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003043BC);

extern "C" f32 func_00304470(s32, void *arg1) {
    f32 var_f0;
    void *temp_5;

    var_f0 = 1.0f;
    if (arg1 != NULL) {
        temp_5 = M2C_FIELD(arg1, void **, 0x30);
        if (temp_5 != NULL) {
            var_f0 = M2C_FIELD(temp_5, f32 *, 0x24);
        }
    }
    return var_f0;
}

extern "C" void func_00304494(void) {
}

extern "C" void func_0030449C(void) {
}

/* ghidra */
typedef void code_003044A4(...);
extern "C" void func_003B239C__003044A4() __asm__("func_003B239C");

extern "C" s32 func_003044A4(s32 param_1) {
  int iVar1;
  
  func_003B239C__003044A4();
  iVar1 = (int)param_1;
  M2C_FIELD(iVar1, u32 *, 0x20) = 0;
  M2C_FIELD(iVar1, u32 *, 0x24) = 0;
  M2C_FIELD(iVar1, u8 *, 0x34) = 0xb4;
  M2C_FIELD(iVar1, u8 *, 0x36) = 0;
  M2C_FIELD(iVar1, u32 *, 0x28) = 0;
  M2C_FIELD(iVar1, u8 *, 0x37) = 0;
  M2C_FIELD(iVar1, u32 *, 0x2c) = 0;
  M2C_FIELD(iVar1, u32 *, 0x30) = 0;
  M2C_FIELD(iVar1, u8 *, 0x35) = 0xb4;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003044F4);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304514);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304534);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_0030464C);

extern "C" M2C_UNK func_002F20A4(s32);

extern "C" void func_0030474C(s32 arg0) {
    func_002F20A4(arg0 + 0x20);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304768);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304790);
