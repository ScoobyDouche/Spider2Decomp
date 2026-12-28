#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void func_0030AD58__0030AA60(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__0030AA60(...) __asm__("func_0030B3C0");
extern "C" s32 func_0030B570__0030AA60(void *, u8) __asm__("func_0030B570");

extern "C" void func_0030AA60(void *arg0) {
    s32 temp_18;
    s32 var_2;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_16;
    void *var_3;

    if (M2C_FIELD(arg0, void **, 0x30) != M2C_FIELD(arg0, void **, 0xC)) {
        temp_4 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_4 != NULL) {
            if (M2C_FIELD(temp_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__0030AA60(temp_4);
            }
            temp_5 = M2C_FIELD(arg0, u8 *, 0x5A);
            if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
                if (temp_5 & 1) {
                    var_2 = temp_5 & 1;
                    if (!((temp_5 >> 1) & 1) && (var_2 = temp_5 & 1, (((u8) M2C_FIELD(arg0, u8 *, 0x5E) < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u16 *, 0xF4)) != 0))) {
                        temp_18 = func_0030B570__0030AA60(arg0, temp_5);
                        temp_16 = M2C_FIELD(arg0, void **, 0x50);
                        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                            func_0030AD58__0030AA60(temp_16);
                        }
                        var_3 = M2C_FIELD(arg0, void **, 0x30);
#ifdef SM2_PORT
                        sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)));
                        sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x10);
                        sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x20);
                        sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x30);
                        sm2_port_vu0_lqc2(5, (char *)(long)(temp_18));
                        sm2_port_vu0_lqc2(6, (char *)(long)(temp_18) + 0x10);
                        sm2_port_vu0_lqc2(7, (char *)(long)(temp_18) + 0x20);
                        sm2_port_vu0_lqc2(8, (char *)(long)(temp_18) + 0x30);
                        sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
                        sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
                        sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
                        sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
                        sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
                        sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
                        sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
                        sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
                        sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
                        sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
                        sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
                        sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
                        sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
                        sm2_port_vu0_sqc2(9, (char *)(long)(var_3));
                        sm2_port_vu0_sqc2(10, (char *)(long)(var_3) + 0x10);
                        sm2_port_vu0_sqc2(11, (char *)(long)(var_3) + 0x20);
                        sm2_port_vu0_sqc2(12, (char *)(long)(var_3) + 0x30);
#else
                        __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(temp_16, s32 *, 0x30)), "r"(temp_18), "r"(var_3) : "memory");
#endif
                    } else {
                        goto block_12;
                    }
                } else {
                    goto block_14;
                }
            } else {
                var_2 = temp_5 & 1;
block_12:
                if (var_2 != 0) {
                    func_0030B3C0__0030AA60(arg0, temp_5);
                }
block_14:
                var_3 = M2C_FIELD(arg0, void **, 0x30);
#ifdef SM2_PORT
                sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)));
                sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x10);
                sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x20);
                sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x30);
                sm2_port_vu0_lqc2(5, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)));
                sm2_port_vu0_lqc2(6, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x10);
                sm2_port_vu0_lqc2(7, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x20);
                sm2_port_vu0_lqc2(8, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x30);
                sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
                sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
                sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
                sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
                sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
                sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
                sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
                sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
                sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
                sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
                sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
                sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
                sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
                sm2_port_vu0_sqc2(9, (char *)(long)(var_3));
                sm2_port_vu0_sqc2(10, (char *)(long)(var_3) + 0x10);
                sm2_port_vu0_sqc2(11, (char *)(long)(var_3) + 0x20);
                sm2_port_vu0_sqc2(12, (char *)(long)(var_3) + 0x30);
#else
                __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)), "r"(M2C_FIELD(arg0, void **, 0xC)), "r"(var_3) : "memory");
