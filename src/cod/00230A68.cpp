#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00230A68(void *) __asm__("func_0030AD58");
extern "C" s32 *func_00230A68(void *arg0, void *arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    s32 temp_4_2;
    s32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5_2;

    if (M2C_FIELD(arg1, u16 *, 0x74) != 0) {
        goto block_2;
    }
    temp_4 = M2C_FIELD(arg1, s32 *, 0xA0) + ((arg2 & 0xFFFF) * 0xC);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    goto block_18;
block_2:
    temp_4_2 = arg2 & 0xFFFF;
    temp_5 = temp_4_2 * 0xC;
    temp_3 = M2C_FIELD(arg1, s32 *, 0xA0) + temp_5;
    temp_f3 = M2C_FIELD(temp_3, f32 *, 0);
    spv0.x = temp_f3;
    temp_f5 = M2C_FIELD(temp_3, f32 *, 4);
    spv0.y = temp_f5;
    temp_f6 = M2C_FIELD(temp_3, f32 *, 8);
    spv0.z = temp_f6;
    if (!(M2C_FIELD(arg1, f32 *, 0x38) < M2C_FIELD(arg1, f32 *, 0x3C))) {
        goto block_11;
    }
    temp_f4 = M2C_FIELD(arg1, f32 *, 0x40);
    temp_2 = M2C_FIELD(arg1, s32 *, 0x60) + temp_5;
    if (!(temp_f4 < 0.0001f)) {
        goto block_5;
    }
    spv10.x = M2C_FIELD(temp_2, f32 *, 0);
    spv10.y = M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2, f32 *, 8);
    goto block_10;
block_5:
    if (temp_f4 > 0.9999f) {
        goto block_7;
    }
    goto block_9;
block_7:
    spv10.x = temp_f3;
    spv10.y = temp_f5;
    spv10.z = temp_f6;
    goto block_10;
block_9:
    temp_f0 = temp_f3 - M2C_FIELD(temp_2, f32 *, 0);
    temp_f1 = temp_f5 - M2C_FIELD(temp_2, f32 *, 4);
    temp_f2 = temp_f6 - M2C_FIELD(temp_2, f32 *, 8);
    temp_f5_2 = temp_f4 * temp_f0;
    spv30.x = temp_f0;
    temp_f3_2 = temp_f4 * temp_f1;
    spv30.y = temp_f1;
    temp_f0_2 = temp_f4 * temp_f2;
    spv20.x = temp_f5_2;
    spv20.y = temp_f3_2;
    spv30.z = temp_f2;
    spv20.z = temp_f0_2;
    spv10.x = temp_f5_2 + M2C_FIELD(temp_2, f32 *, 0);
    spv10.y = temp_f3_2 + M2C_FIELD(temp_2, f32 *, 4);
    spv10.z = temp_f0_2 + M2C_FIELD(temp_2, f32 *, 8);
block_10:
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
block_11:
    temp_16 = *(s32 *)(M2C_FIELD(arg1, s32 *, 0x70) + (temp_4_2 * 4));
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_13;
    }
    func_0030AD58__00230A68(temp_16);
block_13:
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_5_2 = temp_2_2 + 0x30;
    if (!(temp_f6_2 < 0.0001f)) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5_2, f32 *, 8);
    goto block_18;
block_15:
    if (!(temp_f6_2 > 0.9999f)) {
        goto block_17;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    goto block_18;
block_17:
    temp_f0_3 = spv0.x - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f1_2 = spv0.y - M2C_FIELD(temp_5_2, f32 *, 4);
    temp_f2_2 = spv0.z - M2C_FIELD(temp_5_2, f32 *, 8);
    temp_f3_3 = temp_f6_2 * temp_f0_3;
    spv20.x = temp_f0_3;
    temp_f4_2 = temp_f6_2 * temp_f1_2;
    spv20.y = temp_f1_2;
    temp_f0_4 = temp_f6_2 * temp_f2_2;
    spv10.x = temp_f3_3;
    spv10.y = temp_f4_2;
    spv20.z = temp_f2_2;
    spv10.z = temp_f0_4;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3_3 + M2C_FIELD(temp_2_2, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0_4 + M2C_FIELD(temp_5_2, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f4_2 + M2C_FIELD(temp_5_2, f32 *, 4));
block_18:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230A68);
#endif

extern "C" void *func_00231530(void *);
extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK func_00449180(void *, s32, s32);

extern "C" void *func_00230CF4(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        func_00449180(arg0, M2C_FIELD(temp_16, s32 *, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC));
    } else {
        temp_2 = func_00231530(arg1);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    }
    return arg0;
}

