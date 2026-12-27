#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_00121270__001937C8(void *, s32) __asm__("func_00121270");
extern "C" s32 * func_00121CD0__001937C8(s32, s32) __asm__("func_00121CD0");
extern "C" void func_001EC830__001937C8(void *, s32) __asm__("func_001EC830");
extern "C" void func_003B239C__001937C8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001937C8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001937C8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001937C8(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_0062BA00__001937C8 __asm__("D_0062BA00");
extern "C" M2C_UNK D_0062BA10__001937C8 __asm__("D_0062BA10");

extern "C" void func_001937C8(void *arg0, s32 arg1) {
    s64 sp[4];
    s32 sp20[4];
    M2C_UNK *var_5;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 **var_16;
    s32 temp_18;
    s32 var_19;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    func_001EC830__001937C8(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x9C));
    var_19 = 0;
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x98), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x9C);
        func_00121270__001937C8(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x98), temp_5_2), 1);
        var_19 = 0;
    }
    var_16 = arg0 + 0x16C;
    do {
        if (*var_16 != NULL) {
            var_19 += 1;
        } else {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
            temp_3_6 = *temp_2_3;
            temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *), 0x9C);
            temp_18 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x98));
            if (var_19 != 0) {
                var_5 = &D_0062BA00__001937C8;
            } else {
                var_5 = &D_0062BA10__001937C8;
            }
            var_19 += 1;
            func_00457AB0__001937C8((s32) sp20, (s32) var_5, -1);
            func_003B239C__001937C8(sp);
            func_003B2608__001937C8(sp, sp20[0], 0x2F);
            *var_16 = func_00121CD0__001937C8(temp_18, (s32) sp);
            func_00457DD0__001937C8((s32) sp20, 2);
        }
        var_16 += 1;
    } while (var_19 < 2);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_8, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_5 = temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x230), temp_5_4);
    M2C_FIELD(temp_2_5, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0xC) | 0x100);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001937C8);
#endif