#endif
            }
            M2C_FIELD(var_3, s32 *, 0xC) = 0;
            M2C_FIELD(var_3, s32 *, 0x1C) = 0;
            M2C_FIELD(var_3, s32 *, 0x2C) = 0;
            M2C_FIELD(var_3, f32 *, 0x3C) = 1.0f;
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
                func_0030B3C0__0030AA60(arg0);
            }
            temp_2 = M2C_FIELD(arg0, void **, 0xC);
            temp_3 = M2C_FIELD(arg0, void **, 0x30);
            temp_4_2 = temp_2 + 0x10;
            temp_5_2 = temp_3 + 0x10;
            temp_7 = temp_2 + 0x20;
            M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
            temp_6 = temp_3 + 0x20;
            temp_8 = temp_2 + 0x30;
            temp_9 = temp_3 + 0x30;
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
            M2C_FIELD(temp_3, f32 *, 0x10) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
            M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_4_2, f32 *, 4);
            M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_4_2, f32 *, 8);
            M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_2, f32 *, 0xC);
            M2C_FIELD(temp_3, f32 *, 0x20) = (f32) M2C_FIELD(temp_2, f32 *, 0x20);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            M2C_FIELD(temp_3, f32 *, 0x30) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
        }
    }
    temp_4_3 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_4_3 != NULL) {
        func_0030AA60(temp_4_3);
        var_16 = M2C_FIELD(arg0, void **, 0x40);
        if (M2C_FIELD(var_16, s32 *, 0x44) != 0) {
            do {
                func_0030AA60(M2C_FIELD(var_16, void **, 0x44));
                var_16 = M2C_FIELD(var_16, void **, 0x44);
            } while (M2C_FIELD(var_16, s32 *, 0x44) != 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xEFFFFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AA60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.77; ARM 24/24 states, cover 0.69 */
extern "C" M2C_UNK func_0030B3C0__0030AD58(void *, u8) __asm__("func_0030B3C0");
extern "C" s32 func_0030B570__0030AD58(void *, u8) __asm__("func_0030B570");

extern "C" s32 func_0030AD58__def(void *arg0) __asm__("func_0030AD58");
extern "C" s32 func_0030AD58__def(void *arg0) {
    s32 temp_18;
    s32 var_2;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_3;

    temp_9 = M2C_FIELD(arg0, void **, 0x30);
    temp_8 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_9 != temp_8) {
        temp_4 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_4 != NULL) {
            if (M2C_FIELD(temp_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__def(temp_4);
            }
            temp_5 = M2C_FIELD(arg0, u8 *, 0x5A);
            if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
                if (temp_5 & 1) {
                    var_2 = temp_5 & 1;
                    if (!((temp_5 >> 1) & 1) && (var_2 = temp_5 & 1, (((u8) M2C_FIELD(arg0, u8 *, 0x5E) < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u16 *, 0xF4)) != 0))) {
                        temp_18 = func_0030B570__0030AD58(arg0, temp_5);
                        temp_16 = M2C_FIELD(arg0, void **, 0x50);
                        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                            func_0030AD58__def(temp_16);
                        }
                        var_3 = M2C_FIELD(arg0, void **, 0x30);
#ifdef SM2_PORT
                        sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)));
                        sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x10);
                        sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x20);
                        sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(temp_16, s32 *, 0x30)) + 0x30);
                        sm2_port_vu0_lqc2(5, (char *)(long)(temp_18));
                        sm2_port_vu0_lqc2(6, (char *)(long)(temp_18) + 0x10);
                        sm2_port_vu0_lqc2(7, (char *)(long)(temp_18) + 0x20);
                        sm2_port_vu0_lqc2(8, (char *)(long)(temp_18) + 0x30);
                        sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
                        sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
                        sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
                        sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
                        sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
                        sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
                        sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
                        sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
                        sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
                        sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
                        sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
                        sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
                        sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
                        sm2_port_vu0_sqc2(9, (char *)(long)(var_3));
                        sm2_port_vu0_sqc2(10, (char *)(long)(var_3) + 0x10);
                        sm2_port_vu0_sqc2(11, (char *)(long)(var_3) + 0x20);
                        sm2_port_vu0_sqc2(12, (char *)(long)(var_3) + 0x30);
