#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code(...);
extern "C" s32 func_0034A930__0036FCB4(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__0036FCB4(void *, s32) __asm__("func_0034AA94");

extern "C" void func_0036FCB4(int param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_horizontal_base")));
  *(u32 *)(param_1 + 8) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_horizontal_arw_a")));
  *(u32 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_horizontal_arw_b")));
  *(u32 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_vertical_base")));
  *(u32 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_vertical_arw_a")));
  *(u32 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_vertical_arw_b")));
  *(u32 *)(param_1 + 0x1c) = uVar1;
  uVar1 = func_0034A930__0036FCB4(param_2,((s32)((void *)"bm_indicator_shared")));
  *(u32 *)(param_1 + 0x20) = uVar1;
  uVar1 = func_0034AA94__0036FCB4(param_2,5);
  *(u32 *)(param_1 + 0x24) = uVar1;
  uVar1 = func_0034AA94__0036FCB4(param_2,6);
  *(u32 *)(param_1 + 0x28) = uVar1;
  return;
}
__asm__(".section .rodata\n"
        "    .word 0xBF800000\n"
        "    .word 0x3F800000\n"
        "    .word 0x43A00000\n"
        "    .word 0x42BC0000\n"
        "    .word 0x42200000\n"
        ".section .text");

extern "C" void func_0036FD8C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036FD94(void *arg0) {
    M2C_UNK (*temp_5_2)(void *);
    M2C_UNK (*temp_6)(void *, void *);
    s32 temp_2;
    s32 temp_3;
    s32 var_16;
    s32 var_18;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    var_16 = 0;
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        var_18 = 4;
        do {
            temp_3 = var_16 * 8;
            var_16 += 1;
            temp_2 = (M2C_FIELD(arg0, s8 *, 0x30) == 0) ? temp_3 : var_18;
            var_18 += 8;
            temp_5 = *(s32 *)(arg0 + 8 + temp_2);
            temp_3_2 = M2C_FIELD(temp_5, void **, 0x4C);
            temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x94);
            temp_6((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x90), temp_5);
        } while (var_16 < 3);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_2_2 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x94);
        temp_5_2((void *)temp_3_3 + M2C_FIELD(temp_2_2, s16 *, 0x90));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036FCB4", func_0036FD94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0036FCB4", func_0036FE38);

/* m2c --context */
extern "C" void func_003C7EF0__0037000C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656E60__0037000C __asm__("D_00656E60");
extern "C" M2C_UNK D_00657100__0037000C __asm__("D_00657100");

struct func_0037000C_V1B { char pad[76]; };
struct func_0037000C_V1 : func_0037000C_V1B { virtual ~func_0037000C_V1(); };
struct func_0037000C_V2B { char pad[76]; };
struct func_0037000C_V2 : func_0037000C_V2B { virtual ~func_0037000C_V2(); };
extern "C" void func_0037000C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656E60__0037000C;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0037000C_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0037000C_V2 *)temp_6_2;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__0037000C;
    if (arg1 & 1) {
        func_003C7EF0__0037000C((s32) arg0);
    }
}
