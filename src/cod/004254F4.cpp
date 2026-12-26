#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AA60__004254F4(void *) __asm__("func_0030AA60");
extern "C" void func_0030B168__004254F4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004254F4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__004254F4(void *) __asm__("func_0030B3C0");
extern "C" void func_00314594__004254F4(void *, f32) __asm__("func_00314594");
extern "C" s32 func_00324558__004254F4(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__004254F4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__004254F4(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00667080__004254F4 __asm__("D_00667080");

extern "C" void func_004254F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s64 sp[4];
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    func_003B239C__004254F4(sp);
    func_003B2608__004254F4(sp, (s32) &D_00667080__004254F4, 0x2C);
    temp_2 = func_00324558__004254F4((void *) arg0, (s32) sp, 1);
    if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__004254F4(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0xC);
    temp_3 = temp_2_2 + 0x10;
    temp_5 = temp_2_2 + 0x20;
    temp_6 = temp_2_2 + 0x30;
    sp20 = M2C_FIELD(temp_2_2, f32 *, 0);
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp24 = temp_f0;
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp28 = temp_f1;
    temp_f0_2 = M2C_FIELD(temp_2_2, f32 *, 0xC);
    sp2C = temp_f0_2;
    temp_f1_2 = M2C_FIELD(temp_2_2, f32 *, 0x10);
    sp30 = temp_f1_2;
    temp_f0_3 = M2C_FIELD(temp_3, f32 *, 4);
    sp34 = temp_f0_3;
    temp_f1_3 = M2C_FIELD(temp_3, f32 *, 8);
    sp38 = temp_f1_3;
    temp_f0_4 = M2C_FIELD(temp_3, f32 *, 0xC);
    sp3C = temp_f0_4;
    temp_f1_4 = M2C_FIELD(temp_2_2, f32 *, 0x20);
    sp40 = temp_f1_4;
    temp_f0_5 = M2C_FIELD(temp_5, f32 *, 4);
    sp44 = temp_f0_5;
    temp_f1_5 = M2C_FIELD(temp_5, f32 *, 8);
    sp48 = temp_f1_5;
    temp_f0_6 = M2C_FIELD(temp_5, f32 *, 0xC);
    sp4C = temp_f0_6;
    temp_f1_6 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    sp50 = temp_f1_6;
    temp_f0_7 = M2C_FIELD(temp_6, f32 *, 4);
    sp54 = temp_f0_7;
    temp_f1_7 = M2C_FIELD(temp_6, f32 *, 8);
    sp58 = temp_f1_7;
    temp_f0_8 = M2C_FIELD(temp_6, f32 *, 0xC);
    sp5C = temp_f0_8;
    func_00314594__004254F4((void *) arg0, fparg0);
    func_0030AA60__004254F4((void *) arg0);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0xC);
    temp_3_2 = temp_2_3 + 0x10;
    temp_6_2 = temp_2_3 + 0x20;
    M2C_FIELD(temp_2_3, f32 *, 0) = sp20;
    temp_7 = temp_2_3 + 0x30;
    M2C_FIELD(temp_2_3, f32 *, 4) = temp_f0;
    M2C_FIELD(temp_2_3, f32 *, 8) = temp_f1;
    M2C_FIELD(temp_2_3, f32 *, 0xC) = temp_f0_2;
    M2C_FIELD(temp_2_3, f32 *, 0x10) = temp_f1_2;
    M2C_FIELD(temp_3_2, f32 *, 4) = temp_f0_3;
    M2C_FIELD(temp_3_2, f32 *, 8) = temp_f1_3;
    M2C_FIELD(temp_3_2, f32 *, 0xC) = temp_f0_4;
    M2C_FIELD(temp_2_3, f32 *, 0x20) = temp_f1_4;
    M2C_FIELD(temp_6_2, f32 *, 4) = temp_f0_5;
    M2C_FIELD(temp_6_2, f32 *, 8) = temp_f1_5;
    M2C_FIELD(temp_6_2, f32 *, 0xC) = temp_f0_6;
    M2C_FIELD(temp_2_3, f32 *, 0x30) = temp_f1_6;
    M2C_FIELD(temp_7, f32 *, 4) = temp_f0_7;
    M2C_FIELD(temp_7, f32 *, 8) = temp_f1_7;
    M2C_FIELD(temp_7, f32 *, 0xC) = temp_f0_8;
    func_0030B168__004254F4(temp_2, 0);
    func_0030B1E4__004254F4(temp_2);
    temp_3_3 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004254F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.80 */
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_004256D0(...);
extern "C" int D_00697994__004256D0 __asm__("D_00697994");
extern "C" u32 D_00697940__004256D0 __asm__("D_00697940");
extern "C" void func_0042A3F0__004256D0(void *, f32) __asm__("func_0042A3F0");

extern "C" void func_004256D0(float param_1) {
  void *pvVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar2 = &D_00697940__004256D0;
  puVar3 = &D_00697940__004256D0 + D_00697994__004256D0;
  if (puVar3 != &D_00697940__004256D0) {
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      func_0042A3F0__004256D0(pvVar1,param_1);
    } while (puVar3 != puVar2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004256D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.80 */
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_00425748(...);
extern "C" int D_00697994__00425748 __asm__("D_00697994");
extern "C" u32 D_00697940__00425748 __asm__("D_00697940");
extern "C" void func_0042A7A4__00425748(void *, f32) __asm__("func_0042A7A4");

extern "C" void func_00425748(float param_1) {
  void *pvVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar2 = &D_00697940__00425748;
  puVar3 = &D_00697940__00425748 + D_00697994__00425748;
  if (puVar3 != &D_00697940__00425748) {
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      func_0042A7A4__00425748(pvVar1,param_1);
    } while (puVar3 != puVar2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425748);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" M2C_UNK func_0042A378__004257C0(void *, s32, s32) __asm__("func_0042A378");
extern "C" M2C_UNK func_0042DFE8__004257C0(void *, s32 *, void **, s32, s32, void *, void *) __asm__("func_0042DFE8");
extern "C" s32 func_0055C858__004257C0(M2C_UNK) __asm__("func_0055C858");
extern "C" M2C_UNK D_00687220__004257C0 __asm__("D_00687220");

extern "C" void *func_004257C0(s32 arg0, s32 arg1) {
    s32 *var_5;
    s32 temp_2_2;
    s32 var_7;
    s32 var_8;
    void **var_6;
    void *temp_10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_9;
    void *var_16;

    if (M2C_FIELD(&D_00687220__004257C0, s32 *, 0x10774) >= 0xA) {
        var_16 = NULL;
    } else {
        var_16 = M2C_FIELD(((u8 *)&D_00687220__004257C0 + 0x10000 + (M2C_FIELD(&D_00687220__004257C0, s32 *, 0x10774) * 4)), void **, 0x720);
        M2C_FIELD(&D_00687220__004257C0, s32 *, 0x10774) = (s32) (M2C_FIELD(&D_00687220__004257C0, s32 *, 0x10774) + 1);
        if (var_16 != NULL) {
            M2C_FIELD(var_16, void **, 0x28) = var_16;
            temp_2 = var_16 + 0x30;
            M2C_FIELD(var_16, s32 *, 0x2C) = 0;
            temp_3 = var_16 + 0x60;
            temp_4 = var_16 + 0x90;
            temp_9 = var_16 + 0xC0;
            M2C_FIELD(temp_2, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_2, void **, 0x28) = temp_2;
            M2C_FIELD(temp_3, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_3, void **, 0x28) = temp_3;
            M2C_FIELD(temp_4, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_4, void **, 0x28) = temp_4;
            M2C_FIELD(temp_9, void **, 0x370) = temp_9;
            M2C_FIELD(temp_9, s32 *, 0x374) = 0;
            var_7 = 0;
            temp_10 = var_16 + 0x480;
            var_6 = var_16 + 0x3E0;
            var_8 = 0;
            var_5 = var_16 + 0x408;
            do {
                *var_5 = var_7;
                var_7 += 1;
                var_5 += 1;
                *var_6 = M2C_FIELD(temp_9, void **, 0x370) + var_8;
                var_8 += 0x50;
                var_6 += 1;
            } while (var_7 < 0xA);
            M2C_FIELD(temp_9, s32 *, 0x374) = 0;
            M2C_FIELD(var_16, s32 *, 0x470) = 0;
            M2C_FIELD(var_16, s32 *, 0x440) = 0;
            M2C_FIELD(temp_10, s32 *, 0xB30) = 0;
            M2C_FIELD(temp_10, void **, 0xB2C) = temp_10;
            func_0042DFE8__004257C0(var_16 + 0xFD0, var_5, var_6, var_7, var_8, temp_9, temp_10);
            temp_2_2 = func_0055C858__004257C0(0);
            M2C_FIELD(var_16, s32 *, 0x1A4C) = 0;
            M2C_FIELD(var_16, s32 *, 0x440) = temp_2_2;
        }
    }
    func_0042A378__004257C0(var_16, arg0, arg1);
    return var_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004257C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0042A3BC__004258E4(s32) __asm__("func_0042A3BC");
extern "C" void func_0042E080__004258E4(void *, s32) __asm__("func_0042E080");
extern "C" void func_0055D22C__004258E4(s32) __asm__("func_0055D22C");
extern "C" void func_0056AFE8__004258E4(void *) __asm__("func_0056AFE8");
extern "C" u8 D_00687220__004258E4[] __asm__("D_00687220");

extern "C" void func_004258E4(s32 arg)
{
    u8 *obj;
    u8 *base;
    s32 index;
    s32 slot;

    func_0042A3BC__004258E4(arg);

    obj = (u8 *)arg;
    base = D_00687220__004258E4;
    index = (s32)((u32)(arg - *(s32 *)(base + 0x10770)) * 0xFA86FE2Du) >> 4;
    slot = *(s32 *)(base + 0x10748 + index * 4);

    if (*(s32 *)(base + 0x10774) == 1) {
        s32 i = 0;
        do {
            u8 *cur = *(u8 **)(base + 0x10720 + i * 4);
            func_0056AFE8__004258E4(cur);
            *(s32 *)(cur + 0x1A4C) = 0;
            func_0055D22C__004258E4(*(s32 *)(cur + 0x440));
            func_0042E080__004258E4(cur, 2);
            i++;
        } while (i < *(s32 *)(base + 0x10774));

        for (i = 0; i < 10; i++) {
            *(s32 *)(base + 0x10748 + i * 4) = i;
            *(s32 *)(base + 0x10720 + i * 4) = *(s32 *)(base + 0x10770) + i * 0x1A50;
        }
        *(s32 *)(base + 0x10774) = 0;
    } else {
        s32 count;
        s32 start;
        s32 removed;
        s32 last;
        s32 lastIndex;

        func_0056AFE8__004258E4(obj);
        *(s32 *)(obj + 0x1A4C) = 0;
        func_0055D22C__004258E4(*(s32 *)(obj + 0x440));
        func_0042E080__004258E4(obj, 2);

        count = *(s32 *)(base + 0x10774) - 1;
        start = *(s32 *)(base + 0x10770);
        *(s32 *)(base + 0x10774) = count;
        removed = *(s32 *)(base + 0x10720 + slot * 4);
        last = *(s32 *)(base + 0x10720 + count * 4);
        *(s32 *)(base + 0x10720 + slot * 4) = last;
        lastIndex = (s32)((u32)(last - start) * 0xFA86FE2Du) >> 4;
        *(s32 *)(base + 0x10720 + *(s32 *)(base + 0x10774) * 4) = removed;
        *(s32 *)(base + 0x10748 + index * 4) = *(s32 *)(base + 0x10774);
        *(s32 *)(base + 0x10748 + lastIndex * 4) = slot;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004258E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.91 */
extern "C" M2C_UNK func_0030B168__00425C1C(void *, M2C_UNK, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B3C0__00425C1C(...) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_004244F0__00425C1C(s32, s32, void *) __asm__("func_004244F0");
extern "C" M2C_UNK func_00424574__00425C1C(void *, s32, s32, s32, s32, s32) __asm__("func_00424574");
extern "C" s32 D_00607474__00425C1C __asm__("D_00607474");

extern "C" void func_00425C1C(void *arg0, void *arg1) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z, w; } spv10 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    struct { f32 x, y, z, w; } spv20 __attribute__((aligned(16)));   /* lqc2/sqc2: 16 bytes */
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_5_2;
    s16 var_2;   /* 0xFF in the byte means -1: skip */
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_5;
    void *var_16;

    if (arg1 != NULL) {
        goto block_2;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0xB40);
    D_00607474__00425C1C = -1;
    M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & 0xEFFFFFFF);
    func_00425C1C(arg0, M2C_FIELD(arg0, void **, 0xB40));
    return;
block_2:
    var_16 = M2C_FIELD(arg1, void **, 0x40);
    if (var_16 == NULL) {
        goto block_24;
    }
loop_4:
    if (M2C_FIELD(var_16, u8 *, 0x5C) == 0xFF) {
        goto block_6;
    }
    var_2 = M2C_FIELD(var_16, u8 *, 0x5C);
    goto block_8;
block_6:
    var_2 = -1;
block_8:
    if ((s16) var_2 == -1) {
        goto block_22;
    }
    temp_5_2 = D_00607474__00425C1C + 1;
    D_00607474__00425C1C = temp_5_2;
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + (temp_5_2 * 0x2C)), s32 *, 0x24) != -1) {
        goto block_11;
    }
    goto block_18;
block_11:
    if (temp_5_2 == 0) {
        goto block_21;
    }
    if (!(M2C_FIELD(var_16, u8 *, 0x5A) & 1)) {
        goto block_15;
    }
    func_0030B3C0__00425C1C(var_16, temp_5_2, -1);
block_15:
    func_00424574__00425C1C(M2C_FIELD(var_16, void **, 0xC), M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(var_16, s32 *, 0x30), (s32)0, (s32)0, (s32)0);
    temp_18 = M2C_FIELD(arg1, s32 *, 0x30);
    temp_17 = M2C_FIELD(var_16, s32 *, 0x30) + 0x30;
    if (!(M2C_FIELD(var_16, u8 *, 0x5A) & 1)) {
        goto block_17;
    }
    func_0030B3C0__00425C1C(var_16);
block_17:
    temp_2 = M2C_FIELD(var_16, void **, 0xC);
    spv10.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(temp_18));
    sm2_port_vu0_lqc2(2, (char *)(long)(temp_18) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(temp_18) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(temp_18) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(&spv10.x));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC44A68); /* vadd.xyz $vf9, $vf9, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(&spv20.x));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvadd.xyz $vf9, $vf9, $vf4\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(temp_18), "r"(&spv10.x), "r"(&spv20.x) : "memory");
#endif
    sp4 = spv20.y;
    sp8 = spv20.z;
    M2C_FIELD(temp_17, f32 *, 0) = spv20.x;
    M2C_FIELD(temp_17, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_17, f32 *, 8) = spv20.z;
    goto block_21;
block_18:
    temp_17_2 = M2C_FIELD(var_16, s32 *, 0x30);
    temp_18_2 = M2C_FIELD(arg1, s32 *, 0x30);
    if (!(M2C_FIELD(var_16, u8 *, 0x5A) & 1)) {
        goto block_20;
    }
    func_0030B3C0__00425C1C(var_16, temp_5_2, -1);
block_20:
    func_004244F0__00425C1C(temp_17_2, temp_18_2, M2C_FIELD(var_16, void **, 0xC));
block_21:
    M2C_FIELD(var_16, s32 *, 8) = (s32) (M2C_FIELD(var_16, s32 *, 8) & 0xEFFFFFFF);
    func_00425C1C(arg0, var_16);
    goto block_23;
block_22:
    func_0030B168__00425C1C(var_16, 0, -1);
block_23:
    var_16 = M2C_FIELD(var_16, void **, 0x44);
    if (var_16 != NULL) {
        goto loop_4;
    }
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425C1C);
#endif

extern "C" M2C_UNK func_00425C1C__00425E4C(void *, M2C_UNK) __asm__("func_00425C1C");

extern "C" void func_00425E4C(void *arg0) {
    func_00425C1C__00425E4C(arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 425/425 seeds, cover 0.82; arm 24/24 states, cover 0.61 (drafted by LLM) */
extern "C" s32 D_00607478__00425E68 __asm__("D_00607478");
extern "C" f32 D_00667D98__00425E68 __asm__("D_00667D98");
extern "C" void func_0030B168__00425E68(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00425E68(void *) __asm__("func_0030B3C0");
extern "C" s32 func_00411AAC__00425E68(void *, void *) __asm__("func_00411AAC");
extern "C" void func_00411CD4__00425E68(void *, void *) __asm__("func_00411CD4");
extern "C" s32 func_00411D94__00425E68(void *, void *, void *, f32) __asm__("func_00411D94");
extern "C" void func_004244F0__00425E68(void *, void *, void *) __asm__("func_004244F0");
extern "C" void func_00424574__00425E68(void *, void *, void *, s32) __asm__("func_00424574");

extern "C" void func_00425E68(u8 *self, u8 *parent, f32 t)
{
    union Block {
        s32 i[4];
        f32 f[4];
    };
    Block frame[3];
    u8 *node;
    u8 *entry;
    u8 *matrix;
    u8 *childTransform;
    u8 *parentTransform;
    s32 index;
    s32 mode;

    if (parent == 0) {
        node = *(u8 **)(self + 0xB40);
        D_00607478__00425E68 = -1;
        *(s32 *)(node + 0x08) &= 0xEFFFFFFF;
        func_00425E68(self, *(u8 **)(self + 0xB40), t);
        return;
    }

    node = *(u8 **)(parent + 0x40);
    while (node != 0) {
        if (*(u8 *)(node + 0x5C) == 0xFF) {
            func_0030B168__00425E68(node, 0);
        } else {
            frame[0].i[3] = 0;
            frame[0].i[2] = 0;
            frame[0].i[1] = 0;
            frame[0].f[0] = D_00667D98__00425E68;

            index = D_00607478__00425E68 + 1;
            entry = *(u8 **)(self + 0xB2C) + index * 0x2C;
            D_00607478__00425E68 = index;
            mode = *(s32 *)(entry + 0x24);

            if (mode == -1 || index != 0) {
                if (mode == -1) {
                    func_00411D94__00425E68(&frame[1], entry, entry + 0x10, t);
                } else {
                    if (*(u8 *)(node + 0x5A) & 1)
                        func_0030B3C0__00425E68(node);

                    func_00424574__00425E68(*(u8 **)(node + 0x0C),
                                  *(u8 **)(parent + 0x30),
                                  *(u8 **)(node + 0x30),
                                  -1);

                    entry = *(u8 **)(self + 0xB2C) + D_00607478__00425E68 * 0x2C;

                    if (*(u8 *)(node + 0x5A) & 1)
                        func_0030B3C0__00425E68(node);

                    func_00411AAC__00425E68(&frame[2], *(u8 **)(node + 0x0C));
                    func_00411D94__00425E68(&frame[1], entry, &frame[2], t);
                }

                frame[0].i[0] = frame[1].i[0];
                frame[0].i[1] = frame[1].i[1];
                frame[0].i[2] = frame[1].i[2];
                frame[0].i[3] = frame[1].i[3];

                if (*(u8 *)(node + 0x5A) & 1)
                    func_0030B3C0__00425E68(node);

                matrix = *(u8 **)(node + 0x0C);
                frame[1].f[0] = *(f32 *)(matrix + 0x30);
                frame[1].f[1] = *(f32 *)(matrix + 0x34);
                frame[1].f[2] = *(f32 *)(matrix + 0x38);
                frame[1].f[3] = *(f32 *)(matrix + 0x3C);

                if (*(u8 *)(node + 0x5A) & 1)
                    func_0030B3C0__00425E68(node);

                func_00411CD4__00425E68(&frame[0], *(u8 **)(node + 0x0C));

                if (*(u8 *)(node + 0x5A) & 1)
                    func_0030B3C0__00425E68(node);

                matrix = *(u8 **)(node + 0x0C);
                *(f32 *)(matrix + 0x30) = frame[1].f[0];
                *(f32 *)(matrix + 0x34) = frame[1].f[1];
                *(f32 *)(matrix + 0x38) = frame[1].f[2];
                *(f32 *)(matrix + 0x3C) = frame[1].f[3];

                childTransform = *(u8 **)(node + 0x30);
                parentTransform = *(u8 **)(parent + 0x30);

                if (*(u8 *)(node + 0x5A) & 1)
                    func_0030B3C0__00425E68(node);

                func_004244F0__00425E68(childTransform, parentTransform,
                              *(u8 **)(node + 0x0C));
            }

            *(s32 *)(node + 0x08) &= 0xEFFFFFFF;
            func_00425E68(self, node, t);
        }

        node = *(u8 **)(node + 0x44);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425E68);
#endif

extern "C" M2C_UNK func_00425E68__00426228(void *, M2C_UNK, f32) __asm__("func_00425E68");

extern "C" void func_00426228(void *arg0, f32 fparg0) {
    func_00425E68__00426228(arg0, 0, fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030B3C0__00426244(void *, void *, f32 *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0042477C__00426244(void *, void *, void *, s32) __asm__("func_0042477C");

extern "C" void func_00426244(void *arg0) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    M2C_UNK32 &sp4C = *(M2C_UNK32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK32 &sp5C = *(M2C_UNK32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    M2C_UNK32 &sp64 = *(M2C_UNK32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    M2C_UNK32 &sp6C = *(M2C_UNK32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f0;
    u8 temp_2_9;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_19 = M2C_FIELD(arg0, void **, 0xB2C);
    temp_2 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), void **, 0x30);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp8 = temp_f0;
    temp_2_3 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), void **, 0x30);
    temp_2_4 = temp_2_3 + 0x20;
    sp10 = -M2C_FIELD(temp_2_3, f32 *, 0x20);
    sp18 = -M2C_FIELD(temp_2_4, f32 *, 8);
    sp14 = -M2C_FIELD(temp_2_4, f32 *, 4);
    temp_2_5 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), void **, 0x30);
    temp_f2 = -M2C_FIELD(temp_2_5, f32 *, 4);
    sp28 = -M2C_FIELD(temp_2_5, f32 *, 8);
    sp20 = -M2C_FIELD(temp_2_5, f32 *, 0);
    sp24 = temp_f2;
    temp_2_6 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), void **, 0x30);
    temp_2_7 = temp_2_6 + 0x10;
    sp30 = -M2C_FIELD(temp_2_6, f32 *, 0x10);
    sp38 = -M2C_FIELD(temp_2_7, f32 *, 8);
    sp34 = -M2C_FIELD(temp_2_7, f32 *, 4);
    sp4C = 0;
    sp70 = M2C_FIELD(temp_2, f32 *, 0x30);
    sp5C = 0;
    sp6C = 0;
    sp7C = 1.0f;
    M2C_FIELD(&sp70, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(&sp70, f32 *, 8) = temp_f0;
    sp80 = 0.0f;
    sp84 = 1.0f;
    sp88 = 0.0f;
    sp50 = sp80;
    M2C_FIELD(&sp50, f32 *, 4) = 1.0f;
    M2C_FIELD(&sp50, f32 *, 8) = sp88;
    if (fabsf(temp_f2) < 0.7f) {
        if (sp14 >= 0.0f) {
            temp_f2_2 = -temp_f2;
            temp_f1 = -sp20;
            temp_f0_2 = -sp28;
            sp84 = temp_f2_2;
            sp60 = temp_f1;
            sp88 = temp_f0_2;
            sp80 = temp_f1;
            M2C_FIELD(&sp60, f32 *, 4) = temp_f2_2;
            var_f0 = temp_f0_2;
        } else {
            sp60 = sp20;
            M2C_FIELD(&sp60, f32 *, 4) = temp_f2;
            var_f0 = sp28;
        }
    } else {
        sp60 = sp10;
        M2C_FIELD(&sp60, f32 *, 4) = sp14;
        var_f0 = sp18;
    }
    M2C_FIELD(&sp60, f32 *, 8) = var_f0;
    sp64 = 0;
    temp_f0_3 = M2C_FIELD(&sp60, f32 *, 4);
    temp_f2_3 = M2C_FIELD(&sp60, f32 *, 8);
    temp_f0_4 = (sp60 * sp60) + (temp_f0_3 * temp_f0_3) + (temp_f2_3 * temp_f2_3);
    if (temp_f0_4 > 9.9999994e-11f) {
        temp_f2_4 = 1.0f / sqrtf(temp_f0_4);
        sp60 *= temp_f2_4;
        M2C_FIELD(&sp60, f32 *, 4) = (f32) (M2C_FIELD(&sp60, f32 *, 4) * temp_f2_4);
        M2C_FIELD(&sp60, f32 *, 8) = (f32) (M2C_FIELD(&sp60, f32 *, 8) * temp_f2_4);
    }
    temp_f4 = M2C_FIELD(&sp60, f32 *, 4);
    temp_f6 = M2C_FIELD(&sp60, f32 *, 8);
    temp_f5 = M2C_FIELD(&sp50, f32 *, 8);
    temp_f0_5 = M2C_FIELD(&sp50, f32 *, 4);
    temp_f2_5 = EE_CLAMP((temp_f0_5 * temp_f6) - (temp_f5 * temp_f4));
    temp_f0_6 = EE_CLAMP((sp50 * temp_f4) - (temp_f0_5 * sp60));
    temp_f1_2 = EE_CLAMP((temp_f5 * sp60) - (sp50 * temp_f6));
    sp40 = temp_f2_5;
    sp88 = temp_f0_6;
    sp98 = temp_f0_6;
    sp94 = temp_f1_2;
    sp84 = temp_f1_2;
    sp90 = temp_f2_5;
    sp80 = temp_f2_5;
    M2C_FIELD(&sp40, f32 *, 4) = temp_f1_2;
    M2C_FIELD(&sp40, f32 *, 8) = temp_f0_6;
    temp_2_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB40), void **, 0x30);
    temp_3 = temp_2_8 + 0x10;
    temp_4 = temp_2_8 + 0x20;
    M2C_FIELD(temp_2_8, f32 *, 0) = sp40;
    temp_5 = temp_2_8 + 0x30;
    M2C_FIELD(temp_2_8, f32 *, 4) = sp44;
    M2C_FIELD(temp_2_8, f32 *, 8) = sp48;
    M2C_FIELD(temp_2_8, M2C_UNK32 *, 0xC) = sp4C;
    M2C_FIELD(temp_2_8, f32 *, 0x10) = sp50;
    M2C_FIELD(temp_3, f32 *, 4) = sp54;
    M2C_FIELD(temp_3, f32 *, 8) = sp58;
    M2C_FIELD(temp_3, M2C_UNK32 *, 0xC) = sp5C;
    M2C_FIELD(temp_2_8, f32 *, 0x20) = sp60;
    M2C_FIELD(temp_4, M2C_UNK32 *, 4) = sp64;
    M2C_FIELD(temp_4, f32 *, 8) = sp68;
    M2C_FIELD(temp_4, M2C_UNK32 *, 0xC) = sp6C;
    M2C_FIELD(temp_2_8, f32 *, 0x30) = sp70;
    M2C_FIELD(temp_5, f32 *, 4) = sp74;
    M2C_FIELD(temp_5, f32 *, 8) = sp78;
    M2C_FIELD(temp_5, f32 *, 0xC) = sp7C;
    temp_16 = M2C_FIELD(arg0, void **, 0xB40);
    temp_2_9 = M2C_FIELD(temp_16, u8 *, 0x5A);
    if (M2C_FIELD(temp_16, void **, 0x3C) != NULL) {
        if (temp_2_9 & 1) {
            func_0030B3C0__00426244(temp_16, temp_5, &sp50);
        }
        temp_2_10 = M2C_FIELD(arg0, void **, 0xB40);
        func_0042477C__00426244(M2C_FIELD(temp_16, void **, 0xC), M2C_FIELD(M2C_FIELD(temp_2_10, void **, 0x3C), void **, 0x30), M2C_FIELD(temp_2_10, void **, 0x30), (s32)0);
    } else {
        if (temp_2_9 & 1) {
            func_0030B3C0__00426244(temp_16, temp_5, &sp50);
        }
        temp_17 = M2C_FIELD(arg0, void **, 0xB40);
        if (M2C_FIELD(temp_16, void **, 0xC) != M2C_FIELD(temp_17, void **, 0x30)) {
            if (M2C_FIELD(temp_17, u8 *, 0x5A) & 1) {
                func_0030B3C0__00426244(temp_17, 0, 0);
            }
            temp_4_2 = M2C_FIELD(temp_17, void **, 0xC);
            temp_2_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB40), void **, 0x30);
            temp_5_2 = temp_4_2 + 0x10;
            temp_7 = temp_4_2 + 0x20;
            temp_3_2 = temp_2_11 + 0x10;
            temp_6 = temp_2_11 + 0x20;
            temp_9 = temp_2_11 + 0x30;
            M2C_FIELD(temp_4_2, f32 *, 0) = (f32) M2C_FIELD(temp_2_11, f32 *, 0);
            temp_8 = temp_4_2 + 0x30;
            M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_11, f32 *, 4);
            M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_11, f32 *, 8);
            M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_11, f32 *, 0xC);
            M2C_FIELD(temp_4_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_2_11, f32 *, 0x10);
            M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
            M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
            M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_2, f32 *, 0xC);
            M2C_FIELD(temp_4_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_2_11, f32 *, 0x20);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
            M2C_FIELD(temp_4_2, f32 *, 0x30) = (f32) M2C_FIELD(temp_2_11, f32 *, 0x30);
            M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
            M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
            M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
        }
    }
    temp_16_2 = M2C_FIELD(temp_19, void **, 0x20);
    if (M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__00426244(temp_16_2, 0, 0);
    }
    func_0042477C__00426244(M2C_FIELD(temp_16_2, void **, 0xC), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB40), void **, 0x30), M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), void **, 0x30), (s32)0);
    temp_4_3 = M2C_FIELD(arg0, void **, 0xB40);
    M2C_FIELD(temp_4_3, s32 *, 8) = (s32) (M2C_FIELD(temp_4_3, s32 *, 8) & 0xEFFFFFFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0xB40);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) | 0x40);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426244);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B3C0__00426714(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_00411AAC__00426714(void *, s32) __asm__("func_00411AAC");

extern "C" void func_00426714(void *arg0) {
    s64 sp[2];
    s32 var_18;
    s32 var_20;
    void *temp_16;
    void *temp_17;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xB30) > 0) {
        var_20 = 0;
        do {
            temp_17 = M2C_FIELD(arg0, s32 *, 0xB2C) + var_20;
            temp_16 = M2C_FIELD(temp_17, void **, 0x20);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0__00426714(temp_16);
            }
            var_18 += 1;
            var_20 += 0x2C;
            func_00411AAC__00426714(sp, M2C_FIELD(temp_16, s32 *, 0xC));
            M2C_UFIELD(temp_17, 0) = M2C_ULD((*(s32 *)((u8 *)sp + 0x0)));
            M2C_UFIELD(temp_17, 8) = M2C_ULD((*(s32 *)((u8 *)sp + 0x8)));
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB30));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426714);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B3C0__004267CC(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_00411AAC__004267CC(void *, s32) __asm__("func_00411AAC");

extern "C" void func_004267CC(void *arg0) {
    s64 sp[2];
    s32 var_18;
    s32 var_20;
    void *temp_16;
    void *temp_17;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xB30) > 0) {
        var_20 = 0;
        do {
            temp_17 = M2C_FIELD(arg0, s32 *, 0xB2C) + var_20;
            temp_16 = M2C_FIELD(temp_17, void **, 0x20);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0__004267CC(temp_16);
            }
            var_18 += 1;
            var_20 += 0x2C;
            func_00411AAC__004267CC(sp, M2C_FIELD(temp_16, s32 *, 0xC));
            M2C_UFIELD(temp_17, 0x10) = M2C_ULD((*(s32 *)((u8 *)sp + 0x0)));
            M2C_UFIELD(temp_17, 0x18) = M2C_ULD((*(s32 *)((u8 *)sp + 0x8)));
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB30));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004267CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__00426884(...);
extern "C" u32 D_00667DA8__00426884 __asm__("D_00667DA8");