#else
                        __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(temp_16, s32 *, 0x30)), "r"(temp_18), "r"(var_3) : "memory");
#endif
                    } else {
                        goto block_12;
                    }
                } else {
                    goto block_14;
                }
            } else {
                var_2 = temp_5 & 1;
block_12:
                if (var_2 != 0) {
                    func_0030B3C0__0030AD58(arg0, temp_5);
                }
block_14:
                var_3 = M2C_FIELD(arg0, void **, 0x30);
#ifdef SM2_PORT
                sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)));
                sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x10);
                sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x20);
                sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)) + 0x30);
                sm2_port_vu0_lqc2(5, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)));
                sm2_port_vu0_lqc2(6, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x10);
                sm2_port_vu0_lqc2(7, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x20);
                sm2_port_vu0_lqc2(8, (char *)(long)(M2C_FIELD(arg0, void **, 0xC)) + 0x30);
                sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
                sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
                sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
                sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
                sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
                sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
                sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
                sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
                sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
                sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
                sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
                sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
                sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
                sm2_port_vu0_sqc2(9, (char *)(long)(var_3));
                sm2_port_vu0_sqc2(10, (char *)(long)(var_3) + 0x10);
                sm2_port_vu0_sqc2(11, (char *)(long)(var_3) + 0x20);
                sm2_port_vu0_sqc2(12, (char *)(long)(var_3) + 0x30);
#else
                __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x30)), "r"(M2C_FIELD(arg0, void **, 0xC)), "r"(var_3) : "memory");
#endif
            }
            M2C_FIELD(var_3, s32 *, 0xC) = 0;
            M2C_FIELD(var_3, s32 *, 0x1C) = 0;
            M2C_FIELD(var_3, s32 *, 0x2C) = 0;
            M2C_FIELD(var_3, f32 *, 0x3C) = 1.0f;
        } else {
            temp_2 = temp_8 + 0x10;
            temp_3 = temp_9 + 0x10;
            temp_5_2 = temp_8 + 0x20;
            M2C_FIELD(temp_9, f32 *, 0) = (f32) M2C_FIELD(temp_8, f32 *, 0);
            temp_4_2 = temp_9 + 0x20;
            temp_6 = temp_8 + 0x30;
            temp_7 = temp_9 + 0x30;
            M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
            M2C_FIELD(temp_9, f32 *, 0x10) = (f32) M2C_FIELD(temp_8, f32 *, 0x10);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
            M2C_FIELD(temp_9, f32 *, 0x20) = (f32) M2C_FIELD(temp_8, f32 *, 0x20);
            M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_5_2, f32 *, 4);
            M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_5_2, f32 *, 8);
            M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_5_2, f32 *, 0xC);
            M2C_FIELD(temp_9, f32 *, 0x30) = (f32) M2C_FIELD(temp_8, f32 *, 0x30);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xEFFFFFFF);
    return (s32)0xEFFFFFFF;   /* the original's $v0: the mask, left from its one exit */
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AD58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 404/404 seeds, cover 0.98; arm 24/24 states, cover 0.31 (drafted by LLM) */
extern "C" f32 D_0064877C__0030AFF4 __asm__("D_0064877C");
extern "C" void func_0030AD58__0030AFF4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0030B590__0030AFF4(void *) __asm__("func_0030B590");
extern "C" u8 *func_00449A54__0030AFF4(void *) __asm__("func_00449A54");