struct B_193968 { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64();virtual void _v65();virtual void _v66();virtual void _v67();virtual void _v68(); virtual s32 *g(); };
struct A_193968B { char pad[16]; };
struct A_193968 : A_193968B { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11(); virtual B_193968 *get(); };
extern "C" void func_001ECDF4__00193968(void *, s32) __asm__("func_001ECDF4");
extern "C" void func_00193968(A_193968 *self, s32 a) {
    s32 *p = self->get()->g();
    p[3] &= ~0x100;
    func_001ECDF4__00193968(self, a);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0030AD58__001939D8(void *) __asm__("func_0030AD58");
extern "C" void func_001037B4__001939D8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0058E6C8__001939D8(void) __asm__("func_0058E6C8");
extern "C" u8 *func_0040FD8C__001939D8(void *) __asm__("func_0040FD8C");
extern "C" void func_001186A8__001939D8(void *, void *, void *, f32) __asm__("func_001186A8");
extern "C" s32 func_003108AC__001939D8(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__001939D8(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" s32 func_00103540__001939D8(void *, s32) __asm__("func_00103540");
extern "C" void func_00105170__001939D8(void *, void *, f32) __asm__("func_00105170");
extern "C" f32 D_0062BA1C__001939D8 __asm__("D_0062BA1C");
extern "C" f32 D_0062BA20__001939D8 __asm__("D_0062BA20");
extern "C" f32 D_0062BA24__001939D8 __asm__("D_0062BA24");
extern "C" f32 D_0062BA28__001939D8 __asm__("D_0062BA28");
extern "C" f32 D_0062BA2C__001939D8 __asm__("D_0062BA2C");
extern "C" f32 D_0062BA30__001939D8 __asm__("D_0062BA30");
extern "C" f32 D_0062BA34__001939D8 __asm__("D_0062BA34");
extern "C" f32 D_0062BA38__001939D8 __asm__("D_0062BA38");
extern "C" f32 D_0062BA3C__001939D8 __asm__("D_0062BA3C");
extern "C" f32 D_0062BA40__001939D8 __asm__("D_0062BA40");
extern "C" f32 D_0062BA44__001939D8 __asm__("D_0062BA44");

static inline f32 *matrix_001939D8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001939D8(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *call_001939D8(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}
extern "C" void func_001939D8(u8 *self, f32 dt) {
    struct {
        f32 at[4];
        f32 goal[4];
        f32 dir[4];
        f32 tmp[4];
    } f;
    u8 *zone = *(u8 **)(self + 0x100);
    f32 *m;
    f32 *ctr;
    f32 t;
    s32 near = 1;

    m = matrix_001939D8(*(u8 **)(*(u8 **)(zone + 0x1C) + 4));
    if (D_0062BA1C__001939D8 < *(f32 *)(zone + 0x3B0)) {
        f32 dx = m[12] - *(f32 *)(zone + 0x3A4);
        f32 dz = m[14] - *(f32 *)(zone + 0x3AC);
        f32 r = *(f32 *)(zone + 0x3B0) + D_0062BA20__001939D8;
        near = dx * dx + dz * dz < r * r;
    }
    t = *(f32 *)(self + 0x174) - dt;
    *(f32 *)(self + 0x174) = t;
    if (t < 0.0f) *(f32 *)(self + 0x174) = 0.0f;
    if (near == 0) {
        u8 *mover = call_001939D8(self, 0x60);
        f32 *to;
        zone = *(u8 **)(self + 0x100);
        if (D_0062BA1C__001939D8 < *(f32 *)(zone + 0x3B0)) to = (f32 *)(zone + 0x3A4);
        else to = matrix_001939D8(*(u8 **)(*(u8 **)(zone + 0x1C) + 4)) + 12;
        func_001037B4__001939D8(mover, to, 1, 1, 0, *(f32 *)(*(u8 **)(self + 0x100) + 0x3B0) * D_0062BA24__001939D8);
        return;
    }
    if (*(f32 *)(self + 0x174) <= 0.0f) {
        u8 *mover;
        u8 *me;
        s32 id;
        f32 one, dx, dy, dz;
        if (D_0062BA24__001939D8 <= (f32)func_0058E6C8__001939D8() * D_0062BA28__001939D8) {
            f32 x, y, z;
            m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
            f.dir[0] = m[8] * D_0062BA2C__001939D8;
            f.dir[1] = m[9] * D_0062BA2C__001939D8;
            f.dir[2] = m[10] * D_0062BA2C__001939D8;
            m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
            x = f.dir[0] + m[12];
            y = f.dir[1] + m[13];
            z = f.dir[2] + m[14];
            f.at[0] = x;
            f.goal[0] = x;
            f.goal[1] = y;
            f.goal[2] = z;
            f.at[1] = y;
            f.at[2] = z;
            m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
            f.at[1] = m[13];
        } else {
            m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
            f.tmp[0] = D_0062BA34__001939D8;
            f.tmp[1] = D_0062BA38__001939D8;
            f.tmp[2] = D_0062BA34__001939D8;
            func_001186A8__001939D8(f.goal, m + 12, f.tmp, D_0062BA30__001939D8);
            f.at[0] = f.goal[0];
            f.at[1] = f.goal[1];
            f.at[2] = f.goal[2];
        }
        zone = *(u8 **)(self + 0x100);
        f.goal[0] = f.at[0];
        f.goal[1] = f.at[1];
        f.goal[2] = f.at[2];
        if (D_0062BA1C__001939D8 < *(f32 *)(zone + 0x3B0)) {
            f32 r = *(f32 *)(zone + 0x3B0);
            f32 d2;
            ctr = (f32 *)(zone + 0x3A4);
            dx = f.at[0] - ctr[0];
            dy = ctr[1] - ctr[1];
            dz = f.at[2] - ctr[2];
            d2 = dx * dx + dy * dy + dz * dz;
            if (r * r < d2) {
                f32 k = EE_RSQRT(r, d2);
                f.goal[0] = ctr[0] + k * dx;
                f.goal[2] = ctr[2] + k * dz;
            }
        }
        f.at[0] = f.goal[0];
        f.at[1] = f.goal[1];
        f.at[2] = f.goal[2];
        m = matrix_001939D8(call_001939D8(self, 0x68));
        id = func_003108AC__001939D8(call_001939D8(self, 0x68));
        if (func_00439C14__001939D8(m + 12, f.at, id, 0x4003, f.goal, f.dir, 0, 0, 0) != 0) {
            f.tmp[0] = f.dir[0] * D_0062BA24__001939D8;
            f.tmp[1] = f.dir[1] * D_0062BA24__001939D8;
            f.tmp[2] = f.dir[2] * D_0062BA24__001939D8;
            f.at[0] += f.tmp[0];
            f.at[1] += f.tmp[1];
            f.at[2] += f.tmp[2];
        }
        one = D_0062BA34__001939D8;
        mover = call_001939D8(self, 0x60);
        me = call_001939D8(self, 0x68);
        m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
        ctr = matrix_001939D8(me);
        dx = m[12] - ctr[12];
        dy = m[13] - ctr[13];
        dz = m[14] - ctr[14];
        f.tmp[0] = dx;
        f.tmp[1] = dy;
        f.tmp[2] = dz;
        func_001037B4__001939D8(mover, f.at, D_0062BA3C__001939D8 < dx * dx + dy * dy + dz * dz, 1, 0, one);
        *(f32 *)(self + 0x174) = ((f32)func_0058E6C8__001939D8() * D_0062BA40__001939D8 - one) + D_0062BA2C__001939D8;
    } else if (func_00103540__001939D8(call_001939D8(self, 0x60), 0) != 0) {
        u8 *mover = call_001939D8(self, 0x60);
        m = matrix_001939D8(func_0040FD8C__001939D8(*(u8 **)(self + 0x100) + 0x5C));
        func_00105170__001939D8(mover, m + 12, D_0062BA44__001939D8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001939D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 func_001EF30C__0019419C(void *, s32) __asm__("func_001EF30C");
extern "C" void * func_00202480__0019419C(void *, s32) __asm__("func_00202480");
extern "C" void func_002024F8__0019419C(void *, void *, s32) __asm__("func_002024F8");
extern "C" void func_0020260C__0019419C(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" s32 func_0040FD8C__0019419C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__0019419C(void *) __asm__("func_0040FFA8");
extern "C" void *func_003C7EA0__0019419C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0019419C(void *arg0, s32 arg1) {
    s32 *var_19;
    s32 temp_18;
    s32 var_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (arg1 == 6) {
        var_19 = arg0 + 0x16C;
        var_20 = 0;
        do {
            temp_18 = func_0040FFA8__0019419C(*var_19 + 0xC);
            temp_2 = func_00202480__0019419C(func_003C7EA0__0019419C(0x68), (s32) arg0);
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
            if (func_0040FD8C__0019419C(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) {
                func_0020260C__0019419C(temp_2, (void *) temp_18, func_0040FD8C__0019419C(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), 0);
            } else {
                func_002024F8__0019419C(temp_2, (void *) temp_18, 0);
            }
            temp_3 = M2C_FIELD(arg0, void **, 0x10);
            var_19 += 1;
            var_20 -= 1;
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
        } while (var_20 >= 0);
        return;
    }
    func_001EF30C__0019419C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019419C);
#endif

extern "C" f32 func_001F071C__001942C0(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__001942C0(s32) __asm__("func_0040FD8C");

extern "C" f32 func_001942C0(void *arg0, s32 arg1) {
    if (func_0040FD8C__001942C0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    if (arg1 != 6) {
        return func_001F071C__001942C0(arg0, arg1);
    }
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.35 */
extern "C" s32 func_001EB6A4__0019432C(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__0019432C(void *, s32) __asm__("func_001F1890");
extern "C" f32 func_0032205C__0019432C(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__0019432C(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__0019432C(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 D_005E0580__0019432C __asm__("D_005E0580");

extern "C" s32 func_0019432C(void *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    s32 var_18;
    void *temp_2;
    void *temp_2_2;

    s32 r_0;
    var_18 = 0;
    if (D_005E0580__0019432C < 0) {
        goto block_2;
    }
    r_0 = func_001EB6A4__0019432C(M2C_FIELD(arg0, s32 *, 0x100));
    if (r_0 >= D_005E0580__0019432C) {
        goto block_3;
    }
block_2:
    var_18 = 1;
block_3:
    if (var_18 == 0) {
        goto block_14;
    }
    if (arg1 == 6) {
        goto block_6;
    }
    goto block_12;
block_6:
    temp_f20 = func_0032205C__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(temp_f20 <= M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x21C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x218), 6))) {
        goto block_13;
    }
    temp_f20_2 = func_0032205C__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK), 0x214)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x210), 6) <= temp_f20_2)) {
        goto block_13;
    }
    if (!(fabsf(func_003225EC__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.34906587f)) {
        goto block_13;
    }
    if (func_003226F0__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) == 0) {
        goto block_13;
    }
    return 1;
block_12:
    return func_001F1890__0019432C(arg0, arg1);
block_13:
block_14:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019432C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.98 */
/* ghidra */
struct code__0019448C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2710__0019448C __asm__("D_005E2710");
extern "C" void func_003B239C__0019448C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0019448C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FD50__0019448C(void *) __asm__("func_0040FD50");

extern "C" void func_0019448C(int *param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u32 &uStack_54 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x30);
  u32 &uStack_4c = *(u32 *)(_frame + 0x34);
  u32 &uStack_48 = *(u32 *)(_frame + 0x38);
  u32 &uStack_44 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  int &iStack_3c = *(int *)(_frame + 0x44);
  u32 &uStack_38 = *(u32 *)(_frame + 0x48);
  u32 &uStack_34 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x50);
  u32 &uStack_2c = *(u32 *)(_frame + 0x54);
  char &cStack_28 = *(char *)(_frame + 0x58);
  char &cStack_27 = *(char *)(_frame + 0x59);
  char &cStack_26 = *(char *)(_frame + 0x5A);
  char &cStack_25 = *(char *)(_frame + 0x5B);
  
  iVar2 = (**(code__0019448C **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  func_003B239C__0019448C(auStack_80);
  cStack_28 = '\0';
  cStack_27 = '\0';
  cStack_26 = '\0';
  cStack_25 = '\0';
  uStack_34 = *(u32 *)(iVar2 + 0x9c);
  uStack_60 = *(u32 *)(iVar2 + 0x70);
  uStack_5c = *(u32 *)(iVar2 + 0x74);
  uStack_58 = *(u32 *)(iVar2 + 0x78);
  uStack_54 = *(u32 *)(iVar2 + 0x7c);
  uStack_50 = *(u32 *)(iVar2 + 0x80);
  uStack_4c = *(u32 *)(iVar2 + 0x84);
  uStack_48 = *(u32 *)(iVar2 + 0x88);
  uStack_44 = *(u32 *)(iVar2 + 0x8c);
  uStack_40 = *(u32 *)(iVar2 + 0x90);
  iStack_3c = *(int *)(iVar2 + 0x94);
  uStack_38 = *(u32 *)(iVar2 + 0x98);
  uStack_30 = *(u32 *)(iVar2 + 0xa0);
  uStack_2c = *(u32 *)(iVar2 + 0xa4);
  if (*(char *)(iVar2 + 0xa8) != '\0') {
    cStack_28 = *(char *)(iVar2 + 0xa8);
  }
  if (*(char *)(iVar2 + 0xa9) != '\0') {
    cStack_27 = *(char *)(iVar2 + 0xa9);
  }
  if (*(char *)(iVar2 + 0xaa) != '\0') {
    cStack_26 = *(char *)(iVar2 + 0xaa);
  }
  if (*(char *)(iVar2 + 0xab) != '\0') {
    cStack_25 = *(char *)(iVar2 + 0xab);
  }
  if ((u8 *)(iVar2 + 0x50) != auStack_80) {
    func_003B23C4__0019448C(auStack_80,(u8 *)(iVar2 + 0x50));
  }
  bVar1 = true;
  iVar2 = *(int *)(D_005E2710__0019448C + 0x1c8);
  iVar3 = func_0040FD50__0019448C(&uStack_30);
  if ((iVar3 != iVar2) && (iStack_3c == 6)) {
    bVar1 = false;
  }
  if (bVar1) {
    iVar2 = (**(code__0019448C **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
    *(u32 *)(iVar2 + 0x9c) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019448C);
#endif

extern "C" void func_00194608(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_0019461C(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_00194624(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_00194640(void) {
    func_001F2504();
}

/* m2c --context */
extern "C" void func_001F2528__0019465C(s32) __asm__("func_001F2528");
extern "C" s32 func_0030E600__0019465C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0019465C(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0019465C(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_0030E600__0019465C(func_0030F1FC__0019465C(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x178));
    func_001F2528__0019465C((s32) arg0);
}

/* m2c --context */
extern "C" void func_0019448C__001946B0(void *) __asm__("func_0019448C");
extern "C" void func_001F2544__001946B0(void *) __asm__("func_001F2544");
extern "C" s32 func_0030E51C__001946B0(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__001946B0(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_001946B0(void *arg0) {
    void *temp_3;

    func_001F2544__001946B0(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = func_0030E51C__001946B0(func_0030F1FC__001946B0(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), (s32) func_0019448C__001946B0, (s32) arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001EB8D0__00194718(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 D_005E1CB8__00194718 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CC10__00194718 __asm__("D_0062CC10");

extern "C" s32 *func_00194718(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001EB8D0__00194718(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CC10__00194718;
    if (D_005E1CB8__00194718 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x124) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~4);
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~2);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194718);
#endif

extern "C" M2C_UNK func_001EBC44__00194834(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0062CC10__00194834 __asm__("D_0062CC10");

extern "C" void func_00194834(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CC10__00194834;
    func_001EBC44__00194834(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 357/357 seeds, cover 0.99 */
/* ghidra */
struct code_0019485C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_00121270__0019485C(void *, s32) __asm__("func_00121270");
extern "C" s32 * func_00121CD0__0019485C(s32, s32) __asm__("func_00121CD0");
extern "C" void func_00123528__0019485C(s32, void *, void *) __asm__("func_00123528");
extern "C" void func_001EC314__0019485C(void *, f32) __asm__("func_001EC314");
extern "C" void func_003B239C__0019485C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0019485C(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_0062BA68__0019485C __asm__("D_0062BA68");
extern "C" u8 D_0062BA80__0019485C __asm__("D_0062BA80");
extern "C" void func_0019485C(void *param_1,float param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  piVar1 = (int *)(**(code_0019485C **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar4 = (**(code_0019485C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
  if (lVar4 == 0) {
    iVar2 = *(int *)((int)param_1 + 0x168);
  }
  else {
    piVar1 = (int *)(**(code_0019485C **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    pvVar3 = (void *)(**(code_0019485C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
    func_00121270__0019485C(pvVar3,1);
    iVar2 = *(int *)((int)param_1 + 0x168);
  }
  if (iVar2 == 0) {
    piVar1 = (int *)(**(code_0019485C **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar4 = (**(code_0019485C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
    func_003B239C__0019485C(auStack_50);
    func_003B2608__0019485C(auStack_50,((s32)&D_0062BA68__0019485C),0x2f);
    pvVar3 = func_00121CD0__0019485C(lVar4,(s32)(int)auStack_50);
    *(void **)((int)param_1 + 0x168) = pvVar3;
    iVar2 = *(int *)((int)param_1 + 0x16c);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x16c);
  }
  iVar5 = *(int *)((int)param_1 + 0x10);
  if (iVar2 == 0) {
    piVar1 = (int *)(**(code_0019485C **)(iVar5 + 100))((int)param_1 + (int)*(short *)(iVar5 + 0x60));
    lVar4 = (**(code_0019485C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
    func_003B239C__0019485C(auStack_50);
    func_003B2608__0019485C(auStack_50,((s32)&D_0062BA80__0019485C),0x2f);
    pvVar3 = func_00121CD0__0019485C(lVar4,(s32)(int)auStack_50);
    *(void **)((int)param_1 + 0x16c) = pvVar3;
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  piVar1 = (int *)(**(code_0019485C **)(iVar5 + 100))((int)param_1 + (int)*(short *)(iVar5 + 0x60));
  lVar4 = (**(code_0019485C **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
  func_00123528__0019485C(lVar4,*(void **)((int)param_1 + 0x168),(void *)0x0);
  func_001EC314__0019485C(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019485C);
#endif

extern "C" M2C_UNK func_001EC830();

extern "C" void func_00194A0C(void) {
    func_001EC830();
}

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00194A28(void) {
    func_001ECDF4();
}

extern "C" M2C_UNK func_001ED224();

extern "C" void func_00194A44(void) {
    func_001ED224();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.15 */
extern "C" M2C_UNK func_001EF30C__00194A60(void *, s32) __asm__("func_001EF30C");
extern "C" void *func_00201E28__00194A60(s32, void *) __asm__("func_00201E28");
extern "C" M2C_UNK func_00201E90__00194A60(void *, s32, s32) __asm__("func_00201E90");
extern "C" M2C_UNK func_00201EF8__00194A60(void *, s32, s32) __asm__("func_00201EF8");
extern "C" M2C_UNK func_0030AD58__00194A60(void *) __asm__("func_0030AD58");
extern "C" s32 func_003226F0__00194A60(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 func_003C7EA0__00194A60(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__00194A60(s32) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__00194A60(s32) __asm__("func_0040FFA8");

extern "C" void func_00194A60(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_19;
    s32 var_3;
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    if (arg1 == 6) {
        temp_2 = func_00201E28__00194A60(func_003C7EA0__00194A60(0x58), arg0);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
        if ((func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != NULL) && (func_003226F0__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0x21, 0, 0) != 0)) {
            var_19 = func_0040FFA8__00194A60(M2C_FIELD(arg0, s32 *, 0x168) + 0xC);
            var_4 = M2C_FIELD(arg0, void **, 0x100) + 0x5C;
            goto block_7;
        }
        if ((func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x118) != NULL) && (func_003226F0__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x110, 0x21, 0, 0) != 0)) {
            var_19 = func_0040FFA8__00194A60(M2C_FIELD(arg0, s32 *, 0x168) + 0xC);
            var_4 = M2C_FIELD(arg0, void **, 0x100) + 0x118;
block_7:
            temp_2_4 = func_0040FD8C__00194A60(var_4);
            if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__00194A60(temp_2_4);
            }
            func_00201EF8__00194A60(temp_2, var_19, M2C_FIELD(temp_2_4, s32 *, 0x30) + 0x30);
        } else {
            if (func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != NULL) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0x168);
                var_19 = func_0040FFA8__00194A60(temp_4 + 0xC);
                func_00201EF8__00194A60(temp_2, var_19, M2C_FIELD(arg0, void **, 0x100) + 0x288);
            } else {
                temp_4 = M2C_FIELD(arg0, s32 *, 0x168);
                func_00201E90__00194A60(temp_2, func_0040FFA8__00194A60(temp_4 + 0xC), (s32)0);
            }
        }
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x24);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2BC) = var_3;
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
        return;
    }
    func_001EF30C__00194A60(arg0, (s32)arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194A60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 389/389 seeds, cover 0.87; arm 24/24 states, cover 0.16 */
/* ghidra */
struct code_00194C44 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0062BA98__00194C44 __asm__("D_0062BA98");
extern "C" float D_0062BA9C__00194C44 __asm__("D_0062BA9C");
extern "C" float D_0062BAA0__00194C44 __asm__("D_0062BAA0");
extern "C" float D_0062BAA4__00194C44 __asm__("D_0062BAA4");
extern "C" u32 D_0062BAA8__00194C44 __asm__("D_0062BAA8");
extern "C" u32 D_0062BAAC__00194C44 __asm__("D_0062BAAC");
extern "C" f32 func_001F071C__00194C44(void *, s32) __asm__("func_001F071C");
extern "C" void func_0030AD58__00194C44(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__00194C44(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_003222CC__00194C44(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__00194C44(void *) __asm__("func_0040FD8C");

extern "C" float func_00194C44(void *param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  float *pfVar3;
  s32 lVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  lVar4 = func_0040FD8C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
  if (lVar4 == 0) {
LAB_00194ec4:
    fVar8 = 0.0f;
  }
  else {
    if (param_2 == 1) {
      lVar4 = func_0040FD8C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
      iVar2 = *(int *)lVar4;
      lVar4 = (**(code_00194C44 **)(iVar2 + 0x20c))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x208));
      if (lVar4 != 0) {
        lVar4 = func_0040FD8C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
        iVar2 = *(int *)lVar4;
        iVar2 = (**(code_00194C44 **)(iVar2 + 0x214))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x210));
        if (*(char *)(iVar2 + 0x25) == '\0') goto LAB_00194ec4;
      }
    }
    else if (param_2 == 6) {
      lVar4 = func_0040FD8C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
      iVar2 = *(int *)lVar4;
      lVar4 = (**(code_00194C44 **)(iVar2 + 0x20c))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x208));
      if (lVar4 == 0) {
        iVar2 = *(int *)((int)param_1 + 0x10);
      }
      else {
        lVar4 = func_0040FD8C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
        iVar2 = *(int *)lVar4;
        iVar2 = (**(code_00194C44 **)(iVar2 + 0x214))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0x210));
        if (*(char *)(iVar2 + 0x25) == '\0') {
          return 0.0f;
        }
        iVar2 = *(int *)((int)param_1 + 0x10);
      }
      bVar1 = false;
      fVar8 = (float)(**(code_00194C44 **)(iVar2 + 0x21c))((int)param_1 + (int)*(short *)(iVar2 + 0x218),6);
      iVar2 = *(int *)((int)param_1 + 0x100);
      lVar4 = func_0040FD8C__00194C44((void *)(iVar2 + 0x5c));
      if (lVar4 != 0) {
        lVar4 = func_0040FD8C__00194C44((void *)(iVar2 + 0x5c));
        pvVar5 = (void *)lVar4;
        if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
          fVar9 = *(float *)(iVar2 + 0x3b0);
        }
        else {
          func_0030AD58__00194C44(pvVar5);
          fVar9 = *(float *)(iVar2 + 0x3b0);
        }
        if (fVar9 <= D_0062BA98__00194C44) {
          bVar1 = true;
        }
        else {
          fVar6 = *(float *)(*(int *)((int)pvVar5 + 0x30) + 0x30) - *(float *)(iVar2 + 0x3a4);
          fVar7 = *(float *)(*(int *)((int)pvVar5 + 0x30) + 0x38) - *(float *)(iVar2 + 0x3ac);
          bVar1 = fVar6 * fVar6 + fVar7 * fVar7 < (fVar9 + fVar8) * (fVar9 + fVar8);
        }
      }
      fVar8 = D_0062BA9C__00194C44;
      if (bVar1) {
        fVar9 = func_0032205C__00194C44((void *)(*(int *)((int)param_1 + 0x100) + 0x54),0);
        if (M2C_ABS(fVar9) < fVar8) {
          return 0.0f;
        }
        fVar9 = func_003222CC__00194C44((s32)(*(int *)((int)param_1 + 0x100) + 0x54),0);
        if (M2C_ABS(fVar9) <= D_0062BAA0__00194C44) {
          fVar8 = func_003222CC__00194C44((s32)(*(int *)((int)param_1 + 0x100) + 0x54),0);
          if (D_0062BAA4__00194C44 < M2C_ABS(fVar8)) {
            pfVar3 = (float *)&D_0062BAA8__00194C44;
          }
          else {
            pfVar3 = (float *)&D_0062BAAC__00194C44;
          }
          return *pfVar3;
        }
        return fVar8;
      }
      goto LAB_00194ec4;
    }
    fVar8 = func_001F071C__00194C44(param_1,param_2);
  }
  return fVar8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194C44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E0580;
extern "C" s32 func_001EB6A4__00194F08(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__00194F08(void *, s32) __asm__("func_001F1890");

extern "C" s32 func_00194F08(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  s32 uVar3;
  
  bVar1 = false;
  if ((D_005E0580 < 0) ||
     (iVar2 = func_001EB6A4__00194F08(*(u32 *)((int)param_1 + 0x100)), iVar2 < D_005E0580)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = func_001F1890__00194F08(param_1,param_2);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194F08);
#endif

extern "C" void func_00194F90(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_00194FA4(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_00194FAC(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_00194FC8(void) {
    func_001F2504();
}

extern "C" M2C_UNK func_001F2528();

extern "C" void func_00194FE4(void) {
    func_001F2528();
}

extern "C" s16 func_001F2544__00195000(void *) __asm__("func_001F2544");
extern "C" void func_00195000(void *arg0)
{
  func_001F2544__00195000(arg0);
  *((u32 *) (((u8 *) arg0) + 0x168)) = 0;
  *((s32 *) (0x16C + ((u8 *) arg0))) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_0019502C(s32 param_1,int param_2) {
  return *(int *)(param_2 + 0x74) < 3 && 0 < *(int *)(param_2 + 0x74);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019502C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1662/1662 seeds, cover 0.78; arm 24/24 states, cover 0.06 (drafted by LLM) */
extern "C" u8 D_00629BA8__00195048[] __asm__("D_00629BA8");
extern "C" f32 D_0062BAB4__00195048 __asm__("D_0062BAB4");
extern "C" f32 D_0062BAB8__00195048 __asm__("D_0062BAB8");
extern "C" f32 D_0062BABC__00195048 __asm__("D_0062BABC");
extern "C" f32 D_0062BAC0__00195048 __asm__("D_0062BAC0");
extern "C" f32 D_005DFADC__00195048 __asm__("D_005DFADC");
extern "C" f32 D_005DFAE0__00195048 __asm__("D_005DFAE0");
extern "C" s32 D_005E26BC__00195048 __asm__("D_005E26BC");
extern "C" s32 D_005E26C0__00195048 __asm__("D_005E26C0");
extern "C" u8 D_005E26C8__00195048[] __asm__("D_005E26C8");
extern "C" u8 D_005E26D8__00195048[] __asm__("D_005E26D8");
extern "C" u8 D_006817C8__00195048[] __asm__("D_006817C8");
extern "C" u8 D_00681AF8__00195048[] __asm__("D_00681AF8");

extern "C" s32 func_00106CC4__00195048(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00128610__00195048(void *, void *, s32) __asm__("func_00128610");
extern "C" void func_0013A734__00195048(void *) __asm__("func_0013A734");
extern "C" u8 *func_00159C7C__00195048(void *) __asm__("func_00159C7C");
extern "C" u8 *func_00159CD4__00195048(void *) __asm__("func_00159CD4");
extern "C" void func_002FCA18__00195048(void *, s32) __asm__("func_002FCA18");
extern "C" void func_00302150__00195048(void *) __asm__("func_00302150");
extern "C" void func_0030245C__00195048(void *, s32) __asm__("func_0030245C");
extern "C" u8 *func_00302900__00195048(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__00195048(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00195048(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030D28C__00195048(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" void func_00314594__00195048(void *, f32) __asm__("func_00314594");
extern "C" void func_00314A98__00195048(void *, s32) __asm__("func_00314A98");
extern "C" void func_00314DEC__00195048(void *, s32) __asm__("func_00314DEC");
extern "C" u8 *func_00339458__00195048(void *) __asm__("func_00339458");
extern "C" s32 func_0039CC9C__00195048(void *, void *, void *) __asm__("func_0039CC9C");
extern "C" void func_003B2608__00195048(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__00195048(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__00195048(void *) __asm__("func_0040FFA8");
extern "C" u8 *func_00427378__00195048(void *, s32) __asm__("func_00427378");
extern "C" void func_00448F88__00195048(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0056AE5C__00195048(void *, void *, s32, void *, void *) __asm__("func_0056AE5C");
extern "C" void func_0056AFE8__00195048(void *) __asm__("func_0056AFE8");

extern "C" s32 func_00195048(u8 *self, u8 *context, u8 *event, s32 arg3,
                             s32 handle, s32 arg5, u8 *result, s32 begin,
                             s32 cancel)
{
    u8 frame[0x140] __attribute__((aligned(16)));
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *component;
    u8 *owner;
    u8 *target;
    u8 *body;
    u8 *node;
    u8 *matrix;
    u8 *position;
    u8 *axis;
    u8 *entry;
    u8 *adjusted;
    u8 *source;
    u8 *dest;
    u8 *temp;
    u8 *offset;
    s32 valid;
    s32 mode;
    s32 i;
    s32 j;
    s32 pass;
    f32 x;
    f32 y;
    f32 z;
    f32 scale;
    f32 a;
    f32 b;
    f32 c;

    *(s32 *)(frame + 0x130) = handle;
    obj = func_0040FD8C__00195048(frame + 0x130);

    vt = *(u8 **)(self + 0x10);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    valid = func_00128610__00195048(other, obj, 0);

    mode = *(s32 *)(event + 0x74);
    if (mode == 1) {
        if (!begin && !cancel && valid)
            func_0013A734__00195048(context + 0x164);
        return 0;
    }

    if (mode != 2)
        return 0;

    if (begin) {
        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        func_00314A98__00195048(other, *(s32 *)(frame + 0x130));

        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        *(u32 *)(other + 0x68) &= 0xFBFFFFFFU;

        if (!obj)
            return 0;

        vt = *(u8 **)obj;
        if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228)))
            return 0;

        vt = *(u8 **)obj;
        component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));

        if (*(u32 *)(component + 0x0C) & 0x80000)
            func_0030245C__00195048(component, 0);

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                obj + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                obj + *(s16 *)(vt + 0x210));

            if (*(u8 **)(other + 0x44)) {
                vt = *(u8 **)obj;
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                    obj + *(s16 *)(vt + 0x210));
                node = *(u8 **)(other + 0x44);
                vt = *(u8 **)(node + 0x150);
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2A4))(
                    node + *(s16 *)(vt + 0x2A0), 1, 1);
            }

            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                obj + *(s16 *)(vt + 0x210));

            func_003B2608__00195048(frame + 0x10, D_00629BA8__00195048, 1);
            if (func_00106CC4__00195048(other, frame + 0x10, 0xB, 0x208,
                              0, 0, 0, 0, 1)) {
                func_00314594__00195048(obj, 0.0f);
                vt = *(u8 **)obj;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(
                    obj + *(s16 *)(vt + 0x470), 0xB);
            }
        }

        *(u32 *)(component + 0x0C) &= 0xFFFFFDFFU;
        func_002FCA18__00195048(component, 1);

        owner = func_0040FFA8__00195048(*(u8 **)(self + 0x16C) + 0x0C);
        target = func_00339458__00195048(owner);

        if (*(u32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__00195048(obj);

        matrix = *(u8 **)(obj + 0x30);
        *(s32 *)(frame + 0x20) = 0;
        *(f32 *)(frame + 0x24) = D_0062BAB4__00195048;
        *(s32 *)(frame + 0x28) = 0;
        *(f32 *)(frame + 0x10) =
            *(f32 *)(matrix + 0x30) + *(f32 *)(frame + 0x20);
        *(f32 *)(frame + 0x18) = *(f32 *)(matrix + 0x38);
        *(f32 *)(frame + 0x14) =
            *(f32 *)(matrix + 0x34) + *(f32 *)(frame + 0x24);

        if (*(u32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__00195048(target);
        position = *(u8 **)(target + 0x30) + 0x30;

        if (*(u32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__00195048(target);
        axis = *(u8 **)(target + 0x30) + 0x20;

        scale = D_0062BAB8__00195048;
        x = *(f32 *)(axis + 0x00) * scale;
        z = *(f32 *)(axis + 0x08) * scale;
        y = *(f32 *)(axis + 0x04) * scale;
        *(f32 *)(frame + 0x30) = x;
        *(f32 *)(frame + 0x38) = z;
        *(f32 *)(frame + 0x34) = y;

        x = *(f32 *)(position + 0x00) + x;
        z = *(f32 *)(position + 0x08) + z;
        y = *(f32 *)(position + 0x04) + y;
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x24) = y;

        *(f32 *)(frame + 0x30) = x - *(f32 *)(frame + 0x10);
        *(f32 *)(frame + 0x34) = y - *(f32 *)(frame + 0x14);
        *(f32 *)(frame + 0x38) = z - *(f32 *)(frame + 0x18);

        other = func_00159CD4__00195048(self);
        *(f32 *)(frame + 0x88) = -*(f32 *)(other + 0x08);
        *(f32 *)(frame + 0x80) = -*(f32 *)(other + 0x00);
        *(f32 *)(frame + 0x84) = -*(f32 *)(other + 0x04);

        other = func_00159C7C__00195048(self);
        if (*(u32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__00195048(obj);

        matrix = *(u8 **)(obj + 0x30);
        *(f32 *)(frame + 0x90) =
            *(f32 *)(matrix + 0x30) + *(f32 *)(frame + 0x30);
        *(f32 *)(frame + 0x94) =
            *(f32 *)(matrix + 0x34) + *(f32 *)(frame + 0x34);
        *(f32 *)(frame + 0x98) =
            *(f32 *)(matrix + 0x38) + *(f32 *)(frame + 0x38);

        func_00448F88__00195048(frame + 0x40, frame + 0x80, other, frame + 0x90);
        func_0030C9E8__00195048(obj, frame + 0x40);

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(
                obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *))*(u32 *)(vt + 0x524))(
                obj + *(s16 *)(vt + 0x520));
        }

        if (!(*(u32 *)(component + 0x0C) & 0x80000))
            func_00302150__00195048(component);

        body = func_00302900__00195048(component);
        node = func_00427378__00195048(body + 0x480, 0);
        if (!node)
            node = obj;

        func_0030D28C__00195048(node, frame + 0x80, frame + 0xA0, frame + 0xB0);

        if (*(u32 *)(node + 0x08) & 0x10000000)
            func_0030AD58__00195048(node);

        matrix = *(u8 **)(node + 0x30);
        scale = D_0062BABC__00195048;
        z = *(f32 *)(frame + 0xB8) * scale;
        x = *(f32 *)(frame + 0xB0) * scale;
        y = *(f32 *)(frame + 0xB4) * scale;
        *(f32 *)(frame + 0xE8) = z;
        *(f32 *)(frame + 0xE0) = x;
        *(f32 *)(frame + 0xE4) = y;

        scale = D_0062BAC0__00195048;
        c = *(f32 *)(frame + 0xA8) * scale;
        a = *(f32 *)(frame + 0xA0) * scale;
        b = *(f32 *)(frame + 0xA4) * scale;

        x = *(f32 *)(matrix + 0x30) + x;
        y = *(f32 *)(matrix + 0x34) + y;
        z = *(f32 *)(matrix + 0x38) + z;
        *(f32 *)(frame + 0xF0) = a;
        *(f32 *)(frame + 0xF4) = b;
        *(f32 *)(frame + 0xD0) = x;
        *(f32 *)(frame + 0xD8) = z;
        *(f32 *)(frame + 0xC8) = z + c;
        *(f32 *)(frame + 0xD4) = y;
        *(f32 *)(frame + 0xF8) = c;
        *(f32 *)(frame + 0x10) = x + a;
        *(f32 *)(frame + 0xC0) = x + a;
        *(f32 *)(frame + 0xC4) = y + b;
        *(f32 *)(frame + 0x14) = y + b;
        *(f32 *)(frame + 0x18) = *(f32 *)(frame + 0xC8);

        func_0056AFE8__00195048(body);
        *(s32 *)(body + 0x1A4C) = 0;

        for (pass = 0; pass < 3; ++pass) {
            if (pass == 0) {
                source = frame + 0x20;
                position = frame + 0x10;
                dest = frame + 0xC0;
            } else {
                offset = frame + (pass == 1 ? 0xA0 : 0x80);
                source = frame + 0xC0;
                position = frame + 0xD0;
                dest = frame + (pass == 1 ? 0x100 : 0xE0);

                for (i = 0; i < 12; i += 4) {
                    *(f32 *)(source + i) =
                        *(f32 *)(frame + 0x20 + i) + *(f32 *)(offset + i);
                }
                for (i = 0; i < 12; i += 4) {
                    *(f32 *)(position + i) =
                        *(f32 *)(frame + 0x10 + i) + *(f32 *)(offset + i);
                }
            }

            matrix = *(u8 **)(target + 0x30);
            temp = dest + 0x10;

            *(f32 *)(temp + 0x00) = *(f32 *)(source + 0x00);
            *(f32 *)(temp + 0x04) = *(f32 *)(source + 0x04);
            *(f32 *)(temp + 0x08) = *(f32 *)(source + 0x08);

            x = *(f32 *)(temp + 0x00) - *(f32 *)(matrix + 0x30);
            *(f32 *)(temp + 0x00) = x;
            y = *(f32 *)(temp + 0x04) - *(f32 *)(matrix + 0x34);
            *(f32 *)(temp + 0x04) = y;
            z = *(f32 *)(temp + 0x08) - *(f32 *)(matrix + 0x38);
            *(f32 *)(temp + 0x08) = z;

            for (j = 0; j < 3; ++j) {
                axis = matrix + j * 0x10;
                *(f32 *)(dest + j * 4) =
                    (x * *(f32 *)(axis + 0x00) +
                     y * *(f32 *)(axis + 0x04)) +
                    z * *(f32 *)(axis + 0x08);
            }

            other = *(u8 **)(body + 0x28);
            other = *(u8 **)other;
            temp = dest + 0x20;

            *(f32 *)(temp + 0x00) = *(f32 *)(position + 0x00);
            *(f32 *)(temp + 0x04) = *(f32 *)(position + 0x04);
            *(f32 *)(temp + 0x08) = *(f32 *)(position + 0x08);

            x = *(f32 *)(temp + 0x00) - *(f32 *)(other + 0x30);
            *(f32 *)(temp + 0x00) = x;
            y = *(f32 *)(temp + 0x04) - *(f32 *)(other + 0x34);
            *(f32 *)(temp + 0x04) = y;
            z = *(f32 *)(temp + 0x08) - *(f32 *)(other + 0x38);
            *(f32 *)(temp + 0x08) = z;

            c = (x * *(f32 *)(other + 0x20) +
                 y * *(f32 *)(other + 0x24)) +
                z * *(f32 *)(other + 0x28);
            a = (x * *(f32 *)(other + 0x00) +
                 y * *(f32 *)(other + 0x04)) +
                z * *(f32 *)(other + 0x08);
            b = (x * *(f32 *)(other + 0x10) +
                 y * *(f32 *)(other + 0x14)) +
                z * *(f32 *)(other + 0x18);

            *(f32 *)(dest + 0x18) = c;
            *(f32 *)(dest + 0x10) = a;
            *(f32 *)(dest + 0x14) = b;

            func_0056AE5C__00195048(body, matrix, 0, dest, dest + 0x10);
            *(s32 *)(body + 0x1A4C) = 1;
        }

        return 0;
    }

    if (cancel) {
        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        func_00314DEC__00195048(other, *(s32 *)(frame + 0x130));

        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        *(u32 *)(other + 0x68) &= 0xFBFFFFFFU;

        if (!obj)
            return 0;

        vt = *(u8 **)obj;
        if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228)))
            return 0;

        vt = *(u8 **)obj;
        component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));

        if (*(u32 *)(component + 0x0C) & 0x80000) {
            vt = *(u8 **)obj;
            component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));
            body = func_00302900__00195048(component);
            func_0056AFE8__00195048(body);
            *(s32 *)(body + 0x1A4C) = 0;
        }
        return 0;
    }

    vt = *(u8 **)(self + 0x10);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (!(*(u32 *)(other + 0x68) & 0x04000000))
        return 0;

    vt = *(u8 **)(self + 0x10);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    *(u32 *)(other + 0x68) &= 0xFBFFFFFFU;

    z = *(f32 *)(D_006817C8__00195048 + 0x08);
    y = *(f32 *)(D_006817C8__00195048 + 0x04);
    x = *(f32 *)(D_006817C8__00195048 + 0x00);
    *(f32 *)(D_005E26D8__00195048 + 0x00) = x;
    *(f32 *)(D_005E26D8__00195048 + 0x08) = z;
    *(f32 *)(D_005E26C8__00195048 + 0x00) = x;
    D_005E26C0__00195048 = 0;
    *(f32 *)(D_005E26C8__00195048 + 0x08) = z;
    *(f32 *)(D_005E26D8__00195048 + 0x04) = y;
    *(f32 *)(D_005E26C8__00195048 + 0x04) = y;
    D_005E26BC__00195048 = 1;

    owner = func_0040FFA8__00195048(*(u8 **)(self + 0x16C) + 0x0C);
    vt = *(u8 **)(self + 0x10);
    entry = *(u8 **)owner + 0x588;
    adjusted = owner + *(s16 *)(entry + 0x00);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    ((void (*)(void *, void *))*(u32 *)(entry + 0x04))(adjusted, other);

    vt = *(u8 **)(self + 0x10);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    func_00314DEC__00195048(other, *(s32 *)(frame + 0x130));

    if (obj) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)obj;
            component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));

            if (*(u32 *)(component + 0x0C) & 0x80000) {
                vt = *(u8 **)obj;
                component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    obj + *(s16 *)(vt + 0x230));
                body = func_00302900__00195048(component);
                func_0056AFE8__00195048(body);
                *(s32 *)(body + 0x1A4C) = 0;
            }

            owner = func_0040FFA8__00195048(*(u8 **)(self + 0x16C) + 0x0C);
            func_0039CC9C__00195048(frame + 0x20, owner, owner + 0x378);

            scale = *(f32 *)(owner + 0x384) * D_005DFADC__00195048;
            *(f32 *)(frame + 0x10) = scale * *(f32 *)(frame + 0x20);
            *(f32 *)(frame + 0x18) = scale * *(f32 *)(frame + 0x28);
            *(f32 *)(frame + 0x14) = scale * *(f32 *)(frame + 0x24);

            vt = *(u8 **)obj;
            component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));

            vt = *(u8 **)component;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(
                component + *(s16 *)(vt + 0x60),
                frame + 0x10, 1, D_00681AF8__00195048, 0);

            vt = *(u8 **)obj;
            component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));

            other = *(u8 **)(owner + 0x394);
            a = D_005DFAE0__00195048;
            b = *(f32 *)(other + 0xE4);
            *(f32 *)(component + 0xC8) = a;
            *(f32 *)(component + 0xCC) = b;
        }
    }

    *result = 1;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00195048);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2, arg3 on to func_001E8720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00195DB0(...);
extern "C" int D_005E1CB8__00195DB0 __asm__("D_005E1CB8");
extern "C" u32 D_0062BAC4__00195DB0 __asm__("D_0062BAC4");
extern "C" u32 D_0062BAC8__00195DB0 __asm__("D_0062BAC8");
extern "C" u32 D_0062BACC__00195DB0 __asm__("D_0062BACC");
extern "C" u32 D_0062BAD0__00195DB0 __asm__("D_0062BAD0");
extern "C" u32 D_0062BAD4__00195DB0 __asm__("D_0062BAD4");
extern "C" u32 D_0062BADC__00195DB0 __asm__("D_0062BADC");
extern "C" u32 D_0062BAD8__00195DB0 __asm__("D_0062BAD8");
extern "C" u32 D_0062BAE0__00195DB0 __asm__("D_0062BAE0");
extern "C" u32 D_0062BAE4__00195DB0 __asm__("D_0062BAE4");
extern "C" u32 D_0062BAEC__00195DB0 __asm__("D_0062BAEC");
extern "C" u32 D_0062BAE8__00195DB0 __asm__("D_0062BAE8");
extern "C" u32 D_0062BAF0__00195DB0 __asm__("D_0062BAF0");
extern "C" u32 D_0062BAF4__00195DB0 __asm__("D_0062BAF4");
extern "C" u8 D_0062C938__00195DB0 __asm__("D_0062C938");
extern "C" s32 * func_001E8720__00195DB0(s32, s32, s32, s32) __asm__("func_001E8720");

extern "C" s32 func_00195DB0(s32 param_1, s32 arg1, s32 arg2, s32 arg3) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  u32 *puVar14;
  u32 *puVar15;
  u32 *puVar16;
  int iVar17;
  int iVar18;
  
  func_001E8720__00195DB0(param_1, arg1, arg2, arg3);
  iVar18 = (int)param_1;
  *(u8 **)(iVar18 + 0x10) = &D_0062C938__00195DB0;
  *(u32 *)(iVar18 + 300) = 0;
  *(u32 *)(iVar18 + 0x128) = 0;
  *(u32 *)(iVar18 + 0x134) = 0;
  *(u8 *)(iVar18 + 0x14c) = 0;
  *(u32 *)(iVar18 + 0x130) = 0;
  iVar17 = D_005E1CB8__00195DB0;
  *(u32 *)(iVar18 + 0x144) = 0;
  *(u32 *)(iVar18 + 0x148) = 0;
  if (iVar17 == 0) {
    puVar16 = (u32 *)(iVar18 + 0x120);
    puVar15 = (u32 *)(iVar18 + 0x118);
    puVar14 = (u32 *)(iVar18 + 0x110);
    iVar17 = 1;
    do {
      *puVar14 = 0;
      iVar17 = iVar17 + -1;
      *puVar15 = 0;
      puVar14 = puVar14 + 1;
      *puVar16 = 0;
      uVar1 = D_0062BAC4__00195DB0;
      puVar15 = puVar15 + 1;
      puVar16 = puVar16 + 1;
    } while (-1 < iVar17);
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 0x10000;
    uVar4 = D_0062BAD0__00195DB0;
    uVar3 = D_0062BACC__00195DB0;
    uVar2 = D_0062BAC8__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) = *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 1;
    uVar8 = D_0062BAE0__00195DB0;
    uVar7 = D_0062BADC__00195DB0;
    uVar6 = D_0062BAD8__00195DB0;
    uVar5 = D_0062BAD4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) = *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 0x10;
    uVar12 = D_0062BAF0__00195DB0;
    uVar11 = D_0062BAEC__00195DB0;
    uVar10 = D_0062BAE8__00195DB0;
    uVar9 = D_0062BAE4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) & 0xfffffffb;
    uVar13 = D_0062BAF4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) & 0xffffefff;
    **(u32 **)(iVar18 + 0xe8) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 4) = uVar2;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 8) = uVar3;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0xc) = uVar4;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x10) = uVar5;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x14) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x18) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x1c) = uVar3;
    **(u32 **)(iVar18 + 0xf4) = 0;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 4) = 0;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 8) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0xc) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x10) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x14) = uVar7;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x18) = uVar7;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x1c) = uVar7;
    **(u32 **)(iVar18 + 0xf0) = uVar8;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 4) = uVar8;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 8) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0xc) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x10) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x14) = uVar10;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x18) = uVar10;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x1c) = uVar10;
    **(u32 **)(iVar18 + 0xf8) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 4) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 8) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0xc) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x10) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x14) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x18) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x1c) = uVar9;
    *(u32 *)(iVar18 + 0x130) = 2;
    *(u32 *)(iVar18 + 0x134) = 0;
    *(u32 *)(iVar18 + 0x128) = 3;
    *(u32 *)(iVar18 + 300) = 0;
    *(u32 *)(iVar18 + 0x13c) = uVar12;
    *(u32 *)(iVar18 + 0x140) = uVar13;
    *(u32 *)(iVar18 + 0x148) = 0;
    *(u8 *)(iVar18 + 0x14c) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00195DB0);
