#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_002515D8__ext(s32, s32, s32, s32) __asm__("func_002515D8");

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024EE44);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024FBA8);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024FEA0);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002501A0);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250348);

extern "C" int func_00250414(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025041C);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002506F4);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002507F0);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250928);

extern "C" void func_00250928__00250B48(void *, M2C_UNK, s32, s32, s32) __asm__("func_00250928");

extern "C" void func_00250B48(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00250928__00250B48(arg0, arg1, arg2, 0, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250B68);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250CE8);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250EC4);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250FB4);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002511BC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00250FB4__00251278(void *, s32, s32) __asm__("func_00250FB4");
extern "C" void func_002511BC__00251278(s32, s32, s32, s32) __asm__("func_002511BC");
extern "C" void func_00251278(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    s32 sm2_b6 = ((s32) ((arg1 - arg0) * 0x38E38E39) >> 2) >= 0x11;
    if (sm2_b6) {
        temp_16 = arg0 + 0x240;
        func_00250FB4__00251278((void *) arg0, temp_16, arg2);
        func_002511BC__00251278(temp_16, arg1, 0, arg2);
        return;
    }
    func_00250FB4__00251278((void *) arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251278);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251304);

extern "C" int func_002513B8(int a4) {
    return (a4 + 4);
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_002513B8__002513C0(s32, s32, s32) __asm__("func_002513B8");

extern "C" void func_002513C0(u32 *param_1,u32 *param_2) {
  func_002513B8__002513C0(param_1[3] + (*param_2 & *param_1) * 0x1c,param_2,*param_1);
  return;
}

extern "C" s32 func_002513F8(s32 *arg0, s32 arg1) {
    return (*arg0 & arg1) != 0;
}

extern "C" s32 func_00251408(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = arg1 * 0x1C;
    if (func_002513F8(M2C_FIELD(arg0, s32 *, 0xC) + temp_17, M2C_FIELD(arg0, s32 *, 8)) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(arg0, s32 *, 0xC) + temp_17 + 4;
}

struct Unk00251460_0;
struct Unk00251460_0 {
    int f0;
};

extern "C" void func_00251460(Unk00251460_0* a4, int a5) {
    a4->f0 = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251468);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251518);

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025158C);

extern "C" s32 func_002515D8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *arg0 = (*arg0 | arg2) + arg3;
    M2C_UCOPY(arg0, 4, arg1, 0, 24);
    return *arg0;
}

extern "C" s32 func_0025158C();
extern "C" M2C_UNK func_002515D8__ext(s32, s32, s32, s32) __asm__("func_002515D8");

extern "C" void func_00251620(void *arg0, s32 arg1) {
    func_002515D8__ext(M2C_FIELD(arg0, s32 *, 0xC) + (func_0025158C() * 0x1C), arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}

extern "C" void func_0025167C(s32 *arg0, s32, s32 arg2) {
    *arg0 &= ~arg2;
}

extern "C" void func_0025167C__00251690(void *, s32, s32) __asm__("func_0025167C");
extern "C" void func_00251690(u32 *param_1,u32 *param_2) {
  u32 b = *param_1; u32 a = *param_2; u32 h = a & b;
  func_0025167C__00251690((void *)(param_1[3] + h * 0x1c), (s32)param_2, param_1[2]);
  if ((int)param_1[0xe] < 8) {
    u32 *q = param_1 + param_1[0xe]; q[6] = h;
    param_1[0xe] = param_1[0xe] + 1;
  }
  param_1[4] = param_1[4] - 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025170C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00251824(...);
extern "C" void func_0025170C__00251824(s32, s32, s32, void *, s32) __asm__("func_0025170C");

extern "C" void func_00251824(void *param_1,void *param_2,s32 param_3) {
  void *pvVar1;
  
  pvVar1 = *(void **)((int)param_2 + -4);
  *(u32 *)((int)param_2 + -4) = *(u32 *)param_1;
  func_0025170C__00251824((s32)(int)param_1,0,(s32)((int)param_2 + (-4 - (int)param_1) >> 2),pvVar1,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251824);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00251860(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_5;
    s32 var_3;
    s32 var_5;
    s32 var_7;
    u32 temp_2;
    void **temp_2_2;
    void *temp_6;
    void *temp_8;

    temp_8 = M2C_FIELD(arg1, void **, -4);
    temp_5 = (s32) (arg1 - arg0) >> 2;
    temp_2 = temp_5 - 2;
    var_5 = temp_5 - 1;
    var_3 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
    goto loop_2;
block_1:
    temp_2_2 = (var_5 * 4) + arg0;
    var_5 = var_3;
    *temp_2_2 = temp_6;
    var_3 = (s32) (var_5 - 1) / 2;
loop_2:
    if (var_5 <= 0) {
        goto block_6;
    }
    temp_6 = *(s32 *)((var_3 * 4) + arg0);
    var_7 = 1;
    if (M2C_FIELD(temp_8, f32 *, 0x10) < M2C_FIELD(temp_6, f32 *, 0x10)) {
        goto block_5;
    }
    var_7 = 0;
block_5:
    if (var_7 != 0) {
        goto block_1;
    }
block_6:
    *(s32 *)((var_5 * 4) + arg0) = temp_8;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251860);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002518E4);

/* m2c --context */
extern "C" void func_001395AC__0025197C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0025197C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0025197C(var_4, 0x30);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002519E4);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_00251A88(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" void func_001395AC__00251AD8(void *, s32) __asm__("func_001395AC");
extern "C" void func_00251AD8(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00251AD8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B2F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B490);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B638);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B998);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BA68);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BB30);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BC10);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BCF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BE88);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BF50);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C020);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C0E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C348);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C620);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C8F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C930);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063CAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063CDC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D0A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D450);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D610);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D678);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D6E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D748);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D7B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D818);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DB10);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DCB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E070);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E090);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E440);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E508);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E570);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E630);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E690);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E6B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E890);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E958);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EA20);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EAE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EBB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EC80);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063ED50);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EE18);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EEE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F070);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F138);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F200);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F390);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F458);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F520);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F5E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F6B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F6D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F718);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F770);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F810);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F848);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F880);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F8F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F928);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F960);
