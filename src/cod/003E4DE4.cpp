#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4DE4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5118__003E4FF8 __asm__("D_005E5118");

extern "C" s32 func_003E4FF8() {
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0x14) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 4) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0xC) = 0;
    M2C_FIELD(&D_005E5118__003E4FF8, s32 *, 0x10) = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4FF8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E501C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E518C);

extern "C" f32 D_005E50F8;

extern "C" void func_003E5724(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) D_005E50F8;
}

extern "C" f32 D_005E50F4;

extern "C" void func_003E5734(f32 fparg0) {
    D_005E50F4 = fparg0 * fparg0;
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00661494\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_00661494\n"
        ".section .text");
#endif
struct I_003E5744 { char pad[0xB0]; f32 v; };
struct J_003E5744 { char pad[0x24]; f32 v; };
struct L_003E5744 { I_003E5744 **arr; };
struct W_003E5744 { char pad[0x1C4]; L_003E5744 *l; };
struct R_003E5744 { s32 type; s32 idx; };
extern "C" W_003E5744 *D_005E2710__003E5744 __asm__("D_005E2710");
extern "C" J_003E5744 *func_003E689C__003E5744(L_003E5744 *, s32) __asm__("func_003E689C");
extern "C" f32 D_00661494__003E5744 __asm__("D_00661494");
extern "C" f32 func_003E5744(R_003E5744 *r) {
    s32 t = r->type;
    s32 idx = r->idx;
    if (t == 1) return func_003E689C__003E5744(D_005E2710__003E5744->l, idx)->v;
    if (t != 2) return D_00661494__003E5744;
    return D_005E2710__003E5744->l->arr[idx]->v;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E5868__003E57B4(void *, s32, f32 *, void *, s32, s32, M2C_UNK *, void *) __asm__("func_003E5868");
extern "C" M2C_UNK D_006864E0__003E57B4 __asm__("D_006864E0");

extern "C" f32 func_003E57B4(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;

    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(&D_006864E0__003E57B4, f32 *, 8);
    temp_f1 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 0) * 0.1f;
    temp_f2 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 8) * 0.1f;
    temp_f4 = M2C_FIELD(&D_006864E0__003E57B4, f32 *, 4) * 0.1f;
    spv20.x = temp_f1;
    spv20.z = temp_f2;
    spv10.x = M2C_FIELD(arg1, f32 *, 0) + temp_f1;
    spv20.y = temp_f4;
    spv10.z = M2C_FIELD(arg1, f32 *, 8) + temp_f2;
    spv10.y = M2C_FIELD(arg1, f32 *, 4) + temp_f4;
    func_003E5868__003E57B4(sp, arg0, &spv10.x, arg2, arg3, arg4, &D_006864E0__003E57B4, arg1);
    return (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E57B4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5868);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5A6C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6000);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E60EC);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E635C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E63E4);

extern "C" void func_003D8F14__003E650C(void *, s32) __asm__("func_003D8F14");
struct Q_003E650C {
    s32 a, b, ok, v; char pad[0x60];
    Q_003E650C(s32, s32) __asm__("func_003E24F4");
    ~Q_003E650C() { func_003D8F14__003E650C(this, 2); }
};
extern "C" s32 D_005E54B0__003E650C __asm__("D_005E54B0");
extern "C" void func_003E2380__003E650C() __asm__("func_003E2380");
extern "C" void func_003E23F0__003E650C() __asm__("func_003E23F0");
extern "C" void func_003D6BF8__003E650C(s32, s32, Q_003E650C *) __asm__("func_003D6BF8");
struct A_003E650C { s32 x; s32 p; };
extern "C" s32 func_003E650C(A_003E650C *a, s32 k) {
    Q_003E650C q(k, 1);
    D_005E54B0__003E650C++;
    func_003E2380__003E650C();
    func_003D6BF8__003E650C(a->p, k, &q);
    func_003E23F0__003E650C();
    if (q.ok) return q.v;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E65A0);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6630);

/* m2c --context */
extern "C" void func_003E5724__003E66D8(void *) __asm__("func_003E5724");
extern "C" void func_003E66D8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_6;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_9;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 != NULL) {
        goto block_3;
    }
    goto block_8;
block_3:
    if (M2C_FIELD(temp_3, s32 *, 0xD0) == arg1) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) | 1);
    func_003E5724__003E66D8(arg0);
    return;
block_8:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_9:
    return;
}

/* m2c --context */
extern "C" void func_003E5724__003E6744(void *) __asm__("func_003E5724");
extern "C" void func_003E6744(void *arg0, s32 arg1, s32 arg2) {
    s32 var_6;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_9;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 != NULL) {
        goto block_3;
    }
    goto block_8;
block_3:
    if (M2C_FIELD(temp_3, s32 *, 0xD0) == arg1) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) & 0xFFFE);
    func_003E5724__003E6744(arg0);
    return;
block_8:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_9:
    return;
}

extern "C" void func_003E5724__003E67B0(void *, s32) __asm__("func_003E5724");

extern "C" void func_003E67B0(void *arg0) {
    s32 var_5;
    void *temp_3;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        do {
            temp_3 = *(s32 *)((var_5 * 4) + M2C_FIELD(arg0, s32 *, 0));
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (M2C_FIELD(temp_3, u16 *, 0x60) | 1);
            }
            var_5 += 1;
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_003E5724__003E67B0(arg0, var_5);
}

/* m2c --context */
extern "C" void func_003E5724__003E6810(void *) __asm__("func_003E5724");
extern "C" void func_003E6810(void *arg0, s32 arg1) {
    s32 var_6;
    u16 temp_5;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_5;
    }
loop_1:
    temp_3 = *(s32 *)((var_6 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_3 == NULL) {
        goto block_4;
    }
    temp_5 = M2C_FIELD(temp_3, u16 *, 0x60);
    if ((temp_5 >> 7) & 1) {
        goto block_4;
    }
    M2C_FIELD(temp_3, u16 *, 0x60) = (u16) (temp_5 & 0xFFFE);
block_4:
    var_6 += 1;
    if (var_6 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_1;
    }
block_5:
    func_003E5724__003E6810(arg0);
    return;
}

extern "C" M2C_UNK func_003E33AC(s32);

extern "C" void func_003E6880(s32, s32 arg1) {
    func_003E33AC(arg1);
}

extern "C" s32 func_003E689C(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 0x28);
}

extern "C" s32 func_003B366C__003E68B0(M2C_UNK) __asm__("func_003B366C");
extern "C" s32 func_003B51E8__003E68B0(s32) __asm__("func_003B51E8");
extern "C" s32 func_003E68B0(void)
{
  s32 var_2;
  if (!((func_003B51E8__003E68B0(func_003B366C__003E68B0(8) + 0x18) == 0) || ((var_2 = 1, func_003B51E8__003E68B0(func_003B366C__003E68B0(7) + 0x18) == 0))))
  {
    return var_2;
  }
  var_2 = 0;
  return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E68FC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_006614B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661600);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661610);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661620);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661630);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661648);