#endif

extern "C" M2C_UNK func_001E8910__0019606C(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_0062C938__0019606C __asm__("D_0062C938");

extern "C" void func_0019606C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C938__0019606C;
    func_001E8910__0019606C(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001EAC80 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00196094 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_001EAC80__00196094(int) __asm__("func_001EAC80");
extern "C" s32 func_00302E54__00196094(void *) __asm__("func_00302E54");

extern "C" u32 func_00196094(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  s32 uVar6;
  
  lVar5 = func_001EAC80__00196094(param_1);
  uVar4 = 0;
  if (lVar5 != 0) {
    iVar2 = (**(code__00196094 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    bVar1 = false;
    if (((*(u32 *)(iVar2 + 0x18) & 0x8000) != 0) || ((*(u32 *)(iVar2 + 0x18) & 0x4000) != 0)) {
      bVar1 = true;
    }
    uVar4 = 0;
    if (!bVar1) {
      piVar3 = (int *)(**(code__00196094 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      lVar5 = (**(code__00196094 **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
      if (lVar5 != 0) {
        piVar3 = (int *)(**(code__00196094 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                  (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        uVar6 = (**(code__00196094 **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
        lVar5 = func_00302E54__00196094(uVar6);
        if (lVar5 == 0) {
          return 0;
        }
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196094);
#endif

extern "C" void func_00196178(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 317/317 seeds, cover 1.00 */
/* ghidra */
struct code_00196180 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_0062BAF8__00196180 __asm__("D_0062BAF8");
extern "C" void func_001E89D8__00196180(void *, f32) __asm__("func_001E89D8");
extern "C" void func_0030245C__00196180(void *, s32) __asm__("func_0030245C");
extern "C" s32 * func_00302924__00196180(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__00196180(void *, void *, s32) __asm__("func_00302A60");
extern "C" s32 func_0040FD8C__00196180(void *) __asm__("func_0040FD8C");

extern "C" void func_00196180(void *param_1,float param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  float fVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[4] = *(u8 (*)[4])(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  piVar1 = (int *)(**(code_00196180 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar2 = (**(code_00196180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) | 0x100;
  piVar1 = (int *)(**(code_00196180 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar3 = (**(code_00196180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  iVar2 = *(int *)((int)param_1 + 0x10);
  if ((*(u32 *)(iVar3 + 0xc) & 0x80000) != 0) {
    piVar1 = (int *)(**(code_00196180 **)(iVar2 + 0x6c))((int)param_1 + (int)*(short *)(iVar2 + 0x68));
    pvVar4 = (void *)(**(code_00196180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_0030245C__00196180(pvVar4,0);
    iVar2 = *(int *)((int)param_1 + 0x10);
  }
  piVar1 = (int *)(**(code_00196180 **)(iVar2 + 0x6c))((int)param_1 + (int)*(short *)(iVar2 + 0x68));
  pvVar4 = (void *)(**(code_00196180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  func_00302924__00196180(auStack_30,pvVar4);
  if (0.0f < fStack_2c) {
    fStack_2c = 0.0f;
    piVar1 = (int *)(**(code_00196180 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar4 = (void *)(**(code_00196180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_00302A60__00196180(pvVar4,auStack_30,0);
    iVar2 = *(int *)((int)param_1 + 0x100);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x100);
  }
  lVar5 = func_0040FD8C__00196180((void *)(iVar2 + 0x5c));
  if (lVar5 == 0) {
    fVar6 = *(float *)((int)param_1 + 0x144) - param_2;
    *(float *)((int)param_1 + 0x144) = fVar6;
    if (fVar6 < 0.0f) {
      *(u32 *)((int)param_1 + 0x144) = 0;
    }
  }
  else {
    *(u32 *)((int)param_1 + 0x144) = D_0062BAF8__00196180;
  }
  func_001E89D8__00196180(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196180);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00196180 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own param_1 on to func_00196180 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
struct code_00196328 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_0062BAFC__00196328 __asm__("D_0062BAFC");
extern "C" u32 D_0062BB00__00196328 __asm__("D_0062BB00");
extern "C" u32 D_0062BB04__00196328 __asm__("D_0062BB04");
extern "C" void func_00196180__00196328(int, f32) __asm__("func_00196180");
extern "C" s32 func_0040FD8C__00196328(void *) __asm__("func_0040FD8C");

extern "C" void func_00196328(int param_1, f32 fparg0) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  
  func_00196180__00196328(param_1, fparg0);
  lVar3 = func_0040FD8C__00196328(*(int *)(param_1 + 0x100) + 0x5c);
  if (lVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
LAB_0019637c:
    if ((iVar2 == 0) && (*(char *)(param_1 + 0x14c) == '\0')) {
      *(u32 *)(param_1 + 0x4c) = 0;
      *(u32 *)(param_1 + 0x10c) = D_0062BB00__00196328;
      goto LAB_001963b8;
    }
  }
  else {
    piVar1 = (int *)func_0040FD8C__00196328(*(int *)(param_1 + 0x100) + 0x5c);
    lVar3 = (**(code_00196328 **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      goto LAB_0019637c;
    }
  }
  *(u32 *)(param_1 + 0x10c) = 0;
  *(u32 *)(param_1 + 0x4c) = D_0062BAFC__00196328;
LAB_001963b8:
  if (0.0f < *(float *)(param_1 + 0x4c)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      *(u32 *)(param_1 + 0x10c) = D_0062BB04__00196328;
    }
    fVar4 = *(float *)(param_1 + 0x10c);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x10c);
  }
  if (0.0f <= fVar4) {
    if (*(float *)(param_1 + 0x4c) <= 0.0f) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + fVar4;
    }
  }
  else {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196328);
#endif

extern "C" void func_00196430(void) {
}

extern "C" void func_00196438(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.79 (256 seeds; phantom vcall arg removed) */
/* source survey-2026-10-29+pad; last: seed 106: call 3: arg 1 ('heap', 25377504, '14a7a0bcde59c2abed2f4b4ec15276948680487f != ('heap', 25375808, 'ebe1e0dfc58111a55a87ba5e3ca9f67a68c0fdda; 41200000 ((('heap', 25354240, 'a0cffd85e95be69c2ab35a4371f1c3617d087854'), ('heap', 25377504, '14a7a0bcde59c2abed2f4b4ec15276948680487f'), ('heap', 25 */
extern "C" M2C_UNK func_00121270__00196440(s32, M2C_UNK) __asm__("func_00121270");
extern "C" s32 func_00121CD0__00196440(s32, void *) __asm__("func_00121CD0");
extern "C" M2C_UNK func_00123528__00196440(s32, s32, s32) __asm__("func_00123528");
extern "C" M2C_UNK func_00196430__00196440(void *, s32) __asm__("func_00196430");
extern "C" M2C_UNK func_001E8B88__00196440(void *, s32) __asm__("func_001E8B88");
extern "C" M2C_UNK func_003B239C__00196440(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00196440(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062BB08__00196440 __asm__("D_0062BB08");
extern "C" M2C_UNK D_0062BB10__00196440 __asm__("D_0062BB10");
extern "C" M2C_UNK D_0062BB18__00196440 __asm__("D_0062BB18");
extern "C" M2C_UNK D_0062BB28__00196440 __asm__("D_0062BB28");
extern "C" M2C_UNK D_0062BB38__00196440 __asm__("D_0062BB38");
extern "C" M2C_UNK D_0062BB48__00196440 __asm__("D_0062BB48");

extern "C" void func_00196440(void *arg0, s32 parg1) {
    s64 sp[4];
    s32 (*temp_5)(void *);
    s32 (*temp_5_2)(void *);
    s32 (*temp_5_3)(void *);
    s32 (*temp_5_4)(void *);
    s32 (*temp_5_5)(void *);
    s32 (*temp_5_6)(void *);
    s32 (*temp_5_7)(void *);
    s32 (*temp_5_8)(void *);
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_17_6;
    s32 temp_5_10;
    void **temp_2;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_9;

    func_001E8B88__00196440(arg0, (s32)parg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x9C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x98)) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x9C);
        func_00121270__00196440(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x98)), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) == 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        temp_3_6 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *), 0x9C);
        temp_17 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB08__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x110) = func_00121CD0__00196440(temp_17, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
        temp_3_8 = *temp_2_4;
        temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *), 0x9C);
        temp_17_2 = temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB10__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x114) = func_00121CD0__00196440(temp_17_2, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x118) == 0) {
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
        temp_3_10 = *temp_2_5;
        temp_5_5 = M2C_FIELD(temp_3_10, s32 (**)(void *), 0x9C);
        temp_17_3 = temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB18__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x118) = func_00121CD0__00196440(temp_17_3, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) == 0) {
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_11, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
        temp_3_12 = *temp_2_6;
        temp_5_6 = M2C_FIELD(temp_3_12, s32 (**)(void *), 0x9C);
        temp_17_4 = temp_5_6((void *)temp_2_6 + M2C_FIELD(temp_3_12, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB28__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x11C) = func_00121CD0__00196440(temp_17_4, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_7 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
        temp_3_14 = *temp_2_7;
        temp_5_7 = M2C_FIELD(temp_3_14, s32 (**)(void *), 0x9C);
        temp_17_5 = temp_5_7((void *)temp_2_7 + M2C_FIELD(temp_3_14, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB38__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x120) = func_00121CD0__00196440(temp_17_5, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0) {
        temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_8 = M2C_FIELD(temp_3_15, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x60));
        temp_3_16 = *temp_2_8;
        temp_5_8 = M2C_FIELD(temp_3_16, s32 (**)(void *), 0x9C);
        temp_17_6 = temp_5_8((void *)temp_2_8 + M2C_FIELD(temp_3_16, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB48__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x124) = func_00121CD0__00196440(temp_17_6, sp);
    }
    func_00123528__00196440(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(arg0, s32 *, 0x114));
    temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_17, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x60));
    M2C_FIELD(temp_2_9, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_18, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60));
    M2C_FIELD(temp_2_10, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_10, s32 *, 0x18) & ~0x4000);
    temp_5_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_5_9, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_9, s16 *, 0x60), temp_5_9);
    temp_5_10 = M2C_FIELD(temp_2_11, s32 *, 0x18) & 0xFFFEFFFF;
    M2C_FIELD(temp_2_11, s32 *, 0x18) = temp_5_10;
    func_00196430__00196440(arg0, temp_5_10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196440);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001967D8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00159BD0__001967D8(void *) __asm__("func_00159BD0");
extern "C" void func_00196438__001967D8(s32) __asm__("func_00196438");
extern "C" void func_001E8CC4__001967D8(void *, s32) __asm__("func_001E8CC4");
extern "C" void func_001967D8(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_00196438__001967D8((s32) arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    func_001037B4__001967D8(temp_17, func_00159BD0__001967D8(arg0), 1, 1, 1, 10.0f);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x470), 2);
    func_001E8CC4__001967D8(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001967D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.99 */
extern "C" void *func_00159CD4__001968B8(void *) __asm__("func_00159CD4");
extern "C" M2C_UNK func_00196438__001968B8(void *, f32) __asm__("func_00196438");
extern "C" void *func_001C0B54__001968B8(s32, void *) __asm__("func_001C0B54");
extern "C" M2C_UNK func_001C12CC__001968B8(void *, s32 *, M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32) __asm__("func_001C12CC");
extern "C" f32 func_001E94F8__001968B8(void *, f32) __asm__("func_001E94F8");
extern "C" s32 func_003C7EA0__001968B8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_00419D04__001968B8(s32 *) __asm__("func_00419D04");
extern "C" M2C_UNK func_00457AB0__001968B8(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001968B8(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00458168__001968B8(s32 *) __asm__("func_00458168");
extern "C" s32 func_0058C4C0__001968B8(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_00628E68__001968B8 __asm__("D_00628E68");
extern "C" M2C_UNK D_00629B68__001968B8 __asm__("D_00629B68");
extern "C" M2C_UNK D_00629B78__001968B8 __asm__("D_00629B78");
extern "C" M2C_UNK D_00629B80__001968B8 __asm__("D_00629B80");
extern "C" M2C_UNK D_00629B88__001968B8 __asm__("D_00629B88");
extern "C" M2C_UNK D_00629B98__001968B8 __asm__("D_00629B98");
extern "C" M2C_UNK D_00629BA8__001968B8 __asm__("D_00629BA8");
extern "C" M2C_UNK D_0062BB58__001968B8 __asm__("D_0062BB58");
extern "C" M2C_UNK D_0062BB68__001968B8 __asm__("D_0062BB68");
extern "C" M2C_UNK D_0062BB78__001968B8 __asm__("D_0062BB78");
extern "C" M2C_UNK D_0062BB88__001968B8 __asm__("D_0062BB88");

extern "C" f32 func_001968B8(void *arg0, f32 fparg0) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 sp40[4];
    s32 sp50[4];
    void (*temp_5)(void *);
    void (*temp_7)(s32 *, void *, M2C_UNK);
    M2C_UNK *var_5;
    M2C_UNK *var_5_2;
    f32 temp_f20;
    s32 (*temp_6)(void *, M2C_UNK);
    s32 var_20;
    s32 var_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_2;
    void **temp_2_7;
    void **temp_2_9;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x138)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x138) = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) == 0) && (M2C_FIELD(arg0, s8 *, 0x14C) != 0) && (M2C_FIELD(arg0, f32 *, 0x144) <= 0.0f)) {
        func_00196438__001968B8(arg0, fparg0);
    }
    temp_f20 = func_001E94F8__001968B8(arg0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x14C) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x18) & 0x800) {
            if (M2C_FIELD(arg0, s32 *, 0x138) == 0) {
                temp_2 = M2C_FIELD(arg0, void **, 0x10);
                var_20 = 1;
                temp_7 = M2C_FIELD(temp_2, void (**)(s32 *, void *, M2C_UNK), 0x24);
                temp_7(sp10, (void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x20), 0);
                temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
                temp_3_4 = *temp_2_2;
                temp_6 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x48C);
                sp50[0] = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x488), 2);
                temp_2_3 = func_00419D04__001968B8(sp50);
                if ((temp_2_3 != NULL) && (M2C_FIELD(temp_2_3, s32 *, 0x14) != 0)) {
                    func_00457AB0__001968B8(sp20, temp_2_3 + 0x40, -1);
                    func_00458168__001968B8(sp20);
                    if ((func_0058C4C0__001968B8(sp20[0], &D_00629B68__001968B8, 0x400) == 0) || (func_0058C4C0__001968B8(sp20[0], &D_00629B78__001968B8, 0x400) == 0) || (func_0058C4C0__001968B8(sp20[0], &D_00629B80__001968B8, 0x400) == 0) || (func_0058C4C0__001968B8(sp20[0], &D_00629B88__001968B8, 0x400) == 0) || (func_0058C4C0__001968B8(sp20[0], &D_00629B98__001968B8, 0x400) == 0) || (var_20 = 0 ^ 1, (func_0058C4C0__001968B8(sp20[0], &D_00629BA8__001968B8, 0x400) == 0))) {
                        var_20 = 1 ^ 1;
                    }
                    func_00457DD0__001968B8(sp20, 2);
                }
                temp_2_4 = func_001C0B54__001968B8(func_003C7EA0__001968B8(0x74), arg0);
                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x10);
                M2C_FIELD(temp_2_5, void (**)(void *, void *), 0x94)((void *)temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x90), arg0);
                temp_2_6 = M2C_FIELD(temp_2_4, void **, 0x10);
                temp_5 = M2C_FIELD(temp_2_6, void (**)(void *), 0xB4);
                temp_5((void *)temp_2_4 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
                temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_7 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
                temp_3_6 = *temp_2_7;
                temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x3A4);
                temp_16 = temp_5_2((void *)temp_2_7 + M2C_FIELD(temp_3_6, s16 *, 0x3A0), temp_5_2);
                temp_2_8 = func_00159CD4__001968B8(arg0);
                temp_16_2 = temp_16 + 0x2C;
                var_3 = 1;
                if (!(((M2C_FIELD(temp_16, f32 *, 0x2C) * M2C_FIELD(temp_2_8, f32 *, 0)) + (M2C_FIELD(temp_16_2, f32 *, 4) * M2C_FIELD(temp_2_8, f32 *, 4)) + (M2C_FIELD(temp_16_2, f32 *, 8) * M2C_FIELD(temp_2_8, f32 *, 8))) < 0.0f)) {
                    var_3 = 0;
                }
                if (var_3 != 0) {
                    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_9 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
                    temp_3_8 = *temp_2_9;
                    temp_5_3 = M2C_FIELD(temp_3_8, void *(**)(void *, M2C_UNK), 0x3A4);
                    if ((M2C_FIELD(temp_5_3((void *)temp_2_9 + M2C_FIELD(temp_3_8, s16 *, 0x3A0), temp_5_3), s32 *, 0x44) == 6) || (temp_3_9 = M2C_FIELD(arg0, void **, 0x10), temp_2_10 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), temp_3_10 = *temp_2_10, temp_5_4 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x3A4), (M2C_FIELD(temp_5_4((void *)temp_2_10 + M2C_FIELD(temp_3_10, s16 *, 0x3A0), temp_5_4), s32 *, 0x44) == 7))) {
                        if (var_20 != 0) {
                            var_5 = &D_0062BB58__001968B8;
                        } else {
                            var_5 = &D_0062BB68__001968B8;
                        }
                        func_00457AB0__001968B8(sp10, var_5, -1);
                        func_00457AB0__001968B8(sp30, &D_00628E68__001968B8, -1);
                        func_001C12CC__001968B8(temp_2_4, sp10, 9, sp30, 0, 0, 0, 1, 1.0f, 0);
                        func_00457DD0__001968B8(sp30, 2);
                        func_00457DD0__001968B8(sp10, 2);
                    } else {
                        var_5_2 = &D_0062BB78__001968B8;
                        goto block_30;
                    }
                } else {
                    var_5_2 = &D_0062BB88__001968B8;
block_30:
                    func_00457AB0__001968B8(sp10, var_5_2, -1);
                    func_00457AB0__001968B8(sp40, &D_00628E68__001968B8, -1);
                    func_001C12CC__001968B8(temp_2_4, sp10, 9, sp40, 0, 0, 0, 1, 1.0f, 0);
                    func_00457DD0__001968B8(sp40, 2);
                    func_00457DD0__001968B8(sp10, 2);
                }
                temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(arg0, s32 *, 0x138) = M2C_FIELD(temp_3_11, s32 (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x38), temp_2_4);
            }
        }
    }
    return temp_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001968B8);
#endif

struct V19 { char pad[0x60]; s16 d60; s16 p62; void *(*f64)(void *); };
struct S19 { char pad[0x10]; V19 *vt; char pad2[0x13c - 0x14]; f32 a; f32 b; };
extern "C" f32 func_00104244__00196D30(void *, void *, s32) __asm__("func_00104244");

extern "C" s32 func_00196D30(S19 *s, s32 flip, void *p) {
    f32 lo = -(flip == 0 ? s->b : s->a);
    f32 hi = flip == 0 ? s->a : s->b;
    f32 v = func_00104244__00196D30(s->vt->f64((char *)s + s->vt->d60), p, 0);
    s32 r = 0;
    if (lo <= v && v <= hi) r = 1;
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 0.77 */
/* ghidra */
struct code_00196DCC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0062BB9C__00196DCC __asm__("D_0062BB9C");
extern "C" float D_0062BBA0__00196DCC __asm__("D_0062BBA0");
extern "C" s32 func_00159BD0__00196DCC(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159C28__00196DCC(void *) __asm__("func_00159C28");
extern "C" s32 func_00159CD4__00196DCC(void *) __asm__("func_00159CD4");
extern "C" s32 func_00196D30__00196DCC(void *, s32, s32) __asm__("func_00196D30");
extern "C" void func_001E5C64__00196DCC(s32, s32, s32) __asm__("func_001E5C64");
extern "C" void func_001E5CF8__00196DCC(s32, s32, void *) __asm__("func_001E5CF8");
extern "C" s32 func_001E6398__00196DCC(void *, s32) __asm__("func_001E6398");
extern "C" void func_001E6994__00196DCC(void *, s32) __asm__("func_001E6994");
extern "C" void func_0030AD58__00196DCC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00196DCC(void *) __asm__("func_0040FD8C");

extern "C" void func_00196DCC(void *param_1) {
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float *pfVar6;
  s32 lVar7;
  s32 lVar8;
  int iVar9;
  void *pvVar10;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_6c = *(float *)(_frame + 0x24);
  float &fStack_68 = *(float *)(_frame + 0x28);
  float &fStack_60 = *(float *)(_frame + 0x30);
  float &fStack_5c = *(float *)(_frame + 0x34);
  float &fStack_58 = *(float *)(_frame + 0x38);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  
  bVar1 = false;
  lVar7 = func_0040FD8C__00196DCC((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
  iVar9 = *(int *)((int)param_1 + 0x100);
  if (lVar7 != 0) {
    lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x5c));
    pvVar10 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar10 + 8) & 0x10000000) == 0) {
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    else {
      func_0030AD58__00196DCC(pvVar10);
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    lVar7 = func_00196D30__00196DCC(param_1,1,(s32)(iVar9 + 0x30));
    bVar1 = lVar7 != 0;
    iVar9 = *(int *)((int)param_1 + 0x100);
  }
  bVar2 = false;
  lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x5c));
  iVar9 = *(int *)((int)param_1 + 0x100);
  if (lVar7 != 0) {
    lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x5c));
    pvVar10 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar10 + 8) & 0x10000000) == 0) {
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    else {
      func_0030AD58__00196DCC(pvVar10);
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    lVar7 = func_00196D30__00196DCC(param_1,0,(s32)(iVar9 + 0x30));
    bVar2 = lVar7 != 0;
    iVar9 = *(int *)((int)param_1 + 0x100);
  }
  bVar3 = false;
  lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x118));
  iVar9 = *(int *)((int)param_1 + 0x100);
  if (lVar7 != 0) {
    lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x118));
    pvVar10 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar10 + 8) & 0x10000000) == 0) {
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    else {
      func_0030AD58__00196DCC(pvVar10);
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    lVar7 = func_00196D30__00196DCC(param_1,1,(s32)(iVar9 + 0x30));
    bVar3 = lVar7 != 0;
    iVar9 = *(int *)((int)param_1 + 0x100);
  }
  bVar4 = false;
  lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x118));
  iVar9 = *(int *)((int)param_1 + 0x100);
  if (lVar7 != 0) {
    lVar7 = func_0040FD8C__00196DCC((void *)(iVar9 + 0x118));
    pvVar10 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar10 + 8) & 0x10000000) == 0) {
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    else {
      func_0030AD58__00196DCC(pvVar10);
      iVar9 = *(int *)((int)pvVar10 + 0x30);
    }
    lVar7 = func_00196D30__00196DCC(param_1,0,(s32)(iVar9 + 0x30));
    bVar4 = lVar7 != 0;
    iVar9 = *(int *)((int)param_1 + 0x100);
  }
  bVar5 = false;
  *(u8 *)(iVar9 + 0x2f0) = 1;
  *(u8 *)(*(int *)((int)param_1 + 0x100) + 0x328) = 1;
  if (bVar2) {
    if (bVar4) {
      lVar7 = (s32)*(int *)((int)param_1 + 0x100);
      if ((!bVar3) && (bVar1)) goto LAB_00196fa4;
    }
    else {
      lVar7 = (s32)*(int *)((int)param_1 + 0x100);
    }
    bVar5 = true;
    func_001E5C64__00196DCC(lVar7,0,(s32)((int)lVar7 + 0x54));
  }
  else {
    lVar7 = (s32)*(int *)((int)param_1 + 0x100);
    if (!bVar4) {
      func_001E5C64__00196DCC(lVar7,0,0);
      lVar7 = func_001E6398__00196DCC(*(void **)((int)param_1 + 0x100),0);
      if (lVar7 != 0) {
        func_001E6994__00196DCC(*(void **)((int)param_1 + 0x100),0);
      }
      lVar7 = func_00159BD0__00196DCC(param_1);
      lVar8 = func_00159C28__00196DCC(param_1);
      pfVar6 = (float *)lVar8;
      fStack_68 = pfVar6[2] * D_0062BB9C__00196DCC;
      fStack_70 = *pfVar6 * D_0062BB9C__00196DCC;
      fStack_6c = pfVar6[1] * D_0062BB9C__00196DCC;
      pfVar6 = (float *)lVar7;
      fStack_78 = pfVar6[2] + fStack_68;
      fStack_80 = *pfVar6 + fStack_70;
      fStack_7c = pfVar6[1] + fStack_6c;
      lVar7 = func_00159CD4__00196DCC(param_1);
      pfVar6 = (float *)lVar7;
      fStack_58 = pfVar6[2] * D_0062BBA0__00196DCC;
      fStack_60 = *pfVar6 * D_0062BBA0__00196DCC;
      fStack_5c = pfVar6[1] * D_0062BBA0__00196DCC;
      fStack_90 = fStack_80 + fStack_60;
      fStack_8c = fStack_7c + fStack_5c;
      fStack_88 = fStack_78 + fStack_58;
      func_001E5CF8__00196DCC((s32)*(int *)((int)param_1 + 0x100),0,&fStack_90);
      goto LAB_001970b8;
    }
LAB_00196fa4:
    func_001E5C64__00196DCC(lVar7,0,(s32)((int)lVar7 + 0x110));
  }
