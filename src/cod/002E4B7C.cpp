#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E4B7C);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5B10);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_002E17D4__002E5DB4(void *, void *, void *) __asm__("func_002E17D4");
extern "C" s32 func_002E1AB4__002E5DB4(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" f32 D_005E0FFC__002E5DB4 __asm__("D_005E0FFC");

extern "C" s32 *func_002E5DB4(void *arg0, void *arg1, void *arg2) {
    s64 sp[2];
    M2C_UNK sp10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_2_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2_2, void (**)(M2C_UNK *, void *), 0x9C)(&sp10, arg1 + M2C_FIELD(temp_2_2, s16 *, 0x98));
    temp_f4 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    spv20.x = temp_f4;
    spv20.z = temp_f3;
    spv30.x = temp_f4 - (*(f32 *)((u8 *)sp + 0x0));
    spv30.y = temp_f5 - (*(f32 *)((u8 *)sp + 0x4));
    spv30.z = temp_f3 - (*(f32 *)((u8 *)sp + 0x8));
    spv20.y = temp_f5;
    func_002E17D4__002E5DB4(&spv40.x, &sp10, &spv30.x);
    temp_f3_2 = (spv40.x * spv40.x) + (spv40.z * spv40.z);
    spv30.x = spv40.x;
    spv30.y = 0.0f;
    spv30.z = spv40.z;
    if (temp_f3_2 < (D_005E0FFC__002E5DB4 * D_005E0FFC__002E5DB4)) {
        spv40.y = spv30.y;
        if (temp_f3_2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f3_2);
            spv40.z *= temp_f0;
            spv40.x *= temp_f0;
        }
        spv40.x = (spv40.x * D_005E0FFC__002E5DB4) - spv30.x;
        spv40.y = (spv40.y * D_005E0FFC__002E5DB4) - spv30.y;
        spv40.z = (spv40.z * D_005E0FFC__002E5DB4) - spv30.z;
        func_002E1AB4__002E5DB4(&spv60.x, &sp10, &spv40.x);
        temp_f0_2 = M2C_FIELD(arg2, f32 *, 0) + spv60.x;
        temp_f1 = M2C_FIELD(arg2, f32 *, 4) + spv60.y;
        temp_f3_3 = M2C_FIELD(arg2, f32 *, 8) + spv60.z;
        spv20.x = temp_f0_2;
        spv50.x = temp_f0_2;
        spv20.y = temp_f1;
        spv20.z = temp_f3_3;
        spv50.y = temp_f1;
        spv50.z = temp_f3_3;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv20.x;
    M2C_FIELD(arg0, f32 *, 4) = spv20.y;
    M2C_FIELD(arg0, f32 *, 8) = spv20.z;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5DB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5F9C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_002EDC68__002E60F8(void *) __asm__("func_002EDC68");
extern "C" M2C_UNK func_0030AD58__002E60F8(void *) __asm__("func_0030AD58");

extern "C" void func_002E60F8(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x8C)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E60F8(temp_16);
    }
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_16_2 = arg0 + 0xC;
    spv10.x = temp_f2;
    temp_2_3 = temp_2_2 + 0x30;
    temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2_2 = temp_f2 - (*(f32 *)((u8 *)sp + 0x0));
    spv10.y = temp_f1;
    temp_f1_2 = temp_f1 - (*(f32 *)((u8 *)sp + 0x4));
    temp_f0 = M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f2_2;
    spv10.z = temp_f0;
    spv20.z = temp_f0 - (*(f32 *)((u8 *)sp + 0x8));
    spv20.x = temp_f2_2;
    spv20.y = temp_f1_2;
    M2C_FIELD(temp_16_2, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_16_2, f32 *, 8) = spv20.z;
    temp_2_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(f32 *, void *), 0x9C)(&spv20.x, arg0 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    temp_2_5 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = spv20.x;
    M2C_FIELD(temp_2_5, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv20.z;
    temp_f0_2 = func_002EDC68__002E60F8(M2C_FIELD(arg0, void **, 0));
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f1_3 = M2C_FIELD(temp_16_2, f32 *, 8);
    temp_f0_3 = M2C_FIELD(temp_16_2, f32 *, 4);
    temp_f1_4 = (temp_f3 * temp_f3) + (temp_f0_3 * temp_f0_3) + (temp_f1_3 * temp_f1_3);
    if ((temp_f0_2 * temp_f0_2) < temp_f1_4) {
        temp_f2_3 = temp_f0_2 / sqrtf(temp_f1_4);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f3 * temp_f2_3);
        M2C_FIELD(temp_16_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16_2, f32 *, 4) * temp_f2_3);
        M2C_FIELD(temp_16_2, f32 *, 8) = (f32) (M2C_FIELD(temp_16_2, f32 *, 8) * temp_f2_3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E60F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E6248(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8));
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6248);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E62C4);

/* m2c --context */
extern "C" f32 func_002E3DBC__002E6714(void *, f32) __asm__("func_002E3DBC");
extern "C" f32 D_005E1008__002E6714 __asm__("D_005E1008");
extern "C" f32 D_005E100C__002E6714 __asm__("D_005E100C");

struct func_002E6714_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" f32 func_002E6714(void *arg0, f32 fparg0) {
    void **temp_5;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    ((func_002E6714_V1 *)temp_5)->f();
    if (M2C_FIELD(arg0, s8 *, 0xF1) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 2.0f * fparg0;
block_4:
    if (!(M2C_FIELD(arg0, f32 *, 0xB4) < M2C_FIELD(arg0, f32 *, 0xB0))) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, s8 *, 0x101) == 0) {
        goto block_7;
    }
    return fparg0 * D_005E1008__002E6714;
block_7:
    if (M2C_FIELD(arg0, s8 *, 0x100) == 0) {
        goto block_9;
    }
    return fparg0 * D_005E100C__002E6714;
block_9:
block_10:
    return func_002E3DBC__002E6714(arg0, fparg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E67C0);

extern "C" M2C_UNK func_002E2BA8(void *);

extern "C" void *func_002E6B18(void *arg0, void *arg1) {
    void *temp_2;

    if (M2C_FIELD(arg1, s8 *, 0xF1) != 0) {
        temp_2 = arg1 + 0xF4;
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0xF4);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    } else {
        func_002E2BA8(arg0);
    }
    return arg0;
}

/* m2c --context */
extern "C" void func_002E2410__002E6B6C(void *, s32) __asm__("func_002E2410");
extern "C" M2C_UNK D_00645BA0__002E6B6C __asm__("D_00645BA0");
extern "C" M2C_UNK D_00683F10__002E6B6C __asm__("D_00683F10");

extern "C" void *func_002E6B6C(void *arg0, s32 arg1) {
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    func_002E2410__002E6B6C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645BA0__002E6B6C;
    temp_5 = arg0 + 0xFC;
    temp_6 = arg0 + 0x104;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    temp_7 = arg0 + 0x110;
    temp_8 = arg0 + 0xF0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    return arg0;
}

extern "C" void func_002E6C10(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC) + fparg0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f0;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xFC) = temp_f1;
    }
}