struct M_00230D7C;
struct N_00230D7C { s32 pad[2]; u32 flags; char pad2[0x30 - 0xC]; M_00230D7C *m; char pad3[0xAC - 0x34]; char *tab; };
struct A_00230D7C { char pad[0x24]; N_00230D7C *n; };
struct R_00230D7C { s32 d[3];
    R_00230D7C(M_00230D7C *, char *) __asm__("func_00449180");
    R_00230D7C() __asm__("func_00230A68");
    R_00230D7C(const R_00230D7C &o) { d[0] = o.d[0]; d[1] = o.d[1]; d[2] = o.d[2]; } };
extern "C" void func_0030AD58__00230D7C(N_00230D7C *) __asm__("func_0030AD58");
R_00230D7C func_00230D7C(A_00230D7C *a, s32 i) __asm__("func_00230D7C");
R_00230D7C func_00230D7C(A_00230D7C *a, s32 i) {
    N_00230D7C *n = a->n;
    if (n != 0) {
        s32 k = i + 1;
        if (n->flags & 0x10000000) func_0030AD58__00230D7C(n);
        return R_00230D7C(n->m, n->tab + k * 12);
    }
    return R_00230D7C();
}

/* m2c --context */
extern "C" s32 func_00231870__00230E00(void *, void *) __asm__("func_00231870");
extern "C" s32 * func_00449180__00230E00(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_0030AD58__00230E00(void *, M2C_UNK, s32) __asm__("func_0030AD58");

extern "C" s32 func_00230E00(s32 arg0, void *arg1) {
    s32 temp_18;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x24);
    if (temp_16 != NULL) {
        temp_18 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xB0) - (M2C_FIELD(temp_16, s32 *, 0xAC))) * 0xAAAAAAAB) >> 2) - 1;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00230E00(temp_16, 0x10000000, (M2C_FIELD(temp_16, s32 *, 0xAC)));
        }
        func_00449180__00230E00((void *) arg0, M2C_FIELD(temp_16, void **, 0x30), M2C_FIELD(temp_16, s32 *, 0xAC) + (temp_18 * 0xC));
    } else {
        func_00231870__00230E00((void *) arg0, arg1);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00230F74__00230EA0(void *, f32) __asm__("func_00230F74");
extern "C" void func_00230EA0(void *arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 var_f0;
    s32 var_2;

    var_f0 = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    if ((fparg0 > 1.0f) || (var_f0 = 0.0f, (fparg0 < 0.0f))) {
        M2C_FIELD(arg0, f32 *, 0x30) = var_f0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30);
    if (fparg1 < 0.01f) {
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    } else {
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (fabsf(temp_f0 - M2C_FIELD(arg0, f32 *, 0x2C)) / fparg1);
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) > 0.0001f) {
        var_2 = 1;
        if (!(M2C_FIELD(arg0, f32 *, 0x2C) >= 0.0001f)) {
            var_2 = 0;
        }
        if (var_2 != 0) {
            func_00230F74__00230EA0(arg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230EA0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00230F74);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231074);

struct Unk00231520_0;
struct Unk00231520_0 {
    char pad0[0xA4];
    unsigned short fA4;
};

extern "C" int func_00231520(Unk00231520_0* a4) {
    return a4->fA4;
}

struct Unk00231528_0;
struct Unk00231528_0 {
    char pad0[0xA0];
    int fA0;
};

extern "C" int func_00231528(Unk00231528_0* a4) {
    return a4->fA0;
}

extern "C" void *func_00231530(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x78;
}

extern "C" void func_00231580(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x78;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" s32 func_002315A0(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
}

extern "C" void func_002315B8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xA0) + ((arg1 & 0xFFFF) * 0xC);
    M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
}

