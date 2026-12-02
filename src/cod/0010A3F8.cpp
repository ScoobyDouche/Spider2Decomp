#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A3F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__0010A6F0(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_0010A6F0(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A6F0(arg0, arg1);
    if (!(temp_2 != 0)) {
        return 0;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    return M2C_FIELD(temp_3, s32 (**)(s32, s32, s32, s32, f32), 0x154)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x150), arg2, arg3, temp_2, fparg0);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A6F0);
#endif

/* m2c --context */
extern "C" s32 func_00108BBC__0010A75C(void *, void *) __asm__("func_00108BBC");
struct func_0010A75C_V1B { char pad[16]; };
struct func_0010A75C_V1 : func_0010A75C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A75C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A75C(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A75C_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_00108BBC__0010A7C8(void *, void *) __asm__("func_00108BBC");
struct func_0010A7C8_V1B { char pad[16]; };
struct func_0010A7C8_V1 : func_0010A7C8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A7C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A7C8(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A7C8_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_00108BBC__0010A834(void *, void *) __asm__("func_00108BBC");
struct func_0010A834_V1B { char pad[16]; };
struct func_0010A834_V1 : func_0010A834_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A834(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A834(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A834_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_0010A8A0(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    void *temp_3;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_7 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_7, void **, 0x150);
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, f32), 0x2AC)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x2A8), arg1, arg2, fparg0);
}

/* m2c --context */
extern "C" s32 func_0010A8D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_8;

    temp_8 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_8 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_8, void **, 0x150);
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, s32), 0x2B4)(temp_8 + M2C_FIELD(temp_3, s16 *, 0x2B0), arg1, arg2, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010A910(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_005DED88__0010A910 __asm__("D_005DED88");

extern "C" s32 func_0010A910(void **arg0, void **arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_16 = M2C_FIELD(*arg0, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010A910(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 0);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 4);
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 8);
    temp_16_2 = M2C_FIELD(*arg1, void **, 4);
    temp_f20 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f3 * temp_f3);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010A910(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 0);
    temp_2_4 = temp_2_3 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 4);
    temp_f1_3 = temp_f20 - ((temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
    var_2 = 1;
    if (!(!(temp_f1_3 > 0.0f))) {
        return var_2;
    }
    var_2 = -1;
    if (!(temp_f1_3 < 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A910);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010AA50(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_005DED88__0010AA50 __asm__("D_005DED88");

extern "C" s32 func_0010AA50(void **arg0, void **arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_16 = M2C_FIELD(*arg1, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010AA50(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 0);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 4);
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 8);
    temp_16_2 = M2C_FIELD(*arg0, void **, 4);
    temp_f20 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f3 * temp_f3);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010AA50(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 0);
    temp_2_4 = temp_2_3 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 4);
    temp_f1_3 = temp_f20 - ((temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
    var_2 = 1;
    if (!(!(temp_f1_3 > 0.0f))) {
        return var_2;
    }
    var_2 = -1;
    if (!(temp_f1_3 < 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AA50);
#endif

/* m2c --context */
extern "C" s32 func_0010A910__0010AB90(void *, void *) __asm__("func_0010A910");
extern "C" s32 func_0010AA50__0010AB90(void *, void *) __asm__("func_0010AA50");
extern "C" M2C_UNK func_0058DCD8__0010AB90(s32, s32, M2C_UNK, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" M2C_UNK D_005DED88__0010AB90 __asm__("D_005DED88");

extern "C" void func_0010AB90(void *arg0, void *arg1, s32 arg2) {
    s32 temp_4;
    s32 temp_4_2;

    if (arg0 != NULL) {
        if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0)) >> 2) >= 2U) {
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
            if (arg2 & 1) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0);
                func_0058DCD8__0010AB90(temp_4, (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_4) >> 2, 4, func_0010A910__0010AB90);
            } else if (arg2 & 2) {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0);
                func_0058DCD8__0010AB90(temp_4_2, (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_4_2) >> 2, 4, func_0010AA50__0010AB90);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AC40);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B3AC);

extern "C" M2C_UNK func_00127778(s32);

extern "C" void func_0010B8AC(void *arg0) {
    func_00127778(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" M2C_UNK func_001277F4(s32);

extern "C" void func_0010B8C8(void *arg0) {
    func_001277F4(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" s32 func_0010B8E4(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0xC) != 0;
}

extern "C" u32 func_0010B900(void *arg0, s32 arg1)
{
  return ((*((u32 *) (((s8 *) arg0) + 0x34))) + 4) + (arg1 * 0xC);
}

struct E_10B9 { s32 id; char pad[0x34]; };
struct O_10B9 { char pad[0x1B0]; E_10B9 *arr; u16 n; };
extern "C" E_10B9 *func_0010B918(O_10B9 *o, s32 arg1) {
    s32 i;
    for (i = 0; i < o->n; i++) {
        E_10B9 *e = &o->arr[(u16)i];
        if (e->id == arg1) return e;
    }
    return 0;
}

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_0043ABF8(s32, s32);

extern "C" void func_0010B960(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = func_0043ABF8(func_003C7EA0(0xA4), M2C_FIELD(arg0, s32 *, 4));
    }
}

extern "C" void func_0010B9A4(void) {
}

extern "C" void func_0010B9AC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B9B4);

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010BA84(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__0010BA84(s32, s32) __asm__("func_003E7534");
extern "C" void *D_005E2710__0010BA84 __asm__("D_005E2710");
extern "C" s32 D_00608314__0010BA84 __asm__("D_00608314");

extern "C" struct V3_0010BA84 { f32 x, y, z;
  V3_0010BA84() {}
  V3_0010BA84(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0010BA84 operator-(const V3_0010BA84 &o) const { return V3_0010BA84(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0010BA84(void *arg0) {
    f32 temp_f3_2;
    f32 var_f20;
    s32 var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_17 = 0;
    var_f20 = 3.4028235e38f;
    if (!(M2C_FIELD(D_005E2710__0010BA84, s32 *, 0x1E8) > 0)) {
        return var_f20;
    }
    do {
        temp_2 = func_003E7534__0010BA84(D_00608314__0010BA84, var_17);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0010BA84(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        V3_0010BA84 v3d = *(V3_0010BA84 *)((char *)temp_2_2 + 48) - *(V3_0010BA84 *)((char *)arg0 + 0);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f3_2 = v3d.lenSq();
        if (temp_f3_2 < var_f20) {
            var_f20 = temp_f3_2;
        }
        var_17 += 1;
    } while (var_17 < M2C_FIELD(D_005E2710__0010BA84, s32 *, 0x1E8));
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BA84);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BB94);

INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BD4C);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626508);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626510);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626528);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626540);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626548);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626550);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626560);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626570);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626580);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626598);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626608);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626620);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626638);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626648);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626658);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626668);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626680);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626698);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626708);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626718);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626720);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626730);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626740);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626750);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626758);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626768);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626778);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626780);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626790);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626800);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626810);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626820);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626830);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626840);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626850);