extern "C" void func_00426884(s32 param_1,int param_2) {
  char cVar1;
  int iVar2;
  u32 uVar3;
  u16 uVar4;
  u32 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = D_00667DA8__00426884;
  iVar6 = *(int *)(param_2 + 0x40);
  if (iVar6 != 0) {
    cVar1 = *(char *)(iVar6 + 0x5c);
    while( true ) {
      if (cVar1 == -1) {
        uVar4 = 0xffff;
      }
      else {
        uVar4 = (u16)*(u8 *)(iVar6 + 0x5c);
      }
      if (uVar4 == 0xffff) {
        iVar6 = *(int *)(iVar6 + 0x44);
      }
      else {
        iVar7 = (int)param_1;
        iVar2 = *(int *)(iVar7 + 0xb30);
        if (iVar2 < 0x41) {
          *(int *)(iVar7 + 0xb30) = iVar2 + 1;
          puVar5 = (u32 *)(*(int *)(iVar7 + 0xb2c) + iVar2 * 0x2c);
          if (puVar5 != (u32 *)0x0) {
            puVar5[4] = uVar3;
            *puVar5 = uVar3;
            puVar5[3] = 0;
            puVar5[2] = 0;
            puVar5[1] = 0;
            puVar5[5] = 0;
            puVar5[7] = 0;
            puVar5[6] = 0;
          }
        }
        *(int *)(*(int *)(iVar7 + 0xb2c) + (*(int *)(iVar7 + 0xb30) + -1) * 0x2c + 0x20) = iVar6;
        func_00426884(param_1,iVar6);
        iVar6 = *(int *)(iVar6 + 0x44);
      }
      if (iVar6 == 0) break;
      cVar1 = *(char *)(iVar6 + 0x5c);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426884);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_0060747C__00426984 __asm__("D_0060747C");
extern "C" void func_00426984__00426984(u8 *, u8 *, s32) __asm__("func_00426984");

extern "C" void func_00426984(u8 *self, u8 *parent, s32 inherited) {
    if (!parent) {
        D_0060747C__00426984 = -1;
        func_00426984__00426984(self, *(u8 **)(self + 0xB40), 0);
        return;
    }
    for (u8 *child = *(u8 **)(parent + 0x40); child; child = *(u8 **)(child + 0x44)) {
        if (child[0x5C] == 0xFF) continue;
        s32 index = ++D_0060747C__00426984;
        u8 *entries = *(u8 **)(self + 0xB2C);
        *(s32 *)(entries + index * 0x2C + 0x28) = inherited;
        entries = *(u8 **)(self + 0xB2C);
        s32 value = *(s32 *)(entries + index * 0x2C + 0x24);
        func_00426984__00426984(self, child, value == -1 ? inherited : value);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426984);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00426884__00426A80(void *, void *) __asm__("func_00426884");
extern "C" void func_00426984__00426A80(void *, void *, s32) __asm__("func_00426984");
extern "C" s32 func_00457AB0__00426A80(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00426A80(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__00426A80(s32, s32, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 func_0058FAC8__00426A80(s32, M2C_UNK *) __asm__("func_0058FAC8");
extern "C" M2C_UNK D_006073F8__00426A80 __asm__("D_006073F8");
extern "C" M2C_UNK D_00667DB0__00426A80 __asm__("D_00667DB0");
extern "C" s32 D_00668338__00426A80 __asm__("D_00668338");

extern "C" void func_00426A80(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    s32 sp10[4];
    s32 *var_16_2;
    s32 temp_2;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_20;

    var_16 = 0;
    func_00426884__00426A80(arg0, M2C_FIELD(arg0, void **, 0xB40));
    if (M2C_FIELD(arg0, s32 *, 0xB30) > 0) {
        do {
            temp_5 = var_16 * 0x2C;
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + temp_5), s32 *, 0x24) = -1;
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + temp_5), s32 *, 0x28) = -1;
            func_00457AB0__00426A80((s32) sp, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + temp_5), s32 *, 0x20) + 0x10, -1);
            temp_2 = func_0058FAC8__00426A80((*(s32 *)((u8 *)sp + 0x0)), &D_00667DB0__00426A80);
            if (temp_2 == 0) {
                var_20 = var_16 + 1;
                func_00457DD0__00426A80((s32) sp, 2);
            } else {
                var_17 = 0;
                func_00457AB0__00426A80((s32) sp10, temp_2, -1);
                var_20 = var_16 + 1;
                if (arg2 > 0) {
                    var_16_2 = &D_00668338__00426A80;
                    do {
                        if (func_0058C4C0__00426A80(sp10[0], *((M2C_UNK *)((u8 *)&D_006073F8__00426A80 + (*var_16_2 * 4))), 0x400) == 0) {
                            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + (var_16 * 0x2C)), s32 *, 0x24) = var_17;
                        }
                        var_17 += 1;
                        var_16_2 += 1;
                    } while (var_17 < arg2);
                }
                func_00457DD0__00426A80((s32) sp10, 2);
                func_00457DD0__00426A80((s32) sp, 2);
            }
            var_16 = var_20;
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0xB30));
    }
    func_00426984__00426A80(arg0, NULL, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426A80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00426C18(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__00426C18(void *) __asm__("func_0030B3C0");
extern "C" void func_00426C18(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    s32 temp_19;
    s32 var_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_17;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xB30) <= 0) {
        goto block_7;
    }
    var_17 = arg1 + 0x30;
loop_2:
    temp_19 = var_18 * 0x2C;
    temp_16 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + temp_19), void **, 0x20);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_4;
    }
    func_0030AD58__00426C18(temp_16);
