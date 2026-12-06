#include "common.h"
#include "m2c_macros.h"

extern "C" void func_004288D8__0042A378(void *) __asm__("func_004288D8");
extern "C" void func_0056AB90__0042A378(void *) __asm__("func_0056AB90");

extern "C" void func_0042A378(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A40) = arg2;
    func_004288D8__0042A378(arg0);
    M2C_FIELD(arg0, s32 *, 0x1A44) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A48) = 0.15f;
    func_0056AB90__0042A378(arg0);
}

extern "C" M2C_UNK func_00425E4C(s32);
extern "C" M2C_UNK func_00426244(s32);
extern "C" M2C_UNK func_0056B0B8();

extern "C" void func_0042A3BC(s32 arg0) {
    s32 temp_16;

    temp_16 = arg0 + 0x480;
    func_0056B0B8();
    func_00425E4C(temp_16);
    func_00426244(temp_16);
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A3F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00425E4C__0042A7A4(void *) __asm__("func_00425E4C");
extern "C" void func_00426228__0042A7A4(void *, f32) __asm__("func_00426228");
extern "C" void func_00426244__0042A7A4(void *) __asm__("func_00426244");
extern "C" void func_0056B0B8__0042A7A4(void *) __asm__("func_0056B0B8");
extern "C" void func_0056B1C0__0042A7A4(void *, f32) __asm__("func_0056B1C0");
extern "C" void func_0042A7A4(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    void *var_16;

    func_0056B1C0__0042A7A4(arg0, fparg0);
    func_0056B0B8__0042A7A4(arg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1A44);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1A48);
    if (temp_f0 < temp_f2) {
        temp_f0_2 = temp_f0 + fparg0;
        var_16 = arg0 + 0x480;
        M2C_FIELD(arg0, f32 *, 0x1A44) = temp_f0_2;
        func_00426228__0042A7A4(var_16, M2C_MINF(temp_f0_2 / temp_f2, 1.0f));
    } else {
        var_16 = arg0 + 0x480;
        func_00425E4C__0042A7A4(var_16);
    }
    func_00426244__0042A7A4(var_16);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A7A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0042A844(...);

extern "C" void func_0042A844(int param_1,float *param_2,s32 param_3) {
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = **(int **)(param_1 + 0x28);
    *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) + *param_2;
    *(float *)(iVar2 + 0x34) = *(float *)(iVar2 + 0x34) + param_2[1];
    *(float *)(iVar2 + 0x38) = *(float *)(iVar2 + 0x38) + param_2[2];
    return;
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar1);
    *(float *)(iVar1 + 0x30) = *(float *)(iVar1 + 0x30) + *param_2;
    *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) + param_2[1];
    *(float *)(iVar1 + 0x38) = *(float *)(iVar1 + 0x38) + param_2[2];
  } while (iVar2 < 10);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A844);
#endif

extern "C" void func_0042A8E8(void) {
}

extern "C" void func_0042A8F0(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_2;

    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0042A92C(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    spv10.x = M2C_FIELD(arg0, f32 *, 0);
    spv10.y = M2C_FIELD(arg0, f32 *, 4);
    spv10.z = M2C_FIELD(arg0, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_2 = arg0 + 0x1C;
    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0x1C) = spv20.x;
    spv0.x = spv20.x;
    spv0.y = spv20.y;
    spv0.z = spv20.z;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    spv10.x = M2C_FIELD(arg0, f32 *, 0xC);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv30.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv30.x) : "memory");
#endif
    temp_2_2 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x28) = spv30.x;
    spv0.x = spv30.x;
    spv0.y = spv30.y;
    spv0.z = spv30.z;
    M2C_FIELD(temp_2_2, f32 *, 4) = spv30.y;
    M2C_FIELD(temp_2_2, f32 *, 8) = spv30.z;
}
#else
#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0042A92C(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    spv10.x = M2C_FIELD(arg0, f32 *, 0);
    spv10.y = M2C_FIELD(arg0, f32 *, 4);
    spv10.z = M2C_FIELD(arg0, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
#endif
    temp_2 = arg0 + 0x1C;
    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0x1C) = spv20.x;
    spv0.x = spv20.x;
    spv0.y = spv20.y;
    spv0.z = spv20.z;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    spv10.x = M2C_FIELD(arg0, f32 *, 0xC);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv30.x));