extern "C" void func_0030AFF4(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *parent;
    u8 *child;
    u8 *dst;
    u8 *left;
    u8 *right;
    f32 a[16];
    f32 b[16];
    f32 result[16];
    s32 i;
    s32 j;

    if ((*(s32 *)(self + 0x04) & 0x8000) &&
        !(*(s32 *)(self + 0x08) & 0x20000000) &&
        (s32)*(u8 *)(self + 0x5E) - 1 <
            (s32)*(u16 *)(*(u8 **)(self + 0x50) + 0xF4)) {
        dst = func_0030B590__0030AFF4(self);
        parent = *(u8 **)(self + 0x50);

        if (*(s32 *)(parent + 0x08) & 0x10000000) {
            func_0030AD58__0030AFF4(parent);
        }

        left = func_00449A54__0030AFF4(*(u8 **)(parent + 0x30));
        right = *(u8 **)(self + 0x30);

        for (i = 0; i < 16; i++) {
            a[i] = *(f32 *)(left + i * 4);
        }

        for (i = 0; i < 16; i++) {
            b[i] = *(f32 *)(right + i * 4);
        }

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; j++) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                if (i == 12) {
                    acc = acc + a[12 + j] * b[i + 3];
                }
                result[i + j] = acc;
            }
        }

        for (i = 0; i < 16; i++) {
            *(f32 *)(dst + i * 4) = result[i];
        }

        *(s32 *)(dst + 0x0C) = 0;
        *(s32 *)(dst + 0x1C) = 0;
        f32 one = D_0064877C__0030AFF4;
        *(s32 *)(dst + 0x2C) = 0;
        *(f32 *)(dst + 0x3C) = one;
        *(u8 *)(self + 0x5A) &= 0xFD;
    }

    child = *(u8 **)(self + 0x40);
    while (child != 0) {
        if ((*(s32 *)(child + 0x04) & 0x8000) &&
            *(u8 **)(child + 0x50) == *(u8 **)(self + 0x50)) {
            func_0030AFF4(child);
        }
        child = *(u8 **)(child + 0x44);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030AFF4);
#endif