block_4:
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3 = temp_2 + 0x10;
    temp_4 = temp_2 + 0x20;
    temp_5 = temp_2 + 0x30;
    M2C_FIELD(var_17, f32 *, -0x30) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(var_17, f32 *, -0x2C) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(var_17, f32 *, -0x28) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(var_17, f32 *, -0x24) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(var_17, f32 *, -0x20) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
    M2C_FIELD(var_17, f32 *, -0x1C) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(var_17, f32 *, -0x18) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(var_17, f32 *, -0x14) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(var_17, f32 *, -0x10) = (f32) M2C_FIELD(temp_2, f32 *, 0x20);
    M2C_FIELD(var_17, f32 *, -0xC) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(var_17, f32 *, -8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(var_17, f32 *, -4) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
    M2C_FIELD(var_17, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
    temp_16_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB2C) + temp_19), void **, 0x20);
    if (!(M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1)) {
        goto block_6;
    }
    func_0030B3C0__00426C18(temp_16_2);
block_6:
    temp_2_2 = M2C_FIELD(temp_16_2, void **, 0xC);
    temp_3_2 = (var_18 << 6) + arg2;
    temp_5_2 = temp_3_2 + 0x10;
    temp_7 = temp_3_2 + 0x20;
    temp_4_2 = temp_2_2 + 0x10;
    temp_6 = temp_2_2 + 0x20;
    temp_9 = temp_2_2 + 0x30;
    M2C_FIELD(temp_3_2, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0);
    temp_8 = temp_3_2 + 0x30;
    var_18 += 1;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_2, f32 *, 0xC);
    M2C_FIELD(temp_3_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x10);
    M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_4_2, f32 *, 4);
    M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_4_2, f32 *, 8);
    M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_2, f32 *, 0xC);
    M2C_FIELD(temp_3_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x20);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
    M2C_FIELD(temp_3_2, f32 *, 0x30) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
    var_17 += 0x40;
    if (var_18 < M2C_FIELD(arg0, s32 *, 0xB30)) {
        goto loop_2;
    }
block_7:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426C18);
#endif