LAB_001970b8:
  if (bVar1) {
    lVar7 = (s32)*(int *)((int)param_1 + 0x100);
    if ((!bVar3) || (!bVar5)) {
      func_001E5C64__00196DCC(lVar7,1,(s32)(*(int *)((int)param_1 + 0x100) + 0x54));
      return;
    }
  }
  else {
    lVar7 = (s32)*(int *)((int)param_1 + 0x100);
    if (!bVar3) {
      func_001E5C64__00196DCC(lVar7,1,0);
      lVar7 = func_001E6398__00196DCC(*(void **)((int)param_1 + 0x100),1);
      if (lVar7 != 0) {
        func_001E6994__00196DCC(*(void **)((int)param_1 + 0x100),1);
      }
      lVar7 = func_00159BD0__00196DCC(param_1);
      lVar8 = func_00159C28__00196DCC(param_1);
      pfVar6 = (float *)lVar8;
      fStack_68 = pfVar6[2] * D_0062BB9C__00196DCC;
      fStack_70 = *pfVar6 * D_0062BB9C__00196DCC;
      fStack_6c = pfVar6[1] * D_0062BB9C__00196DCC;
      pfVar6 = (float *)lVar7;
      fStack_78 = pfVar6[2] - fStack_68;
      fStack_80 = *pfVar6 - fStack_70;
      fStack_7c = pfVar6[1] - fStack_6c;
      lVar7 = func_00159CD4__00196DCC(param_1);
      pfVar6 = (float *)lVar7;
      fStack_48 = pfVar6[2] * D_0062BBA0__00196DCC;
      fStack_50 = *pfVar6 * D_0062BBA0__00196DCC;
      fStack_4c = pfVar6[1] * D_0062BBA0__00196DCC;
      fStack_90 = fStack_80 + fStack_50;
      fStack_8c = fStack_7c + fStack_4c;
      fStack_88 = fStack_78 + fStack_48;
      func_001E5CF8__00196DCC((s32)*(int *)((int)param_1 + 0x100),1,&fStack_90);
      return;
    }
  }
  func_001E5C64__00196DCC(lVar7,1,(s32)((int)lVar7 + 0x110));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196DCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 251/251 seeds, cover 0.82 */