extern "C" void func_0030B168(void *arg0, s32 arg1) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x10000040);
    if (var_16 != NULL) {
        do {
            if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000) || (arg1 != 0)) {
                func_0030B168(var_16, arg1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}

extern "C" void func_0030B218(void *);

extern "C" void func_0030B1E4(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    if (!(temp_3 & 0x8000)) {
        if (temp_3 & 4) {
            goto block_2;
        }
    } else {
block_2:
        func_0030B218(arg0);
    }
}

extern "C" void func_0030B218(void *arg0) {
    void *var_16;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 4)) {
        var_16 = M2C_FIELD(arg0, void **, 0x40);
        M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) | 2);
        if (var_16 != NULL) {
            do {
                if ((M2C_FIELD(var_16, s32 *, 4) & 0x8000) && (M2C_FIELD(var_16, s32 *, 0x50) == M2C_FIELD(arg0, s32 *, 0x50))) {
                    func_0030B218(var_16);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x44);
            } while (var_16 != NULL);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_0030B298(void *arg0, s32 arg1) {
    void *temp_3;
    void *var_16;

    if ((arg1 == 0) && !(M2C_FIELD(arg0, s32 *, 4) & 4) && !(M2C_FIELD(arg0, s32 *, 8) & 0x20000000)) {
        M2C_FIELD(arg0, u8 *, 0x5A) = (u8) ((M2C_FIELD(arg0, u8 *, 0x5A) & 0xFD) | 1);
    }
    var_16 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x10000040);
    if (var_16 != NULL) {
        do {
            if ((M2C_FIELD(var_16, s32 *, 4) & 0x8000) && (temp_3 = M2C_FIELD(var_16, void **, 0x50), ((s32) (temp_3) == (s32) (M2C_FIELD(arg0, s32 *, 0x50)))) && ((s32) ((M2C_FIELD(var_16, u8 *, 0x5E) - 1)) < (s32) ((s32) M2C_FIELD(temp_3, u16 *, 0xF4)))) {
                if (arg1 != 0) {
                    if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
                        goto block_12;
                    }
                } else {
block_12:
                    func_0030B298(var_16, arg1);
                }
            } else if (arg1 != 0) {
                if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
                    goto block_16;
                }
            } else {
block_16:
                func_0030B298(var_16, 1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B298);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 355/355 seeds, cover 1.00; arm 24/24 states, cover 0.57 (drafted by LLM) */
extern "C" f32 D_00648780__0030B3C0 __asm__("D_00648780");
extern "C" void *func_00449A54__0030B3C0(void *) __asm__("func_00449A54");

extern "C" void func_0030B3C0(void *arg)
{
    u8 *p = (u8 *)arg;
    u8 *parent = *(u8 **)(p + 0x3C);
    u8 *root = *(u8 **)(p + 0x50);
    s32 i;

    if (parent == root) {
        u8 *base = *(u8 **)(parent + 0xF0);
        u8 *dst = *(u8 **)(p + 0x0C);
        u32 index = (u16)(*(u8 *)(p + 0x5E) - 1);
        u8 *src = base + (index << 6);

        for (i = 0; i < 0x40; i += 4) {
            *(f32 *)(dst + i) = *(f32 *)(src + i);
        }
    } else {
        u32 parentIndex = (u16)(*(u8 *)(parent + 0x5E) - 1);
        u8 *base = *(u8 **)(root + 0xF0);
        u32 index = (u16)(*(u8 *)(p + 0x5E) - 1);
        u8 *right = base + (index << 6);
        u8 *left = (u8 *)func_00449A54__0030B3C0(base + (parentIndex << 6));
        u8 *dst = *(u8 **)(p + 0x0C);
        u8 *out = (u8 *)((u32)dst & 0xFFFFFFF0U);
        f32 a[16];
        f32 b[16];
        f32 result[16];
        s32 j;

        left = (u8 *)((u32)left & 0xFFFFFFF0U);
        right = (u8 *)((u32)right & 0xFFFFFFF0U);

        for (i = 0; i < 16; ++i) {
            a[i] = *(f32 *)(left + i * 4);
        }
        for (i = 0; i < 16; ++i) {
            b[i] = *(f32 *)(right + i * 4);
        }

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; ++j) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                if (i == 12) {
                    acc = acc + a[12 + j] * b[i + 3];
                }
                result[i + j] = acc;
            }
        }

        for (i = 0; i < 16; ++i) {
            *(f32 *)(out + i * 4) = result[i];
        }

        *(s32 *)(dst + 0x0C) = 0;
        *(s32 *)(dst + 0x1C) = 0;
        f32 one = D_00648780__0030B3C0;
        *(s32 *)(dst + 0x2C) = 0;
        *(f32 *)(dst + 0x3C) = one;
    }

    *(u8 *)(p + 0x5A) = (*(u8 *)(p + 0x5A) & 0xFE) | 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B3C0);
#endif

extern "C" s32 func_0030B570(void *arg0)
{
  __typeof__((s8 *) arg0) xtmp_2 = (s8 *) arg0;
  __typeof__((*((u8 *) (((s8 *) arg0) + 0x5E))) - 1) xtmp_0 = (*((u8 *) (((s8 *) arg0) + 0x5E))) - 1;
  __typeof__((s8 *) (*((void **) (xtmp_2 + 0x50)))) xtmp_4 = (s8 *) (*((void **) (xtmp_2 + 0x50)));
  __typeof__(*((s32 *) (xtmp_4 + 0xF0))) xtmp_6 = *((s32 *) (xtmp_4 + 0xF0));
  return xtmp_6 + ((xtmp_0 & 0xFFFF) << 6);
}