#else
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv30.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(arg1), "r"(&spv10.x), "r"(&spv30.x) : "memory");
#endif
#endif
    temp_2_2 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x28) = spv30.x;
    spv0.x = spv30.x;
    spv0.y = spv30.y;
    spv0.z = spv30.z;
    M2C_FIELD(temp_2_2, f32 *, 4) = spv30.y;
    M2C_FIELD(temp_2_2, f32 *, 8) = spv30.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042A92C);
#endif
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AA24);

/* m2c --context */
extern "C" void func_0042ACA0__0042AC18(void *) __asm__("func_0042ACA0");
extern "C" void func_0042AC18(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    f32 temp_f1;
    s32 temp_2;
    void *temp_3;
    void *var_3;

    temp_3 = arg0 + 0xC8;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    var_3 = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
    temp_2 = (s32)(M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + (s32)var_3;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if ((s32) (temp_2) != (s32) (var_3)) {
        do {
            temp_f1 = M2C_FIELD(var_3, f32 *, 0x24);
            if (temp_f1 < M2C_FIELD(arg0, f32 *, 0xC4)) {
                M2C_FIELD(arg0, f32 *, 0xC4) = temp_f1;
            }
            var_3 += 0x2C;
        } while ((s32) (temp_2) != (s32) (var_3));
    }
    func_0042ACA0__0042AC18(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0042ACA0(void *arg0) {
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
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_9;
    void *var_5;

    temp_2 = M2C_FIELD(arg0, void **, 0x58);
    temp_4 = arg0 + 0x60;
    temp_5 = arg0 + 0x6C;
    temp_9 = arg0 + 0x78;
    temp_3 = temp_2 + 0xC;
    temp_6 = temp_2 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(temp_2, f32 *, 0x18);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 0x24) = (f32) M2C_FIELD(temp_2, f32 *, 0x24);
    M2C_FIELD(temp_4, s32 *, 0x28) = (s32) M2C_FIELD(temp_2, s32 *, 0x28);
    var_5 = M2C_FIELD(arg0, void **, 0x58);
    temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_5;
    if (temp_2_2 != var_5) {
        do {
            temp_3_2 = var_5 + 0x18;
            temp_f9 = M2C_FIELD(arg0, f32 *, 0x78);
            temp_f11 = M2C_FIELD(temp_9, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
            temp_f10 = M2C_FIELD(temp_9, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
            temp_f8 = temp_f9 - M2C_FIELD(var_5, f32 *, 0x18);
            var_f6 = M2C_FIELD(var_5, f32 *, 0x24);
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x84);
            sp4 = temp_f11;
            sp8 = temp_f10;
            temp_f7 = sqrtf((temp_f8 * temp_f8) + (temp_f11 * temp_f11) + (temp_f10 * temp_f10));
            temp_f3 = temp_f7 + temp_f2;
            sp0 = temp_f8;
            if (temp_f3 <= var_f6) {
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(var_5, f32 *, 0x18);
                M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
                var_f0 = M2C_FIELD(temp_3_2, f32 *, 8);
                goto block_9;
            }
            if (!((temp_f7 + var_f6) <= temp_f2)) {
                temp_f1 = (temp_f2 - var_f6) / temp_f7;
                temp_f0 = M2C_FIELD(temp_9, f32 *, 8) + M2C_FIELD(temp_3_2, f32 *, 8);
                temp_f4 = temp_f9 + M2C_FIELD(var_5, f32 *, 0x18);
                temp_f3_2 = M2C_FIELD(temp_9, f32 *, 4) + M2C_FIELD(temp_3_2, f32 *, 4);
                sp38 = temp_f0;
                var_f6 = (temp_f3 + var_f6) * 0.5f;
                temp_f5 = temp_f1 * temp_f8;
                temp_f2_2 = temp_f1 * temp_f10;
                sp30 = temp_f4;
                sp34 = temp_f3_2;
                temp_f4_2 = temp_f4 + temp_f5;
                temp_f1_2 = temp_f1 * temp_f11;
                temp_f0_2 = temp_f0 + temp_f2_2;
                sp40 = temp_f5;
                sp48 = temp_f2_2;
                temp_f3_3 = temp_f3_2 + temp_f1_2;
                sp44 = temp_f1_2;
                sp28 = temp_f0_2;
                temp_f1_3 = temp_f4_2 * 0.5f;
                sp20 = temp_f4_2;
                sp18 = temp_f0_2 * 0.5f;
                sp24 = temp_f3_3;
                temp_f2_3 = temp_f3_3 * 0.5f;
                M2C_FIELD(arg0, f32 *, 0x78) = temp_f1_3;
                sp10 = temp_f1_3;
                sp14 = temp_f2_3;
                M2C_FIELD(temp_9, f32 *, 4) = temp_f2_3;
                var_f0 = sp18;
block_9:
                M2C_FIELD(temp_9, f32 *, 8) = var_f0;
                M2C_FIELD(arg0, f32 *, 0x84) = var_f6;
            } else {
                M2C_FIELD(arg0, f32 *, 0x78) = temp_f9;
                M2C_FIELD(arg0, f32 *, 0x84) = temp_f2;
            }
            var_5 += 0x2C;
        } while (temp_2_2 != var_5);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042ACA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
extern "C" M2C_UNK func_0042A92C__0042AE8C(void *, s32, f32 *, f32) __asm__("func_0042A92C");

extern "C" void func_0042AE8C(void *arg0) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    s32 temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_5;

    temp_3 = arg0 + 0x78;
    temp_2 = arg0 + 0x60;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x78);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_3_2 = temp_2 + 0xC;
    sp8 = spv20.z;
    sp4 = spv20.y;
    M2C_FIELD(arg0, f32 *, 0x60) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x28) = 0;
    func_0042A92C__0042AE8C(arg0 + 0x8C, M2C_FIELD(arg0, s32 *, 0xE4), &spv20.x, spv20.x);
    var_5 = M2C_FIELD(arg0, void **, 0x58);
    temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_5;
    if ((s32) (temp_2_2) == (s32) (var_5)) {
        goto block_3;
    }
loop_2:
    temp_3_3 = var_5 + 0x18;
    temp_2_3 = var_5;
    spv10.x = M2C_FIELD(var_5, f32 *, 0x18);
    spv10.y = M2C_FIELD(temp_3_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    temp_3_4 = temp_2_3 + 0xC;
    var_5 += 0x2C;
    sp4 = spv20.y;
    sp8 = spv20.z;
    M2C_FIELD(temp_2_3, f32 *, 0) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_3, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_4, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(temp_2_3, s32 *, 0x28) = 0;
    if ((s32) (temp_2_2) != (s32) (var_5)) {
        goto loop_2;
    }
block_3:
    return;
}
#else
#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* equivalent: eq 18/18 seeds, cover 1.00 */
extern "C" M2C_UNK func_0042A92C__0042AE8C(void *, s32, f32 *, f32) __asm__("func_0042A92C");

extern "C" void func_0042AE8C(void *arg0) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    s32 temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_5;

    temp_3 = arg0 + 0x78;
    temp_2 = arg0 + 0x60;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x78);
    spv10.y = M2C_FIELD(temp_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
#endif
    temp_3_2 = temp_2 + 0xC;
    sp8 = spv20.z;
    sp4 = spv20.y;
    M2C_FIELD(arg0, f32 *, 0x60) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_2, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x28) = 0;
    func_0042A92C__0042AE8C(arg0 + 0x8C, M2C_FIELD(arg0, s32 *, 0xE4), &spv20.x, spv20.x);
    var_5 = M2C_FIELD(arg0, void **, 0x58);
    temp_2_2 = (M2C_FIELD(arg0, s32 *, 0x5C) * 0x2C) + var_5;
    if ((s32) (temp_2_2) == (s32) (var_5)) {
        goto block_3;
    }
loop_2:
    temp_3_3 = var_5 + 0x18;
    temp_2_3 = var_5;
    spv10.x = M2C_FIELD(var_5, f32 *, 0x18);
    spv10.y = M2C_FIELD(temp_3_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_3_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0xE4)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0xE4)), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