/* ghidra */
struct code_00197224 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0062BBA4__00197224 __asm__("D_0062BBA4");
extern "C" float D_0062BBA8__00197224 __asm__("D_0062BBA8");
extern "C" float D_0062BBAC__00197224 __asm__("D_0062BBAC");
extern "C" float D_0062BBB0__00197224 __asm__("D_0062BBB0");
extern "C" float D_0062BBB4__00197224 __asm__("D_0062BBB4");
extern "C" float D_0062BBB8__00197224 __asm__("D_0062BBB8");
extern "C" float D_0062BBBC__00197224 __asm__("D_0062BBBC");
extern "C" float D_0062BBC0__00197224 __asm__("D_0062BBC0");
extern "C" float D_0062BBC4__00197224 __asm__("D_0062BBC4");
extern "C" float D_0062BBC8__00197224 __asm__("D_0062BBC8");
extern "C" float D_0062BBCC__00197224 __asm__("D_0062BBCC");
extern "C" s32 func_00103540__00197224(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__00197224(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_001039A8__00197224(void *, void *, s32, s32, s32, f32) __asm__("func_001039A8");
extern "C" f32 func_00104244__00197224(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00105170__00197224(void *, f32, s32) __asm__("func_00105170");
extern "C" s32 func_00159BD0__00197224(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159CD4__00197224(void *) __asm__("func_00159CD4");
extern "C" void func_0030AD58__00197224(void *) __asm__("func_0030AD58");
extern "C" f32 func_00322188__00197224(void *, s32) __asm__("func_00322188");
extern "C" s32 func_0032235C__00197224(void *, s32) __asm__("func_0032235C");
extern "C" f32 func_003225EC__00197224(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_0040FD8C__00197224(void *) __asm__("func_0040FD8C");

extern "C" void func_00197224(s32 param_1) {
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  s32 lVar7;
  s32 lVar8;
  void *pvVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0x110] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_110 = *(float *)(_frame + 0x0);
  float &fStack_10c = *(float *)(_frame + 0x4);
  float &fStack_108 = *(float *)(_frame + 0x8);
  float &fStack_100 = *(float *)(_frame + 0x10);
  float &fStack_fc = *(float *)(_frame + 0x14);
  float &fStack_f8 = *(float *)(_frame + 0x18);
  float &fStack_f0 = *(float *)(_frame + 0x20);
  float &fStack_ec = *(float *)(_frame + 0x24);
  float &fStack_e8 = *(float *)(_frame + 0x28);
  float &fStack_e0 = *(float *)(_frame + 0x30);
  float &fStack_dc = *(float *)(_frame + 0x34);
  float &fStack_d8 = *(float *)(_frame + 0x38);
  float &fStack_d0 = *(float *)(_frame + 0x40);
  float &fStack_cc = *(float *)(_frame + 0x44);
  float &fStack_c8 = *(float *)(_frame + 0x48);
  float &fStack_c0 = *(float *)(_frame + 0x50);
  float &fStack_bc = *(float *)(_frame + 0x54);
  float &fStack_b8 = *(float *)(_frame + 0x58);
  float &fStack_b0 = *(float *)(_frame + 0x60);
  float &fStack_ac = *(float *)(_frame + 0x64);
  float &fStack_a8 = *(float *)(_frame + 0x68);
  float &fStack_a0 = *(float *)(_frame + 0x70);
  float &fStack_9c = *(float *)(_frame + 0x74);
  float &fStack_98 = *(float *)(_frame + 0x78);
  float &fStack_90 = *(float *)(_frame + 0x80);
  float &fStack_8c = *(float *)(_frame + 0x84);
  float &fStack_88 = *(float *)(_frame + 0x88);
  float &fStack_80 = *(float *)(_frame + 0x90);
  float &fStack_7c = *(float *)(_frame + 0x94);
  float &fStack_78 = *(float *)(_frame + 0x98);
  float &fStack_70 = *(float *)(_frame + 0xA0);
  float &fStack_6c = *(float *)(_frame + 0xA4);
  float &fStack_68 = *(float *)(_frame + 0xA8);
  float &fStack_60 = *(float *)(_frame + 0xB0);
  float &fStack_5c = *(float *)(_frame + 0xB4);
  float &fStack_58 = *(float *)(_frame + 0xB8);
  float &fStack_50 = *(float *)(_frame + 0xC0);
  float &fStack_4c = *(float *)(_frame + 0xC4);
  float &fStack_48 = *(float *)(_frame + 0xC8);
  
  pvVar5 = (void *)param_1;
  lVar7 = (**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 0xc))
                    ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 8),
                     *(u32 *)((int)pvVar5 + 0x138));
  if (lVar7 != 0) {
    return;
  }
  if (*(char *)((int)pvVar5 + 0x14c) == '\0') {
    return;
  }
  *(u32 *)((int)pvVar5 + 0x138) = 0;
  iVar2 = *(int *)((int)pvVar5 + 0x100);
  pvVar6 = *(void **)(*(int *)(iVar2 + 0x1c) + 4);
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
    fVar10 = *(float *)(iVar2 + 0x3b0);
  }
  else {
    func_0030AD58__00197224(pvVar6);
    fVar10 = *(float *)(iVar2 + 0x3b0);
  }
  iVar4 = *(int *)((int)pvVar6 + 0x30);
  if (fVar10 <= D_0062BBA4__00197224) {
    bVar1 = true;
  }
  else {
    fStack_110 = *(float *)(iVar4 + 0x30) - *(float *)(iVar2 + 0x3a4);
    fStack_108 = *(float *)(iVar4 + 0x38) - *(float *)(iVar2 + 0x3ac);
    fStack_10c = *(float *)(iVar4 + 0x34) - *(float *)(iVar2 + 0x3a8);
    bVar1 = fStack_108 * fStack_108 + fStack_110 * fStack_110 <
            (fVar10 + D_0062BBA8__00197224) * (fVar10 + D_0062BBA8__00197224);
  }
  if (!bVar1) {
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    iVar2 = *(int *)((int)pvVar5 + 0x100);
    if (*(float *)(iVar2 + 0x3b0) <= D_0062BBA4__00197224) {
      pvVar9 = *(void **)(*(int *)(iVar2 + 0x1c) + 4);
      if ((*(u32 *)((int)pvVar9 + 8) & 0x10000000) == 0) {
        iVar2 = *(int *)((int)pvVar9 + 0x30);
      }
      else {
        func_0030AD58__00197224(pvVar9);
        iVar2 = *(int *)((int)pvVar9 + 0x30);
      }
      pvVar9 = (void *)(iVar2 + 0x30);
    }
    else {
      pvVar9 = (void *)(iVar2 + 0x3a4);
    }
    func_001037B4__00197224(pvVar6,pvVar9,1,1,0,
                  *(float *)(*(int *)((int)pvVar5 + 0x100) + 0x3b0) * D_0062BBAC__00197224);
    return;
  }
  lVar7 = func_0040FD8C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x5c));
  if (lVar7 == 0) {
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    lVar7 = func_00159BD0__00197224(pvVar5);
    func_001037B4__00197224(pvVar6,(void *)lVar7,1,1,0,D_0062BBB0__00197224);
    return;
  }
  lVar7 = func_0040FD8C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x118));
  if (lVar7 != 0) {
    lVar7 = func_0040FD8C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x5c));
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00197224(pvVar6);
      iVar2 = *(int *)((int)pvVar6 + 0x30);
    }
    lVar7 = func_0040FD8C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x118));
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00197224(pvVar6);
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    fStack_100 = *(float *)(iVar2 + 0x30) + *(float *)(iVar4 + 0x30);
    fStack_f8 = *(float *)(iVar2 + 0x38) + *(float *)(iVar4 + 0x38);
    fStack_fc = *(float *)(iVar2 + 0x34) + *(float *)(iVar4 + 0x34);
    fStack_108 = fStack_f8 * D_0062BBAC__00197224;
    fStack_110 = fStack_100 * D_0062BBAC__00197224;
    fStack_10c = fStack_fc * D_0062BBAC__00197224;
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    fVar11 = func_00104244__00197224(pvVar6,&fStack_110,0);
    lVar7 = func_00159BD0__00197224(pvVar5);
    fVar10 = D_0062BBB4__00197224;
    pfVar3 = (float *)lVar7;
    fStack_fc = fStack_10c - pfVar3[1];
    fStack_100 = fStack_110 - *pfVar3;
    fStack_f8 = fStack_108 - pfVar3[2];
    fVar12 = sqrtf(fStack_f8 * fStack_f8 + fStack_fc * fStack_fc + fStack_100 * fStack_100);
    if (D_0062BBCC__00197224 < fVar12) {
      fStack_ec = D_0062BBC8__00197224 / fVar12;
      fStack_e8 = fStack_f8 * fStack_ec;
      fStack_f0 = fStack_100 * fStack_ec;
      fStack_ec = fStack_fc * fStack_ec;
    }
    else {
      fStack_f0 = fStack_100;
      fStack_ec = fStack_fc;
      fStack_e8 = fStack_f8;
    }
    if (D_0062BBB0__00197224 < fVar12) {
      pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                                 ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60)
                                 );
      iVar2 = *(int *)((int)pvVar5 + 0x100);
      if (*(float *)(iVar2 + 0x3b0) <= D_0062BBA4__00197224) {
        fStack_e0 = fStack_110;
        fStack_d8 = fStack_108;
      }
      else {
        fStack_d0 = fStack_110;
        fStack_c8 = fStack_108;
        fStack_c0 = fStack_110 - *(float *)(iVar2 + 0x3a4);
        fStack_bc = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
        fStack_b8 = fStack_108 - *(float *)(iVar2 + 0x3ac);
        fVar10 = *(float *)(iVar2 + 0x3b0);
        fVar11 = fStack_b8 * fStack_b8 + fStack_bc * fStack_bc + fStack_c0 * fStack_c0;
        if (fVar10 * fVar10 < fVar11) {
          fStack_9c = (fVar10 + D_0062BBB4__00197224) / sqrtf(fVar11);
          fStack_98 = fStack_9c * fStack_b8;
          fStack_a0 = fStack_9c * fStack_c0;
          fStack_9c = fStack_9c * fStack_bc;
          fStack_d0 = *(float *)(iVar2 + 0x3a4) + fStack_a0;
          fStack_c8 = *(float *)(iVar2 + 0x3ac) + fStack_98;
          fStack_ac = *(float *)(iVar2 + 0x3a8) + fStack_9c;
          fStack_b0 = fStack_d0;
          fStack_a8 = fStack_c8;
        }
        fStack_e0 = fStack_d0;
        fStack_d8 = fStack_c8;
        fStack_cc = fStack_10c;
      }
      fStack_dc = fStack_10c;
      func_001037B4__00197224(pvVar6,&fStack_e0,1,1,0,D_0062BBB4__00197224);
      return;
    }
    if ((D_0062BBB4__00197224 <= fVar12) || (D_0062BBB8__00197224 <= M2C_ABS(fVar11))) {
      pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                                 ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60)
                                 );
      lVar7 = func_00159BD0__00197224(pvVar5);
      func_001037B4__00197224(pvVar6,(void *)lVar7,1,1,0,D_0062BBB0__00197224);
      iVar2 = *(int *)((int)pvVar5 + 0x10);
    }
    else {
      iVar2 = *(int *)((int)pvVar5 + 0x10);
      if (D_0062BBBC__00197224 < fVar12) {
        pvVar6 = (void *)(**(code_00197224 **)(iVar2 + 100))((int)pvVar5 + (int)*(short *)(iVar2 + 0x60));
        iVar2 = *(int *)((int)pvVar5 + 0x100);
        lVar7 = func_00159BD0__00197224(pvVar5);
        fStack_c0 = fStack_f0 * fVar10;
        fStack_b8 = fStack_e8 * fVar10;
        fStack_bc = fStack_ec * fVar10;
        pfVar3 = (float *)lVar7;
        fStack_c8 = pfVar3[2] - fStack_b8;
        fStack_d0 = *pfVar3 - fStack_c0;
        fStack_dc = pfVar3[1] - fStack_bc;
        if (*(float *)(iVar2 + 0x3b0) <= D_0062BBA4__00197224) {
          fStack_e0 = fStack_d0;
          fStack_d8 = fStack_c8;
        }
        else {
          fStack_70 = fStack_d0 - *(float *)(iVar2 + 0x3a4);
          fStack_6c = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
          fStack_68 = fStack_c8 - *(float *)(iVar2 + 0x3ac);
          fVar10 = *(float *)(iVar2 + 0x3b0);
          fVar12 = fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70;
          fStack_80 = fStack_d0;
          fStack_78 = fStack_c8;
          if (fVar10 * fVar10 < fVar12) {
            fStack_4c = (fVar10 + D_0062BBC0__00197224) / sqrtf(fVar12);
            fStack_48 = fStack_4c * fStack_68;
            fStack_50 = fStack_4c * fStack_70;
            fStack_4c = fStack_4c * fStack_6c;
            fStack_80 = *(float *)(iVar2 + 0x3a4) + fStack_50;
            fStack_78 = *(float *)(iVar2 + 0x3ac) + fStack_48;
            fStack_5c = *(float *)(iVar2 + 0x3a8) + fStack_4c;
            fStack_60 = fStack_80;
            fStack_58 = fStack_78;
          }
          fStack_e0 = fStack_80;
          fStack_d8 = fStack_78;
          fStack_7c = fStack_dc;
        }
        fStack_cc = fStack_dc;
        func_001039A8__00197224(pvVar6,&fStack_e0,1,1,0,D_0062BBC0__00197224);
        iVar2 = *(int *)((int)pvVar5 + 0x10);
      }
      else {
        pvVar6 = (void *)(**(code_00197224 **)(iVar2 + 100))((int)pvVar5 + (int)*(short *)(iVar2 + 0x60));
        iVar2 = *(int *)((int)pvVar5 + 0x100);
        lVar7 = func_00159BD0__00197224(pvVar5);
        lVar8 = func_00159CD4__00197224(pvVar5);
        pfVar3 = (float *)lVar8;
        fStack_c0 = *pfVar3 * fVar10;
        fStack_b8 = pfVar3[2] * fVar10;
        fStack_bc = pfVar3[1] * fVar10;
        pfVar3 = (float *)lVar7;
        fStack_d0 = *pfVar3 - fStack_c0;
        fStack_c8 = pfVar3[2] - fStack_b8;
        fStack_dc = pfVar3[1] - fStack_bc;
        if (*(float *)(iVar2 + 0x3b0) <= D_0062BBA4__00197224) {
          fStack_e0 = fStack_d0;
          fStack_d8 = fStack_c8;
        }
        else {
          fStack_9c = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
          fStack_a0 = fStack_d0 - *(float *)(iVar2 + 0x3a4);
          fStack_98 = fStack_c8 - *(float *)(iVar2 + 0x3ac);
          fVar10 = *(float *)(iVar2 + 0x3b0);
          fVar12 = fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0;
          fStack_b0 = fStack_d0;
          fStack_a8 = fStack_c8;
          if (fVar10 * fVar10 < fVar12) {
            fStack_7c = (fVar10 + D_0062BBC0__00197224) / sqrtf(fVar12);
            fStack_78 = fStack_7c * fStack_98;
            fStack_80 = fStack_7c * fStack_a0;
            fStack_7c = fStack_7c * fStack_9c;
            fStack_b0 = *(float *)(iVar2 + 0x3a4) + fStack_80;
            fStack_a8 = *(float *)(iVar2 + 0x3ac) + fStack_78;
            fStack_8c = *(float *)(iVar2 + 0x3a8) + fStack_7c;
            fStack_90 = fStack_b0;
            fStack_88 = fStack_a8;
          }
          fStack_e0 = fStack_b0;
          fStack_d8 = fStack_a8;
          fStack_ac = fStack_dc;
        }
        fStack_cc = fStack_dc;
        func_001039A8__00197224(pvVar6,&fStack_e0,1,1,0,D_0062BBC0__00197224);
        iVar2 = *(int *)((int)pvVar5 + 0x10);
      }
    }
    pvVar6 = (void *)(**(code_00197224 **)(iVar2 + 100))((int)pvVar5 + (int)*(short *)(iVar2 + 0x60));
    lVar7 = func_00103540__00197224(pvVar6,(void *)0x0);
    if (lVar7 == 0) {
      return;
    }
    if (M2C_ABS(fVar11) <= D_0062BBC4__00197224) {
      return;
    }
    pvVar5 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    func_00105170__00197224(pvVar5,D_0062BBC8__00197224,(s32)(int)&fStack_110);
    return;
  }
  fVar11 = func_00322188__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x54),0);
  fVar10 = D_0062BBB4__00197224;
  if (D_0062BBB0__00197224 < fVar11) {
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    iVar2 = *(int *)((int)pvVar5 + 0x100);
    lVar7 = func_0040FD8C__00197224((void *)(iVar2 + 0x5c));
    pvVar5 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
      fVar10 = *(float *)(iVar2 + 0x3b0);
    }
    else {
      func_0030AD58__00197224(pvVar5);
      fVar10 = *(float *)(iVar2 + 0x3b0);
    }
    iVar4 = *(int *)((int)pvVar5 + 0x30);
    if (fVar10 <= D_0062BBA4__00197224) {
      fStack_110 = *(float *)(iVar4 + 0x30);
      fStack_10c = *(float *)(iVar4 + 0x34);
      fStack_108 = *(float *)(iVar4 + 0x38);
    }
    else {
      fStack_100 = *(float *)(iVar4 + 0x30);
      fStack_f8 = *(float *)(iVar4 + 0x38);
      fStack_f0 = fStack_100 - *(float *)(iVar2 + 0x3a4);
      fStack_ec = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
      fStack_e8 = fStack_f8 - *(float *)(iVar2 + 0x3ac);
      fVar10 = *(float *)(iVar2 + 0x3b0);
      fVar11 = fStack_e8 * fStack_e8 + fStack_ec * fStack_ec + fStack_f0 * fStack_f0;
      if (fVar10 * fVar10 < fVar11) {
        fStack_cc = (fVar10 + D_0062BBB4__00197224) / sqrtf(fVar11);
        fStack_c8 = fStack_cc * fStack_e8;
        fStack_d0 = fStack_cc * fStack_f0;
        fStack_cc = fStack_cc * fStack_ec;
        fStack_100 = *(float *)(iVar2 + 0x3a4) + fStack_d0;
        fStack_f8 = *(float *)(iVar2 + 0x3ac) + fStack_c8;
        fStack_dc = *(float *)(iVar2 + 0x3a8) + fStack_cc;
        fStack_e0 = fStack_100;
        fStack_d8 = fStack_f8;
      }
      fStack_10c = *(float *)(iVar4 + 0x34);
      fStack_110 = fStack_100;
      fStack_108 = fStack_f8;
      fStack_fc = fStack_10c;
    }
    func_001037B4__00197224(pvVar6,&fStack_110,1,1,0,D_0062BBB4__00197224);
    return;
  }
  fVar11 = func_00322188__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x54),0);
  if ((fVar10 <= fVar11) ||
     (fVar11 = func_003225EC__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x54),0),
     D_0062BBB8__00197224 <= M2C_ABS(fVar11))) {
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    lVar7 = func_00103540__00197224(pvVar6,(void *)0x0);
    if (lVar7 == 0) {
      pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                                 ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60)
                                 );
      lVar7 = func_00159BD0__00197224(pvVar5);
      func_001037B4__00197224(pvVar6,(void *)lVar7,1,1,0,D_0062BBB0__00197224);
      iVar2 = *(int *)((int)pvVar5 + 0x100);
    }
    else {
      iVar2 = *(int *)((int)pvVar5 + 0x100);
    }
    fVar10 = func_003225EC__00197224((void *)(iVar2 + 0x54),0);
    if (M2C_ABS(fVar10) <= D_0062BBC4__00197224) {
      return;
    }
    pvVar6 = (void *)(**(code_00197224 **)(*(int *)((int)pvVar5 + 0x10) + 100))
                               ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x60));
    lVar7 = func_0040FD8C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x5c));
    pvVar5 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) != 0) {
      func_0030AD58__00197224(pvVar5);
    }
    func_00105170__00197224(pvVar6,D_0062BBC8__00197224,(s32)(*(int *)((int)pvVar5 + 0x30) + 0x30));
    return;
  }
  fVar11 = func_00322188__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x54),0);
  iVar2 = *(int *)((int)pvVar5 + 0x10);
  if (D_0062BBBC__00197224 < fVar11) {
    pvVar6 = (void *)(**(code_00197224 **)(iVar2 + 100))((int)pvVar5 + (int)*(short *)(iVar2 + 0x60));
    iVar2 = *(int *)((int)pvVar5 + 0x100);
    lVar7 = func_00159BD0__00197224(pvVar5);
    lVar8 = func_0032235C__00197224((void *)(*(int *)((int)pvVar5 + 0x100) + 0x54),0);
    pfVar3 = (float *)lVar8;
    fStack_f0 = *pfVar3 * fVar10;
    fStack_e8 = pfVar3[2] * fVar10;
    fStack_ec = pfVar3[1] * fVar10;
    pfVar3 = (float *)lVar7;
    fStack_100 = *pfVar3 - fStack_f0;
    fStack_f8 = pfVar3[2] - fStack_e8;
    fStack_fc = pfVar3[1] - fStack_ec;
    if (D_0062BBA4__00197224 < *(float *)(iVar2 + 0x3b0)) {
      fStack_ac = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
      fStack_b0 = fStack_100 - *(float *)(iVar2 + 0x3a4);
      fStack_a8 = fStack_f8 - *(float *)(iVar2 + 0x3ac);
      fVar10 = *(float *)(iVar2 + 0x3b0);
      fVar11 = fStack_a8 * fStack_a8 + fStack_ac * fStack_ac + fStack_b0 * fStack_b0;
      fStack_c0 = fStack_100;
      fStack_b8 = fStack_f8;
      if (fVar10 * fVar10 < fVar11) {
        fStack_8c = (fVar10 + D_0062BBC0__00197224) / sqrtf(fVar11);
        fStack_88 = fStack_8c * fStack_a8;
        fStack_90 = fStack_8c * fStack_b0;
        fStack_8c = fStack_8c * fStack_ac;
        fStack_c0 = *(float *)(iVar2 + 0x3a4) + fStack_90;
        fStack_b8 = *(float *)(iVar2 + 0x3ac) + fStack_88;
        fStack_9c = *(float *)(iVar2 + 0x3a8) + fStack_8c;
        fStack_a0 = fStack_c0;
        fStack_98 = fStack_b8;
      }
      fStack_110 = fStack_c0;
      fStack_108 = fStack_b8;
      fStack_bc = fStack_fc;
      goto LAB_0019796c;
    }
  }
  else {
    pvVar6 = (void *)(**(code_00197224 **)(iVar2 + 100))((int)pvVar5 + (int)*(short *)(iVar2 + 0x60));
    iVar2 = *(int *)((int)pvVar5 + 0x100);
    lVar7 = func_00159BD0__00197224(pvVar5);
    lVar8 = func_00159CD4__00197224(pvVar5);
    pfVar3 = (float *)lVar8;
    fStack_f0 = *pfVar3 * fVar10;
    fStack_e8 = pfVar3[2] * fVar10;
    fStack_ec = pfVar3[1] * fVar10;
    pfVar3 = (float *)lVar7;
    fStack_100 = *pfVar3 - fStack_f0;
    fStack_f8 = pfVar3[2] - fStack_e8;
    fStack_fc = pfVar3[1] - fStack_ec;
    if (D_0062BBA4__00197224 < *(float *)(iVar2 + 0x3b0)) {
      fStack_cc = *(float *)(iVar2 + 0x3a8) - *(float *)(iVar2 + 0x3a8);
      fStack_d0 = fStack_100 - *(float *)(iVar2 + 0x3a4);
      fStack_c8 = fStack_f8 - *(float *)(iVar2 + 0x3ac);
      fVar10 = *(float *)(iVar2 + 0x3b0);
      fVar11 = fStack_c8 * fStack_c8 + fStack_cc * fStack_cc + fStack_d0 * fStack_d0;
      fStack_e0 = fStack_100;
      fStack_d8 = fStack_f8;
      if (fVar10 * fVar10 < fVar11) {
        fStack_ac = (fVar10 + D_0062BBC0__00197224) / sqrtf(fVar11);
        fStack_a8 = fStack_ac * fStack_c8;
        fStack_b0 = fStack_ac * fStack_d0;
        fStack_ac = fStack_ac * fStack_cc;
        fStack_e0 = *(float *)(iVar2 + 0x3a4) + fStack_b0;
        fStack_d8 = *(float *)(iVar2 + 0x3ac) + fStack_a8;
        fStack_bc = *(float *)(iVar2 + 0x3a8) + fStack_ac;
        fStack_c0 = fStack_e0;
        fStack_b8 = fStack_d8;
      }
      fStack_110 = fStack_e0;
      fStack_108 = fStack_d8;
      fStack_dc = fStack_fc;
      goto LAB_0019796c;
    }
  }
  fStack_110 = fStack_100;
  fStack_108 = fStack_f8;