extern "C" u32 func_0030B590(void *arg0)
{
  __typeof__((s8 *) (*((void **) (((s8 *) arg0) + 0x50)))) xtmp_2 = (u8 *) (*((void **) (((s8 *) arg0) + 0x50)));
  __typeof__(*((s32 *) (0xF0 + xtmp_2))) xtmp_4 = *((u32 *) (xtmp_2 + 0xF0));
  __typeof__(((*((u8 *) (((s8 *) arg0) + 0x5E))) - 1) & 0xFFFF) xtmp_0 = 0xFFFF & ((*((u8 *) (0x5E + ((s8 *) arg0)))) - 1);
  __typeof__(xtmp_0 << 6) xtmp_6 = xtmp_0 << 6;
  return xtmp_4 + xtmp_6;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" void *func_0030B5B0(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58(arg1);
    }
    temp_3 = M2C_FIELD(arg1, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

struct O_30B618 { s32 a; u32 flags; u8 pad[0x3C - 8]; O_30B618 *parent; u8 pad2[0x50 - 0x40]; O_30B618 *x50; };
extern "C" O_30B618 *func_0030B618__self(O_30B618 *) __asm__("func_0030B618");
extern "C" O_30B618 *func_0030B618(O_30B618 *o) {
    u32 f = o->flags;
    s32 b = f & 0x8000;
    if (b || (f & 4)) {
        if (o->x50 != 0) return o->x50;
        if (f & 4) return o;
        if (b && o->parent != 0) return func_0030B618__self(o->parent);
    }
    return 0;
}

extern "C" void *func_0030B684(void *arg0) {
    void *temp_2;
    void *var_2;

    var_2 = arg0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_2 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_2 == NULL) {
            return arg0;
        }
        var_2 = func_0030B684(temp_2);
        
        return var_2;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 358/358 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" void func_0030AD58__0030B6C4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0030B6C4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0030B6C4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0030B6C4(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_00449A54__0030B6C4(void *) __asm__("func_00449A54");
extern "C" f32 D_00648784__0030B6C4 __asm__("D_00648784");
extern "C" f32 D_00648788__0030B6C4 __asm__("D_00648788");
extern "C" f32 D_0064878C__0030B6C4 __asm__("D_0064878C");
extern "C" f32 D_006852B8__0030B6C4[] __asm__("D_006852B8");
extern "C" f32 D_00685298__0030B6C4[] __asm__("D_00685298");
extern "C" f32 D_006852C8__0030B6C4[] __asm__("D_006852C8");
extern "C" f32 D_00651AE0__0030B6C4[] __asm__("D_00651AE0");
extern "C" f32 D_00651B10__0030B6C4[] __asm__("D_00651B10");

extern "C" void func_0030B6C4(u8 *obj, u8 *target)
{
    f32 frame[36];
    f32 *forward = frame;
    f32 *right = frame + 4;
    f32 *up = frame + 8;
    f32 *m = frame + 16;
    f32 *cross = frame + 32;
    u8 *base;
    u8 *parent;
    u8 *dst;
    u8 *vt;
    f32 x, y, z, len, scale;
    f32 rx, ry, rz;
    f32 ux, uy, uz;
    f32 ax, ay, az, aw;
    f32 bx, by, bz, bw;
    f32 cx, cy, cz, cw;
    s32 i, j;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0030B6C4(obj);

    base = *(u8 **)(obj + 0x30);
    z = *(f32 *)(target + 0x08) - *(f32 *)(base + 0x38);
    x = *(f32 *)(target + 0x00) - *(f32 *)(base + 0x30);
    y = *(f32 *)(target + 0x04) - *(f32 *)(base + 0x34);

    len = EE_SQRT((x * x + y * y) + z * z);
    forward[2] = z;
    forward[0] = x;
    forward[1] = y;

    if (D_00648784__0030B6C4 < len) {
        scale = EE_DIV(D_00648788__0030B6C4, len);
        forward[2] = z * scale;
        forward[0] = x * scale;
        forward[1] = y * scale;
    } else {
        forward[0] = D_006852B8__0030B6C4[0];
        forward[1] = D_006852B8__0030B6C4[1];
        forward[2] = D_006852B8__0030B6C4[2];
    }

    rx = forward[2];
    rz = -forward[0];
    right[1] = 0.0f;
    right[0] = rx;
    len = EE_SQRT(rx * rx + rz * rz);
    right[2] = rz;

    if (D_0064878C__0030B6C4 < len) {
        scale = EE_DIV(D_00648788__0030B6C4, len);
        right[2] = rz * scale;
        right[0] = rx * scale;
    } else {
        right[0] = D_00685298__0030B6C4[0];
        right[1] = D_00685298__0030B6C4[1];
        right[2] = D_00685298__0030B6C4[2];
    }

    x = forward[0];
    y = forward[1];
    z = forward[2];
    rx = right[0];
    ry = right[1];
    rz = right[2];

    ux = y * rz - z * ry;
    uy = z * rx - x * rz;
    uz = x * ry - y * rx;

    m[0] = rx;
    m[1] = ry;
    m[2] = rz;
    m[4] = ux;
    m[5] = uy;
    m[6] = uz;
    m[8] = x;
    m[9] = y;
    m[10] = z;
    m[12] = D_006852C8__0030B6C4[0];
    m[13] = D_006852C8__0030B6C4[1];
    m[14] = D_006852C8__0030B6C4[2];
    m[15] = D_00648788__0030B6C4;

    frame[12] = ux;
    frame[13] = uy;
    frame[14] = uz;
    up[0] = ux;
    up[1] = uy;
    up[2] = uz;

    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;

    parent = *(u8 **)(obj + 0x3C);
    if (parent) {
        f32 a[16];
        f32 b[16];
        f32 result[16];

        if (*(s32 *)(parent + 0x08) & 0x10000000)
            func_0030AD58__0030B6C4(parent);

        base = func_00449A54__0030B6C4(*(u8 **)(parent + 0x30));

        for (i = 0; i < 16; i++)
            a[i] = *(f32 *)(base + i * 4);
        for (i = 0; i < 16; i++)
            b[i] = m[i];

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; j++) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                if (i == 12)
                    acc = acc + a[12 + j] * b[i + 3];
                result[i + j] = acc;
            }
        }

        for (i = 0; i < 16; i++)
            m[i] = result[i];

        m[3] = 0.0f;
        m[15] = D_00648788__0030B6C4;
        m[7] = 0.0f;
        m[11] = 0.0f;
    }

    ax = m[0];
    ay = m[1];
    az = m[2];
    aw = m[3];

    len = (ax * ax + ay * ay) + D_00651AE0__0030B6C4[0] * (az * az);
    if (len == 0.0f)
        scale = D_00651B10__0030B6C4[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    ax = ax * scale;
    ay = ay * scale;
    az = az * scale;
    aw = aw * scale;

    bx = m[4];
    by = m[5];
    bz = m[6];
    bw = m[7];

    cx = ay * bz - by * az;
    cy = az * bx - bz * ax;
    cz = ax * by - bx * ay;
    cw = 0.0f;

    cross[0] = cx;
    cross[1] = cy;
    cross[2] = cz;
    cross[3] = cw;

    len = (cx * cx + cy * cy) + D_00651AE0__0030B6C4[0] * (cz * cz);
    if (len == 0.0f)
        scale = D_00651B10__0030B6C4[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    cx = cross[0] * scale;
    cy = cross[1] * scale;
    cz = cross[2] * scale;
    cw = cross[3] * scale;

    m[0] = ax;
    m[1] = ay;
    m[2] = az;
    m[3] = aw;

    m[8] = cx;
    m[9] = cy;
    m[10] = cz;
    m[11] = cw;

    m[4] = cy * az - ay * cz;
    m[5] = cz * ax - az * cx;
    m[6] = cx * ay - ax * cy;
    m[7] = 0.0f;

    if (*(u8 *)(obj + 0x5A) & 1)
        func_0030B3C0__0030B6C4(obj);

    dst = *(u8 **)(obj + 0x0C);
    m[12] = *(f32 *)(dst + 0x30);
    m[13] = *(f32 *)(dst + 0x34);
    m[14] = *(f32 *)(dst + 0x38);

    for (i = 0; i < 16; i++)
        *(f32 *)(dst + i * 4) = m[i];

    func_0030B168__0030B6C4(obj, 0);
    func_0030B1E4__0030B6C4(obj);

    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030AA60", func_0030B6C4);
#endif