#endif
    temp_3_4 = temp_2_3 + 0xC;
    var_5 += 0x2C;
    sp4 = spv20.y;
    sp8 = spv20.z;
    M2C_FIELD(temp_2_3, f32 *, 0) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_3, f32 *, 0xC) = spv20.x;
    M2C_FIELD(temp_2_3, f32 *, 8) = spv20.z;
    M2C_FIELD(temp_3_4, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(temp_2_3, s32 *, 0x28) = 0;
    if ((s32) (temp_2_2) != (s32) (var_5)) {
        goto loop_2;
    }
block_3:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042AE8C);
#endif
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B010);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B328);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B5A0);

struct Unk0042B640_0;
struct Unk0042B640_0 {
    int f0;
    char pad4[0xA4C];
    int fA50;
};

extern "C" void func_0042B640(Unk0042B640_0* a4, int a5) {
    a4->f0 = a5;
    a4->fA50 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
extern "C" void func_0042B64C(void *arg0, void *arg1, f32 *arg2) {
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
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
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
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    void **var_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    temp_5 = arg0 + 0x10;
    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), void **, 0xE4);
    var_8 = arg0 + 0x970;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), f32 *, 0x84);
    temp_2_3 = (M2C_FIELD(temp_5, s32 *, 0x9B4) * 4) + temp_5 + 0x960;
    if (temp_2_3 == var_8) {
        goto block_17;
    }