LAB_0019796c:
  fStack_10c = fStack_fc;
  func_001039A8__00197224(pvVar6,&fStack_110,1,1,0,D_0062BBC0__00197224);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00197224);
#endif

extern "C" s32 func_001E9FC8();

extern "C" s32 func_0019827C(s32, s32 arg1) {
    if (arg1 == 9) {
        goto block_4;
    }
    if (arg1 < 9) {
        goto block_5;
    }
    if (arg1 >= 0xE) {
        goto block_5;
    }
    if (arg1 < 0xC) {
        goto block_5;
    }
block_4:
    return 1;
block_5:
    return func_001E9FC8();
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 176/176 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_001E9FEC__001982C4(s32, s32) __asm__("func_001E9FEC");
extern "C" s32 func_001982C4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    switch (arg1) {
    case 9:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, s32), 0x28C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x288), 9, arg2) != 0) {
            return 7;
        }
    default:
block_15:
        return func_001E9FEC__001982C4((s32) arg0, arg1);
    case 13:
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x288), 0xD) == 0) {
            goto block_15;
        }
        return 3;
    case 12:
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x288), 0xC) != 0) {
            return 1;
        }
        goto block_15;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001982C4);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" f32 func_001EAB30__0019839C(s32, s32) __asm__("func_001EAB30");