extern "C" void func_002315E8(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x84;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00411AAC__00231608(void *) __asm__("func_00411AAC");
struct S16_00231608 { s32 w[4]; };

extern "C" void func_00231608(void *arg0, void *arg1) {
    S16_00231608 t;
    void *temp_2;
    void *temp_3;

    func_00411AAC__00231608(&t);
    *(S16_00231608 *)((u8 *)arg0 + 0x90) = t;
    temp_2 = (u8 *)arg1 + 0x30;
    temp_3 = (u8 *)arg0 + 0x84;
    M2C_FIELD(temp_3, f32 *, 0) = M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = M2C_FIELD(temp_2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231608);
#endif

extern "C" int func_0023167C(int a4) {
    return (a4 + 132);
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231684);

extern "C" void *func_00231820(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_16);
        }
        return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x84;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7E0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00231870(void *) __asm__("func_0030AD58");
extern "C" s32 func_00231870(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    if (M2C_FIELD(arg1, void **, 0x6C) == NULL) {
        goto block_17;
    }
    temp_2 = arg1 + 0x84;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x84);
    spv0.x = temp_f2;
    temp_f4 = M2C_FIELD(temp_2, f32 *, 4);
    spv0.y = temp_f4;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 8);
    spv0.z = temp_f3;
    if (!(M2C_FIELD(arg1, f32 *, 0x38) < M2C_FIELD(arg1, f32 *, 0x3C))) {
        goto block_10;
    }
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x40);
    temp_2_2 = arg1 + 0x44;
    if (!(temp_f6 < 0.0001f)) {
        goto block_4;
    }
    spv10.x = M2C_FIELD(arg1, f32 *, 0x44);
    spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
    goto block_9;
block_4:
    if (temp_f6 > 0.9999f) {
        goto block_6;
    }
    goto block_8;
block_6:
    spv10.x = temp_f2;
    spv10.y = temp_f4;
    spv10.z = temp_f3;
    goto block_9;
block_8:
    temp_f5 = M2C_FIELD(arg1, f32 *, 0x44);
    temp_f0 = temp_f4 - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f2_2 = temp_f2 - temp_f5;
    temp_f1 = temp_f3 - M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f4_2 = temp_f6 * temp_f0;
    spv30.y = temp_f0;
    spv30.x = temp_f2_2;
    temp_f3_2 = temp_f6 * temp_f1;
    temp_f0_2 = temp_f6 * temp_f2_2;
    spv20.y = temp_f4_2;
    spv30.z = temp_f1;
    spv20.z = temp_f3_2;
    spv20.x = temp_f0_2;
    spv10.x = temp_f0_2 + temp_f5;
    spv10.z = temp_f3_2 + M2C_FIELD(temp_2_2, f32 *, 8);
    spv10.y = temp_f4_2 + M2C_FIELD(temp_2_2, f32 *, 4);
block_9:
    spv0.x = spv10.x;
    spv0.y = spv10.y;
    spv0.z = spv10.z;
block_10:
    temp_16 = M2C_FIELD(arg1, void **, 0x6C);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_12;
    }
    func_0030AD58__00231870(temp_16);
block_12:
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_4 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2_3 = temp_4 + 0x30;
    if (!(temp_f6_2 < 0.0001f)) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    goto block_18;
block_14:
    if (!(temp_f6_2 > 0.9999f)) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    goto block_18;
block_16:
    temp_f0_3 = spv0.x - M2C_FIELD(temp_4, f32 *, 0x30);
    temp_f1_2 = spv0.y - M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2_3 = spv0.z - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f3_3 = temp_f6_2 * temp_f0_3;
    spv20.x = temp_f0_3;
    temp_f4_3 = temp_f6_2 * temp_f1_2;
    spv20.y = temp_f1_2;
    temp_f0_4 = temp_f6_2 * temp_f2_3;
    spv10.x = temp_f3_3;
    spv10.y = temp_f4_3;
    spv20.z = temp_f2_3;
    spv10.z = temp_f0_4;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f3_3 + M2C_FIELD(temp_4, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f0_4 + M2C_FIELD(temp_2_3, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f4_3 + M2C_FIELD(temp_2_3, f32 *, 4));
    goto block_18;
block_17:
    temp_2_4 = arg1 + 0x84;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x84);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
block_18:
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231870);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231AD0);

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231D78);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00231520__00231E5C(void *) __asm__("func_00231520");
extern "C" void * func_00231530__00231E5C(void *) __asm__("func_00231530");
extern "C" void func_002315B8__00231E5C(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002321D4__00231E5C(void *, void *) __asm__("func_002321D4");
extern "C" f32 D_0063A7F4__00231E5C __asm__("D_0063A7F4");

extern "C" void func_00231E5C(void *arg0, void *arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    void *temp_18;
    void *temp_2;

    temp_2 = func_00231530__00231E5C(arg0);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 0);
    temp_f5 = M2C_FIELD(arg1, f32 *, 0) - temp_f0;
    spv0.x = temp_f0;
    temp_f0_2 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f4 = M2C_FIELD(arg1, f32 *, 4) - temp_f0_2;
    spv0.y = temp_f0_2;
    temp_f0_3 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 8) - temp_f0_3;
    spv0.z = temp_f0_3;
    spv10.x = temp_f5;
    spv10.y = temp_f4;
    temp_f20 = sqrtf((temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3));
    spv10.z = temp_f3;
    if (!(temp_f20 > 0.0001f)) {
        goto block_2;
    }
    temp_f0_4 = D_0063A7F4__00231E5C / temp_f20;
    spv10.x = temp_f5 * temp_f0_4;
    spv10.y = temp_f4 * temp_f0_4;
    spv10.z = temp_f3 * temp_f0_4;