loop_2:
    temp_5_2 = *var_8;
    temp_f11 = M2C_FIELD(arg1, f32 *, 0);
    temp_4 = M2C_FIELD(temp_5_2, void **, 0xE4);
    temp_f12 = M2C_FIELD(arg1, f32 *, 4);
    temp_3 = temp_4 + 0x30;
    temp_f10 = M2C_FIELD(arg1, f32 *, 8);
    temp_f9 = temp_f11 - M2C_FIELD(temp_4, f32 *, 0x30);
    temp_f8 = temp_f12 - M2C_FIELD(temp_3, f32 *, 4);
    temp_f7 = temp_f10 - M2C_FIELD(temp_3, f32 *, 8);
    temp_f3 = *arg2;
    temp_f6 = M2C_FIELD(temp_5_2, f32 *, 0x84);
    sp0 = temp_f9;
    temp_f2 = sqrtf((temp_f9 * temp_f9) + (temp_f8 * temp_f8) + (temp_f7 * temp_f7));
    sp4 = temp_f8;
    temp_f5 = temp_f2 + temp_f3;
    sp8 = temp_f7;
    if (!(temp_f5 <= temp_f6)) {
        goto block_4;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0x30);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    *arg2 = temp_f6;
    goto block_9;
block_4:
    if ((temp_f2 + temp_f6) <= temp_f3) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(arg1, f32 *, 0) = temp_f11;
    M2C_FIELD(arg1, f32 *, 4) = temp_f12;
    M2C_FIELD(arg1, f32 *, 8) = temp_f10;
    *arg2 = temp_f3;
    goto block_9;
block_8:
    temp_f1 = temp_f10 + M2C_FIELD(temp_3, f32 *, 8);
    temp_f0 = (temp_f3 - temp_f6) / temp_f2;
    temp_f4 = temp_f11 + M2C_FIELD(temp_4, f32 *, 0x30);
    sp38 = temp_f1;
    temp_f3_2 = temp_f12 + M2C_FIELD(temp_3, f32 *, 4);
    sp30 = temp_f4;
    temp_f2_2 = temp_f0 * temp_f7;
    temp_f5_2 = temp_f0 * temp_f9;
    sp34 = temp_f3_2;
    temp_f1_2 = temp_f1 + temp_f2_2;
    temp_f0_2 = temp_f0 * temp_f8;
    sp48 = temp_f2_2;
    temp_f4_2 = temp_f4 + temp_f5_2;
    temp_f2_3 = temp_f1_2 * 0.5f;
    temp_f3_3 = temp_f3_2 + temp_f0_2;
    sp44 = temp_f0_2;
    sp28 = temp_f1_2;
    sp40 = temp_f5_2;
    temp_f0_3 = temp_f4_2 * 0.5f;
    temp_f1_3 = temp_f3_3 * 0.5f;
    sp20 = temp_f4_2;
    sp24 = temp_f3_3;
    M2C_FIELD(arg1, f32 *, 8) = temp_f2_3;
    M2C_FIELD(arg1, f32 *, 0) = temp_f0_3;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_3;
    sp10 = temp_f0_3;
    *arg2 = (temp_f5 + temp_f6) * 0.5f;
    sp14 = temp_f1_3;
    sp18 = temp_f2_3;