extern "C" void func_0030AD58__0019839C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0019839C(void *) __asm__("func_0040FD8C");
extern "C" f32 func_0019839C(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_19;
    s32 var_20;
    s32 var_22;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_19 = 0;
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2D4);
    if (temp_4 != 0) {
        var_19 = func_0040FD8C__0019839C(temp_4 + 8) != 0;
    }
    temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x30C);
    var_20 = 0;
    if (temp_4_2 != 0) {
        var_20 = func_0040FD8C__0019839C(temp_4_2 + 8) != 0;
    }
    if ((func_0040FD8C__0019839C(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != 0) && (var_22 = 0, (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0))) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_f20 = M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x218), arg1);
        temp_17 = M2C_FIELD(arg0, void **, 0x100);
        temp_16 = temp_17 + 0x5C;
        if (func_0040FD8C__0019839C(temp_16) != 0) {
            temp_2_2 = func_0040FD8C__0019839C(temp_16);
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0019839C(temp_2_2);
            }
            temp_f3 = M2C_FIELD(temp_17, f32 *, 0x3B0);
            var_4 = 1;
            temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
            if (!(temp_f3 > 0.0001f)) {
                var_4 = 0;
            }
            var_4_2 = 1;
            if (var_4 != 0) {
                temp_f1 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(temp_17, f32 *, 0x3A4);
                temp_f0 = M2C_FIELD((temp_2_3 + 0x30), f32 *, 8) - M2C_FIELD((temp_17 + 0x3A4), f32 *, 8);
                temp_f3_2 = temp_f3 + temp_f20;
                if (!(((temp_f1 * temp_f1) + (temp_f0 * temp_f0)) < (temp_f3_2 * temp_f3_2))) {
                    var_4_2 = 0;
                }
                var_2 = var_4_2;
            } else {
                var_2 = 1;
            }
            var_22 = var_2 != 0;
        }
        if (var_22 != 0) {
            switch (arg1) {
            case 0:
            case 2:
            case 4:
            case 5:
                return (var_19 != 0 || var_20 != 0) ? 1.0f : 0.0f;
            case 1:
            case 3:
            case 6:
                return (var_19 != 0 && var_20 != 0) ? 1.0f : 0.0f;
            case 7:
                return (var_19 != 0 || var_20 != 0) ? 1.0f : 0.0f;
            default:
                return func_001EAB30__0019839C((s32) arg0, arg1);
            }
        }
    }
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019839C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 1.00; arm 24/24 states, cover 0.34 (2026-12-20) */
extern "C" s32 func_001EAB38__001985D4(void *) __asm__("func_001EAB38");

extern "C" s32 func_001985D4(void *arg0, u32 arg1) {
    void *p = M2C_FIELD(arg0, void **, 0x100);
    void *q = M2C_FIELD(p, void **, 0x32C);
    if (M2C_FIELD(q, s32 *, 0xC) != 0) {
        return 0;
    }
    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7: {
        void *r = M2C_FIELD(arg0, void **, 0x100);
        return M2C_FIELD(r, s32 *, 0x30C) != 0 || M2C_FIELD(r, s32 *, 0x2D4) != 0;
    }
    default:
        return func_001EAB38__001985D4(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001985D4);
#endif

extern "C" M2C_UNK func_001EA8B8();

extern "C" void func_00198654(void) {
    func_001EA8B8();
}

struct Sub00198670 { s32 a, b, st; };
static inline s32 call_00198670(char *p) { char *vt = *(char **)(p + 0x10); return (*(s32 (**)(void *, s32))(vt + 0xC))(p + *(s16 *)(vt + 8), *(s32 *)(p + 0x138)); }
extern "C" s32 func_00198670(char *p) {
    Sub00198670 *sub = (Sub00198670 *)(p + 4);
    bool r = false; if (sub->st == 0 || (call_00198670(p) && sub->st == 1)) r = M2C_FIELD(M2C_FIELD(M2C_FIELD(p, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0; return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" s32 func_001244B4__001986F0(void *, s32) __asm__("func_001244B4");
extern "C" void func_001E63E8__001986F0(void *, s32, void *, s32, void *, f32, f32) __asm__("func_001E63E8");
extern "C" s32 func_001EAC0C__001986F0(void *, s32) __asm__("func_001EAC0C");
extern "C" u8 *func_00202480__001986F0(void *, void *) __asm__("func_00202480");
extern "C" void func_0020260C__001986F0(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" u8 *func_00202EC0__001986F0(void *, void *) __asm__("func_00202EC0");
extern "C" void func_00202F14__001986F0(void *, void *, void *, s32, void *, s32, f32, f32, f32) __asm__("func_00202F14");
extern "C" void *func_003C7EA0__001986F0(s32) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__001986F0(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001986F0(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__001986F0(void) __asm__("func_0058E6C8");
extern "C" f32 D_0062BC20__001986F0 __asm__("D_0062BC20");
extern "C" f32 D_0062BC24__001986F0 __asm__("D_0062BC24");
extern "C" f32 D_0062BC28__001986F0 __asm__("D_0062BC28");
extern "C" f32 D_0062BC2C__001986F0 __asm__("D_0062BC2C");
extern "C" u8 D_006817A8__001986F0[] __asm__("D_006817A8");

static inline u8 *call_001986F0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001986F0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
enum { LEFT_001986F0 = 0x2D4, RIGHT_001986F0 = 0x30C };
/* what the thing in a hand is aimed with */
static inline void *hand_001986F0(u8 *self, s32 hand) { return func_0040FD8C__001986F0(*(u8 **)(*(u8 **)(self + 0x100) + hand) + 8); }
static inline s32 armed_001986F0(u8 *self, s32 hand) {
    return *(u8 **)(*(u8 **)(self + 0x100) + hand) != 0 && hand_001986F0(self, hand) != 0;
}
static inline s32 rounds_001986F0(u8 *self) { return func_001244B4__001986F0(call_001986F0(mine_001986F0(self, 0x60), 0x98), *(s32 *)(self + 0x110)); }
static inline s32 coin_001986F0(void) { return (f32)func_0058E6C8__001986F0() * D_0062BC20__001986F0 < D_0062BC24__001986F0; }
/* a new task, told whose it is and set going */
static inline void begin_001986F0(u8 *task, u8 *self) {
    u8 *vt = *(u8 **)(task + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(task + *(s16 *)(vt + 0x90), self);
    mine_001986F0(task, 0xB0);
}
static inline s32 add_001986F0(u8 *self, s32 hand, u8 *task) {
    u8 *vt = *(u8 **)(self + 0x10);
    s32 r = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), task);
    *(s32 *)(*(u8 **)(self + 0x100) + hand - 0x18) = task != 0 ? *(s32 *)(task + 0x24) : 0;
    return r;
}
static inline s32 once_001986F0(u8 *self, s32 hand, s32 clip) {
    u8 *task = func_00202480__001986F0(func_003C7EA0__001986F0(0x68), self), *a;
    begin_001986F0(task, self);
    a = func_0040FFA8__001986F0(*(u8 **)(self + clip) + 0xC);
    func_0020260C__001986F0(task, a, hand_001986F0(self, hand), 1);
    return add_001986F0(self, hand, task);
}
static inline s32 burst_001986F0(u8 *self, s32 hand, s32 clip, s32 n, f32 *gap, s32 second) {
    u8 *task = func_00202EC0__001986F0(func_003C7EA0__001986F0(0x94), self), *a;
    void *at;
    begin_001986F0(task, self);
    a = func_0040FFA8__001986F0(*(u8 **)(self + clip) + 0xC);
    at = hand_001986F0(self, hand);
    func_00202F14__001986F0(task, a, at, n, D_006817A8__001986F0, 1, 0.0f, *gap, second ? *gap * D_0062BC24__001986F0 : 0.0f);
    return add_001986F0(self, hand, task);
}
/* fires what is in the hands, one of eight ways */
extern "C" s32 func_001986F0(u8 *self, u32 how) {
    s32 left = armed_001986F0(self, LEFT_001986F0), right = armed_001986F0(self, RIGHT_001986F0), r = 0, n;
    s32 lclip, rclip;
    void *at;
    f32 x, *gap;

    if (how >= 8) return func_001EAC0C__001986F0(self, how);
    if (how == 0) {
        if (left && (!right || coin_001986F0())) {
            n = rounds_001986F0(self);
            at = hand_001986F0(self, LEFT_001986F0);
            func_001E63E8__001986F0(*(void **)(self + 0x100), 0, at, n, D_006817A8__001986F0, 0.0f, 0.0f);
        } else if (right) {
            n = rounds_001986F0(self);
            at = hand_001986F0(self, RIGHT_001986F0);
            func_001E63E8__001986F0(*(void **)(self + 0x100), 1, at, n, D_006817A8__001986F0, 0.0f, 0.0f);
        }
        return 0;
    }
    if (how == 1) {
        n = rounds_001986F0(self);
        if (left) {
            if (right) n = ((n & 1) ? n + 1 : n) >> 1;       /* shared between the two */
            at = hand_001986F0(self, LEFT_001986F0);
            func_001E63E8__001986F0(*(void **)(self + 0x100), 0, at, n, D_006817A8__001986F0, 0.0f, 0.0f);
        }
        if (right) {
            at = hand_001986F0(self, RIGHT_001986F0);
            x = left ? *(f32 *)(func_0040FFA8__001986F0(*(u8 **)(self + 0x110) + 0xC) + 0x144) * D_0062BC24__001986F0 : 0.0f;
            func_001E63E8__001986F0(*(void **)(self + 0x100), 1, at, n, D_006817A8__001986F0, x, 0.0f);
        }
        return 0;
    }
    lclip = how < 5 ? 0x118 : 0x120;
    rclip = how < 5 ? 0x11C : 0x124;
    if (how == 2 || how == 5) {
        if (left && (!right || coin_001986F0())) return once_001986F0(self, LEFT_001986F0, lclip);
        return right ? once_001986F0(self, RIGHT_001986F0, rclip) : 0;
    }
    if (how == 3 || how == 6) {
        if (left) r = once_001986F0(self, LEFT_001986F0, lclip);
        if (right) r = once_001986F0(self, RIGHT_001986F0, rclip);
        return r;
    }
    x = (f32)func_0058E6C8__001986F0() * D_0062BC28__001986F0 - D_0062BC2C__001986F0;
    n = how == 4 ? 0x128 : 0x130;
    n = (s32)((f32)*(s32 *)(self + n) + (f32)*(s32 *)(self + n + 4) * x);
    gap = how == 4 ? &D_0062BC24__001986F0 : &D_0062BC2C__001986F0;
    if (left) r = burst_001986F0(self, LEFT_001986F0, lclip, n, gap, 0);
    if (right) r = burst_001986F0(self, RIGHT_001986F0, rclip, n, gap, left);
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001986F0);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_001E9FF4__001991F0(s32, s32) __asm__("func_001E9FF4");

extern "C" s32 func_001991F0(s32 a0, s32 a1) {
    if (*(s32*)(a0 + 0xC) != 0) {
        return 0;
    }
    if (((*(s32*)(a0 + 0x18) >> 3) & 1) == 0) {
        return 0;
    }
    if (*(s32*)(a0 + 0xC4) != -1 || *(s32*)(a0 + 0xC8) != -1) {
        return 0;
    }
    switch (a1) {
    case 3:
    case 4:
    case 5:
        return 0;
    case 9: {
        s32 vt = *(s32*)(a0 + 0x10);
        f32 v = ((f32 (*)(s32, s32))*(s32*)(vt + 0x1FC))(a0 + *(s16*)(vt + 0x1F8), 7);
        return (0.0f < v) ? 1 : 0;
    }
    case 12: {
        s32 vt = *(s32*)(a0 + 0x10);
        f32 v = ((f32 (*)(s32, s32))*(s32*)(vt + 0x1FC))(a0 + *(s16*)(vt + 0x1F8), 1);
        return (0.0f < v) ? 1 : 0;
    }
    case 13: {
        s32 vt = *(s32*)(a0 + 0x10);
        f32 v = ((f32 (*)(s32, s32))*(s32*)(vt + 0x1FC))(a0 + *(s16*)(vt + 0x1F8), 3);
        return (0.0f < v) ? 1 : 0;
    }
    default:
        return func_001E9FF4__001991F0(a0, a1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001991F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 0.40; arm 24/24 states, cover 0.29 (2026-12-20) */
extern "C" s32 func_001EA068__00199314(void *, s32) __asm__("func_001EA068");

extern "C" s32 func_00199314(u8 *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) == 0) {
        return 0;
    }
    u8 *sub = M2C_FIELD(arg0, u8 **, 0x100);
    if (M2C_FIELD(sub, s32 *, 0x38) != arg1) {
        return 0;
    }
    s32 target;
    switch (arg1) {
    case 3:
    case 4:
    case 5:
        return M2C_FIELD(arg0, u32 *, 0xC) != 0;
    case 9:
        target = 7;
        break;
    case 12:
        target = 1;
        break;
    case 13:
        target = 3;
        break;
    default:
        return func_001EA068__00199314(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) == target) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) == target && M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00199314);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_001EA0C4__001993E4() __asm__("func_001EA0C4");

extern "C" s32 func_001993E4(int param_1, int param_2)
{
  u32 uVar1;
  if (!(((((*((int *) (param_1 + 0x18))) >> 3) & 1U) == 0) || ((*((int *) ((*((int *) (param_1 + 0x100))) + 0x38))) != param_2)))
  {
    uVar1 = func_001EA0C4__001993E4();
  }
  else
  {
    uVar1 = 1;
  }
  return uVar1;
}

extern "C" void func_0019942C(void) {
}

/* m2c --context */
extern "C" void func_00199434(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x13C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x13C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x13C) > 0.7853982f) {
        M2C_FIELD(arg0, f32 *, 0x13C) = 0.7853982f;
    }
}

/* m2c --context */
extern "C" void func_00199474(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x140) = fparg0;
    if (fparg0 < 0.7853982f) {
        M2C_FIELD(arg0, f32 *, 0x140) = 0.7853982f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x140) > 2.3561945f) {
        M2C_FIELD(arg0, f32 *, 0x140) = 2.3561945f;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD00);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD18);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD30);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD48);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD60);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD78);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD90);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE18);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE30);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00199434__001994BC(void *, f32) __asm__("func_00199434");
extern "C" void func_00199474__001994BC(void *, f32) __asm__("func_00199474");
extern "C" s32 func_001E9C44__001994BC(void *, void *, s32, f32) __asm__("func_001E9C44");
extern "C" void func_003B2608__001994BC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 D_0062BCB8__001994BC[] __asm__("D_0062BCB8");
extern "C" u8 D_0062BCD0__001994BC[] __asm__("D_0062BCD0");
extern "C" u8 D_0062BCE8__001994BC[] __asm__("D_0062BCE8");
extern "C" u8 D_0062BD00__001994BC[] __asm__("D_0062BD00");
extern "C" u8 D_0062BD18__001994BC[] __asm__("D_0062BD18");
extern "C" u8 D_0062BD30__001994BC[] __asm__("D_0062BD30");
extern "C" u8 D_0062BD48__001994BC[] __asm__("D_0062BD48");
extern "C" u8 D_0062BD60__001994BC[] __asm__("D_0062BD60");
extern "C" u8 D_0062BD78__001994BC[] __asm__("D_0062BD78");
extern "C" u8 D_0062BD90__001994BC[] __asm__("D_0062BD90");
extern "C" u8 D_0062BDA8__001994BC[] __asm__("D_0062BDA8");
extern "C" u8 D_0062BDC0__001994BC[] __asm__("D_0062BDC0");
extern "C" u8 D_0062BDE0__001994BC[] __asm__("D_0062BDE0");
extern "C" u8 D_0062BDF8__001994BC[] __asm__("D_0062BDF8");
extern "C" u8 D_0062BE18__001994BC[] __asm__("D_0062BE18");
extern "C" u8 D_0062BE30__001994BC[] __asm__("D_0062BE30");
extern "C" f32 D_0062BE48__001994BC __asm__("D_0062BE48");

/* a name of up to 32 letters, the same all the way */
static inline s32 named_001994BC(u64 *want, u64 *name, void *text) {
    s32 i;
    func_003B2608__001994BC(want, text, 0x33);
    for (i = 0; i < 4; i++) {
        if (name[i] != want[i]) return 0;
    }
    return 1;
}
/* sets one of its numbers by name */
extern "C" s32 func_001994BC(u8 *self, u64 *name, s32 how, f32 x) {
    u64 want[4];
    f32 *set;
    if (named_001994BC(want, name, D_0062BCB8__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[0] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BCD0__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[1] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BCE8__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[2] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD00__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[3] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD18__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[4] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD30__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[5] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD48__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[6] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD60__001994BC)) {
        set = *(f32 **)(self + 0xE8);
        set[7] = x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD78__001994BC)) {
        *(s32 *)(self + 0x128) = (s32)x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BD90__001994BC)) {
        *(s32 *)(self + 0x12C) = (s32)x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BDA8__001994BC)) {
        *(s32 *)(self + 0x130) = (s32)x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BDC0__001994BC)) {
        *(s32 *)(self + 0x134) = (s32)x;
        return 1;
    }
    if (named_001994BC(want, name, D_0062BDE0__001994BC)) {
        func_00199434__001994BC(self, x);
        return 1;
    }
    if (named_001994BC(want, name, D_0062BDF8__001994BC)) {
        func_00199434__001994BC(self, x * D_0062BE48__001994BC);
        return 1;
    }
    if (named_001994BC(want, name, D_0062BE18__001994BC)) {
        func_00199474__001994BC(self, x);
        return 1;
    }
    if (named_001994BC(want, name, D_0062BE30__001994BC)) {
        func_00199474__001994BC(self, x * D_0062BE48__001994BC);
        return 1;
    }
    return func_001E9C44__001994BC(self, name, how, x);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001994BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 225/225 seeds, cover 0.97 */