block_2:
    var_17 = 0;
    temp_f20_2 = temp_f20 / (f32) (func_00231520__00231E5C(arg0) + 1);
    temp_18 = arg0 + 0x84;
    goto loop_4;
block_3:
    temp_5 = var_17;
    temp_f0_5 = (f32) temp_2_2;
    var_17 = temp_2_2;
    temp_f0_6 = temp_f0_5 * temp_f20_2;
    temp_f1 = temp_f0_6 * spv10.z;
    temp_f3_2 = temp_f0_6 * spv10.x;
    temp_f0_7 = temp_f0_6 * spv10.y;
    spv30.x = temp_f3_2;
    spv30.y = temp_f0_7;
    spv30.z = temp_f1;
    spv20.x = spv0.x + temp_f3_2;
    spv20.y = spv0.y + temp_f0_7;
    spv20.z = spv0.z + temp_f1;
    func_002315B8__00231E5C(arg0, temp_5, &spv20.x);
loop_4:
    temp_2_2 = var_17 + 1;
    if (var_17 < func_00231520__00231E5C(arg0)) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_002321D4__00231E5C(arg0, (void *) arg2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00231E5C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00230A68", D_0063A7F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__00232018(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00232018(void *, void *) __asm__("func_00231074");
extern "C" s32 func_0023215C__00232018(s32) __asm__("func_0023215C");
extern "C" s32 func_00232450__00232018(void *, void *) __asm__("func_00232450");
extern "C" void * func_00235864__00232018(void *, s32) __asm__("func_00235864");
extern "C" void func_00235900__00232018(void *, s32, s32, s32, f32) __asm__("func_00235900");
extern "C" void *func_003C7EA0__00232018(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00232018(void *arg0, s32 arg1, f32 fparg0) {
    f32 var_f20;
    void *temp_2;

    var_f20 = fparg0;
    if (func_0023215C__00232018((s32) arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) | 1);
        if (var_f20 <= 0.0f) {
            var_f20 = M2C_FIELD(arg0, f32 *, 0xB4) + 1.0f;
        }
        func_00231074__00232018(arg0, (void *)1);
        func_00230EA0__00232018(arg0, 1.0f, 0.0f);
        temp_2 = func_00235864__00232018(func_003C7EA0__00232018(0x28), (s32) arg0);
        func_00235900__00232018(temp_2, arg1, 1, 1, var_f20);
        M2C_FIELD(arg0, s32 *, 0xD0) = func_00232450__00232018(arg0, temp_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232018);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00230EA0__002320F4(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_0023215C__002320F4(void *) __asm__("func_0023215C");
extern "C" M2C_UNK func_00232520__002320F4(void *, s32) __asm__("func_00232520");

extern "C" void func_002320F4(void *arg0, f32 fparg0) {
    if (func_0023215C__002320F4(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) & 0xFFFFFFFE);
        func_00232520__002320F4(arg0, M2C_FIELD(arg0, s32 *, 0xD0));
        func_00230EA0__002320F4(arg0, 0.0f, fparg0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002320F4);
#endif

extern "C" s32 func_0023217C();

extern "C" s32 func_0023215C(void) {
    return func_0023217C() != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002324D0__0023217C(void *, s32) __asm__("func_002324D0");
extern "C" s32 *func_0023217C__def(void *arg0) __asm__("func_0023217C");
extern "C" s32 *func_0023217C__def(void *arg0) {
    s32 temp_2;
    s32 var_2;
    void *temp_3;

    temp_2 = func_002324D0__0023217C(arg0, M2C_FIELD(arg0, s32 *, 0xD0));
    if (!((temp_2 == 0) || (temp_3 = M2C_FIELD(temp_2, void **, 0x18), var_2 = temp_2, (M2C_FIELD(temp_3, s32 (**)(s32), 0x14)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x10)) != 5)))) {
        return (s32 *) var_2;
    }
    var_2 = 0;
    return (s32 *) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023217C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002321D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00232450(void *arg0, void *arg1) {
    void *sp0;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0xC4);
    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0xC4);
    temp_3 = arg0 + 0xC4;
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 4) = arg1;
    }
    M2C_FIELD(arg0, void **, 0xC4) = arg1;
    if (M2C_FIELD(arg1, void **, 0) == NULL) {
        M2C_FIELD(temp_3, void **, 4) = arg1;
    }
    M2C_FIELD(arg1, void **, 8) = temp_3;
    var_4 = 0;
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
    sp0 = arg1;
    if (arg1 != NULL) {
        var_4 = M2C_FIELD(arg1, s32 *, 0xC);
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002324AC(...);

extern "C" u32 func_002324AC(int param_1) {
  u32 uVar1;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0xc4);
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_002324AC);
#endif

struct N_002324D0 { N_002324D0 *next; s32 pad[2]; s32 v; };
struct IB_002324D0 {
    N_002324D0 *node;
    IB_002324D0(N_002324D0 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_002324D0 &x) const { return node != x.node; }
};
struct I_002324D0 : IB_002324D0 {
    I_002324D0(N_002324D0 *x) : IB_002324D0(x) {}
    I_002324D0(const I_002324D0 &x) : IB_002324D0(x.node) {}
    I_002324D0 &operator++() { incr(); return *this; }
};
extern "C" N_002324D0 *func_002324D0(void *arg0, s32 arg1) {
    I_002324D0 it(M2C_FIELD(arg0, N_002324D0 **, 0xC4));
    I_002324D0 e(0);
    for (; it != e; ++it)
        if (it.node->v == arg1)
            return it.node;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232520);

extern "C" M2C_UNK func_0022D960(s32);
extern "C" M2C_UNK func_002EF900(s32);
extern "C" M2C_UNK func_002F1A10(s32);

extern "C" void func_002325CC(s32 arg0) {
    func_002EF900(arg0 + 0x70);
    func_002F1A10(arg0 + 0xA0);
    func_002F1A10(arg0 + 0x60);
    func_0022D960(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0023260C(...);
extern "C" void func_0031F1DC__0023260C(void *, void *) __asm__("func_0031F1DC");
extern "C" s32 func_00457AB0__0023260C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0023260C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_00459D08__0023260C(void *, s32, s32) __asm__("func_00459D08");

extern "C" void func_0023260C(void *param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  u32 uVar5;
  u8 auStack_20 [16];
  
  if (*(int *)((int)param_1 + 0x24) != 0) {
    if (**(char **)((int)param_1 + 0x28) == '\0') {
      piVar1 = *(int **)((int)param_1 + 0x24);
    }
    else {
      func_00457AB0__0023260C((s32)(int)auStack_20,(s32)(int)*(char **)((int)param_1 + 0x28),-1);
      func_0031F1DC__0023260C(*(void **)((int)param_1 + 0x24),auStack_20);
      func_00457DD0__0023260C((s32)(int)auStack_20,2);
      piVar1 = *(int **)((int)param_1 + 0x24);
    }
    (**(code_0023260C **)(*piVar1 + 900))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x380),
               *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x20));
    iVar3 = *(int *)((int)param_1 + 0x24);
    fVar4 = *(float *)(*(int *)((int)param_1 + 0x28) + 0x24);
    if (*(float *)(iVar3 + 0x100) == fVar4) {
      uVar5 = *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x28);
    }
    else {
      *(float *)(iVar3 + 0x100) = fVar4;
      *(u32 *)(iVar3 + 0x9c) = 0;
      iVar3 = *(int *)((int)param_1 + 0x24);
      uVar5 = *(u32 *)(*(int *)((int)param_1 + 0x28) + 0x28);
    }
    *(u32 *)(iVar3 + 0x108) = uVar5;
    iVar3 = *(int *)((int)param_1 + 0x24);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x2c);
    if (*(int *)(iVar3 + 0x104) == iVar2) {
      iVar2 = *(int *)((int)param_1 + 0x28);
    }
    else {
      *(int *)(iVar3 + 0x104) = iVar2;
      *(u32 *)(iVar3 + 0x9c) = 0;
      iVar2 = *(int *)((int)param_1 + 0x28);
      iVar3 = *(int *)((int)param_1 + 0x24);
    }
    *(u32 *)(iVar3 + 0x118) = *(u32 *)(iVar2 + 0x34);
    func_00459D08__0023260C((void *)(*(int *)((int)param_1 + 0x24) + 0xac),
                  (s32)*(int *)(*(int *)((int)param_1 + 0x28) + 0x30),
                  (s32)*(int *)(*(int *)((int)param_1 + 0x24) + 0xe4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_0023260C);
#endif

extern "C" M2C_UNK func_00459D08(s32, s32, s32);

extern "C" void func_0023270C(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        func_00459D08(temp_4 + 0xAC, M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x30), arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00230A68", func_00232740);