block_9:
    temp_3_2 = temp_5_2 + 0xC8;
    temp_f10_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f11_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f9_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f8_2 = temp_f10_2 - M2C_FIELD(temp_5_2, f32 *, 0xC8);
    temp_f7_2 = temp_f11_2 - M2C_FIELD(temp_3_2, f32 *, 4);
    temp_f5_3 = temp_f9_2 - M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f6_2 = M2C_FIELD(temp_5_2, f32 *, 0x84);
    temp_f1_4 = *arg2;
    sp0 = temp_f8_2;
    sp4 = temp_f7_2;
    temp_f2_4 = sqrtf((temp_f8_2 * temp_f8_2) + (temp_f7_2 * temp_f7_2) + (temp_f5_3 * temp_f5_3));
    temp_f3_4 = temp_f2_4 + temp_f1_4;
    sp8 = temp_f5_3;
    if (!(temp_f3_4 <= temp_f6_2)) {
        goto block_11;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_5_2, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    *arg2 = temp_f6_2;
    goto block_16;
block_11:
    if ((temp_f2_4 + temp_f6_2) <= temp_f1_4) {
        goto block_13;
    }
    goto block_15;
block_13:
    M2C_FIELD(arg1, f32 *, 0) = temp_f10_2;
    M2C_FIELD(arg1, f32 *, 4) = temp_f11_2;
    M2C_FIELD(arg1, f32 *, 8) = temp_f9_2;
    *arg2 = temp_f1_4;
    goto block_16;
block_15:
    temp_f4_3 = temp_f10_2 + M2C_FIELD(temp_5_2, f32 *, 0xC8);
    temp_f0_4 = (temp_f1_4 - temp_f6_2) / temp_f2_4;
    temp_f1_5 = temp_f9_2 + M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f2_5 = temp_f0_4 * temp_f5_3;
    sp38 = temp_f1_5;
    temp_f3_5 = temp_f11_2 + M2C_FIELD(temp_3_2, f32 *, 4);
    sp30 = temp_f4_3;
    temp_f5_4 = temp_f0_4 * temp_f8_2;
    temp_f1_6 = temp_f1_5 + temp_f2_5;
    sp34 = temp_f3_5;
    sp48 = temp_f2_5;
    temp_f0_5 = temp_f0_4 * temp_f7_2;
    temp_f2_6 = temp_f1_6 * 0.5f;
    temp_f4_4 = temp_f4_3 + temp_f5_4;
    sp28 = temp_f1_6;
    temp_f3_6 = temp_f3_5 + temp_f0_5;
    sp44 = temp_f0_5;
    sp40 = temp_f5_4;
    sp20 = temp_f4_4;
    temp_f0_6 = temp_f4_4 * 0.5f;
    temp_f1_7 = temp_f3_6 * 0.5f;
    sp24 = temp_f3_6;
    M2C_FIELD(arg1, f32 *, 8) = temp_f2_6;
    M2C_FIELD(arg1, f32 *, 0) = temp_f0_6;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_7;
    sp10 = temp_f0_6;
    *arg2 = (temp_f3_4 + temp_f6_2) * 0.5f;
    sp14 = temp_f1_7;
    sp18 = temp_f2_6;
block_16:
    var_8 += 1;
    if (temp_2_3 != var_8) {
        goto loop_2;
    }
block_17:
    *arg2 += 0.2f;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B64C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042B958);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BCCC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E_42BF80 { char pad[0x58]; E_42BF80 *self; s32 a; char p2[0xE4-0x60]; s32 b; s32 c; };