extern "C" s32 func_001E9C68__00199B3C(void *, s64 *, f32 *, s32) __asm__("func_001E9C68");
extern "C" M2C_UNK func_003B2608__00199B3C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062BCB8__00199B3C __asm__("D_0062BCB8");
extern "C" M2C_UNK D_0062BCD0__00199B3C __asm__("D_0062BCD0");
extern "C" M2C_UNK D_0062BCE8__00199B3C __asm__("D_0062BCE8");
extern "C" M2C_UNK D_0062BD00__00199B3C __asm__("D_0062BD00");
extern "C" M2C_UNK D_0062BD18__00199B3C __asm__("D_0062BD18");
extern "C" M2C_UNK D_0062BD30__00199B3C __asm__("D_0062BD30");
extern "C" M2C_UNK D_0062BD48__00199B3C __asm__("D_0062BD48");
extern "C" M2C_UNK D_0062BD60__00199B3C __asm__("D_0062BD60");
extern "C" M2C_UNK D_0062BD78__00199B3C __asm__("D_0062BD78");
extern "C" M2C_UNK D_0062BD90__00199B3C __asm__("D_0062BD90");
extern "C" M2C_UNK D_0062BDA8__00199B3C __asm__("D_0062BDA8");
extern "C" M2C_UNK D_0062BDC0__00199B3C __asm__("D_0062BDC0");
extern "C" M2C_UNK D_0062BDE0__00199B3C __asm__("D_0062BDE0");
extern "C" M2C_UNK D_0062BDF8__00199B3C __asm__("D_0062BDF8");
extern "C" M2C_UNK D_0062BE18__00199B3C __asm__("D_0062BE18");
extern "C" M2C_UNK D_0062BE30__00199B3C __asm__("D_0062BE30");

extern "C" s32 func_00199B3C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f0_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__00199B3C(sp, &D_0062BCB8__00199B3C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0);
    goto block_115;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00199B3C(sp, &D_0062BCD0__00199B3C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4);
    goto block_115;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00199B3C(sp, &D_0062BCE8__00199B3C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8);
    goto block_115;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00199B3C(sp, &D_0062BD00__00199B3C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC);
    goto block_115;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__00199B3C(sp, &D_0062BD18__00199B3C, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10);
    goto block_115;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__00199B3C(sp, &D_0062BD30__00199B3C, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14);
    goto block_115;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__00199B3C(sp, &D_0062BD48__00199B3C, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18);
    goto block_115;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__00199B3C(sp, &D_0062BD60__00199B3C, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_57;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C);
    goto block_115;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__00199B3C(sp, &D_0062BD78__00199B3C, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x128);
    goto block_115;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__00199B3C(sp, &D_0062BD90__00199B3C, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x12C);
    goto block_115;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__00199B3C(sp, &D_0062BDA8__00199B3C, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 == 0) {
        goto block_78;
    }
    var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x130);
    goto block_115;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__00199B3C(sp, &D_0062BDC0__00199B3C, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    if (var_2_12 == 0) {
        goto block_85;
    }
    var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x134);
    goto block_115;
block_84:
    var_2_13 = 0;
    goto block_89;
block_85:
    func_003B2608__00199B3C(sp, &D_0062BDE0__00199B3C, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_86;
    }
    var_2_13 = 1;
block_89:
    if (var_2_13 == 0) {
        goto block_92;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x13C);
    goto block_115;
block_91:
    var_2_14 = 0;
    goto block_96;
block_92:
    func_003B2608__00199B3C(sp, &D_0062BDF8__00199B3C, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_93;
    }
    var_2_14 = 1;
block_96:
    if (var_2_14 == 0) {
        goto block_99;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x13C);
    goto block_114;
block_98:
    var_2_15 = 0;
    goto block_103;
block_99:
    func_003B2608__00199B3C(sp, &D_0062BE18__00199B3C, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_100:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_98;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_100;
    }
    var_2_15 = 1;
block_103:
    if (var_2_15 == 0) {
        goto block_106;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x140);
    goto block_115;
block_105:
    var_2_16 = 0;
    goto block_110;
block_106:
    func_003B2608__00199B3C(sp, &D_0062BE30__00199B3C, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_107:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_105;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_107;
    }
    var_2_16 = 1;
block_110:
    if (var_2_16 == 0) {
        goto block_112;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x140);
    goto block_114;
block_112:
    return func_001E9C68__00199B3C(arg0, arg1, arg2, arg3);
block_114:
    var_f0 = var_f0_2 * 57.295776f;
block_115:
    *arg2 = var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00199B3C);
#endif

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_0019A198(void) {
    func_001E9D6C();
}

/* m2c --context */
extern "C" void func_001E9DEC__0019A1B4(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void func_0019A1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_2;

    func_001E9DEC__0019A1B4(arg0, arg1, arg2, arg3, (void *) arg4);
    var_2 = arg0 + 0x120;
    var_3 = 1;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, -8) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x10000);
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 1);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) | 0x10);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~4);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x50) & ~0x1000);
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s8 *, 0x14C) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_003B239C__0019A268(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0019A268(void *, void *) __asm__("func_003B23C4");
extern "C" void func_00457AB0__0019A268(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0019A268(void *, s32) __asm__("func_00457DD0");
extern "C" void func_003B2608__0019A268(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__0019A268(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_002FA2C4__0019A268(void *, s32, s32) __asm__("func_002FA2C4");
extern "C" s32 func_0012A874__0019A268(s32) __asm__("func_0012A874");
extern "C" s32 func_0058E6C8__0019A268(void) __asm__("func_0058E6C8");
extern "C" void func_0012AD2C__0019A268(s32, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void *func_0040FD50__0019A268(void *) __asm__("func_0040FD50");
extern "C" u8 *func_004100D4__0019A268(void *) __asm__("func_004100D4");
extern "C" void func_002FB0C8__0019A268(void *) __asm__("func_002FB0C8");
extern "C" void func_00303644__0019A268(void *, s32) __asm__("func_00303644");
extern "C" void *func_00324558__0019A268(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_0030C0D0__0019A268(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_0044A650__0019A268(void *, void *, void *, f32) __asm__("func_0044A650");
extern "C" void func_0030B168__0019A268(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0019A268(void *) __asm__("func_0030B1E4");
extern "C" void func_001A08B0__0019A268(void *, s32, f32) __asm__("func_001A08B0");
extern "C" s32 func_001A2C20__0019A268(void *) __asm__("func_001A2C20");
extern "C" u8 D_0062BE50__0019A268[] __asm__("D_0062BE50");
extern "C" u8 D_0062BE60__0019A268[] __asm__("D_0062BE60");
extern "C" u8 D_0062BE68__0019A268[] __asm__("D_0062BE68");
extern "C" u8 D_0062BE78__0019A268[] __asm__("D_0062BE78");
extern "C" u8 D_0062BE88__0019A268[] __asm__("D_0062BE88");
extern "C" f32 D_0062BE94__0019A268 __asm__("D_0062BE94");
extern "C" f32 D_0062BE98__0019A268 __asm__("D_0062BE98");
extern "C" f32 D_0062BE9C__0019A268 __asm__("D_0062BE9C");
extern "C" f32 D_0062BEA0__0019A268 __asm__("D_0062BEA0");
extern "C" f32 D_0062BEA4__0019A268 __asm__("D_0062BEA4");
extern "C" f32 D_0062BEA8__0019A268 __asm__("D_0062BEA8");
extern "C" f32 D_0062BEAC__0019A268 __asm__("D_0062BEAC");
extern "C" f32 D_0062BEB0__0019A268 __asm__("D_0062BEB0");
extern "C" f32 D_0062BEB4__0019A268 __asm__("D_0062BEB4");
extern "C" f32 D_0062BEB8__0019A268 __asm__("D_0062BEB8");
extern "C" s32 D_005DFAE4__0019A268 __asm__("D_005DFAE4");
extern "C" s32 D_005DFAE8__0019A268 __asm__("D_005DFAE8");
extern "C" s32 D_005DFAEC__0019A268 __asm__("D_005DFAEC");
extern "C" u64 D_006815F8__0019A268[] __asm__("D_006815F8");
extern "C" u64 D_00681618__0019A268[] __asm__("D_00681618");
extern "C" u64 D_00681638__0019A268[] __asm__("D_00681638");
extern "C" f32 D_006817C8__0019A268[] __asm__("D_006817C8");

static inline u8 *ask_0019A268(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 voice_0019A268(u8 *o) { return *(s32 *)(ask_0019A268(o, 0x210) + 0x38); }
static inline void say_0019A268(u8 *o, s32 *made, u64 *key, u8 *name, f32 *loud, f32 *rest) {
    if (*made == 0) {
        func_003B2608__0019A268(key, name, 0x18);
        *made = 1;
    }
    func_0012AD2C__0019A268(voice_0019A268(o), key, -1, 0, *loud, *rest, *rest, *rest, *rest, *rest);
}
/* now and then, once the wait at 0x188 is over */
static inline void murmur_0019A268(u8 *o, u8 *v, s32 *made, u64 *key, u8 *name, f32 *step, f32 *under, f32 *rest, f32 *loud) {
    if (func_0012A874__0019A268(voice_0019A268(o)) != 0) return;
    if (!(*(f32 *)(v + 0x188) <= 0.0f)) return;
    if ((f32)func_0058E6C8__0019A268() * *step < *under) say_0019A268(o, made, key, name, loud, rest);
}
extern "C" void func_0019A268(u8 *self, u8 *v) {
    struct {
        s32 heard[24];              /* a copy of the mind's record at 0x50; the target handle sits at its 0x50 */
        f32 a[4];
        f32 b[8];
        f32 m[16];
    } f __attribute__((aligned(16)));
    u8 *mind = ask_0019A268(self, 0x220);
    s32 *from;
    u8 *t;
    u8 *p;
    f32 *to;
    f32 x;
    s32 i, n;

    func_003B239C__0019A268(f.heard);
    from = (s32 *)(mind + 0x50);
    for (i = 8; i < 22; i++) f.heard[i] = from[i];
    for (i = 0; i < 4; i++) ((u8 *)f.heard)[0x58 + i] = ((u8 *)from)[0x58 + i];
    if (from != f.heard) func_003B23C4__0019A268(f.heard, from);
    if (*(s8 *)(v + 0x1E8) != 0) {
        func_00457AB0__0019A268(f.a, D_0062BE50__0019A268, -1);
        t = ask_0019A268(self, 0x210);
        func_003B2608__0019A268(f.b, *(void **)f.a, 1);
        func_00106CC4__0019A268(t, f.b, 0xE, 0x809, 0, 0, 0, 0, 1);
        *(s32 *)(ask_0019A268(self, 0x220) + 0x9C) = 1;
        if (*(s32 *)(ask_0019A268(self, 0x220) + 0x178) < 0x32) func_002FA2C4__0019A268(ask_0019A268(self, 0x220), 0x3E8, 0);
        murmur_0019A268(self, v, &D_005DFAE4__0019A268, D_006815F8__0019A268, D_0062BE60__0019A268, &D_0062BE94__0019A268, &D_0062BE98__0019A268, &D_0062BE9C__0019A268, &D_0062BEA0__0019A268);
        func_00457DD0__0019A268(f.a, 2);
        return;
    }
    if (func_0040FD50__0019A268(f.heard + 20) == 0) {
        murmur_0019A268(self, v, &D_005DFAEC__0019A268, D_00681638__0019A268, D_0062BE88__0019A268, &D_0062BE94__0019A268, &D_0062BE98__0019A268, &D_0062BE9C__0019A268, &D_0062BEA0__0019A268);
        return;
    }
    t = func_004100D4__0019A268(v + 0x16C);
    if ((u8 *)func_0040FD50__0019A268(f.heard + 20) == t) {
        *(s32 *)(ask_0019A268(self, 0x220) + 0x9C) = 0;
        func_002FB0C8__0019A268(ask_0019A268(t, 0x230));
        to = (f32 *)(ask_0019A268(t, 0x230) + 0x2C);
        to[0] = D_006817C8__0019A268[0];
        to[1] = D_006817C8__0019A268[1];
        to[2] = D_006817C8__0019A268[2];
        func_00303644__0019A268(ask_0019A268(t, 0x230), 0);
        func_003B239C__0019A268(f.a);
        func_003B2608__0019A268(f.a, D_0062BE68__0019A268, 0x2C);
        func_0030C0D0__0019A268(t, func_00324558__0019A268(self, f.a, 1));
        f.a[0] = D_0062BEA8__0019A268;
        f.a[1] = D_0062BEAC__0019A268;
        f.a[2] = D_0062BEB0__0019A268;
        f.b[0] = D_0062BEB4__0019A268;
        f.b[1] = 0.0f;
        f.b[2] = D_0062BEB8__0019A268;
        func_0044A650__0019A268(f.m, f.a, f.b, D_0062BEA0__0019A268);
        to = *(f32 **)(t + 0xC);
        for (i = 0; i < 16; i++) to[i] = f.m[i];
        func_0030B168__0019A268(t, 0);
        func_0030B1E4__0019A268(t);
        ask_0019A268(t, 0x58);
        *(u8 *)(v + 0x1E9) = 1;
        x = (f32)func_0058E6C8__0019A268() * D_0062BEA4__0019A268 - D_0062BEA0__0019A268;
        x = *(f32 *)(v + 0x128) + *(f32 *)(v + 0x12C) * x;
        n = func_0058E6C8__0019A268();
        n = (s32)((f32)*(s32 *)(v + 0x130) + (f32)*(s32 *)(v + 0x134) * ((f32)n * D_0062BEA4__0019A268 - D_0062BEA0__0019A268));
        func_001A08B0__0019A268(v, n, x);
        return;
    }
    if (func_001A2C20__0019A268(v) != 0) return;
    *(s32 *)(ask_0019A268(self, 0x220) + 0x9C) = 0;
    p = ask_0019A268(self, 0x220);
    p[0xAB] = 1;
    p[0xAA] = 1;
    ask_0019A268(self, 0x220)[0xA8] = 0;
    if (func_0012A874__0019A268(voice_0019A268(self)) != 0) return;
    say_0019A268(self, &D_005DFAE8__0019A268, D_00681618__0019A268, D_0062BE78__0019A268, &D_0062BEA0__0019A268, &D_0062BE9C__0019A268);
    x = (f32)func_0058E6C8__0019A268() * D_0062BEA4__0019A268 - D_0062BEA0__0019A268;
    *(f32 *)(v + 0x15C) = *(f32 *)(v + 0x160) + *(f32 *)(v + 0x164) * x;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019A268);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE68);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE78);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE88);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE94);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE98);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE9C);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA4);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEAC);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB4);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB8);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_001E8720__0019AA88(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" s32 D_005E1CB8__0019AA88 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062C668__0019AA88 __asm__("D_0062C668");

extern "C" void *func_0019AA88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_15;
    void *temp_17;
    void *temp_18;
    void *temp_24;
    void *temp_25;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001E8720__0019AA88(arg0, arg1, arg2, arg3);
    temp_24 = arg0 + 0x114;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C668__0019AA88;
    temp_25 = arg0 + 0x120;
    temp_17 = arg0 + 0x128;
    temp_18 = arg0 + 0x130;
    M2C_FIELD(temp_24, s32 *, 4) = 0;
    temp_13 = arg0 + 0x13C;
    temp_14 = arg0 + 0x148;
    temp_15 = arg0 + 0x154;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    temp_12 = arg0 + 0x160;
    M2C_FIELD(temp_25, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x120) = 0;
    M2C_FIELD(temp_17, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x128) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(temp_13, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x13C) = 0.0f;
    M2C_FIELD(temp_13, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x148) = 0.0f;
    M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
    M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(temp_12, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x160) = 0.0f;
    M2C_FIELD(temp_12, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EA) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    if (D_005E1CB8__0019AA88 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 8) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x10) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 8) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x10) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 8) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x10) = 10.0f;
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~4);
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~1);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~2);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, s32 *, 0x114) = 3;
        M2C_FIELD(arg0, f32 *, 0xD8) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
        M2C_FIELD(temp_24, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0x160) = 3.0f;
        M2C_FIELD(temp_12, f32 *, 4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = 10.0f;
        M2C_FIELD(temp_13, f32 *, 4) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x148) = 4.0f;
        M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 6.0f;
        M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x11C) = 1.0471976f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x120) = 0x40200000;
        M2C_FIELD(temp_25, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x128) = 0x40800000;
        M2C_FIELD(temp_17, M2C_UNK32 *, 4) = 0x3F800000;
        M2C_FIELD(arg0, s32 *, 0x130) = 5;
        M2C_FIELD(temp_18, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0x1D8) = 0.75f;
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0xF;
        M2C_FIELD(arg0, f32 *, 0x1B4) = 25.0f;
        M2C_FIELD(arg0, f32 *, 0x1B8) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x1BC) = 6.0f;
        M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1DC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x190) = 0;
        M2C_FIELD(arg0, s32 *, 0x194) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E8) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E9) = 0;
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
        M2C_FIELD(arg0, s32 *, 0x174) = 0;
        M2C_FIELD(arg0, s32 *, 0x1AC) = 0xF;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    return (void *)arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019AA88);
#endif

extern "C" M2C_UNK func_001E8910__0019ADD0(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_0062C668__0019ADD0 __asm__("D_0062C668");

extern "C" void func_0019ADD0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C668__0019ADD0;
    func_001E8910__0019ADD0(arg0);
}