struct C_42BF80 {
    char pad[0x970]; E_42BF80 *pool[0x15]; s32 n;
    E_42BF80 *alloc() {
        if (n >= 10) return NULL;
        E_42BF80 *e = pool[n++];
        if (e != NULL) { e->a = 0; e->b = 0; e->self = e; }
        return e;
    }
};
extern "C" void func_0042BF80(C_42BF80 *arg0, s32 arg1) {
    arg0->alloc()->c = arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BF80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0042BFC4(s32 arg0, s32 arg1) {
    s32 **var_4;
    s32 *temp_3;
    void *temp_2;
    void *temp_3_2;

    temp_3_2 = arg0 + 0x10;
    var_4 = arg0 + 0x970;
    temp_2 = (M2C_FIELD(temp_3_2, s32 *, 0x9B4) * 4) + temp_3_2 + 0x960;
    if (temp_2 == var_4) {
        goto block_4;
    }
loop_1:
    temp_3 = *var_4;
    var_4 += 1;
    if (M2C_FIELD(temp_3, s32 *, 0xE8) != arg1) {
        goto block_3;
    }
    return temp_3;
block_3:
    if (temp_2 != var_4) {
        goto loop_1;
    }
block_4:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042BFC4);
#endif

extern "C" void func_0042C00C(void) {
}

extern "C" void func_0042C014(void) {
}

extern "C" M2C_UNK func_004244F0(s32);

extern "C" void func_0042C01C(void *arg0) {
    func_004244F0(M2C_FIELD(arg0, s32 *, 0x30));
}

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C038);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042C2D0(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C2D0(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_0042C600__ext(void *) __asm__("func_0042C600");

extern "C" void func_0042C334(s32 arg0, void *arg1) {
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *var_17;

    var_17 = arg1;
    if (var_17 != NULL) {
        do {
            temp_16 = var_17 + 0x18;
            func_0042C334(arg0, M2C_FIELD(var_17, void **, 0xC));
            temp_18 = M2C_FIELD(var_17, void **, 8);
            func_0042C600__ext(temp_16);
            temp_4 = M2C_FIELD(temp_16, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC(temp_4, 0xC);
            }
            if (var_17 != NULL) {
                func_001395AC(var_17, 0x20);
            }
            var_17 = temp_18;
        } while (var_17 != NULL);
    }
}

extern "C" void *func_00139810__0042C3C0(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C3C0(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042C3C0(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0042C3C0(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0042C3C0(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042C4EC(...);
extern "C" s32 * func_0013A640__0042C4EC(void *) __asm__("func_0013A640");
extern "C" s32 func_0042C3C0__0042C4EC(s32, s32, s32, s32, s32, s32) __asm__("func_0042C3C0");

extern "C" s32 func_0042C4EC(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042C3C0__0042C4EC(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042c5c4;
    }
    pvStack_60 = func_0013A640__0042C4EC(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042C3C0__0042C4EC(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042c5c4:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C4EC);
#endif

/* m2c --context */
extern "C" void func_001395AC__0042C600(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C600(void *arg0) {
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
                func_001395AC__0042C600(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void *func_00139810__0042C668(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042C668(void *, void *) __asm__("func_0013A4D8");
extern "C" M2C_UNK func_0042DECC__0042C668(void *, void *) __asm__("func_0042DECC");

extern "C" void **func_0042C668(void **arg0, void *arg1, s32 arg2, void *arg3, s32 *arg4, s32 arg5) {
    void *temp_3;
    void *temp_3_2;
    void *var_16;

    if (arg3 == M2C_FIELD(arg1, void **, 4)) {
        goto block_4;
    }
    if (arg5 != 0) {
        goto block_14;
    }
    if (arg2 != 0) {
        goto block_4;
    }
    if (*arg4 >= M2C_FIELD(arg3, s32 *, 0x10)) {
        goto block_14;
    }
block_4:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_6;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_6:
    M2C_FIELD(arg3, void **, 8) = var_16;
    temp_3 = M2C_FIELD(arg1, void **, 4);
    if (arg3 == temp_3) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg3, void **, 4) = var_16;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0xC) = var_16;
    goto block_18;
block_10:
    if (arg3 != M2C_FIELD(temp_3, void **, 8)) {
        goto block_12;
    }
    M2C_FIELD(temp_3, void **, 8) = var_16;
    goto block_18;
block_12:
    goto block_18;
block_14:
    var_16 = func_00139810__0042C668(0x20);
    if ((var_16 + 0x10) == NULL) {
        goto block_16;
    }
    M2C_FIELD(var_16, s32 *, 0x10) = (s32) *arg4;
    func_0042DECC__0042C668(var_16 + 0x14, arg4 + 1);
block_16:
    M2C_FIELD(arg3, void **, 0xC) = var_16;
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    if (arg3 != M2C_FIELD(temp_3_2, void **, 0xC)) {
        goto block_18;
    }
    M2C_FIELD(temp_3_2, void **, 0xC) = var_16;
block_18:
    M2C_FIELD(var_16, void **, 4) = arg3;
    M2C_FIELD(var_16, s32 *, 8) = 0;
    M2C_FIELD(var_16, s32 *, 0xC) = 0;
    func_0013A4D8__0042C668(var_16, M2C_FIELD(arg1, void **, 4) + 4);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    *arg0 = var_16;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042C7A4(...);
extern "C" s32 * func_0013A640__0042C7A4(void *) __asm__("func_0013A640");
extern "C" void * func_0042C668__0042C7A4(void *, void *, s32, void *, void *, s32) __asm__("func_0042C668");

extern "C" s32 func_0042C7A4(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(int *)param_3 < *(int *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042C668__0042C7A4(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042c87c;
    }
    pvStack_60 = func_0013A640__0042C7A4(pvVar3);
  }
  if (*(int *)param_3 <= *(int *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042C668__0042C7A4(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042c87c:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C7A4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042C8B8);

/* m2c --context */
extern "C" void func_001395AC__0042C95C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042C95C(void *arg0) {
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
                func_001395AC__0042C95C(var_4, 0x24);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0042C9C4(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042C9C4(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            func_00457DD0(var_16 + 0x10, 2);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x20);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_001395AC__0042CA34(void *, s32) __asm__("func_001395AC");
extern "C" void func_0042CA34(void *arg0) {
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
                func_001395AC__0042CA34(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CA9C(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CA9C(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x60);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0042CB00(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0042CB00(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x14);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" void *func_00139810__0042CB64(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0042CB64(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0042CB64(void **arg0, void *arg1, s32 arg2, void *arg3, u32 *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*arg4)) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0042CB64(0x14);

  if ((temp_2 + 0x10) == 0)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*arg4);
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0042CB64(0x14);

  if ((temp_2_2 + 0x10) == 0)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*arg4);
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0042CB64(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0042CC90(...);
extern "C" s32 * func_0013A640__0042CC90(void *) __asm__("func_0013A640");
extern "C" s32 func_0042CB64__0042CC90(s32, s32, s32, s32, s32, s32) __asm__("func_0042CB64");

extern "C" s32 func_0042CC90(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0042CB64__0042CC90(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0042cd68;
    }
    pvStack_60 = func_0013A640__0042CC90(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0042CB64__0042CC90(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0042cd68:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CC90);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CDA4);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042CE20);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D054);

INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D308);

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0042D384(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0042D384(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0042D384(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0042D384(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0042D384(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0042D384(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0042D384(var_17);
                } else {
                    var_16 = func_00139810__0042D384(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0042D384(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0042D384(temp_4, temp_5);
                } else {
                    func_001395AC__0042D384(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0042D384(var_17);
                } else {
                    var_2 = func_00139810__0042D384(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042A378", func_0042D384);
#endif

/* m2c --context */
extern "C" s32 func_0042D4EC(s32 arg0) {
    s32 var_3;

    var_3 = 3;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667E78);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00667F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668030);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006680F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668118);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668158);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668178);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_00668198);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0042A378", D_006681E8);
