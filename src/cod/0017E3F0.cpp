#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.62 (structured inputs) */
extern "C" u8 * func_00108C30__0017E3F0(void *, s32) __asm__("func_00108C30");
extern "C" f32 func_001757AC__0017E3F0(void *) __asm__("func_001757AC");
extern "C" s32 func_00176D60__0017E3F0(void *) __asm__("func_00176D60");
extern "C" s32 func_002F8A14__0017E3F0(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" s32 func_00302E54__0017E3F0(void *) __asm__("func_00302E54");
extern "C" void func_003B2608__0017E3F0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003BABC0__0017E3F0(void *) __asm__("func_003BABC0");
extern "C" f32 func_00584030__0017E3F0(f32) __asm__("func_00584030");
extern "C" s32 func_0058E6C8__0017E3F0(void) __asm__("func_0058E6C8");
extern "C" u8 D_00628E68__0017E3F0[] __asm__("D_00628E68");
extern "C" u8 *D_005DFA54__0017E3F0 __asm__("D_005DFA54");
extern "C" u8 *D_005DF978__0017E3F0 __asm__("D_005DF978");
extern "C" s32 D_005DF97C__0017E3F0 __asm__("D_005DF97C");
extern "C" s32 D_005DF990__0017E3F0 __asm__("D_005DF990");
extern "C" s32 D_005DF9BC__0017E3F0 __asm__("D_005DF9BC");
extern "C" f32 D_00681590__0017E3F0 __asm__("D_00681590");
extern "C" f32 D_0062AFC0__0017E3F0 __asm__("D_0062AFC0");
extern "C" f32 D_0062AFC4__0017E3F0 __asm__("D_0062AFC4");
extern "C" f32 D_0062AFC8__0017E3F0 __asm__("D_0062AFC8");
extern "C" f32 D_0062AFCC__0017E3F0 __asm__("D_0062AFCC");
extern "C" f32 D_0062AFD0__0017E3F0 __asm__("D_0062AFD0");
extern "C" f32 D_0062AFD4__0017E3F0 __asm__("D_0062AFD4");
extern "C" f32 D_0062AFD8__0017E3F0 __asm__("D_0062AFD8");
extern "C" f32 D_0062AFDC__0017E3F0 __asm__("D_0062AFDC");
extern "C" f32 D_0062AFE0__0017E3F0 __asm__("D_0062AFE0");
extern "C" f32 D_0062AFE4__0017E3F0 __asm__("D_0062AFE4");
extern "C" f32 D_0062AFE8__0017E3F0 __asm__("D_0062AFE8");
extern "C" f32 D_0062AFEC__0017E3F0 __asm__("D_0062AFEC");
extern "C" f32 D_0062AFF0__0017E3F0 __asm__("D_0062AFF0");

static inline u8 *call_0017E3F0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0017E3F0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0017E3F0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0017E3F0(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0017E3F0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
#define P_0017E3F0(o, at) (*(u8 **)((o) + (at)))
#define W_0017E3F0(o, at) (*(s32 *)((o) + (at)))
#define F_0017E3F0(o, at) (*(f32 *)((o) + (at)))
struct Work_0017E3F0 { f32 d[4], e[4], g[4]; u8 name[32]; };
struct Near_0017E3F0 { f32 at[3]; u8 *owner; s32 taken; };
/* the hero: who it is, and where */
#define HERO_0017E3F0 D_005DFA54__0017E3F0
#define WHO_0017E3F0 (*(u8 **)HERO_0017E3F0)
static inline void from_0017E3F0(f32 *to, f32 *at) {
    f32 len;
    sub_0017E3F0(to, at, (f32 *)(HERO_0017E3F0 + 4));
    len = dot_0017E3F0(to, to);
    if (D_0062AFE0__0017E3F0 < len) times_0017E3F0(to, to, EE_RSQRT(D_0062AFD8__0017E3F0, len));
}
/* he is right beside it, and free to be pushed away from it */
static inline s32 free_0017E3F0(u8 *self) {
    u8 *o;
    if (!(D_0062AFD8__0017E3F0 <= func_001757AC__0017E3F0(self))) return 0;
    o = func_00108C30__0017E3F0(call_0017E3F0(WHO_0017E3F0, 0x210), 0x39);
    if (o == 0 || *(s8 *)(o + 0x7CF) != 0) return 0;
    if (func_00302E54__0017E3F0(call_0017E3F0(WHO_0017E3F0, 0x230)) != 0) return 1;
    return W_0017E3F0(P_0017E3F0(call_0017E3F0(WHO_0017E3F0, 0x210), 0x4C), 0x14) == 0x2A;
}
/* does the flash at `at` reach anything in front of it? */
extern "C" s32 func_0017E3F0(u8 *self, u8 *at) {
    Work_0017E3F0 f __attribute__((aligned(16)));
    f32 *pos = (f32 *)(at + 8), reach, near, len, k, y;
    s32 hit = 0, sure, i;
    Near_0017E3F0 *n;
    u8 *who;

    if (!(*(u16 *)(self + 0x110) & 1)) return 0;
    sub_0017E3F0(f.d, (f32 *)(HERO_0017E3F0 + 0x14), pos);
    len = f.d[0] * f.d[0] + f.d[2] * f.d[2];
    if (D_0062AFC0__0017E3F0 < len) return 0;
    sure = func_00176D60__0017E3F0(self);
    if (D_005DF9BC__0017E3F0 == 0) return 0;
    near = D_0062AFC4__0017E3F0;
    reach = *(s8 *)(self + 0x96) != 0 ? D_0062AFCC__0017E3F0 : D_0062AFC8__0017E3F0;
    if (D_005DF990__0017E3F0 == 0) {
        D_00681590__0017E3F0 = func_00584030__0017E3F0(D_0062AFD0__0017E3F0);
        D_005DF990__0017E3F0 = 1;
    }
    for (i = 0; i < D_005DF97C__0017E3F0; i++) {
        n = (Near_0017E3F0 *)D_005DF978__0017E3F0 + i;
        sub_0017E3F0(f.d, n->at, pos);
        len = dot_0017E3F0(f.d, f.d);
        if (!(len <= reach) || !(D_0062AFD4__0017E3F0 < len)) continue;
        len = EE_SQRT(len);
        k = EE_DIV(D_0062AFD8__0017E3F0, len);
        times_0017E3F0(f.d, f.d, k);
        if (!(D_00681590__0017E3F0 < dot_0017E3F0((f32 *)(at + 0x14), f.d))) continue;
        if (n->taken != 0) hit = 1;
        else {
            if (sure == 0) hit = 1;
            n->owner[0xE3] = 1;
        }
        if (i == 0) near = len;
    }
    if (*(s8 *)(self + 0x96) != 0 && 0.0f <= near && near <= D_0062AFDC__0017E3F0 && free_0017E3F0(self)) {
        from_0017E3F0(f.e, pos);
        put_0017E3F0(f.d, f.e);
        from_0017E3F0(f.g, pos);
        y = f.g[1] + D_0062AFE4__0017E3F0;
        f.e[0] = f.g[0] * D_0062AFDC__0017E3F0;
        f.e[1] = y * D_0062AFDC__0017E3F0;
        f.e[2] = f.g[2] * D_0062AFDC__0017E3F0;
        who = call_0017E3F0(WHO_0017E3F0, 0x220);
        func_003B2608__0017E3F0(f.name, D_00628E68__0017E3F0, 1);
        func_002F8A14__0017E3F0(who, P_0017E3F0(at, 4), 5, 6, pos, f.d, 0, f.name, f.e);
    }
    if (hit != 0 && F_0017E3F0(self, 0xD8) <= 0.0f) {
        k = (f32)func_0058E6C8__0017E3F0() * D_0062AFE8__0017E3F0;
        k = k - D_0062AFD8__0017E3F0;
        k = k * D_0062AFEC__0017E3F0;
        F_0017E3F0(self, 0xD0) = k + D_0062AFF0__0017E3F0;
        if (func_003BABC0__0017E3F0(self + 0x114) == 0) {
            F_0017E3F0(self, 0xD8) = 0.0f;
            *(u16 *)(self + 0x110) |= 4;
        }
    }
    return hit;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017E3F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00176A98__0017E9CC(void *) __asm__("func_00176A98");
extern "C" void func_0030AD58__0017E9CC(void *) __asm__("func_0030AD58");
extern "C" void *D_005DF948__0017E9CC __asm__("D_005DF948");

extern "C" void func_0017E9CC(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_3;
    void **var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *temp_5_2;

    if (D_005DF948__0017E9CC == NULL) {
        goto block_11;
    }
    var_17 = M2C_FIELD(D_005DF948__0017E9CC, void ***, 0);
    if ((s32) (var_17) == (s32) (M2C_FIELD(D_005DF948__0017E9CC, s32 *, 4))) {
        goto block_11;
    }
loop_3:
    temp_5 = *var_17;
    temp_3 = M2C_FIELD(temp_5, void **, 0x10);
    temp_3_2 = D_005DF948__0017E9CC;
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x1E4)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x1E0), temp_5) == 0) {
        goto block_10;
    }
    temp_5_2 = *var_17;
    temp_3_3 = M2C_FIELD(temp_5_2, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0x6C)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x68), temp_5_2);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__0017E9CC(temp_2);
block_6:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    var_3 = 1;
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_3, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    spv0.x = temp_f3;
    spv0.y = temp_f0;
    spv0.z = temp_f4;
    if (((temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f4 * temp_f4)) <= (fparg0 * fparg0)) {
        goto block_8;
    }
    var_3 = 0;
block_8:
    if (var_3 == 0) {
        goto block_10;
    }
    func_00176A98__0017E9CC(*var_17);
block_10:
    var_17 += 1;
    if ((s32) (var_17) != (s32) (M2C_FIELD(temp_3_2, s32 *, 4))) {
        goto loop_3;
    }
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017E9CC);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void func_002F7784__0017EB08(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0017EB08(void *) __asm__("func_003BABC0");

extern "C" void func_0017EB08(int param_1) {
  int *piVar1;
  s32 lVar2;
  s32 uVar3;
  
  lVar2 = func_003BABC0__0017EB08(param_1 + 0x114);
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uVar3 = (**(code **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
    func_002F7784__0017EB08(uVar3,*(u32 *)(param_1 + 0x114));
    *(u32 *)(param_1 + 0x114) = 0;
  }
  return;
}

/* m2c --context */
extern "C" void func_0017EB08__0017EB70(s32) __asm__("func_0017EB08");
extern "C" void *D_005DF948__0017EB70 __asm__("D_005DF948");

extern "C" void func_0017EB70() {
    s32 *var_16;

    if (D_005DF948__0017EB70 != NULL) {
        var_16 = M2C_FIELD(D_005DF948__0017EB70, s32 **, 0);
        if ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF948__0017EB70, s32 *, 4))) {
            do {
                func_0017EB08__0017EB70(*var_16);
                var_16 += 1;
            } while ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF948__0017EB70, s32 *, 4)));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030D9F8__0017EBD0(void *, s32) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__0017EBD0(f32, f32) __asm__("func_003FD3E0");
extern "C" void *D_005DF948__0017EBD0 __asm__("D_005DF948");

extern "C" void func_0017EBD0(f32 fparg0) {
    f32 var_f20;
    s32 temp_2;
    void **var_17;
    void *temp_16;
    void *temp_3;
    void *temp_5;

    var_f20 = fparg0;
    if (var_f20 > 1.0f) {
        var_f20 = 1.0f;
    }
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    }
    if (D_005DF948__0017EBD0 != NULL) {
        var_17 = M2C_FIELD(D_005DF948__0017EBD0, void ***, 0);
        if ((s32) (var_17) != (s32) (M2C_FIELD(D_005DF948__0017EBD0, s32 *, 4))) {
            do {
                temp_5 = *var_17;
                temp_3 = M2C_FIELD(temp_5, void **, 0x10);
                var_17 += 1;
                temp_16 = M2C_FIELD(temp_3, void *(**)(void *, void *), 0x6C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x68), temp_5);
                temp_2 = func_003FD3E0__0017EBD0(var_f20 * 100.0f, (f32)fparg0);
                M2C_FIELD(temp_16, s32 *, 8) = (s32) ((M2C_FIELD(temp_16, s32 *, 8) & 0xFFFFFFF0) | temp_2);
                func_0030D9F8__0017EBD0(temp_16, temp_2);
                M2C_FIELD(temp_16, s8 *, 0x4A) = (s8) (s32) (var_f20 * 255.0f);
            } while ((s32) (var_17) != (s32) (M2C_FIELD(D_005DF948__0017EBD0, s32 *, 4)));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017EBD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 0.99 */
extern "C" M2C_UNK func_0017EBD0__0017ECF4(f32 *, f32) __asm__("func_0017EBD0");
extern "C" M2C_UNK func_0017EF28__0017ECF4(M2C_UNK, M2C_UNK) __asm__("func_0017EF28");
extern "C" M2C_UNK func_0030AD58__0017ECF4(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0017ECF4(void *) __asm__("func_003108AC");
extern "C" void *func_003E7534__0017ECF4(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" M2C_UNK func_003FBF60__0017ECF4(s32) __asm__("func_003FBF60");
extern "C" s8 D_005DF968__0017ECF4 __asm__("D_005DF968");
extern "C" f32 D_005DF994__0017ECF4 __asm__("D_005DF994");
extern "C" f32 D_005DF998__0017ECF4 __asm__("D_005DF998");
extern "C" f32 D_005DF99C__0017ECF4 __asm__("D_005DF99C");
extern "C" s32 D_00608314__0017ECF4 __asm__("D_00608314");
extern "C" f32 D_00609EBC__0017ECF4 __asm__("D_00609EBC");
extern "C" f32 D_00609EC0__0017ECF4 __asm__("D_00609EC0");

extern "C" s32 func_0017ECF4(s32 arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    s32 temp_2_2;
    s32 var_2;
    void *temp_2;

    if (D_005DF968__0017ECF4 != 0) {
        temp_2 = func_003E7534__0017ECF4(D_00608314__0017ECF4, 0);
        temp_2_2 = func_003108AC__0017ECF4(temp_2);
        if (temp_2_2 != 0) {
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0017ECF4(temp_2);
            }
            temp_f20 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
            func_003FBF60__0017ECF4(temp_2_2);
        }
        if (arg0 != 0) {
            if (D_005DF99C__0017ECF4 < 1.0f) {
                if (D_005DF99C__0017ECF4 <= 0.0f) {
                    func_0017EF28__0017ECF4(1, 0);
                }
                temp_f0 = D_005DF99C__0017ECF4 + 0.025f;
                D_005DF99C__0017ECF4 = temp_f0;
                if (temp_f0 > 1.0f) {
                    D_005DF99C__0017ECF4 = 1.0f;
                }
                D_00609EBC__0017ECF4 = D_005DF994__0017ECF4 * D_005DF99C__0017ECF4;
                D_00609EC0__0017ECF4 = D_005DF998__0017ECF4 * D_005DF99C__0017ECF4;
                func_0017EBD0__0017ECF4(&D_00609EBC__0017ECF4, (D_005DF99C__0017ECF4 * 4.0f) + -0.5f);
            }
        } else if (D_005DF99C__0017ECF4 > 0.0f) {
            temp_f0_2 = D_005DF99C__0017ECF4 - 0.025f;
            D_005DF99C__0017ECF4 = temp_f0_2;
            if (temp_f0_2 <= 0.0f) {
                D_005DF99C__0017ECF4 = 0.0f;
                func_0017EF28__0017ECF4(0, 0);
            }
            D_00609EBC__0017ECF4 = D_005DF994__0017ECF4 * D_005DF99C__0017ECF4;
            D_00609EC0__0017ECF4 = D_005DF998__0017ECF4 * D_005DF99C__0017ECF4;
            func_0017EBD0__0017ECF4(&D_00609EBC__0017ECF4, (D_005DF99C__0017ECF4 * 4.0f) + -2.0f);
        }
        var_2 = 1;
        if (!(D_005DF99C__0017ECF4 > 0.0f)) {
            goto block_18;
        }
    } else {
block_18:
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017ECF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" s32 func_001037B4__0017EF28(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void *func_00108C30__0017EF28(void *, s32) __asm__("func_00108C30");
extern "C" void func_0013E7C4__0017EF28(void *, s32, s32, s32, f32) __asm__("func_0013E7C4");
extern "C" void func_00176770__0017EF28(void *, s32) __asm__("func_00176770");
extern "C" void func_00176BA4__0017EF28(void *, s32) __asm__("func_00176BA4");
extern "C" s32 func_00176D60__0017EF28(void *) __asm__("func_00176D60");
extern "C" void func_00177EBC__0017EF28(void *) __asm__("func_00177EBC");
extern "C" u8 *D_005DF948__0017EF28 __asm__("D_005DF948");
extern "C" s8 D_005DF968__0017EF28 __asm__("D_005DF968");
extern "C" f32 D_005DF994__0017EF28 __asm__("D_005DF994");
extern "C" f32 D_005DF998__0017EF28 __asm__("D_005DF998");
extern "C" f32 D_005DF99C__0017EF28 __asm__("D_005DF99C");
extern "C" f32 D_00609EBC__0017EF28 __asm__("D_00609EBC");
extern "C" f32 D_00609EC0__0017EF28 __asm__("D_00609EC0");
extern "C" f32 D_0062B014__0017EF28 __asm__("D_0062B014");
extern "C" f32 D_0062B018__0017EF28 __asm__("D_0062B018");

extern "C" void func_0017EF28(s32 arg0, s32 arg1)
{
    u8 *it;
    u8 *entry;
    u8 *obj;
    u8 *vt;
    u8 *sub;
    u8 *owner;
    u8 *result;
    u8 *effect;
    s8 flag97;
    s8 flag98;

    if (arg1 == 0) {
        if (arg0 != 0 && D_005DF968__0017EF28 == 0)
            return;
    } else {
        if (arg0 != 0)
            D_005DF968__0017EF28 = 1;
        else
            D_005DF968__0017EF28 = 0;

        if (arg0 == 0) {
            f32 a = D_005DF998__0017EF28;
            f32 b = D_0062B014__0017EF28;
            f32 c = D_005DF994__0017EF28;
            D_00609EBC__0017EF28 = c;
            D_005DF99C__0017EF28 = b;
            D_00609EC0__0017EF28 = a;
        }
    }

    if (D_005DF948__0017EF28 == 0)
        return;

    it = *(u8 **)(D_005DF948__0017EF28 + 0x00);
    while (it != *(u8 **)(D_005DF948__0017EF28 + 0x04)) {
        entry = *(u8 **)it;
        vt = *(u8 **)(entry + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            entry + *(s16 *)(vt + 0x68));

        if ((*(s32 *)(obj + 0x64) & 0x01000000) == 0) {
            entry = *(u8 **)it;
            if ((*(u8 *)(entry + 0x110) >> 7) != 0) {
                if (arg0 != 0) {
                    flag97 = *(s8 *)(entry + 0x97);
                    flag98 = *(s8 *)(entry + 0x98);

                    if (flag98 == 0) {
                        *(s8 *)(entry + 0x97) = 1;
                    } else if (flag97 == 0) {
                        vt = *(u8 **)(obj + 0x00);
                        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                            obj + *(s16 *)(vt + 0x210));

                        vt = *(u8 **)(sub + 0x00);
                        ((void (*)(void *))*(u32 *)(vt + 0x64))(
                            sub + *(s16 *)(vt + 0x60));

                        vt = *(u8 **)(obj + 0x00);
                        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
                            obj + *(s16 *)(vt + 0x78), 1, 0);

                        func_00176770__0017EF28(*(u8 **)it, 1);

                        if (arg1 != 0)
                            func_00177EBC__0017EF28(*(u8 **)it);

                        vt = *(u8 **)(obj + 0x00);
                        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                            obj + *(s16 *)(vt + 0x210));

                        owner = *(u8 **)(sub + 0x44);
                        vt = *(u8 **)(owner + 0x150);
                        result = ((u8 *(*)(void *))*(u32 *)(vt + 0x2CC))(
                            owner + *(s16 *)(vt + 0x2C8));
                        *(u8 *)(result + 0x91) = 1;

                        vt = *(u8 **)(obj + 0x00);
                        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                            obj + *(s16 *)(vt + 0x210));

                        effect = (u8 *)func_00108C30__0017EF28(sub, 0x32);
                        *(s32 *)(effect + 0xF4) = 4;

                        vt = *(u8 **)(obj + 0x00);
                        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                            obj + *(s16 *)(vt + 0x210));

                        owner = *(u8 **)(sub + 0x44);
                        if (*(s32 *)(owner + 0x12C) != 0) {
                            vt = *(u8 **)(obj + 0x00);
                            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                                obj + *(s16 *)(vt + 0x210));

                            func_0013E7C4__0017EF28(*(u8 **)(sub + 0x44), 0, 0, 0,
                                          D_0062B014__0017EF28);
                        } else {
                            vt = *(u8 **)(obj + 0x00);
                            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                                obj + *(s16 *)(vt + 0x210));

                            func_001037B4__0017EF28(sub, effect + 0x68, 0, 0, 0,
                                          D_0062B018__0017EF28);
                        }
                    }
                } else {
                    vt = *(u8 **)(obj + 0x00);
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                        obj + *(s16 *)(vt + 0x210));

                    vt = *(u8 **)(sub + 0x00);
                    ((void (*)(void *))*(u32 *)(vt + 0x5C))(
                        sub + *(s16 *)(vt + 0x58));

                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
                        obj + *(s16 *)(vt + 0x78), 0, 0);

                    func_00176770__0017EF28(*(u8 **)it, 0);

                    vt = *(u8 **)(obj + 0x00);
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                        obj + *(s16 *)(vt + 0x210));

                    owner = *(u8 **)(sub + 0x44);
                    vt = *(u8 **)(owner + 0x150);
                    result = ((u8 *(*)(void *))*(u32 *)(vt + 0x2CC))(
                        owner + *(s16 *)(vt + 0x2C8));
                    *(u8 *)(result + 0x91) = 0;
                }

                if (arg1 == 0 && func_00176D60__0017EF28(*(u8 **)it) != 0) {
                    func_00176BA4__0017EF28(*(u8 **)it, 1);

                    vt = *(u8 **)(obj + 0x00);
                    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
                        obj + *(s16 *)(vt + 0x78), 0, 0);

                    func_00176770__0017EF28(*(u8 **)it, 0);
                }
            }
        }

        it += 4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017EF28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0017F2B0(...);
extern "C" float D_0062B01C__0017F2B0 __asm__("D_0062B01C");
extern "C" float D_0062B020__0017F2B0 __asm__("D_0062B020");
extern "C" float D_0062B024__0017F2B0 __asm__("D_0062B024");
extern "C" int D_005DF960__0017F2B0 __asm__("D_005DF960");
extern "C" int D_005DF954__0017F2B0 __asm__("D_005DF954");
extern "C" int D_005DF958__0017F2B0 __asm__("D_005DF958");

extern "C" void func_0017F2B0(float param_1) {
  D_005DF960__0017F2B0 = (int)(param_1 * D_0062B024__0017F2B0);
  D_005DF954__0017F2B0 = (int)(param_1 * D_0062B01C__0017F2B0);
  D_005DF958__0017F2B0 = (int)(param_1 * D_0062B020__0017F2B0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F2B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.78 */
/* ghidra */
struct code_0017F314 {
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
extern "C" char D_005DFAC8__0017F314 __asm__("D_005DFAC8");
extern "C" int D_005DF95C__0017F314 __asm__("D_005DF95C");
extern "C" int D_005DF950__0017F314 __asm__("D_005DF950");
extern "C" int * D_005DF948__0017F314 __asm__("D_005DF948");
extern "C" int D_005DF960__0017F314 __asm__("D_005DF960");
extern "C" int D_005DF954__0017F314 __asm__("D_005DF954");
extern "C" u32 D_005DECF8__0017F314 __asm__("D_005DECF8");
extern "C" s32 func_00176124__0017F314(void *) __asm__("func_00176124");
extern "C" void func_00176A98__0017F314(void *) __asm__("func_00176A98");

extern "C" void func_0017F314() {
  int iVar1;
  void *pvVar2;
  bool bVar3;
  u16 uVar4;
  int *piVar5;
  s32 lVar6;
  s32 lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = D_005DF95C__0017F314;
  iVar10 = D_005DF950__0017F314;
  if (D_005DFAC8__0017F314 != '\0') {
    D_005DF95C__0017F314 = 0;
    D_005DF950__0017F314 = 0;
    iVar11 = 0;
    if ((D_005DF948__0017F314 != (int *)0x0) &&
       (piVar8 = (int *)*D_005DF948__0017F314, piVar8 != (int *)D_005DF948__0017F314[1])) {
      iVar1 = *piVar8;
      do {
        piVar5 = (int *)(**(code_0017F314 **)(*(int *)(iVar1 + 0x10) + 0x6c))
                                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x68));
        lVar6 = func_00176124__0017F314((void *)*piVar8);
        lVar7 = (**(code_0017F314 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
        bVar3 = false;
        if ((lVar7 != 0) && (bVar3 = true, *(u32 **)((int)lVar7 + 0x14) != &D_005DECF8__0017F314)) {
          bVar3 = false;
        }
        if (bVar3) {
          if (((iVar9 < D_005DF960__0017F314) && (iVar11 < 3)) && (iVar10 < D_005DF954__0017F314)) {
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 + 1;
            *(u8 *)(*piVar8 + 0x97) = 1;
            piVar5 = (int *)(**(code_0017F314 **)(*piVar5 + 0x214))
                                      ((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
            (**(code_0017F314 **)(*piVar5 + 100))((int)piVar5 + (int)*(short *)(*piVar5 + 0x60));
LAB_0017f49c:
            D_005DF95C__0017F314 = D_005DF95C__0017F314 + 1;
          }
        }
        else {
          pvVar2 = (void *)*piVar8;
          if (*(char *)((int)pvVar2 + 0x97) == '\0') {
            if ((iVar9 <= D_005DF960__0017F314) || (lVar6 != 0)) goto LAB_0017f49c;
            iVar9 = iVar9 + -1;
            func_00176A98__0017F314(pvVar2);
          }
          else {
            func_00176A98__0017F314(pvVar2);
          }
        }
        if (lVar6 != 0) {
          D_005DF950__0017F314 = D_005DF950__0017F314 + 1;
        }
        iVar1 = *piVar8;
        if (lVar6 == 0) {
          uVar4 = *(u16 *)(iVar1 + 0x110) & 0xfffe;
        }
        else {
          uVar4 = *(u16 *)(iVar1 + 0x110) | 1;
        }
        *(u16 *)(iVar1 + 0x110) = uVar4;
        piVar8 = piVar8 + 1;
        if (piVar8 == (int *)D_005DF948__0017F314[1]) {
          return;
        }
        iVar1 = *piVar8;
      } while( true );
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F314);
#endif

extern "C" void func_0017F51C(void) {
}

extern "C" M2C_UNK func_001750D4(M2C_UNK);
extern "C" s32 func_001751BC();
extern "C" M2C_UNK func_00176E1C(s32);
extern "C" M2C_UNK func_00176E60();

extern "C" void func_0017F524(s32 arg0) {
    func_00176E60();
    func_00176E1C(arg0);
    if (func_001751BC() == arg0) {
        func_001750D4(0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 231/231 seeds, cover 0.91; arm 24/24 states, cover 0.41 */
/* ghidra */
struct code_0017F568 {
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
extern "C" int * D_005DF94C__0017F568 __asm__("D_005DF94C");
extern "C" void func_001395AC__0017F568(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0017F568(s32) __asm__("func_00139810");
extern "C" s32 func_00175124__0017F568(s32) __asm__("func_00175124");
extern "C" void func_0017F51C__0017F568(s32) __asm__("func_0017F51C");
extern "C" void func_001A67F8__0017F568(void *, s32) __asm__("func_001A67F8");
extern "C" s32 func_003C7EA0__0017F568(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0017F568(s32) __asm__("func_003C7EF0");

extern "C" void func_0017F568(s32 param_1,s32 param_2) {
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  s32 *plVar7;
  u32 uVar8;
  void *pvVar9;
  s32 lVar10;
  s32 lVar11;
  int iVar12;
  s32 *plVar13;
  int iStack_4c;
  int aiStack_48 [2];

  iVar12 = (int)param_1;
  if (D_005DF94C__0017F568 == (int *)0x0) {
    D_005DF94C__0017F568 = (int *)func_003C7EA0__0017F568(0x10);
    *D_005DF94C__0017F568 = 0;
    D_005DF94C__0017F568[1] = 0;
    D_005DF94C__0017F568[3] = 0;
    func_001A67F8__0017F568(D_005DF94C__0017F568,10);
    for (iVar5 = *D_005DF94C__0017F568; iVar5 != D_005DF94C__0017F568[1]; iVar5 = iVar5 + 4) {
    }
    D_005DF94C__0017F568[1] = *D_005DF94C__0017F568;
  }
  piVar4 = D_005DF94C__0017F568;
  piVar1 = (int *)D_005DF94C__0017F568[1];
  if (piVar1 == (int *)D_005DF94C__0017F568[3]) {
    aiStack_48[0] = 1;
    iStack_4c = (int)piVar1 - *D_005DF94C__0017F568 >> 2;
    piVar6 = aiStack_48;
    if (iStack_4c != 0) {
      piVar6 = &iStack_4c;
    }
    iVar5 = (iStack_4c + *piVar6) * 4;
    uVar8 = (u32)iVar5;
    if (iStack_4c + *piVar6 == 0) {
      plVar7 = (s32 *)0x0;
      iVar5 = 0;
      piVar6 = (int *)*D_005DF94C__0017F568;
      plVar13 = plVar7;
    }
    else if (uVar8 < 0x81) {
      plVar7 = func_00139810__0017F568(uVar8);
      piVar6 = (int *)*piVar4;
      plVar13 = plVar7;
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__0017F568(uVar8);
      piVar6 = (int *)*piVar4;
      plVar13 = plVar7;
    }
    for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
      if (plVar13 != (s32 *)0x0) {
        *(int *)plVar13 = *piVar6;
      }
      plVar13 = (s32 *)((int)plVar13 + 4);
    }
    iVar3 = aiStack_48[0];
    if (aiStack_48[0] == 1) {
      if (plVar13 == (s32 *)0x0) {
        plVar13 = (s32 *)0x4;
      }
      else {
        *(int *)plVar13 = iVar12;
        plVar13 = (s32 *)((int)plVar13 + 4);
      }
    }
    else {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        if (plVar13 != (s32 *)0x0) {
          *(int *)plVar13 = iVar12;
        }
        plVar13 = (s32 *)((int)plVar13 + 4);
      }
    }
    pvVar2 = (void *)*piVar4;
    lVar10 = (s32)(int)pvVar2;
    pvVar9 = pvVar2;
    lVar11 = lVar10;
    while (lVar11 != piVar4[1]) {
      pvVar9 = (void *)((int)pvVar9 + 4);
      lVar11 = (s32)(int)pvVar9;
    }
    if (lVar10 != 0) {
      uVar8 = (u32)((piVar4[3] - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__0017F568(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__0017F568(lVar10);
      }
    }
    *piVar4 = (int)plVar7;
    piVar4[3] = iVar5 + (int)plVar7;
    piVar4[1] = (int)plVar13;
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar12;
    }
    piVar4[1] = piVar4[1] + 4;
  }
  lVar11 = func_00175124__0017F568((s32)iVar12);
  if (lVar11 != 0) {
    func_0017F51C__0017F568(lVar11);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F568);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 259/259 seeds, cover 0.75 */
/* ghidra */
struct code_0017F7C8 {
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
extern "C" int * D_005DF94C__0017F7C8 __asm__("D_005DF94C");
extern "C" void func_001395AC__0017F7C8(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00175124__0017F7C8(s32) __asm__("func_00175124");
extern "C" void func_0017F524__0017F7C8(s32) __asm__("func_0017F524");
extern "C" void func_003C7EF0__0017F7C8(s32) __asm__("func_003C7EF0");

extern "C" void func_0017F7C8(s32 param_1) {
  s32 lVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  s32 lVar8;
  u32 uVar9;
  s32 lVar10;
  
  pvVar3 = func_00175124__0017F7C8(param_1);
  if ((s32)(int)pvVar3 != 0) {
    func_0017F524__0017F7C8((s32)(int)pvVar3);
  }
  piVar2 = D_005DF94C__0017F7C8;
  if (D_005DF94C__0017F7C8 == (int *)0x0) {
    return;
  }
  piVar5 = (int *)*D_005DF94C__0017F7C8;
  if (piVar5 == (int *)D_005DF94C__0017F7C8[1]) goto LAB_0017f88c;
  iVar6 = *piVar5;
  while (iVar6 != param_1) {
    piVar5 = piVar5 + 1;
    if (piVar5 == (int *)D_005DF94C__0017F7C8[1]) goto LAB_0017f88c;
    iVar6 = *piVar5;
  }
  piVar7 = piVar5 + 1;
  if (piVar7 == (int *)D_005DF94C__0017F7C8[1]) {
LAB_0017f86c:
    iVar6 = piVar2[1];
  }
  else {
    iVar6 = D_005DF94C__0017F7C8[1] - (int)piVar7 >> 2;
    if (0 < iVar6) {
      do {
        iVar6 = iVar6 + -1;
        *piVar5 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar5 = piVar5 + 1;
      } while (0 < iVar6);
      goto LAB_0017f86c;
    }
    iVar6 = D_005DF94C__0017F7C8[1];
  }
  piVar2[1] = iVar6 + -4;
LAB_0017f88c:
  lVar10 = (s32)(int)D_005DF94C__0017F7C8;
  pvVar3 = (void *)*D_005DF94C__0017F7C8;
  lVar8 = (s32)(int)pvVar3;
  if (lVar8 == D_005DF94C__0017F7C8[1]) {
    pvVar4 = pvVar3;
    lVar1 = lVar8;
    if (lVar10 == 0) {
      D_005DF94C__0017F7C8 = (int *)0x0;
    }
    else {
      while (lVar1 != D_005DF94C__0017F7C8[1]) {
        pvVar4 = (void *)((int)pvVar4 + 4);
        lVar1 = (s32)(int)pvVar4;
      }
      if (lVar8 != 0) {
        uVar9 = (u32)((D_005DF94C__0017F7C8[3] - (int)pvVar3 >> 2) << 2);
        if (uVar9 < 0x81) {
          func_001395AC__0017F7C8(pvVar3,uVar9);
        }
        else {
          func_003C7EF0__0017F7C8(lVar8);
        }
      }
      func_003C7EF0__0017F7C8(lVar10);
      D_005DF94C__0017F7C8 = (int *)0x0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F7C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.81 */
extern "C" s32 func_002F6DF4__0017F928(s32, M2C_UNK *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_002F7784__0017F928(s32, s32) __asm__("func_002F7784");
extern "C" void func_003B2608__0017F928(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003BABC0__0017F928(void *) __asm__("func_003BABC0");
extern "C" s32 func_0058E6C8__0017F928() __asm__("func_0058E6C8");
extern "C" s32 D_005DF9A0__0017F928 __asm__("D_005DF9A0");
extern "C" s32 D_005DF9A4__0017F928 __asm__("D_005DF9A4");
extern "C" M2C_UNK D_0062B028__0017F928 __asm__("D_0062B028");
extern "C" M2C_UNK D_0062B030__0017F928 __asm__("D_0062B030");
extern "C" M2C_UNK D_00681598__0017F928 __asm__("D_00681598");
extern "C" M2C_UNK D_006815B8__0017F928 __asm__("D_006815B8");

extern "C" void func_0017F928(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f1;
    f32 var_f1_2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    u16 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_16;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (D_005DF9A0__0017F928 != 0) {
        goto block_2;
    }
    func_003B2608__0017F928(&D_00681598__0017F928, &D_0062B028__0017F928, 0x18);
    D_005DF9A0__0017F928 = 1;
block_2:
    if (D_005DF9A4__0017F928 != 0) {
        goto block_4;
    }
    func_003B2608__0017F928(&D_006815B8__0017F928, &D_0062B030__0017F928, 0x18);
    D_005DF9A4__0017F928 = 1;
block_4:
    if (!(M2C_FIELD(arg0, f32 *, 0xD8) <= 0.0f)) {
        goto block_29;
    }
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        goto block_29;
    }
    temp_16 = arg0 + 0x114;
    if (func_003BABC0__0017F928(temp_16) != 0) {
        goto block_8;
    }
    goto block_13;
block_8:
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F7784__0017F928(temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x20), temp_5), M2C_FIELD(arg0, s32 *, 0x114));
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    if ((func_0058E6C8__0017F928() % 3) == 0) {
        goto block_11;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0xC8);
    goto block_12;
block_11:
    temp_f0 = ((((f32) func_0058E6C8__0017F928() * 9.313226e-10f) - 1.0f) * 0.75f) + 2.0f;
    var_f1 = temp_f0;
    M2C_FIELD(arg0, f32 *, 0xC8) = temp_f0;
block_12:
    M2C_FIELD(arg0, f32 *, 0xD8) = var_f1;
    var_2 = M2C_FIELD(arg0, u16 *, 0x110) | 4;
    goto block_27;
block_13:
    if (!(M2C_FIELD(arg0, u16 *, 0x110) & 4)) {
        goto block_28;
    }
    if (func_003BABC0__0017F928(temp_16) != 0) {
        goto block_29;
    }
    if ((func_0058E6C8__0017F928() % 20) != 0) {
        goto block_18;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x18), temp_5_2) == 0) {
        goto block_29;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F6DF4__0017F928(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x20), temp_5_3), &D_006815B8__0017F928, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, (f32)0, (f32)0, (f32)0);
    M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) & 0xFFFB);
    M2C_FIELD(arg0, f32 *, 0xD8) = 10.0f;
    goto block_28;
block_18:
    if (((f32) func_0058E6C8__0017F928() * 4.656613e-10f) <= 0.5f) {
        goto block_20;
    }
    goto block_26;
block_20:
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x18), temp_5_4) == 0) {
        goto block_28;
    }
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    temp_3_10 = *temp_2_5;
    temp_5_5 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x24);
    M2C_FIELD(arg0, s32 *, 0x114) = func_002F6DF4__0017F928(temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x20), temp_5_5), &D_00681598__0017F928, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, (f32)0, (f32)0, (f32)0);
    if ((func_0058E6C8__0017F928() % 3) == 0) {
        goto block_24;
    }
    var_f1_2 = M2C_FIELD(arg0, f32 *, 0xC4);
    goto block_25;
block_24:
    temp_f0_2 = ((((f32) func_0058E6C8__0017F928() * 9.313226e-10f) - 1.0f) * 0.25f) + 1.0f;
    var_f1_2 = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0_2;
block_25:
    M2C_FIELD(arg0, f32 *, 0xD8) = var_f1_2;
block_26:
    var_2 = M2C_FIELD(arg0, u16 *, 0x110) & 0xFFFB;
block_27:
    M2C_FIELD(arg0, u16 *, 0x110) = var_2;
block_28:
block_29:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F928);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_001764F4__0017FCD0(void *) __asm__("func_001764F4");
extern "C" s32 func_00176D60__0017FCD0(void *) __asm__("func_00176D60");
extern "C" void func_001915F8__0017FCD0(void *, f32) __asm__("func_001915F8");
extern "C" s32 func_0044EE30__0017FCD0(void *, s32) __asm__("func_0044EE30");
extern "C" s32 D_005DF9AC__0017FCD0 __asm__("D_005DF9AC");
extern "C" void *D_005E2710__0017FCD0 __asm__("D_005E2710");

extern "C" void func_0017FCD0(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    s32 temp_2;
    s32 var_17;
    s32 var_2;
    u32 temp_3_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xDC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xDC) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xDC) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xD0) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xD0) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0xD4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xD4) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0xD8) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_4;
    if (temp_f0_4 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xFC);
    if (temp_4 != NULL) {
        if (func_0044EE30__0017FCD0(temp_4, M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
            M2C_FIELD(arg0, void **, 0xFC) = NULL;
        }
    }
    temp_2 = M2C_FIELD(D_005E2710__0017FCD0, s32 *, 0x1B8);
    if (D_005DF9AC__0017FCD0 != temp_2) {
        D_005DF9AC__0017FCD0 = temp_2;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x58);
    if ((temp_4_2 == NULL) || (func_0044EE30__0017FCD0(temp_4_2, M2C_FIELD(arg0, s32 *, 0x60)) == 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        goto block_22;
    }
    if (func_00176D60__0017FCD0(arg0) == 0) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0xE8) - 1;
        if (temp_3_2 < 0x14U) {
            var_17 = M2C_FIELD(((temp_3_2 * 4) + M2C_FIELD(arg0, void **, 0x58)), s32 *, 0xC);
        } else {
            var_17 = 0;
        }
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        var_2 = var_17;
        if (var_17 == M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), s32 *, 0x38)) {
block_22:
            var_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xEC) = var_2;
    }
    func_001764F4__0017FCD0(arg0);
    func_001915F8__0017FCD0(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FCD0);
#endif

extern "C" M2C_UNK func_001917CC();

extern "C" void func_0017FE5C(void) {
    func_001917CC();
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001756A0__0017FE78(void *, f32) __asm__("func_001756A0");
extern "C" void func_001756A8__0017FE78(void *, f32) __asm__("func_001756A8");
extern "C" void func_0017EB08__0017FE78(s32) __asm__("func_0017EB08");
extern "C" void func_00191810__0017FE78(void *, s32) __asm__("func_00191810");
extern "C" s32 func_0058E6C8__0017FE78() __asm__("func_0058E6C8");

extern "C" void func_0017FE78(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    M2C_FIELD(temp_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2, s32 *, 4) | 0x800);
    func_00191810__0017FE78(arg0, arg1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44);
    temp_3_3 = M2C_FIELD(temp_5, void **, 0x150);
    temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0x2CC)((void *)temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x2C8), temp_5);
    if (M2C_FIELD(temp_2_2, s8 *, 0x8E) != 0) {
        M2C_FIELD(temp_2_2, s8 *, 0x8E) = 0;
    }
    func_001756A0__0017FE78(arg0, ((((f32) func_0058E6C8__0017FE78() * 9.313226e-10f) - 1.0f) * 0.25f) + 1.1f);
    func_001756A8__0017FE78(arg0, M2C_FIELD(arg0, f32 *, 0xB0));
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_2 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44);
    temp_3_5 = M2C_FIELD(temp_5_2, void **, 0x150);
    M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *, void *), 0x2CC)((void *)temp_5_2 + M2C_FIELD(temp_3_5, s16 *, 0x2C8), temp_5_2), s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    func_0017EB08__0017FE78((s32) arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FE78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.94 */
extern "C" void func_001750D4__0017FFBC(s32) __asm__("func_001750D4");
extern "C" u8 *func_001751BC__0017FFBC() __asm__("func_001751BC");
extern "C" void func_00191854__0017FFBC(u8 *, s32) __asm__("func_00191854");

static inline u8 *get_0017FFBC(u8 *self, s32 *a1) {
    u8 *vt = *(u8 **)(self + 0x10);
    u8 *a = ((u8 *(*)(u8 *, s32))*(void **)(vt + 0x64))(self + *(s16 *)(vt + 0x60), *a1);
    u8 *o = *(u8 **)(a + 0x44);
    u8 *vt2 = *(u8 **)(o + 0x150);
    *a1 = (s32)o;
    return ((u8 *(*)(u8 *, u8 *))*(void **)(vt2 + 0x2CC))(o + *(s16 *)(vt2 + 0x2C8), o);
}

extern "C" void func_0017FFBC(u8 *self, s32 arg1) {
    u8 *p;
    s32 a1 = arg1;
    if (func_001751BC__0017FFBC() == self) {
        func_001750D4__0017FFBC(0);
    }
    p = get_0017FFBC(self, &a1);
    if (*(s8 *)(p + 0x8E) != 1) *(u8 *)(p + 0x8E) = 1;
    p = get_0017FFBC(self, &a1);
    *(u8 *)(p + 0x64) = 1;
    func_00191854__0017FFBC(self, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FFBC);
#endif

extern "C" void func_0018008C(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B070);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B080);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B090);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B0A8);

#ifdef NON_MATCHING
/* equivalent: eq 216/216 seeds, cover 0.98 */
extern "C" s32 func_00191878__00180094(void *, s64 *, s32, f32) __asm__("func_00191878");
extern "C" M2C_UNK func_003B2608__00180094(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DF954__00180094 __asm__("D_005DF954");
extern "C" s32 D_005DF958__00180094 __asm__("D_005DF958");
extern "C" M2C_UNK D_0062B070__00180094 __asm__("D_0062B070");
extern "C" M2C_UNK D_0062B080__00180094 __asm__("D_0062B080");
extern "C" M2C_UNK D_0062B090__00180094 __asm__("D_0062B090");
extern "C" M2C_UNK D_0062B0A8__00180094 __asm__("D_0062B0A8");
extern "C" M2C_UNK D_0062B0B8__00180094 __asm__("D_0062B0B8");

extern "C" s32 func_00180094(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    u16 temp_2;
    u16 temp_2_2;
    u16 var_2_5;
    u16 var_2_8;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;

    func_003B2608__00180094(sp, &D_0062B070__00180094, 0x33);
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
    D_005DF954__00180094 = (s32) fparg0;
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00180094(sp, &D_0062B080__00180094, 0x33);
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
    D_005DF958__00180094 = (s32) fparg0;
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00180094(sp, &D_0062B090__00180094, 0x33);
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
        goto block_27;
    }
    var_2_4 = 1;
    if (fparg0 == 1.0f) {
        goto block_22;
    }
    var_2_4 = 0;
block_22:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x110);
    if (var_2_4 == 0) {
        goto block_24;
    }
    var_2_5 = temp_2 | 8;
    goto block_25;
block_24:
    var_2_5 = temp_2 & 0xFFF7;
block_25:
    M2C_FIELD(arg0, u16 *, 0x110) = var_2_5;
    goto block_47;
block_26:
    var_2_6 = 0;
    goto block_31;
block_27:
    func_003B2608__00180094(sp, &D_0062B0A8__00180094, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_28:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_26;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_28;
    }
    var_2_6 = 1;
block_31:
    if (var_2_6 == 0) {
        goto block_39;
    }
    var_2_7 = 1;
    if (fparg0 == 1.0f) {
        goto block_34;
    }
    var_2_7 = 0;
block_34:
    temp_2_2 = M2C_FIELD(arg0, u16 *, 0x110);
    if (var_2_7 == 0) {
        goto block_36;
    }
    var_2_8 = temp_2_2 | 0x80;
    goto block_37;
block_36:
    var_2_8 = temp_2_2 & 0xFF7F;
block_37:
    M2C_FIELD(arg0, u16 *, 0x110) = var_2_8;
    goto block_47;
block_38:
    var_2_9 = 0;
    goto block_43;
block_39:
    func_003B2608__00180094(sp, &D_0062B0B8__00180094, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_40:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_38;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_40;
    }
    var_2_9 = 1;
block_43:
    if (var_2_9 == 0) {
        goto block_45;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    goto block_47;
block_45:
    return func_00191878__00180094(arg0, arg1, arg2, fparg0);
block_47:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180094);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 369/369 seeds, cover 0.98; arm 24/24 states, cover 0.55 (drafted by LLM) */
extern "C" void func_003B2608__00180334(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_001919F8__00180334(void *, void *, void *, s32) __asm__("func_001919F8");
extern "C" s32 func_0040FDC8__00180334(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0044F0CC__00180334(void *, s32) __asm__("func_0044F0CC");
extern "C" u8 D_0062B070__00180334[] __asm__("D_0062B070");
extern "C" u8 D_0062B080__00180334[] __asm__("D_0062B080");
extern "C" u8 D_0062B090__00180334[] __asm__("D_0062B090");
extern "C" u8 D_0062B0A8__00180334[] __asm__("D_0062B0A8");
extern "C" u8 D_0062B0D8__00180334[] __asm__("D_0062B0D8");
extern "C" s32 D_005DF954__00180334 __asm__("D_005DF954");
extern "C" s32 D_005DF958__00180334 __asm__("D_005DF958");

static inline s32 names_equal(const u64 *a, const u64 *b)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    return 1;
}

extern "C" s32 func_00180334(void *self, void *name, void *out, s32 arg3)
{
    u8 *obj = (u8 *)self;
    u64 buf[4];
    u32 value;

    func_003B2608__00180334(buf, D_0062B070__00180334, 0x33);
    if (names_equal((const u64 *)name, buf)) {
        *(f32 *)out = (f32)D_005DF954__00180334;
        return 1;
    }

    func_003B2608__00180334(buf, D_0062B080__00180334, 0x33);
    if (names_equal((const u64 *)name, buf)) {
        *(f32 *)out = (f32)D_005DF958__00180334;
        return 1;
    }

    func_003B2608__00180334(buf, D_0062B090__00180334, 0x33);
    if (names_equal((const u64 *)name, buf)) {
        value = (*(u16 *)(obj + 0x110) & 8) != 0;
    } else {
        func_003B2608__00180334(buf, D_0062B0A8__00180334, 0x33);
        if (names_equal((const u64 *)name, buf)) {
            value = *(u8 *)(obj + 0x110) >> 7;
        } else {
            func_003B2608__00180334(buf, D_0062B0D8__00180334, 0x33);
            if (!names_equal((const u64 *)name, buf)) {
                return func_001919F8__00180334(self, name, out, arg3);
            }
            value = 0;
            if (*(s32 *)(obj + 0x8C) == 1) {
                void *list = *(void **)(obj + 0x58);
                if (list != 0) {
                    u8 *found = (u8 *)func_0044F0CC__00180334(list, 1);
                    if (found != 0) {
                        s32 i;
                        u8 *entry = found + 0x14;
                        for (i = 0; i < *(s32 *)(found + 0x10); i++, entry += 4) {
                            s32 item = func_0040FDC8__00180334(entry);
                            if (item != 0) {
                                u8 *vt = (u8 *)*(u32 *)(obj + 0x10);
                                if (item == ((s32 (*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68))) {
                                    value = 1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    *(f32 *)out = (f32)value;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180334);
#endif

extern "C" M2C_UNK func_00175CD8();
extern "C" M2C_UNK func_00191BE0(s32);

extern "C" void func_00180624(s32 arg0) {
    func_00175CD8();
    func_00191BE0(arg0);
}

extern "C" M2C_UNK func_00175834(s32);
extern "C" M2C_UNK func_00191C0C();

extern "C" void func_00180650(s32 arg0) {
    func_00191C0C();
    func_00175834(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0018C938__0018067C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0030B168__0018067C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0018067C(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__0018067C(void *, void *) __asm__("func_0030C0D0");
extern "C" u8 *func_0031CAC0__0018067C(void *) __asm__("func_0031CAC0");
extern "C" u8 *func_00324558__0018067C(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0018067C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0018067C(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__0018067C(void *) __asm__("func_0040FD8C");
extern "C" void func_0044A650__0018067C(void *, void *, void *, f32) __asm__("func_0044A650");
extern "C" void func_00457AB0__0018067C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0018067C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0018067C(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_0058E6C8__0018067C(void) __asm__("func_0058E6C8");
extern "C" s32 D_005DF9B0__0018067C __asm__("D_005DF9B0");
extern "C" s32 **D_005DF9C4__0018067C __asm__("D_005DF9C4");
extern "C" u8 *D_005E2710__0018067C __asm__("D_005E2710");
extern "C" u8 D_0062B0F0__0018067C[] __asm__("D_0062B0F0");
extern "C" u8 D_0062B100__0018067C[] __asm__("D_0062B100");
extern "C" u8 D_0062B108__0018067C[] __asm__("D_0062B108");
extern "C" u8 D_0062B110__0018067C[] __asm__("D_0062B110");
extern "C" f32 D_0062B118__0018067C __asm__("D_0062B118");
extern "C" f32 D_0062B11C__0018067C __asm__("D_0062B11C");
extern "C" f32 D_0062B120__0018067C __asm__("D_0062B120");
extern "C" f32 D_0062B124__0018067C __asm__("D_0062B124");
extern "C" f32 D_0062B128__0018067C __asm__("D_0062B128");
extern "C" f32 D_0062B12C__0018067C __asm__("D_0062B12C");
extern "C" f32 D_0062B130__0018067C __asm__("D_0062B130");
extern "C" f32 D_0062B134__0018067C __asm__("D_0062B134");
extern "C" f32 D_0062B138__0018067C __asm__("D_0062B138");
extern "C" f32 D_0062B13C__0018067C __asm__("D_0062B13C");
extern "C" f32 D_0062B140__0018067C __asm__("D_0062B140");
extern "C" f32 D_0062B144__0018067C __asm__("D_0062B144");
extern "C" f32 D_0062B148__0018067C __asm__("D_0062B148");
extern "C" f32 D_0062B14C__0018067C __asm__("D_0062B14C");
extern "C" f32 D_0062B150__0018067C __asm__("D_0062B150");
extern "C" f32 D_006817C8__0018067C[] __asm__("D_006817C8");

static inline u8 *call_0018067C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0018067C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0018067C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void set_0018067C(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
struct Work_0018067C {
    union {
        s32 name[4];
        struct { s32 item[4]; f32 at[4], turn[4]; } p;
    } u;
    f32 v[4], m[16];
};
/* the pose its hand takes up around the thing */
static inline void grip_0018067C(u8 *self, void *pose, void *name) {
    u8 *g = *(u8 **)(mine_0018067C(self, 0x60) + 0x44);
    func_00457AB0__0018067C(pose, name, -1);
    func_00457E14__0018067C(g + 0x14, pose);
    func_00457DD0__0018067C(pose, 2);
}
/* takes a thing of this kind out of the store, and puts it in the right hand */
extern "C" void func_0018067C(u8 *self, s32 kind) {
    Work_0018067C f __attribute__((aligned(16)));
    u8 *hand = 0, *o, *b;
    s32 *e, *from, *to, n, i;
    f32 *spin;

    if (*(s32 *)(mine_0018067C(self, 0x68) + 4) & 4) {
        o = mine_0018067C(self, 0x68);
        func_003B239C__0018067C(&f);
        func_003B2608__0018067C(&f, D_0062B0F0__0018067C, 0x2C);
        hand = func_00324558__0018067C(o, &f, 1);
    } else if (call_0018067C(mine_0018067C(self, 0x68), 0xC0) != 0) {
        hand = func_0031CAC0__0018067C(mine_0018067C(self, 0x68));
    }
    if (hand == 0) return;
    for (e = D_005DF9C4__0018067C[0]; e != D_005DF9C4__0018067C[1]; e += 2) {
        f.u.p.item[0] = e[0];
        f.u.p.item[1] = e[1];
        if (f.u.p.item[1] != kind) continue;
        ((s32 *)(self + 0xAC))[0] = f.u.p.item[0];
        ((s32 *)(self + 0xAC))[1] = f.u.p.item[1];
        to = e;
        from = e + 2;
        for (n = (D_005DF9C4__0018067C[1] - from) / 2; n > 0; n--) {
            to[0] = from[0];
            to[1] = from[1];
            to += 2;
            from += 2;
        }
        D_005DF9C4__0018067C[1] -= 2;
        b = func_0040FD8C__0018067C(self + 0xAC);
        func_0030C0D0__0018067C(b, hand);
        ((void (*)(void *, s32, s32))*(u32 *)(*(u8 **)b + 0x3E4))(b + *(s16 *)(*(u8 **)b + 0x3E0), 0, 1);
        ((void (*)(void *, s32, s32))*(u32 *)(*(u8 **)b + 0x7C))(b + *(s16 *)(*(u8 **)b + 0x78), 1, 0);
        ((void (*)(void *, s32, s32, s32))*(u32 *)(*(u8 **)b + 0x2D4))(b + *(s16 *)(*(u8 **)b + 0x2D0), *(s32 *)(D_005E2710__0018067C + 0x1C4), 0, 0);
        put_0018067C(f.u.p.turn, D_006817C8__0018067C);
        put_0018067C(f.u.p.at, D_006817C8__0018067C);
        if (kind == 2) {
            spin = (f32 *)(self + 0xBC);
            *spin = (f32)func_0058E6C8__0018067C() * D_0062B144__0018067C;
            *spin = *spin - D_0062B148__0018067C;
            *spin = *spin * D_0062B14C__0018067C;
            *spin = *spin + D_0062B150__0018067C;
            func_0018C938__0018067C(self, 0x201, 1);
            self[0xE1] = 0;
            set_0018067C(f.u.p.at, D_0062B118__0018067C, D_0062B11C__0018067C, D_0062B120__0018067C);
            ((s32 *)f.v)[1] = 0xC3358937;
            ((s32 *)f.v)[2] = 0xC217C6A8;
            f.v[0] = D_0062B124__0018067C;
            put_0018067C(f.u.p.turn, f.v);
            set_0018067C(f.v, D_0062B128__0018067C, D_0062B128__0018067C, D_0062B128__0018067C);
            ((void (*)(void *, void *))*(u32 *)(*(u8 **)b + 0x3A4))(b + *(s16 *)(*(u8 **)b + 0x3A0), f.v);
            grip_0018067C(self, f.v, D_005DF9B0__0018067C != 0 ? D_0062B100__0018067C : D_0062B108__0018067C);
            D_005DF9B0__0018067C ^= 1;
        } else if (kind == 4) {
            set_0018067C(f.v, D_0062B118__0018067C, D_0062B11C__0018067C, D_0062B11C__0018067C);
            put_0018067C(f.u.p.at, f.v);
            set_0018067C(f.v, D_0062B130__0018067C, D_0062B134__0018067C, D_0062B138__0018067C);
            put_0018067C(f.u.p.turn, f.v);
            grip_0018067C(self, f.v, D_0062B110__0018067C);
        } else if (kind == 8) {
            set_0018067C(f.v, D_0062B12C__0018067C, 0.0f, 0.0f);
            put_0018067C(f.u.p.at, f.v);
            set_0018067C(f.v, D_0062B13C__0018067C, D_0062B140__0018067C, 0.0f);
            put_0018067C(f.u.p.turn, f.v);
            grip_0018067C(self, f.v, D_0062B110__0018067C);
        }
        func_0044A650__0018067C(f.m, f.u.p.at, f.u.p.turn, D_0062B148__0018067C);
        to = *(s32 **)(b + 0xC);
        for (i = 0; i < 16; i++) to[i] = ((s32 *)f.m)[i];
        func_0030B168__0018067C(b, 0);
        func_0030B1E4__0018067C(b);
        call_0018067C(b, 0x58);
        return;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018067C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 298/298 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_001395AC__00180D6C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00180D6C(s32) __asm__("func_00139810");
extern "C" void func_0030C0D0__00180D6C(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003C7EF0__00180D6C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FD8C__00180D6C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457AB0__00180D6C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00180D6C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00180D6C(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_003C7EA0__00180D6C(u32, s32 *) __asm__("func_003C7EA0");
extern "C" s32 D_005DF9B0__00180D6C __asm__("D_005DF9B0");
extern "C" void *D_005DF9C4__00180D6C __asm__("D_005DF9C4");
extern "C" M2C_UNK D_0062B100__00180D6C __asm__("D_0062B100");
extern "C" M2C_UNK D_0062B108__00180D6C __asm__("D_0062B108");

extern "C" void func_00180D6C(void *arg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK *var_5;
    s32 temp_16_2;
    s32 temp_2_4;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 temp_2_5;
    u32 temp_5_2;
    u32 var_21;
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_17;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;

    temp_16 = arg0 + 0xAC;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 1);
    temp_2_2 = func_0040FD8C__00180D6C(temp_16);
    temp_2_3 = *temp_2_2;
    M2C_FIELD(temp_2_3, M2C_UNK (**)(...), 0x7C)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0, 0);
    func_0030C0D0__00180D6C(temp_2_2, NULL);
    temp_17 = D_005DF9C4__00180D6C;
    temp_4 = M2C_FIELD(temp_17, s32 *, 4);
    if (temp_4 != M2C_FIELD(temp_17, s32 *, 0xC)) {
        goto block_2;
    }
    goto block_6;
block_2:
    if (temp_4 == 0) {
        goto block_5;
    }
    M2C_UFIELD(temp_4, 0) = M2C_UFIELD(arg0, 0xAC);
block_5:
    M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 8);
    goto block_34;
block_6:
    sp14 = 1;
    temp_3_3 = (s32) (temp_4 - M2C_FIELD(temp_17, s32 *, 0)) >> 3;
    sp10 = temp_3_3;
    temp_2_4 = temp_3_3 + *((temp_3_3 != 0) ? &sp10 : &sp14);
    if (temp_2_4 != 0) {
        goto block_8;
    }
    var_2 = 0;
    goto block_12;
block_8:
    temp_2_5 = temp_2_4 * 8;
    var_21 = temp_2_5;
    if (temp_2_5 < 0x81U) {
        goto block_11;
    }
    var_2 = func_003C7EA0__00180D6C(var_21, &sp10);
    goto block_13;
block_11:
    var_2 = func_00139810__00180D6C((s32) var_21);
    goto block_13;
block_12:
    var_21 = 0;
block_13:
    var_3 = M2C_FIELD(temp_17, s32 *, 0);
    var_2_2 = var_2;
    if (var_3 == temp_4) {
        goto block_17;
    }
loop_14:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(var_3, 0);
block_16:
    var_3 += 8;
    var_2_2 += 8;
    if (var_3 != temp_4) {
        goto loop_14;
    }
block_17:
    var_3_2 = sp14;
    if (var_3_2 != 1) {
        goto block_22;
    }
    if (var_2_2 != 0) {
        goto block_20;
    }
    var_16 = var_2_2 + 8;
    goto block_27;
block_20:
    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(temp_16, 0);
    var_16 = var_2_2 + 8;
    goto block_27;
block_22:
    var_2_3 = var_2_2;
    if (var_3_2 == 0) {
        goto block_26;
    }
loop_23:
    var_3_2 -= 1;
    if (var_2_3 == 0) {
        goto block_25;
    }
    M2C_UFIELD(var_2_3, 0) = M2C_UFIELD(temp_16, 0);
block_25:
    var_2_3 += 8;
    if (var_3_2 != 0) {
        goto loop_23;
    }
block_26:
    var_16 = var_2_3;
block_27:
    var_3_3 = M2C_FIELD(temp_17, s32 *, 0);
    temp_5 = M2C_FIELD(temp_17, s32 *, 4);
    temp_4_2 = var_3_3;
    if (temp_4_2 == temp_5) {
        goto block_29;
    }
loop_28:
    var_3_3 += 8;
    if (var_3_3 != temp_5) {
        goto loop_28;
    }
block_29:
    if (temp_4_2 == 0) {
        goto block_33;
    }
    temp_5_2 = ((s32) (M2C_FIELD(temp_17, s32 *, 0xC) - temp_4_2) >> 3) * 8;
    if (temp_5_2 < 0x81U) {
        goto block_32;
    }
    func_003C7EF0__00180D6C(temp_4_2);
    goto block_33;
block_32:
    func_001395AC__00180D6C((void *) temp_4_2, (s32) temp_5_2);
block_33:
    M2C_FIELD(temp_17, s32 *, 0) = var_2;
    M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (var_21 + var_2);
    M2C_FIELD(temp_17, s32 *, 4) = var_16;
block_34:
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    temp_16_2 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x44);
    if (D_005DF9B0__00180D6C == 0) {
        goto block_36;
    }
    var_5 = &D_0062B100__00180D6C;
    goto block_37;
block_36:
    var_5 = &D_0062B108__00180D6C;
block_37:
    func_00457AB0__00180D6C((s32) sp, (s32) var_5, -1);
    func_00457E14__00180D6C(temp_16_2 + 0x14, sp);
    func_00457DD0__00180D6C((s32) sp, 2);
    D_005DF9B0__00180D6C ^= 1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180D6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00181174__00181060(void *, M2C_UNK, s32, s32, s32, s32, s32, s32) __asm__("func_00181174");
extern "C" void func_0018E908__00181060(void *, s32, s32) __asm__("func_0018E908");
extern "C" s32 D_005E1CB8__00181060 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062FAE0__00181060 __asm__("D_0062FAE0");

extern "C" void *func_00181060(void *arg0, s32 parg1, s32 parg2) {
    func_0018E908__00181060(arg0, (s32)parg1, (s32)parg2);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    M2C_FIELD(arg0, s8 *, 0xEE) = 1;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2) = 1;
    M2C_FIELD(arg0, s8 *, 0xE3) = 0;
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    M2C_FIELD(arg0, s8 *, 0xE6) = 0;
    M2C_FIELD(arg0, s8 *, 0xE7) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    M2C_FIELD(arg0, s8 *, 0xEF) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FAE0__00181060;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    if (D_005E1CB8__00181060 == 0) {
        func_00181174__00181060(arg0, -1, (s32)parg2, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00181060);
#endif

extern "C" M2C_UNK func_00182018();
extern "C" M2C_UNK func_0018E9DC(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062FAE0;

extern "C" void func_0018111C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FAE0;
    if (D_005E1CB8 == 0) {
        func_00182018();
    }
    func_0018E9DC(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B100);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B108);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B110);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B118);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B11C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B120);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B124);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B128);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B12C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B130);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B134);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B138);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B13C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B140);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B144);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B148);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B14C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B150);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00181174);

#ifdef NON_MATCHING
/* equivalent: eq 208/208 seeds, cover 0.79 */
/* ghidra */
struct code_00182018 {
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
extern "C" int * D_005DF9BC__00182018 __asm__("D_005DF9BC");
extern "C" int * D_005DF9C8__00182018 __asm__("D_005DF9C8");
extern "C" int * D_005DF9C0__00182018 __asm__("D_005DF9C0");
extern "C" int D_00608318__00182018 __asm__("D_00608318");
extern "C" int D_005E2710__00182018 __asm__("D_005E2710");
extern "C" int D_005DF9CC__00182018 __asm__("D_005DF9CC");
extern "C" int D_005DF9C4__00182018 __asm__("D_005DF9C4");
extern "C" u32 D_005DECF8__00182018 __asm__("D_005DECF8");
extern "C" void func_001395AC__00182018(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00182018(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00182018(s32) __asm__("func_003C7F0C");
extern "C" s32 func_003E4848__00182018(s32, s32) __asm__("func_003E4848");
extern "C" s32 func_0058BAD8__00182018(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0018E700__p00182018() __asm__("func_0018E700");
extern "C" void func_00182018__def(void *param_1) __asm__("func_00182018");
extern "C" void func_00182018__def(void *param_1) {
  int *piVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  s32 lVar6;
  s32 lVar7;
  int *piVar8;
  s32 lVar9;
  int *piVar10;
  u32 uVar11;
  int iVar12;
  u32 *puVar13;
  int iVar14;
  
  lVar6 = (**(code_00182018 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  bVar2 = false;
  if (lVar6 != 0) {
    bVar2 = *(u32 **)((int)lVar6 + 0x14) == &D_005DECF8__00182018;
  }
  if (bVar2) {
    piVar3 = (int *)(**(code_00182018 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    (**(code_00182018 **)(*piVar3 + 100))((int)piVar3 + (int)*(short *)(*piVar3 + 0x60));
    piVar3 = (int *)(**(code_00182018 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    (**(code_00182018 **)(*piVar3 + 0x304))((int)piVar3 + (int)*(short *)(*piVar3 + 0x300),1);
  }
  piVar8 = D_005DF9BC__00182018;
  piVar3 = (int *)*D_005DF9BC__00182018;
  if (piVar3 != (int *)D_005DF9BC__00182018[1]) {
    pvVar4 = (void *)*piVar3;
    while (pvVar4 != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == (int *)D_005DF9BC__00182018[1]) goto LAB_00182140;
      pvVar4 = (void *)*piVar3;
    }
    piVar10 = piVar3 + 1;
    piVar1 = (int *)D_005DF9BC__00182018[1];
    if (piVar10 == piVar1) {
      iVar14 = D_005DF9BC__00182018[1];
    }
    else if (piVar1 == piVar10) {
      iVar14 = D_005DF9BC__00182018[1];
    }
    else {
      func_0058BAD8__00182018(piVar3,piVar10,(int)piVar1 - (int)piVar10);
      iVar14 = piVar8[1];
    }
    piVar8[1] = iVar14 + -4;
  }
LAB_00182140:
  piVar3 = D_005DF9C8__00182018;
  if ((D_005DF9C8__00182018 != (int *)0x0) &&
     (piVar8 = (int *)*D_005DF9C8__00182018, piVar8 != (int *)D_005DF9C8__00182018[1])) {
    pvVar4 = (void *)*piVar8;
    while (pvVar4 != param_1) {
      piVar8 = piVar8 + 1;
      if (piVar8 == (int *)D_005DF9C8__00182018[1]) goto LAB_001821b0;
      pvVar4 = (void *)*piVar8;
    }
    piVar10 = piVar8 + 1;
    piVar1 = (int *)D_005DF9C8__00182018[1];
    if (piVar10 == piVar1) {
      iVar14 = D_005DF9C8__00182018[1];
    }
    else if (piVar1 == piVar10) {
      iVar14 = D_005DF9C8__00182018[1];
    }
    else {
      func_0058BAD8__00182018(piVar8,piVar10,(int)piVar1 - (int)piVar10);
      iVar14 = piVar3[1];
    }
    piVar3[1] = iVar14 + -4;
  }
LAB_001821b0:
  piVar3 = D_005DF9C0__00182018;
  if ((D_005DF9C0__00182018 != (int *)0x0) &&
     (piVar8 = (int *)*D_005DF9C0__00182018, piVar8 != (int *)D_005DF9C0__00182018[1])) {
    pvVar4 = (void *)*piVar8;
    while (pvVar4 != param_1) {
      piVar8 = piVar8 + 1;
      if (piVar8 == (int *)D_005DF9C0__00182018[1]) goto LAB_0018221c;
      pvVar4 = (void *)*piVar8;
    }
    piVar10 = piVar8 + 1;
    piVar1 = (int *)D_005DF9C0__00182018[1];
    if (piVar10 == piVar1) {
      iVar14 = D_005DF9C0__00182018[1];
    }
    else if (piVar1 == piVar10) {
      iVar14 = D_005DF9C0__00182018[1];
    }
    else {
      func_0058BAD8__00182018(piVar8,piVar10,(int)piVar1 - (int)piVar10);
      iVar14 = piVar3[1];
    }
    piVar3[1] = iVar14 + -4;
  }
LAB_0018221c:
  if (*D_005DF9BC__00182018 == D_005DF9BC__00182018[1]) {
    if (D_00608318__00182018 == 0) {
      func_003E4848__00182018((s32)*(int *)(D_005E2710__00182018 + 0x1c4),((s32)func_0018E700__p00182018));
    }
    lVar6 = (s32)(int)D_005DF9BC__00182018;
    if (lVar6 != 0) {
      pvVar4 = (void *)*D_005DF9BC__00182018;
      if ((s32)(int)pvVar4 != 0) {
        uVar11 = (u32)((D_005DF9BC__00182018[3] - (int)pvVar4 >> 2) << 2);
        if (uVar11 < 0x81) {
          func_001395AC__00182018(pvVar4,uVar11);
        }
        else {
          func_003C7EF0__00182018((s32)(int)pvVar4);
        }
      }
      func_003C7EF0__00182018(lVar6);
    }
    D_005DF9BC__00182018 = (int *)0x0;
    if (D_005DF9CC__00182018 != 0) {
      iVar14 = 0;
      do {
        iVar12 = iVar14 * 4;
        iVar14 = iVar14 + 1;
        func_003C7EF0__00182018((s32)*(int *)(iVar12 + D_005DF9CC__00182018));
        *(u32 *)(iVar12 + D_005DF9CC__00182018) = 0;
      } while (iVar14 < 100);
      if ((s32)D_005DF9CC__00182018 == 0) {
        D_005DF9CC__00182018 = 0;
      }
      else {
        func_003C7F0C__00182018((s32)D_005DF9CC__00182018);
        D_005DF9CC__00182018 = 0;
      }
    }
    lVar6 = (s32)(int)D_005DF9C8__00182018;
    if (lVar6 == 0) {
      lVar6 = (s32)(int)D_005DF9C0__00182018;
    }
    else {
      pvVar4 = (void *)*D_005DF9C8__00182018;
      lVar7 = (s32)(int)pvVar4;
      if (lVar7 == D_005DF9C8__00182018[1]) {
        if (lVar7 != 0) {
          uVar11 = (u32)((D_005DF9C8__00182018[3] - (int)pvVar4 >> 2) << 2);
          if (uVar11 < 0x81) {
            func_001395AC__00182018(pvVar4,uVar11);
          }
          else {
            func_003C7EF0__00182018(lVar7);
          }
        }
        func_003C7EF0__00182018(lVar6);
        D_005DF9C8__00182018 = (int *)0x0;
        lVar6 = (s32)(int)D_005DF9C0__00182018;
      }
      else {
        lVar6 = (s32)(int)D_005DF9C0__00182018;
      }
    }
    if (lVar6 == 0) {
      lVar6 = (s32)D_005DF9C4__00182018;
    }
    else {
      puVar13 = (u32 *)lVar6;
      pvVar4 = (void *)*puVar13;
      lVar7 = (s32)(int)pvVar4;
      if (lVar7 == (int)puVar13[1]) {
        if (lVar7 != 0) {
          uVar11 = (u32)((puVar13[3] - (int)pvVar4 >> 2) << 2);
          if (uVar11 < 0x81) {
            func_001395AC__00182018(pvVar4,uVar11);
          }
          else {
            func_003C7EF0__00182018(lVar7);
          }
        }
        func_003C7EF0__00182018(lVar6);
        D_005DF9C0__00182018 = (int *)0x0;
        lVar6 = (s32)D_005DF9C4__00182018;
      }
      else {
        lVar6 = (s32)D_005DF9C4__00182018;
      }
    }
    if (lVar6 != 0) {
      puVar13 = (u32 *)lVar6;
      pvVar4 = (void *)*puVar13;
      lVar9 = (s32)(int)pvVar4;
      pvVar5 = pvVar4;
      lVar7 = lVar9;
      while (lVar7 != (int)puVar13[1]) {
        pvVar5 = (void *)((int)pvVar5 + 8);
        lVar7 = (s32)(int)pvVar5;
      }
      if (lVar9 != 0) {
        uVar11 = (u32)((puVar13[3] - (int)pvVar4 >> 3) << 3);
        if (uVar11 < 0x81) {
          func_001395AC__00182018(pvVar4,uVar11);
        }
        else {
          func_003C7EF0__00182018(lVar9);
        }
      }
      func_003C7EF0__00182018(lVar6);
    }
    D_005DF9C4__00182018 = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182018);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.88; ARM 24/24 states, cover 0.42 */
extern "C" s32 func_0018A128__00182488(void *, void *) __asm__("func_0018A128");
extern "C" M2C_UNK func_0030AD58__00182488(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__00182488(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" void *func_0040FD8C__00182488(s32) __asm__("func_0040FD8C");
extern "C" void *D_005DF9CC__00182488 __asm__("D_005DF9CC");
extern "C" s32 D_005DFA38__00182488 __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__00182488 __asm__("D_005DFA3C");
extern "C" M2C_UNK D_005F2A40__00182488 __asm__("D_005F2A40");
extern "C" s32 D_00608314__00182488 __asm__("D_00608314");
extern "C" s32 D_0060A4E4__00182488 __asm__("D_0060A4E4");

extern "C" void func_00182488(void) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_3;
    s32 var_18;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_5;
    void *var_5;

    temp_2 = func_003E7534__00182488(D_00608314__00182488, 0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00182488(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_3, f32 *, 8);
    if (D_005DFA38__00182488 == 0) {
        if (M2C_FIELD(&D_005F2A40__00182488, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__00182488, s32 *, 8)) {
            D_0060A4E4__00182488 = 1;
        }
        var_5 = D_005DF9CC__00182488;
        D_005DFA3C__00182488 = 0;
        temp_2_4 = (M2C_FIELD(&D_005F2A40__00182488, s32 *, 4) + 0x112F) & -M2C_FIELD(&D_005F2A40__00182488, s32 *, 4);
        temp_3 = M2C_FIELD(&D_005F2A40__00182488, s32 *, 0xC) + temp_2_4;
        M2C_FIELD(&D_005F2A40__00182488, s32 *, 0xC) = temp_3;
        D_005DFA38__00182488 = temp_3 - temp_2_4;
        if (var_5 != NULL) {
            var_18 = 0;
            do {
                temp_3_2 = D_005DF9CC__00182488;
                temp_16 = *(s32 *)((var_18 * 4) + temp_3_2);
                if (temp_16 != NULL) {
                    temp_2_5 = func_0040FD8C__00182488(temp_16 + 0x28);
                    if (temp_2_5 != NULL) {
                        if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
                            func_0030AD58__00182488(temp_2_5);
                        }
                        temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
                        M2C_FIELD(temp_16, f32 *, 0) = (f32) M2C_FIELD(temp_2_6, f32 *, 0x30);
                        temp_2_7 = temp_2_6 + 0x30;
                        M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
                        M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
                    }
                    temp_3_3 = D_005DFA3C__00182488;
                    temp_3_4 = (temp_3_3 * 0x2C) + D_005DFA38__00182488;
                    M2C_FIELD(temp_3_4, void **, 0) = temp_16;
                    temp_5 = temp_3_4 + 8;
                    M2C_FIELD(temp_3_4, s32 *, 4) = (s32) M2C_FIELD(temp_16, s32 *, 0x18);
                    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_16, f32 *, 0);
                    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_16, f32 *, 4);
                    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_16, f32 *, 8);
                    M2C_FIELD(temp_3_4, s32 *, 0x18) = (s32) M2C_FIELD(temp_16, s32 *, 0x1C);
                    temp_3_3 = func_0018A128__00182488(temp_16, temp_5);
                    var_5 = (D_005DFA3C__00182488 * 0x2C) + D_005DFA38__00182488;
                    M2C_FIELD(var_5, s32 *, 0x1C) = temp_3_3;
                    M2C_FIELD(var_5, s32 *, 0x20) = (s32) M2C_FIELD(temp_16, s32 *, 0x34);
                    M2C_FIELD(var_5, s32 *, 0x24) = (s32) M2C_FIELD(temp_16, s32 *, 0x38);
                    M2C_FIELD(var_5, s32 *, 0x28) = (s32) M2C_FIELD(temp_16, s32 *, 0x3C);
                    temp_2_8 = var_5 + 8;
                    if ((u32) (M2C_FIELD(temp_16, s32 *, 0x18) - 6) < 2U) {
                        temp_f0 = M2C_FIELD(var_5, f32 *, 8) - spv0.x;
                        temp_f1 = M2C_FIELD(temp_2_8, f32 *, 4) - spv0.y;
                        temp_f2 = M2C_FIELD(temp_2_8, f32 *, 8) - spv0.z;
                        spv10.x = temp_f0;
                        var_f0 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2);
                        spv10.y = temp_f1;
                        spv10.z = temp_f2;
                    } else {
                        temp_f0_2 = M2C_FIELD(temp_16, f32 *, 0x24);
                        var_f0 = temp_f0_2 * temp_f0_2;
                    }
                    M2C_FIELD(var_5, f32 *, 0x14) = var_f0;
                    D_005DFA3C__00182488 += 1;
                }
                var_18 += 1;
            } while (var_18 < 0x64);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182488);
#endif

/* m2c --context */
extern "C" s32 D_005DFA38__001826FC __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__001826FC __asm__("D_005DFA3C");
extern "C" M2C_UNK D_005F2A40__001826FC __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__001826FC __asm__("D_0060A4E4");

extern "C" void func_001826FC() {
    s32 temp_4;

    if (D_005DFA38__001826FC != 0) {
        temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 4) + 0x112F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 4));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 0xC) = temp_4;
        if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 8)) {
            D_0060A4E4__001826FC = 0;
        }
        D_005DFA38__001826FC = 0;
        D_005DFA3C__001826FC = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0030AD58__00182750(void *) __asm__("func_0030AD58");
extern "C" void func_003153C4__00182750(void *, void *) __asm__("func_003153C4");
extern "C" s32 func_003E7534__00182750(s32, s32) __asm__("func_003E7534");
extern "C" void *D_005DF9C0__00182750 __asm__("D_005DF9C0");
extern "C" s32 D_005DF9F8__00182750 __asm__("D_005DF9F8");
extern "C" s32 D_005DFA2C__00182750 __asm__("D_005DFA2C");
extern "C" s32 D_005DFA30__00182750 __asm__("D_005DFA30");
extern "C" void *D_005DFA34__00182750 __asm__("D_005DFA34");
extern "C" void *D_005E2710__00182750 __asm__("D_005E2710");
extern "C" M2C_UNK D_005F2A40__00182750 __asm__("D_005F2A40");
extern "C" s32 D_00608314__00182750 __asm__("D_00608314");
extern "C" s32 D_0060A4E4__00182750 __asm__("D_0060A4E4");

extern "C" void func_00182750() {
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 temp_7;
    void *temp_17;
    void *temp_2_10;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3_2;
    void *temp_5;
    void *temp_6_2;

    D_005DFA30__00182750 = 0;
    if (M2C_FIELD(&D_005F2A40__00182750, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__00182750, s32 *, 8)) {
        D_0060A4E4__00182750 = 1;
    }
    temp_7 = -M2C_FIELD(&D_005F2A40__00182750, s32 *, 4);
    temp_2 = (M2C_FIELD(&D_005F2A40__00182750, s32 *, 4) + 0xBB7) & temp_7;
    temp_6 = M2C_FIELD(&D_005F2A40__00182750, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__00182750, s32 *, 0xC) = temp_6;
    D_005DFA2C__00182750 = temp_6 - temp_2;
    if (temp_6 == M2C_FIELD(&D_005F2A40__00182750, s32 *, 8)) {
        D_0060A4E4__00182750 = 1;
    }
    temp_3 = (M2C_FIELD(&D_005F2A40__00182750, s32 *, 4) + 0x3F) & temp_7;
    temp_2_2 = temp_6 + temp_3;
    M2C_FIELD(&D_005F2A40__00182750, s32 *, 0xC) = temp_2_2;
    temp_17 = M2C_FIELD(D_005E2710__00182750, void **, 0x1C8);
    D_005DFA34__00182750 = temp_2_2 - temp_3;
    D_005DF9F8__00182750 = 0;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__00182750(temp_17);
    }
    temp_2_3 = M2C_FIELD(temp_17, void **, 0x30);
    M2C_FIELD(D_005DFA34__00182750, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    M2C_FIELD(D_005DFA34__00182750, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(D_005DFA34__00182750, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    func_003153C4__00182750(temp_17, D_005DFA34__00182750 + 0xC);
    temp_f1 = M2C_FIELD(D_005DFA34__00182750, f32 *, 0xC);
    temp_f0 = M2C_FIELD(D_005DFA34__00182750, f32 *, 0x14);
    M2C_FIELD(D_005DFA34__00182750, f32 *, 0x18) = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0));
    temp_2_5 = func_003E7534__00182750(D_00608314__00182750, 0);
    if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
        func_0030AD58__00182750(temp_2_5);
    }
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
    temp_6_2 = D_005DFA34__00182750 + 0x1C;
    temp_2_7 = temp_2_6 + 0x30;
    M2C_FIELD(D_005DFA34__00182750, f32 *, 0x1C) = (f32) M2C_FIELD(temp_2_6, f32 *, 0x30);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
    temp_2_8 = func_003E7534__00182750(D_00608314__00182750, 0);
    if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
        func_0030AD58__00182750(temp_2_8);
    }
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
    temp_3_2 = D_005DFA34__00182750 + 0x28;
    M2C_FIELD(D_005DFA34__00182750, f32 *, 0x28) = (f32) M2C_FIELD(temp_2_9, f32 *, 0x20);
    temp_2_10 = temp_2_9 + 0x20;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_10, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_10, f32 *, 8);
    M2C_FIELD(D_005DFA34__00182750, s32 *, 0x34) = (s32) (({ s32 sm2_b = M2C_FIELD(temp_17, s32 *, 0x64) & 0x10000000; sm2_b; }) != 0);
    M2C_FIELD(D_005DFA34__00182750, s32 *, 0x38) = (s32) (({ s32 sm2_b = M2C_FIELD(temp_17, s32 *, 0x64) & 0x08000000; sm2_b; }) != 0);
    temp_5 = M2C_FIELD(temp_17, void **, 0);
    M2C_FIELD(D_005DFA34__00182750, s32 *, 0x3C) = (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_5, void *(**)(void *, void *), 0x214)(temp_17 + M2C_FIELD(temp_5, s16 *, 0x210), temp_5), void **, 0x44), s32 *, 0x18C4) == 1);
    if (D_005DF9C0__00182750 != NULL) {
        temp_4 = M2C_FIELD(D_005DF9C0__00182750, s32 *, 0);
        if (temp_4 != M2C_FIELD(D_005DF9C0__00182750, s32 *, 4)) {
            M2C_FIELD(D_005DF9C0__00182750, s32 *, 4) = temp_4;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182750);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00103540__0018299C(void *, s32) __asm__("func_00103540");
extern "C" s32 func_0012A874__0018299C(s32) __asm__("func_0012A874");
extern "C" void func_001836EC__0018299C(void *, f32) __asm__("func_001836EC");
extern "C" f32 func_00183CC4__0018299C(s32, void *) __asm__("func_00183CC4");
extern "C" void func_00183E44__0018299C(void *, void *) __asm__("func_00183E44");
extern "C" void func_001840F0__0018299C(void *, void *) __asm__("func_001840F0");
extern "C" void func_001849EC__0018299C(void *, void *) __asm__("func_001849EC");
extern "C" void func_0018CBDC__0018299C(void *, s32, s32) __asm__("func_0018CBDC");
extern "C" void func_0018CEB0__0018299C(void) __asm__("func_0018CEB0");
extern "C" void func_0018D680__0018299C(void *, void *) __asm__("func_0018D680");
extern "C" void func_0030B168__0018299C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0018299C(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0018299C(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003AA33C__0018299C(void *) __asm__("func_003AA33C");
extern "C" s32 func_003AA398__0018299C(void *) __asm__("func_003AA398");
extern "C" s32 func_00439C14__0018299C(void *, void *, s32, s32, void *, void *, s32, void *, s32) __asm__("func_00439C14");
extern "C" void func_004569D0__0018299C(void *, s32, f32, f32) __asm__("func_004569D0");
extern "C" s32 func_0058E6C8__0018299C() __asm__("func_0058E6C8");
extern "C" u8 *D_005DFA2C__0018299C __asm__("D_005DFA2C");
extern "C" s32 D_005DFA30__0018299C __asm__("D_005DFA30");
extern "C" s32 D_005DFA34__0018299C __asm__("D_005DFA34");
extern "C" u8 *D_005DF9C0__0018299C __asm__("D_005DF9C0");
extern "C" u8 *D_005DF9C8__0018299C __asm__("D_005DF9C8");
extern "C" s32 D_005DF9D0__0018299C __asm__("D_005DF9D0");
extern "C" s32 D_005DF9EC__0018299C __asm__("D_005DF9EC");
extern "C" s32 D_005DF9F4__0018299C __asm__("D_005DF9F4");
extern "C" f32 D_005DFA00__0018299C __asm__("D_005DFA00");
extern "C" s8 D_005DFA28__0018299C __asm__("D_005DFA28");
extern "C" s32 D_005DFA60__0018299C __asm__("D_005DFA60");
extern "C" u8 *D_005E2710__0018299C __asm__("D_005E2710");
extern "C" s32 D_005F2A40__0018299C[] __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0018299C __asm__("D_0060A4E4");
extern "C" f32 D_0062B1A4__0018299C __asm__("D_0062B1A4");
extern "C" f32 D_0062B1A8__0018299C __asm__("D_0062B1A8");
extern "C" f32 D_0062B1AC__0018299C __asm__("D_0062B1AC");
extern "C" f32 D_0062B1B0__0018299C __asm__("D_0062B1B0");
extern "C" f32 D_0062B1B4__0018299C __asm__("D_0062B1B4");
extern "C" f32 D_0062B1B8__0018299C __asm__("D_0062B1B8");
extern "C" f32 D_0062B1BC__0018299C __asm__("D_0062B1BC");
extern "C" f32 D_0062B1C0__0018299C __asm__("D_0062B1C0");
extern "C" f32 D_0062B1C4__0018299C __asm__("D_0062B1C4");
extern "C" f32 D_0062B1C8__0018299C __asm__("D_0062B1C8");
extern "C" f32 D_0062B1CC__0018299C __asm__("D_0062B1CC");
extern "C" f32 D_0062B1D0__0018299C __asm__("D_0062B1D0");
extern "C" f32 D_0062B1D4__0018299C __asm__("D_0062B1D4");
extern "C" f32 D_0062B1D8__0018299C __asm__("D_0062B1D8");
extern "C" f32 D_0062B1DC__0018299C __asm__("D_0062B1DC");
extern "C" f32 D_0062B1E0__0018299C __asm__("D_0062B1E0");

/* one member of the gang, 0x3C bytes each */
struct Member_0018299C {
    u8 *who;
    u8 *body;
    f32 pos[3];
    f32 unk14[2];
    f32 unk1C;
    s32 seen;
    s32 unk24;
    s32 held;
    s32 unk2C;
    s32 stand;
    s32 climb;
    s32 fall;
};
static inline Member_0018299C *at_0018299C(u8 *all, s32 i) { return (Member_0018299C *)(all + i * 0x3C); }
static inline u8 *call_0018299C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 good_0018299C(f32 v, f32 lo, f32 hi) { return lo < v && v < hi; }
/* gives scratch memory back to the stack it was taken from */
static inline s32 back_0018299C(s32 *pool, s32 size) {
    s32 top = pool[3] - ((pool[1] + size - 1) & -pool[1]);
    pool[3] = top;
    return top == pool[2];
}
extern "C" void func_0018299C(s32 arg) {
    struct {
        f32 normal[4];
        f32 at[4];
        f32 above[4];
        f32 below[4];
        f32 lo[4];
        f32 hi[4];
        f32 from[4];
        f32 to[4];
        s32 hit;
        s32 arg;
        f32 *far;
    } f __attribute__((aligned(16)));
    Member_0018299C *e;
    u8 **it;
    u8 *o, *b;
    f32 *m;
    f32 y, k;
    s32 i, more;

    f.arg = arg;
    f.far = f.hi;
    func_0018CEB0__0018299C();
    it = *(u8 ***)D_005DF9C0__0018299C;
    if (*(u8 ***)(D_005DF9C0__0018299C + 4) - it != 0) {
        for (; it != *(u8 ***)(D_005DF9C0__0018299C + 4); it++) {
            o = *it;
            if (D_005DFA30__0018299C < D_005DF9F4__0018299C) func_001836EC__0018299C(o, D_005DFA30__0018299C > 0 ? at_0018299C(D_005DFA2C__0018299C, 0)->unk1C : D_0062B1A4__0018299C);
            else if (*(s8 *)(o + 0xEA) == 0) func_0018CBDC__0018299C(o, 1, 0);
        }
    }
    for (i = 0; i < D_005DFA30__0018299C; i++) {
        o = at_0018299C(D_005DFA2C__0018299C, i)->who;
        b = call_0018299C(o, *(u8 **)(o + 0x10), 0x68);
        *(u32 *)(b + 0x64) &= 0xBFFFFFFF;
        o = at_0018299C(D_005DFA2C__0018299C, i)->who;
        if (*(s32 *)(o + 0x60) == 0) call_0018299C(o, *(u8 **)(o + 0x10), 0x200);
    }
    for (i = 0; i < D_005DFA30__0018299C; i++) {
        e = at_0018299C(D_005DFA2C__0018299C, i);
        if (e->seen == 0 && *(s8 *)(e->who + 0xE0) == 0) D_005DF9D0__0018299C = D_005DF9D0__0018299C + 1;
        else if (e->seen != 0 && *(s8 *)(e->who + 0xE0) != 0) D_005DF9D0__0018299C = D_005DF9D0__0018299C - 1;
        e->who[0xE0] = e->seen != 1;
    }
    for (i = 0; i < D_005DFA30__0018299C; i++) func_00183E44__0018299C(at_0018299C(D_005DFA2C__0018299C, i)->who, at_0018299C(D_005DFA2C__0018299C, i));
    for (i = 0; i < D_005DFA30__0018299C; i++) func_001840F0__0018299C(at_0018299C(D_005DFA2C__0018299C, i)->who, at_0018299C(D_005DFA2C__0018299C, i));
    for (i = 0; i < D_005DFA30__0018299C; i++) {
        more = 0;
        if (D_005DFA28__0018299C != 0) {
            o = *(u8 **)(D_005E2710__0018299C + 0x1C8);
            o = call_0018299C(o, *(u8 **)o, 0x210);
            if (func_0012A874__0018299C(*(s32 *)(o + 0x38)) == 0) more = func_003AA33C__0018299C(D_005E2710__0018299C) == 0 && func_003AA398__0018299C(D_005E2710__0018299C) == 0;
        }
        if (more) func_001849EC__0018299C(at_0018299C(D_005DFA2C__0018299C, i)->who, at_0018299C(D_005DFA2C__0018299C, i));
        if (D_005DFA60__0018299C != 0 && (u32)((*(s32 *)(D_005DF9C8__0018299C + 4) - *(s32 *)D_005DF9C8__0018299C) >> 2) >= 8 &&
            *(s32 *)(at_0018299C(D_005DFA2C__0018299C, i)->who + 0x60) != 0 && D_005DFA00__0018299C <= 0.0f) {
            k = func_00183CC4__0018299C(arg, at_0018299C(D_005DFA2C__0018299C, i));
            o = at_0018299C(D_005DFA2C__0018299C, i)->who;
            func_004569D0__0018299C(*(void **)(o + 0x60), D_005DFA60__0018299C, *(f32 *)(o + 0x84) * k, *(f32 *)(o + 0x88) * k);
            D_005DFA00__0018299C = ((f32)func_0058E6C8__0018299C() * D_0062B1A8__0018299C - D_0062B1AC__0018299C) * D_0062B1B0__0018299C + D_0062B1B4__0018299C;
            break;
        }
    }
    f.hit = 0;
    f.above[0] = 0.0f;
    f.above[1] = D_0062B1B8__0018299C;
    f.above[2] = 0.0f;
    f.below[0] = 0.0f;
    f.below[1] = D_0062B1BC__0018299C;
    f.below[2] = 0.0f;
    f.lo[0] = D_0062B1C0__0018299C;
    f.lo[1] = 0.0f;
    f.lo[2] = D_0062B1C4__0018299C;
    f.hi[0] = D_0062B1C8__0018299C;
    f.hi[1] = 0.0f;
    f.hi[2] = D_0062B1CC__0018299C;
    for (i = 0; i < D_005DFA30__0018299C; i++) {
        e = at_0018299C(D_005DFA2C__0018299C, i);
        if (e->stand == 0 || e->held != 0) continue;
        o = e->who;
        if (*(s32 *)(o + 0xD0) == 0x2000 && *(s32 *)(*(u8 **)(o + 0xCC) + 0x18) == 6) continue;
        f.hit = 0;
        y = e->pos[1] - D_0062B1D0__0018299C;
        if (e->climb != 0 || e->fall != 0 || D_0062B1D4__0018299C < e->pos[1] || e->pos[1] < D_0062B1D8__0018299C ||
            (f.lo[0] < e->pos[0] && f.lo[2] < e->pos[2] && e->pos[0] < f.hi[0] && e->pos[2] < f.hi[2])) {
            f.from[2] = e->pos[2] + f.above[2];
            f.from[0] = e->pos[0] + f.above[0];
            f.from[1] = e->pos[1] + f.above[1];
            f.to[0] = e->pos[0] + f.below[0];
            f.to[2] = e->pos[2] + f.below[2];
            f.to[1] = e->pos[1] + f.below[1];
            if (func_00439C14__0018299C(f.from, f.to, 0, 0x4023, f.at, f.normal, 0, &f.hit, 0) != 0) {
                if (good_0018299C(f.at[0], D_0062B1DC__0018299C, D_0062B1E0__0018299C) && good_0018299C(f.at[1], D_0062B1DC__0018299C, D_0062B1E0__0018299C) &&
                    good_0018299C(f.at[2], D_0062B1DC__0018299C, D_0062B1E0__0018299C)) {
                    y = f.at[1];
                } else {
                    e = at_0018299C(D_005DFA2C__0018299C, i);
                    f.at[0] = e->pos[0];
                    f.at[2] = e->pos[2];
                    f.at[1] = y;
                    f.hit = 0;
                }
            }
            e = at_0018299C(D_005DFA2C__0018299C, i);
            if (e->fall != 0) {
                if (f.hit == 0) e->who[0xEC] = 0;
            } else if (f.hit != 0) {
                e->who[0xEC] = 1;
            }
        }
        y = y + D_0062B1D0__0018299C;
        e = at_0018299C(D_005DFA2C__0018299C, i);
        k = e->pos[1] - y;
        if (k < 0.0f) k = -k;
        if (!(D_0062B1A4__0018299C < k)) continue;
        f.from[0] = e->pos[0];
        f.from[1] = y;
        f.from[2] = e->pos[2];
        b = e->body;
        if (b[0x5A] & 1) func_0030B3C0__0018299C(b);
        m = *(f32 **)(b + 0xC);
        m[12] = f.from[0];
        m[13] = f.from[1];
        m[14] = f.from[2];
        func_0030B168__0018299C(b, 0);
        func_0030B1E4__0018299C(b);
        call_0018299C(b, *(u8 **)b, 0x58);
    }
    for (i = 0; i < D_005DFA30__0018299C; i++) {
        o = at_0018299C(D_005DFA2C__0018299C, D_005DF9EC__0018299C)->who;
        if (*(s32 *)(o + 0x58) != 0 && func_00103540__0018299C(call_0018299C(o, *(u8 **)(o + 0x10), 0x60), 0) != 0) {
            e = at_0018299C(D_005DFA2C__0018299C, D_005DF9EC__0018299C);
            b = *(u8 **)(e->who + 0xCC);
            if (b == 0 || *(s32 *)(b + 0x18) != 6) func_0018D680__0018299C(e->who, e);
            break;
        }
        func_0018CEB0__0018299C();
    }
    if (back_0018299C(D_005F2A40__0018299C, 0x40)) D_0060A4E4__0018299C = 0;
    D_005DFA34__0018299C = 0;
    *(u32 *)(*(u8 **)(D_005E2710__0018299C + 0x1C8) + 0x64) &= 0xEFFFFFFF;
    *(u32 *)(*(u8 **)(D_005E2710__0018299C + 0x1C8) + 0x64) &= 0xF7FFFFFF;
    if (back_0018299C(D_005F2A40__0018299C, 0xBB8)) D_0060A4E4__0018299C = 0;
    D_005DFA2C__0018299C = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018299C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 152/152 seeds, cover 0.89 */
extern "C" s32 func_0040FD8C__00183340(void *) __asm__("func_0040FD8C");

static inline void *sub_00183340(void *self) {
    void *vt = M2C_FIELD(self, void **, 0x10);
    return M2C_FIELD(vt, void *(**)(void *), 0x6C)((u8 *)self + M2C_FIELD(vt, s16 *, 0x68));
}

extern "C" s32 func_00183340(void *arg0) {
    s32 r = 0;
    s32 b;
    void *o;
    void *vt;
    s32 (*f)(void *, void *);
    void *(*g)(void *, void *);

    if (M2C_FIELD(arg0, s8 *, 0xEA) != 0) return r;
    if (func_0040FD8C__00183340((u8 *)arg0 + 0xAC) != 0) return r;
    o = sub_00183340(arg0);
    vt = *(void **)o;
    f = M2C_FIELD(vt, s32 (**)(void *, void *), 0x25C);
    b = 0;
    if (f((u8 *)o + M2C_FIELD(vt, s16 *, 0x258), (void *)f) != 0) {
        o = sub_00183340(arg0);
        vt = *(void **)o;
        g = M2C_FIELD(vt, void *(**)(void *, void *), 0x264);
        b = M2C_FIELD(g((u8 *)o + M2C_FIELD(vt, s16 *, 0x260), (void *)g), f32 *, 0x30) == 1.0f;
    }
    if (b) return r;
    if (M2C_FIELD(sub_00183340(arg0), s32 *, 4) & 0x200) {
        s32 s = M2C_FIELD(arg0, s32 *, 0xD0);
        if (s != 0x800 && s != 0x2000) r = s != 0x8000;
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183340);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 419/419 seeds, cover 0.98; arm 24/24 states, cover 0.33 (drafted by LLM) */
extern "C" s32 D_005DFA30__00183448 __asm__("D_005DFA30");
extern "C" s32 D_005E1AB4__00183448 __asm__("D_005E1AB4");
extern "C" f32 D_0062B1E8__00183448[] __asm__("D_0062B1E8");
extern "C" u8 *D_005DF9C0__00183448 __asm__("D_005DF9C0");
extern "C" s32 func_0030EE00__00183448(void *) __asm__("func_0030EE00");
extern "C" void func_001836EC__00183448(void *, f32) __asm__("func_001836EC");
extern "C" void func_0018F54C__00183448(void *, f32) __asm__("func_0018F54C");
extern "C" void *func_003C7EA0__00183448(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__00183448(s32) __asm__("func_00139810");
extern "C" u8 *func_0058BAD8__00183448(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__00183448(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__00183448(void *, s32) __asm__("func_001395AC");

struct Locals_00183448 {
    u8 *elem;
    u32 oldSize;
    u32 count;
};

static inline const u32 &max_00183448(const u32 &a, const u32 &b) {
    return a < b ? b : a;
}

static inline u8 *get_00183448(u8 *obj) {
    u8 *vt = (u8 *)*(u32 *)(obj + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
}

extern "C" void func_00183448(u8 *obj, f32 value) {
    if (D_005DFA30__00183448 < 0x32) {
        u8 *r = get_00183448(obj);
        s32 flag;
        if (*(s32 *)(r + 4) & 0x8000) {
            flag = func_0030EE00__00183448(r) ^ 1;
        } else {
            flag = *(s32 *)(r + 0x6C) == D_005E1AB4__00183448;
        }

        if (!flag && *(s8 *)(obj + 0xED) == 0) {
            u8 *a = get_00183448(obj);
            u8 *avt = (u8 *)*(u32 *)a;
            if (((s32 (*)(void *))*(u32 *)(avt + 0x25C))(a + *(s16 *)(avt + 0x258)) != 0) {
                u8 *b = get_00183448(obj);
                u8 *bvt = (u8 *)*(u32 *)b;
                u8 *q = ((u8 *(*)(void *))*(u32 *)(bvt + 0x264))(b + *(s16 *)(bvt + 0x260));
                flag = *(f32 *)(q + 0x30) == D_0062B1E8__00183448[0];
            } else {
                flag = 0;
            }
        } else {
            flag = 1;
        }

        if (flag) {
            func_001836EC__00183448(obj, value);
        } else {
            Locals_00183448 s;
            s.elem = obj;
            u8 *vec = D_005DF9C0__00183448;
            u8 *finish = *(u8 **)(vec + 4);
            if (finish != *(u8 **)(vec + 0xC)) {
                if (finish != 0) {
                    *(u8 **)finish = obj;
                }
                *(u8 **)(vec + 4) = *(u8 **)(vec + 4) + 4;
            } else {
                s.count = 1;
                s.oldSize = (finish - *(u8 **)vec) >> 2;
                u32 len = s.oldSize + max_00183448(s.oldSize, s.count);
                u8 *newStart;
                s32 bytes;
                if (len != 0) {
                    bytes = len * 4;
                    if ((u32)bytes > 0x80) {
                        newStart = (u8 *)func_003C7EA0__00183448(bytes);
                    } else {
                        newStart = (u8 *)func_00139810__00183448(bytes);
                    }
                } else {
                    newStart = 0;
                    bytes = 0;
                }

                u8 *start = *(u8 **)vec;
                u8 *pos;
                if (finish != start) {
                    s32 used = finish - start;
                    pos = func_0058BAD8__00183448(newStart, start, used) + used;
                } else {
                    pos = newStart;
                }

                u32 n = s.count;
                while (n != 0) {
                    *(u8 **)pos = s.elem;
                    n--;
                    pos += 4;
                }

                u8 *end = *(u8 **)(vec + 0xC);
                u8 *old = *(u8 **)vec;
                s32 cap = (end - old) >> 2;
                if (old != 0) {
                    s32 size = cap * 4;
                    if ((u32)size > 0x80) {
                        func_003C7EF0__00183448(old);
                    } else {
                        func_001395AC__00183448(old, size);
                    }
                }

                *(u8 **)vec = newStart;
                *(u8 **)(vec + 0xC) = newStart + bytes;
                *(u8 **)(vec + 4) = pos;
            }
        }
    }
    func_0018F54C__00183448(obj, value);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183448);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__001836EC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030EE00__001836EC(void *) __asm__("func_0030EE00");
extern "C" s32 func_003108AC__001836EC(void *) __asm__("func_003108AC");
extern "C" u8 *func_0031CAC0__001836EC(void *) __asm__("func_0031CAC0");
extern "C" u8 *D_005DFA2C__001836EC __asm__("D_005DFA2C");
extern "C" s32 D_005DFA30__001836EC __asm__("D_005DFA30");
extern "C" u8 *D_005DFA34__001836EC __asm__("D_005DFA34");
extern "C" u8 *D_005E2710__001836EC __asm__("D_005E2710");
extern "C" s32 D_005E1AB4__001836EC __asm__("D_005E1AB4");
extern "C" f32 D_005DF9F8__001836EC __asm__("D_005DF9F8");
extern "C" f32 D_0062B1EC__001836EC __asm__("D_0062B1EC");
extern "C" s32 D_005DED44__001836EC __asm__("D_005DED44");

typedef u8 *(*Get1836EC)(void *);
typedef s32 (*Test1836EC)(void *);
typedef void (*Action1836EC)(void *, void *, s32, s32);

extern "C" void func_001836EC(u8 *self, f32 value)
{
    u8 *vt;
    u8 *obj;
    u8 *pos;
    u8 *ref;
    u8 *entry;
    u8 *other;
    u8 *result;
    f32 dx, dy, dz;
    f32 x, y, z;
    f32 height;
    f32 dot;
    s32 flag;
    s32 index;
    s8 b;

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001836EC(obj);

    pos = *(u8 **)(obj + 0x30) + 0x30;
    ref = D_005DFA34__001836EC;

    dx = *(f32 *)(pos + 0x00) - *(f32 *)(ref + 0x1C);
    dy = *(f32 *)(pos + 0x04) - *(f32 *)(ref + 0x20);
    dz = *(f32 *)(pos + 0x08) - *(f32 *)(ref + 0x24);

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    *(u8 **)(entry + 0x00) = self;

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    ref = D_005E2710__001836EC;
    *(u8 **)(entry + 0x04) = obj;
    *(f32 *)(entry + 0x14) = dx * dx + dy * dy + dz * dz;

    obj = *(u8 **)(ref + 0x1C8);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__001836EC(obj);

    other = *(u8 **)(obj + 0x30);
    x = *(f32 *)(other + 0x30) - *(f32 *)(pos + 0x00);
    y = *(f32 *)(other + 0x34) - *(f32 *)(pos + 0x04);
    z = *(f32 *)(other + 0x38) - *(f32 *)(pos + 0x08);

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    *(f32 *)(entry + 0x18) = x * x + y * y + z * z;

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(obj + 0x04) & 0x8000)
        flag = func_0030EE00__001836EC(obj);
    else
        flag = *(s32 *)(obj + 0x6C) != D_005E1AB4__001836EC;

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    height = D_005DF9F8__001836EC;
    *(s32 *)(entry + 0x20) = flag;
    *(f32 *)(entry + 0x08) = *(f32 *)(pos + 0x00);
    *(f32 *)(entry + 0x0C) = *(f32 *)(pos + 0x04);
    *(f32 *)(entry + 0x10) = *(f32 *)(pos + 0x08);

    if (height < *(f32 *)(pos + 0x04))
        D_005DF9F8__001836EC = *(f32 *)(pos + 0x04);

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)obj;
    if (((Test1836EC)*(u32 *)(vt + 0x25C))(
            obj + *(s16 *)(vt + 0x258))) {
        vt = *(u8 **)(self + 0x10);
        obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)obj;
        other = ((Get1836EC)*(u32 *)(vt + 0x264))(
            obj + *(s16 *)(vt + 0x260));

        flag = *(f32 *)(other + 0x30) == D_0062B1EC__001836EC;
    } else {
        flag = 0;
    }

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    *(s32 *)(entry + 0x24) = flag;

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    flag = 0;
    if ((*(s32 *)(obj + 0x68) & 1) ||
        *(s32 *)(obj + 0x64) < 0 ||
        !func_003108AC__001836EC(obj))
        flag = 1;

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    ref = D_005DFA34__001836EC;
    *(s32 *)(entry + 0x28) = flag;

    dot = *(f32 *)(ref + 0x28) * dx +
          *(f32 *)(ref + 0x2C) * dy +
          *(f32 *)(ref + 0x30) * dz;

    *(s32 *)(entry + 0x2C) = dot < 0.0f;

    flag = 0;
    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    vt = *(u8 **)obj;
    if (!((Test1836EC)*(u32 *)(vt + 0xA4))(
            obj + *(s16 *)(vt + 0xA0))) {
        flag = 1;
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((Get1836EC)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)obj;
        if (!((Test1836EC)*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)(self + 0x10);
            obj = ((Get1836EC)*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            if (*(u8 **)(obj + 0x44)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((Get1836EC)*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));

                other = *(u8 **)(obj + 0x44);
                vt = *(u8 **)(other + 0x150);
                if (((Test1836EC)*(u32 *)(vt + 0x2D4))(
                        other + *(s16 *)(vt + 0x2D0)) == 1)
                    flag = 1;
            }
        }
    }

    *(s32 *)(entry + 0x30) = flag;

    vt = *(u8 **)(self + 0x10);
    obj = ((Get1836EC)*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
    *(s32 *)(entry + 0x34) = *(s32 *)(obj + 0x74) == D_005DED44__001836EC;
    flag = *(s32 *)(entry + 0x28);
    b = *(s8 *)(self + 0xEC);
    *(f32 *)(entry + 0x1C) = value;
    *(s32 *)(entry + 0x38) = b != 0;

    if (!flag && !*(s32 *)(entry + 0x20) &&
        !*(s32 *)(entry + 0x2C)) {
        obj = *(u8 **)(entry + 0x04);
        vt = *(u8 **)obj;

        if (((Test1836EC)*(u32 *)(vt + 0xC4))(
                obj + *(s16 *)(vt + 0xC0))) {
            entry = D_005DFA2C__001836EC + D_005DFA30__001836EC * 0x3C;
            result = func_0031CAC0__001836EC(*(u8 **)(entry + 0x04));
            index = D_005DFA30__001836EC;

            if (result) {
                obj = *(u8 **)(result + 0x40);
                if (obj) {
                    vt = *(u8 **)obj;
                    if (((Test1836EC)*(u32 *)(vt + 0xA4))(
                            obj + *(s16 *)(vt + 0xA0))) {
                        obj = *(u8 **)(result + 0x40);
                        ref = D_005E2710__001836EC;
                        vt = *(u8 **)obj;
                        ((Action1836EC)*(u32 *)(vt + 0x2D4))(
                            obj + *(s16 *)(vt + 0x2D0),
                            *(u8 **)(ref + 0x1C4), 0, 0);
                    }
                    index = D_005DFA30__001836EC;
                }
            }
        } else {
            index = D_005DFA30__001836EC;
        }
    } else {
        index = D_005DFA30__001836EC;
    }

    D_005DFA30__001836EC = index + 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001836EC);
#endif

extern "C" f32 func_00183C68(void) {
    return 1.0f;
}

/* m2c --context */
extern "C" s32 func_00191678__00183C78(void *, f32) __asm__("func_00191678");
extern "C" void func_00183C78(void *arg0, f32 fparg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x204)(arg0 + M2C_FIELD(temp_2, s16 *, 0x200));
    func_00191678__00183C78(arg0, fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 0.97 */
/* ghidra */
struct code_00183CC4 {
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
extern "C" int D_005DFA34__00183CC4 __asm__("D_005DFA34");
extern "C" float D_0062B1F4__00183CC4 __asm__("D_0062B1F4");
extern "C" float D_0062B1F8__00183CC4 __asm__("D_0062B1F8");
extern "C" float D_0062B200__00183CC4 __asm__("D_0062B200");
extern "C" float D_0062B1FC__00183CC4 __asm__("D_0062B1FC");

extern "C" float func_00183CC4(s32 param_1,void *param_2) {
  float fVar1;
  
  fVar1 = D_0062B1F8__00183CC4;
  if ((D_0062B1F4__00183CC4 <= M2C_ABS(*(float *)(D_005DFA34__00183CC4 + 0x20) - *(float *)((int)param_2 + 0xc))) &&
     (fVar1 = *(float *)(D_005DFA34__00183CC4 + 0x18) * D_0062B1FC__00183CC4 + D_0062B1F8__00183CC4, D_0062B200__00183CC4 < fVar1))
  {
    fVar1 = D_0062B200__00183CC4;
  }
  return fVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183CC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef void code__00183D3C(...);
extern "C" s32 func_0044F01C__00183D3C(void *, void *) __asm__("func_0044F01C");
extern "C" s32 func_00450BCC__00183D3C(void *, s32) __asm__("func_00450BCC");
extern "C" s32 func_00450C7C__00183D3C(s32, s32, void *, s32, s32) __asm__("func_00450C7C");
extern "C" s32 func_00451B00__00183D3C(void *, s32, s32) __asm__("func_00451B00");

extern "C" s32 func_00183D3C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  s32 uVar2;
  int iVar3;
  s32 uVar4;
  
  uVar4 = 0;
  if (*(int *)((int)param_2 + 4) < 3) {
    uVar4 = func_0044F01C__00183D3C(param_2,param_3);
    iVar3 = (u32)*(u8 *)((int)uVar4 + 0x14) + (int)param_4;
    if (iVar3 < 4) {
      if (iVar3 < 0) {
        iVar3 = 3;
      }
    }
    else {
      iVar1 = iVar3 + 3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      iVar3 = iVar3 + (iVar1 >> 2) * -4;
    }
    iVar3 = *(int *)((int)param_3 + iVar3 * 4);
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = 0;
    if (param_4 != 1) {
      uVar2 = func_00450BCC__00183D3C(uVar4,param_2);
      uVar2 = func_00450C7C__00183D3C(uVar4,param_2,iVar3,uVar2,0);
    }
    uVar4 = func_00451B00__00183D3C(iVar3,uVar2,1);
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183D3C);
#endif

/* m2c --context */
extern "C" s32 func_00183F20__00183E44(void *, void *) __asm__("func_00183F20");
extern "C" void func_00189160__00183E44(void *, s32) __asm__("func_00189160");
extern "C" void func_0018CBDC__00183E44(void *, s32, s32) __asm__("func_0018CBDC");
extern "C" void func_0044EE78__00183E44(void *, s32) __asm__("func_0044EE78");
extern "C" s32 D_005DF9C8__00183E44 __asm__("D_005DF9C8");

extern "C" void func_00183E44(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_2;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xCC);
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, s32 *, 0x3C) != 0) || (M2C_FIELD(arg0, s32 *, 0xD0) != 0x2000)) {
        if (func_00183F20__00183E44(arg0, (void *) arg1) == 0) {
            if (((M2C_FIELD(arg0, s32 *, 0xD0)) == 0x800) && (D_005DF9C8__00183E44 != 0)) {
                func_00189160__00183E44(arg0, 1);
            }
        } else if ((M2C_FIELD(arg0, s32 *, 0xD0)) != 0x800) {
            temp_17 = M2C_FIELD(arg0, void **, 0x58);
            if (temp_17 != NULL) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                func_0044EE78__00183E44(temp_17, M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 0x38));
            }
            func_00189160__00183E44(arg0, 0);
            func_0018CBDC__00183E44(arg0, 0, 1);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" void *D_005DFA34__00183F20 __asm__("D_005DFA34");

extern "C" s32 func_00183F20(void *arg0, void *arg1) {
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_5;
    s32 var_2;
    s32 var_4;
    void *temp_3;

    if (M2C_FIELD(arg1, s32 *, 0x20) == 0) {
        goto block_20;
    }
    var_2 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        goto block_21;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) == 0) {
        goto block_20;
    }
    temp_5 = M2C_FIELD(arg0, s32 *, 0xD0);
    var_4 = 0;
    if (temp_5 == 0x2000) {
        goto block_5;
    }
    var_4 = M2C_FIELD(arg0, s8 *, 0xE9) != 0;
block_5:
    if (M2C_FIELD(D_005DFA34__00183F20, f32 *, 0x18) >= 25.0f) {
        goto block_9;
    }
    if (var_4 != 0) {
        goto block_8;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_10;
block_8:
block_9:
    var_f1 = M2C_FIELD(arg0, f32 *, 0x84);
block_10:
    var_f1_2 = var_f1 * 0.75f;
    if (M2C_FIELD(arg1, s32 *, 0x2C) == 0) {
        goto block_15;
    }
    if (temp_5 != 0x20) {
        goto block_13;
    }
    var_f1_2 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_16;
block_13:
    goto block_16;
block_15:
    if (var_4 == 0) {
        goto block_17;
    }
block_16:
    var_2 = 1;
    if ((var_f1_2 * var_f1_2) < M2C_FIELD(arg1, f32 *, 0x14)) {
        goto block_21;
    }
block_17:
    var_2 = 1;
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        goto block_21;
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        goto block_21;
    }
    return 1;
block_20:
    var_2 = 0;
block_21:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183F20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0030EE00__00184034(void *) __asm__("func_0030EE00");
extern "C" s32 D_005DF9D0__00184034 __asm__("D_005DF9D0");
extern "C" s32 D_005E1AB4__00184034 __asm__("D_005E1AB4");

extern "C" void func_00184034(void *arg0) {
    s32 var_2;
    s32 var_4;
    s8 temp_2_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 4) & 0x8000) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_4 = func_0030EE00__00184034(temp_2);
    goto block_5;
block_4:
    var_4 = M2C_FIELD(temp_2, s32 *, 0x6C) != D_005E1AB4__00184034;
block_5:
    temp_2_2 = M2C_FIELD(arg0, s8 *, 0xE0);
    if (var_4 != 0) {
        goto block_8;
    }
    if (temp_2_2 != 0) {
        goto block_11;
    }
    var_2 = D_005DF9D0__00184034 + 1;
    goto block_10;
block_8:
    if (temp_2_2 == 0) {
        goto block_11;
    }
    var_2 = D_005DF9D0__00184034 - 1;
block_10:
    D_005DF9D0__00184034 = var_2;
block_11:
    if ((var_4 ^ 1) == 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, s8 *, 0xE0) = 1;
    return;
block_13:
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00184034);
#endif

extern "C" void func_001840E8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_0030AD58__001840F0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00103540__001840F0(void *, s32) __asm__("func_00103540");
extern "C" void func_001037B4__001840F0(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00104D80__001840F0(void *, s32) __asm__("func_00104D80");
extern "C" void func_00105170__001840F0(void *, void *, f32) __asm__("func_00105170");
extern "C" f32 *func_00159B7C__001840F0(void *) __asm__("func_00159B7C");
extern "C" f32 *func_00159BD0__001840F0(void *) __asm__("func_00159BD0");
extern "C" void func_0018596C__001840F0(void *, void *) __asm__("func_0018596C");
extern "C" void func_00185D30__001840F0(void *, void *) __asm__("func_00185D30");
extern "C" void func_00186164__001840F0(void *, void *) __asm__("func_00186164");
extern "C" void func_001863A8__001840F0(void *, void *, s32) __asm__("func_001863A8");
extern "C" void func_00187930__001840F0(void *, void *) __asm__("func_00187930");
extern "C" void func_00187A6C__001840F0(void *, void *) __asm__("func_00187A6C");
extern "C" void func_00187EDC__001840F0(void *, void *) __asm__("func_00187EDC");
extern "C" void func_00187FB4__001840F0(void *, void *) __asm__("func_00187FB4");
extern "C" void func_001882C0__001840F0(void *, void *) __asm__("func_001882C0");
extern "C" void func_00188460__001840F0(void *, void *) __asm__("func_00188460");
extern "C" void func_001884D0__001840F0(void *, void *, s32) __asm__("func_001884D0");
extern "C" void func_001886C4__001840F0(void *, void *) __asm__("func_001886C4");
extern "C" void func_001889D0__001840F0(void *, void *) __asm__("func_001889D0");
extern "C" void func_00188B70__001840F0(void *, void *) __asm__("func_00188B70");
extern "C" void func_00189810__001840F0(void *, void *) __asm__("func_00189810");
extern "C" s32 func_00189DA4__001840F0(void *, void *) __asm__("func_00189DA4");
extern "C" void func_0018C938__001840F0(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__001840F0(void *, s32) __asm__("func_0018C9EC");
extern "C" void func_003FC198__001840F0(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001840F0(void *, s32, void *, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0058E6C8__001840F0() __asm__("func_0058E6C8");
extern "C" u8 **D_005DF9B8__001840F0 __asm__("D_005DF9B8");
extern "C" f32 D_006817B8__001840F0[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__001840F0[] __asm__("D_006817C8");
extern "C" f32 D_0062B20C__001840F0 __asm__("D_0062B20C");
extern "C" f32 D_0062B210__001840F0 __asm__("D_0062B210");
extern "C" f32 D_0062B214__001840F0 __asm__("D_0062B214");
extern "C" f32 D_0062B218__001840F0 __asm__("D_0062B218");
extern "C" f32 D_0062B21C__001840F0 __asm__("D_0062B21C");
extern "C" f32 D_0062B220__001840F0 __asm__("D_0062B220");
extern "C" f32 D_0062B224__001840F0 __asm__("D_0062B224");
extern "C" f32 D_0062B228__001840F0 __asm__("D_0062B228");
extern "C" f32 D_0062B22C__001840F0 __asm__("D_0062B22C");

struct Ray_001840F0 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, g;
    s8 flags[4];
};
static inline u8 *part_001840F0(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}
static inline f32 *matrix_001840F0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001840F0(o);
    return *(f32 **)(o + 0x30);
}
static inline void put_001840F0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001840F0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
extern "C" void func_001840F0(u8 *self, u8 *arg) {
    struct {
        f32 pos[4];
        f32 at[4];
        union {
            f32 v[4];
            Ray_001840F0 ray;
        } u;
        f32 end[4];
        f32 side[4];
    } f __attribute__((aligned(16)));
    f32 *goal = (f32 *)(self + 0x68);
    f32 *m;
    f32 n;
    u8 *o, *vt;
    s32 seen;

    if (*(s32 *)(arg + 0x24) == 0 && *(s8 *)(self + 0xE2) != 0 && *(s32 *)(self + 0xD0) == 0x40001) func_00186164__001840F0(self, arg);
    if (*(s32 *)(arg + 0x24) != 0) {
        if (func_00103540__001840F0(part_001840F0(self, 0x60), 0) == 0 ||
            (*(s32 *)(self + 0xD0) != 0x40001 && *(s32 *)(self + 0xD0) != 0x81)) {
            if (*(s32 *)(self + 0xD0) != 0x40001 && *(s32 *)(self + 0xD0) != 0x81) func_0018C938__001840F0(self, 0x40001, 1);
            func_00104D80__001840F0(part_001840F0(self, 0x60), 1);
        }
    }
    func_00189810__001840F0(self, arg);
    seen = 0;
    if (*(s32 *)(self + 0xD0) == 0x40001 || (*(s32 *)(self + 0xD0) & 1)) {
        seen = func_00189DA4__001840F0(self, arg);
        if (seen != 0) func_0018C938__001840F0(self, 0x40001, 1);
    }
    if (*(s32 *)(self + 0xD0) != 0x800) {
        if (*(s8 *)(self + 0xE3) != 0 || (f32)func_0058E6C8__001840F0() * D_0062B20C__001840F0 < D_0062B210__001840F0) func_00188B70__001840F0(self, arg);
    }
    switch (*(s32 *)(self + 0xD0)) {
    case 0x201: func_001884D0__001840F0(self, arg, seen); break;
    case 0x11: func_001882C0__001840F0(self, arg); break;
    case 2: func_00187930__001840F0(self, arg); break;
    case 5:
    case 8: func_00187FB4__001840F0(self, arg); break;
    case 0x20: func_00187A6C__001840F0(self, arg); break;
    case 0x81: func_00187EDC__001840F0(self, arg); break;
    case 0x101: func_00188460__001840F0(self, arg); break;
    case 0x401: func_001886C4__001840F0(self, arg); break;
    case 0x2000: func_001889D0__001840F0(self, arg); break;
    case 0x4001: func_0018596C__001840F0(self, arg); break;
    case 0x8000: func_00185D30__001840F0(self, arg); break;
    case 0x40001: func_001863A8__001840F0(self, arg, seen); break;
    case 0x40:
        if (!(*(f32 *)(self + 0xBC) <= 0.0f)) break;
        put_001840F0(f.pos, func_00159BD0__001840F0(self));
        m = matrix_001840F0(part_001840F0(self, 0x68)) + 8;
        f.at[0] = -m[0];
        f.at[1] = -m[1];
        f.at[2] = -m[2];
        add_001840F0(f.end, f.pos, f.at);
        put_001840F0(f.u.ray.from, f.pos);
        put_001840F0(f.u.ray.to, f.end);
        put_001840F0(f.u.ray.hit, D_006817C8__001840F0);
        put_001840F0(f.u.ray.normal, D_006817B8__001840F0);
        put_001840F0(f.u.ray.hit2, D_006817C8__001840F0);
        put_001840F0(f.u.ray.normal2, D_006817B8__001840F0);
        f.u.ray.a = 0;
        f.u.ray.b = 0;
        f.u.ray.c = 0;
        f.u.ray.e = 0;
        f.u.ray.g = 0;
        f.u.ray.flags[0] = 0;
        f.u.ray.flags[1] = 0;
        f.u.ray.flags[2] = 0;
        f.u.ray.flags[3] = 0;
        if (func_003FC2C8__001840F0(&f.u.ray, 0x4003, 0, 0) == 0) func_0018C938__001840F0(self, 0x40001, 1);
        *(f32 *)(self + 0xBC) = ((f32)func_0058E6C8__001840F0() * D_0062B214__001840F0 - D_0062B218__001840F0) * D_0062B21C__001840F0 + D_0062B218__001840F0;
        func_003FC198__001840F0(&f.u.ray);
        break;
    case 0x10000:
        o = part_001840F0(self, 0x68);
        vt = *(u8 **)o;
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), 9) == 0) break;
        func_0018C938__001840F0(self, 0x40001, 1);
        func_0018C9EC__001840F0(self, 0);
        if (*(s8 *)(self + 0xEE) != 0) func_001037B4__001840F0(part_001840F0(self, 0x60), goal, 0, 0, 0, D_0062B220__001840F0);
        break;
    case 0x20001:
        o = D_005DF9B8__001840F0[0];
        if (o == self) o = D_005DF9B8__001840F0[1];
        if (o == 0) {
            func_00104D80__001840F0(part_001840F0(self, 0x60), 1);
            break;
        }
        if (func_00103540__001840F0(part_001840F0(o, 0x60), 0) == 0) {
            put_001840F0(f.pos, func_00159BD0__001840F0(o));
            func_00104D80__001840F0(part_001840F0(self, 0x60), 1);
            func_00105170__001840F0(part_001840F0(self, 0x60), f.pos, D_0062B218__001840F0);
            break;
        }
        put_001840F0(f.pos, func_00159BD0__001840F0(o));
        m = matrix_001840F0(part_001840F0(self, 0x68)) + 12;
        put_001840F0(f.at, m);
        f.u.v[0] = f.pos[0] - f.at[0];
        f.u.v[1] = f.pos[1] - f.at[1];
        f.u.v[2] = f.pos[2] - f.at[2];
        n = f.u.v[0] * f.u.v[0] + f.u.v[1] * f.u.v[1] + f.u.v[2] * f.u.v[2];
        if (D_0062B224__001840F0 < n) {
            put_001840F0(goal, f.pos);
        } else if (n < D_0062B228__001840F0) {
            volatile f32 x, y, z;
            m = func_00159B7C__001840F0(o) + 8;
            x = m[0] * D_0062B22C__001840F0;
            y = m[1] * D_0062B22C__001840F0;
            z = m[2] * D_0062B22C__001840F0;
            f.u.v[0] = f.pos[0] + x;
            f.u.v[1] = f.pos[1] + y;
            f.u.v[2] = f.pos[2] + z;
            put_001840F0(goal, f.u.v);
        } else {
            put_001840F0(f.u.v, func_00159BD0__001840F0(o));
            func_00104D80__001840F0(part_001840F0(self, 0x60), 1);
            func_00105170__001840F0(part_001840F0(self, 0x60), f.u.v, D_0062B218__001840F0);
            break;
        }
        func_0018C9EC__001840F0(self, 0);
        func_001037B4__001840F0(part_001840F0(self, 0x60), goal, 0, 0, 0, D_0062B220__001840F0);
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001840F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001849EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B240);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B248);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B250);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B260);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B270);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B288);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B298);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B300);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B304);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B308);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B30C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B310);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B314);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B318);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B31C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B320);

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.96 */
/* ghidra */
struct code__0018596C {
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
extern "C" float D_0062B324__0018596C __asm__("D_0062B324");
extern "C" float D_0062B328__0018596C __asm__("D_0062B328");
extern "C" float D_0062B32C__0018596C __asm__("D_0062B32C");
extern "C" s32 func_001037B4__0018596C(float, int *, s32, s32, s32, s32) __asm__("func_001037B4");
extern "C" s32 func_00105170__0018596C(float, s32, s32) __asm__("func_00105170");
extern "C" void func_00144D38__0018596C(float, s32) __asm__("func_00144D38");
extern "C" void func_0018C938__0018596C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__0018596C(int, s32) __asm__("func_0018C9EC");
extern "C" bool func_0018E8A8__0018596C(int, s32) __asm__("func_0018E8A8");
extern "C" s32 func_0040FD8C__0018596C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0044EE30__0018596C(void *, s32) __asm__("func_0044EE30");
extern "C" int func_0044F01C__0018596C(s32, int *) __asm__("func_0044F01C");
extern "C" s32 func_0044F0CC__0018596C(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_00453A34__0018596C(s32, int *) __asm__("func_00453A34");

extern "C" void func_0018596C(s32 param_1,int param_2) {
  int *piVar1;
  u32 uVar2;
  int iVar3;
  float *pfVar4;
  s32 uVar5;
  s32 lVar6;
  s32 lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  
  iVar8 = (int)param_1;
  uVar5 = (**(code__0018596C **)(*(int *)(iVar8 + 0x10) + 100))
                    (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60));
  func_00105170__0018596C(D_0062B324__0018596C,uVar5,iVar8 + 0x68);
  if ((*(int *)(iVar8 + 0x58) == 0) ||
     (lVar6 = func_0044EE30__0018596C(*(int *)(iVar8 + 0x58),*(u32 *)(iVar8 + 0x60)), lVar6 == 0)) {
    func_0018C938__0018596C(param_1,0x40001,1);
    return;
  }
  lVar7 = func_0044F0CC__0018596C(*(u32 *)(iVar8 + 0x5c),1);
  lVar6 = func_0044F0CC__0018596C(*(u32 *)(iVar8 + 0x5c),0);
  if (lVar7 != 0) {
    if (lVar6 != 0) {
      func_00453A34__0018596C(&fStack_60,lVar7);
      fVar11 = fStack_60 - *(float *)(param_2 + 8);
      fVar10 = fStack_5c - *(float *)(param_2 + 0xc);
      fVar9 = fStack_58 - *(float *)(param_2 + 0x10);
      func_00453A34__0018596C(&fStack_50,lVar6);
      fStack_60 = fStack_50 - *(float *)(param_2 + 8);
      fStack_5c = fStack_4c - *(float *)(param_2 + 0xc);
      fStack_58 = fStack_48 - *(float *)(param_2 + 0x10);
      if (fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60 <=
          fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) goto LAB_00185abc;
    }
    lVar6 = lVar7;
  }
LAB_00185abc:
  if (lVar6 != 0) {
    func_0044F01C__0018596C(*(u32 *)(iVar8 + 0x5c),lVar6);
    lVar6 = func_0040FD8C__0018596C(iVar8 + 0xc4);
    if (lVar6 != 0) {
      lVar6 = func_0018E8A8__0018596C(param_1,lVar6);
      if (*(char *)(iVar8 + 0xe4) == '\0') {
        if (lVar6 == 0) {
          return;
        }
        piVar1 = *(int **)(iVar8 + 0x5c);
      }
      else {
        if (lVar6 != 0) {
          return;
        }
        piVar1 = *(int **)(iVar8 + 0x5c);
      }
      iVar3 = piVar1[1] + -1;
      if (0 < piVar1[1]) {
        iVar3 = 0;
      }
      pfVar4 = (float *)(iVar3 * 0xc + *piVar1);
      fVar10 = *(float *)(param_2 + 8) - *pfVar4;
      fVar13 = pfVar4[1];
      fVar9 = pfVar4[2];
      iVar3 = piVar1[1] * 0xc + *piVar1;
      fStack_60 = *(float *)(iVar3 + -0xc);
      fStack_40 = *(float *)(param_2 + 8) - fStack_60;
      fStack_5c = *(float *)(iVar3 + -8);
      fStack_58 = *(float *)(iVar3 + -4);
      fVar11 = *(float *)(param_2 + 0xc) - fVar13;
      fVar12 = *(float *)(param_2 + 0x10) - fVar9;
      fStack_38 = *(float *)(param_2 + 0x10) - fStack_58;
      fStack_3c = *(float *)(param_2 + 0xc) - fStack_5c;
      if (fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10 <
          fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40) {
        *(float *)(iVar8 + 0x68) = *pfVar4;
        *(u32 *)(iVar8 + 0x98) = 1;
        *(float *)(iVar8 + 0x6c) = fVar13;
      }
      else {
        iVar3 = piVar1[1];
        *(float *)(iVar8 + 0x68) = fStack_60;
        *(int *)(iVar8 + 0x98) = iVar3 + -2;
        *(float *)(iVar8 + 0x6c) = fStack_5c;
        fVar9 = fStack_58;
      }
      *(float *)(iVar8 + 0x70) = fVar9;
      iVar3 = ((s32 (*)(s32, s32, s32, s32))*(void **)(*(int *)(iVar8 + 0x10) + 100))
                        (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60), param_2 + 8, (s32)piVar1, 0xC);
      uVar2 = *(u32 *)(iVar3 + 0x44);
      iVar3 = ((s32 (*)(s32, s32, s32, s32))*(void **)(*(int *)(iVar8 + 0x10) + 100))
                        (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60), param_2 + 8, (s32)piVar1, 0xC);
      func_00144D38__0018596C(*(float *)(*(int *)(iVar3 + 0x44) + 0x50) + D_0062B328__0018596C,uVar2);
      func_0018C9EC__0018596C(param_1,1);
      if (*(char *)(iVar8 + 0xee) == '\0') {
        *(u8 *)(iVar8 + 0xeb) = 0;
      }
      else {
        uVar5 = ((s32 (*)(s32, s32, s32, s32))*(void **)(*(int *)(iVar8 + 0x10) + 100))
                          (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60), 1, (s32)piVar1, 0xC);
        func_001037B4__0018596C(D_0062B32C__0018596C,uVar5,iVar8 + 0x68,0,1,0);
        *(u8 *)(iVar8 + 0xeb) = 0;
      }
      func_0018C938__0018596C(param_1,0x8000,0);
      return;
    }
  }
  func_0018C938__0018596C(param_1,0x40001,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018596C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00103540__00185D30(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__00185D30(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00144D38__00185D30(void *, f32) __asm__("func_00144D38");
extern "C" void func_0018C938__00185D30(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__00185D30(void *, s32) __asm__("func_0018C9EC");
extern "C" void func_0018E864__00185D30(void *, s32) __asm__("func_0018E864");
extern "C" s32 func_0018E8A8__00185D30(void *, s32) __asm__("func_0018E8A8");
extern "C" s32 func_0040FD8C__00185D30(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0044EBBC__00185D30(s32, s32) __asm__("func_0044EBBC");
extern "C" void func_0044EE78__00185D30(void *, s32) __asm__("func_0044EE78");
extern "C" s32 func_0044F01C__00185D30(void *, void *) __asm__("func_0044F01C");
extern "C" s32 func_0044F0CC__00185D30(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_00453A34__00185D30(void *, void *) __asm__("func_00453A34");
extern "C" s32 func_0058E6C8__00185D30() __asm__("func_0058E6C8");

extern "C" void func_00185D30(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_18;
    s32 temp_20;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_3_7;
    s32 temp_4;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_4_2;
    void *temp_5;

    if (M2C_FIELD(arg0, void **, 0x5C) == NULL) {
        goto block_27;
    }
    if ((M2C_FIELD(arg0, void **, 0x58) != NULL) && (temp_3 = M2C_FIELD(arg0, void **, 0x10), temp_2 = arg0 + 0x68, (func_00103540__00185D30(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), NULL) != 0))) {
        temp_3_2 = arg1 + 8;
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg1, f32 *, 8);
        temp_f1 = M2C_FIELD(temp_2, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
        temp_f0 = M2C_FIELD(temp_2, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
        spv0.x = temp_f2;
        spv0.y = temp_f1;
        spv0.z = temp_f0;
        if (((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) > 4.0f) {
            func_0018C9EC__00185D30(arg0, 1);
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            func_001037B4__00185D30(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), temp_2, 0, 1, 0, 1.5f);
        } else {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_16 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44);
            func_00144D38__00185D30(temp_16, ((((f32) func_0058E6C8__00185D30() * 9.313226e-10f) - 1.0f) * 0.15f) + 1.0f);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 8) < 0x14) {
                temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                temp_16_2 = M2C_FIELD(arg0, void **, 0x58);
                func_0044EE78__00185D30(temp_16_2, M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68)), s32 *, 0x38));
                func_0018E864__00185D30(arg0, (s32) M2C_FIELD(arg0, void **, 0x5C));
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_16_3 = M2C_FIELD(arg0, void **, 0x58);
                func_0044EBBC__00185D30((s32) temp_16_3, M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68)), s32 *, 0x38));
                M2C_FIELD(arg0, void **, 0x5C) = NULL;
                temp_4 = M2C_FIELD(arg0, s32 *, 0x98);
                temp_5 = M2C_FIELD(arg0, void **, 0x58);
                if (temp_4 < 0) {
                    var_4 = 0;
                } else {
                    temp_2_2 = M2C_FIELD(temp_5, s32 *, 4);
                    var_4 = (temp_4 >= temp_2_2) ? (temp_2_2 - 1) : temp_4;
                }
                temp_2_3 = (var_4 * 0xC) + M2C_FIELD(temp_5, s32 *, 0);
                temp_f1_2 = M2C_FIELD(temp_2_3, f32 *, 0);
                spv0.x = temp_f1_2;
                temp_f2_2 = M2C_FIELD(temp_2_3, f32 *, 4);
                spv0.y = temp_f2_2;
                temp_f0_2 = M2C_FIELD(temp_2_3, f32 *, 8);
                M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_2;
                spv0.z = temp_f0_2;
                M2C_FIELD(temp_2, f32 *, 8) = temp_f0_2;
                M2C_FIELD(temp_2, f32 *, 4) = temp_f2_2;
                func_0018C938__00185D30(arg0, 0x1001, 1);
                M2C_FIELD(arg0, s8 *, 0xEB) = 0;
            }
        }
    } else if (M2C_FIELD(arg0, s8 *, 0xEB) == 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x5C);
        if (temp_4_2 != NULL) {
            temp_20 = func_0044F0CC__00185D30(temp_4_2, 1);
            temp_18 = func_0044F0CC__00185D30(M2C_FIELD(arg0, void **, 0x5C), 0);
            if (temp_20 != 0) {
                temp_16_4 = arg1 + 8;
                if ((temp_18 == 0) || (func_00453A34__00185D30(&spv10.x, (void *) temp_20), spv0.x = spv10.x - M2C_FIELD(arg1, f32 *, 8), spv0.y = spv10.y - M2C_FIELD(temp_16_4, f32 *, 4), spv0.z = spv10.z - M2C_FIELD(temp_16_4, f32 *, 8), func_00453A34__00185D30(&spv20.x, (void *) temp_18), var_2 = temp_18, temp_f3 = spv20.x - M2C_FIELD(arg1, f32 *, 8), temp_f4 = spv20.y - M2C_FIELD(temp_16_4, f32 *, 4), temp_f0_3 = spv20.z - M2C_FIELD(temp_16_4, f32 *, 8), spv10.z = temp_f0_3, spv10.x = temp_f3, spv10.y = temp_f4, (((spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z)) < ((temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f0_3 * temp_f0_3))))) {
                    var_2 = temp_20;
                }
            } else {
                var_2 = temp_18;
            }
            if (var_2 != 0) {
                func_0044F01C__00185D30(M2C_FIELD(arg0, void **, 0x5C), (void *) var_2);
                temp_2_4 = func_0040FD8C__00185D30(arg0 + 0xC4);
                if (temp_2_4 != 0) {
                    temp_2_5 = func_0018E8A8__00185D30(arg0, temp_2_4);
                    temp_3_7 = M2C_FIELD(arg0, s8 *, 0xE4) != 0;
                    if (temp_3_7 != 0) {
                        if (temp_2_5 == 0) {
                            if (temp_3_7 == 0) {
                                goto block_23;
                            }
                        } else {
                            goto block_25;
                        }
                    } else {
block_23:
                        if (temp_2_5 == 0) {
block_25:
                            func_0018C9EC__00185D30(arg0, 1);
                            temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
                            func_001037B4__00185D30(M2C_FIELD(temp_3_8, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), arg0 + 0x68, 1, 1, 0, 1.5f);
                            M2C_FIELD(arg0, s8 *, 0xEB) = 1;
                        }
                    }
                } else {
block_27:
                    func_0018C938__00185D30(arg0, 0x40001, 1);
                }
            } else {
                func_0018C938__00185D30(arg0, 0x40001, 1);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00185D30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 0.94 */
extern "C" s32 func_00103540__00186164(s32, M2C_UNK) __asm__("func_00103540");
extern "C" M2C_UNK func_0018C38C__00186164(void *, void *) __asm__("func_0018C38C");
extern "C" M2C_UNK func_0018C938__00186164(void *, M2C_UNK, M2C_UNK, f32, f32, f32) __asm__("func_0018C938");

extern "C" void func_00186164(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_4;
    s32 var_4_2;
    void **temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5_2;
    void *temp_5_3;

    if ((M2C_FIELD(arg0, void **, 0x58) != NULL) && (temp_3 = M2C_FIELD(arg0, void **, 0x10), temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), temp_3_2 = *temp_2, temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x214), temp_2_2 = arg0 + 0x68, (func_00103540__00186164(temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5), 0) != 0))) {
        temp_3_3 = arg1 + 8;
        temp_f0 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(temp_3_3, f32 *, 8);
        temp_f2 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(temp_3_3, f32 *, 4);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg1, f32 *, 8);
        if (((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) > 4.0f) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x98);
            temp_5_2 = M2C_FIELD(arg0, void **, 0x58);
            if (temp_4 < 0) {
                var_4 = 0;
            } else {
                temp_2_3 = M2C_FIELD(temp_5_2, s32 *, 4);
                var_4 = (temp_4 >= temp_2_3) ? (temp_2_3 - 1) : temp_4;
            }
            temp_2_4 = (var_4 * 0xC) + M2C_FIELD(temp_5_2, s32 *, 0);
            temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 0);
            temp_f2_2 = M2C_FIELD(temp_2_4, f32 *, 4);
            temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_2;
            M2C_FIELD(temp_2_2, f32 *, 8) = temp_f0_2;
            M2C_FIELD(temp_2_2, f32 *, 4) = temp_f2_2;
            func_0018C938__00186164(arg0, 0x1001, 1, temp_f1_2, temp_f2_2, temp_f0_2);
            return;
        }
        func_0018C38C__00186164(arg0, arg1);
        temp_3_4 = M2C_FIELD(arg0, s32 *, 0xD0);
        if (temp_3_4 != 0x4001) {
            if (temp_3_4 != 0x8000) {
                temp_2_5 = M2C_FIELD(arg0, s32 *, 0x98);
                if (M2C_FIELD(arg0, s32 *, 0x9C) > 0) {
                    temp_2_6 = temp_2_5 + 1;
                    M2C_FIELD(arg0, s32 *, 0x98) = temp_2_6;
                    temp_3_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4);
                    if (temp_2_6 >= temp_3_5) {
                        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (temp_3_5 - 1);
                    }
                } else {
                    temp_2_7 = temp_2_5 - 1;
                    M2C_FIELD(arg0, s32 *, 0x98) = temp_2_7;
                    if (temp_2_7 < 0) {
                        M2C_FIELD(arg0, s32 *, 0x98) = 1;
                        M2C_FIELD(arg0, s32 *, 0x9C) = 1;
                    }
                }
            }
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x98);
            temp_5_3 = M2C_FIELD(arg0, void **, 0x58);
            if (temp_4_2 < 0) {
                var_4_2 = 0;
            } else {
                temp_2_8 = M2C_FIELD(temp_5_3, s32 *, 4);
                var_4_2 = (temp_4_2 >= temp_2_8) ? (temp_2_8 - 1) : temp_4_2;
            }
            temp_2_9 = (var_4_2 * 0xC) + M2C_FIELD(temp_5_3, s32 *, 0);
            temp_f1_3 = M2C_FIELD(temp_2_9, f32 *, 0);
            temp_f2_3 = M2C_FIELD(temp_2_9, f32 *, 4);
            temp_f0_3 = M2C_FIELD(temp_2_9, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_3;
            M2C_FIELD(temp_2_2, f32 *, 8) = temp_f0_3;
            M2C_FIELD(temp_2_2, f32 *, 4) = temp_f2_3;
            func_0018C938__00186164(arg0, 0x1001, 1, temp_f1_3, temp_f2_3, temp_f0_3);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00186164);
#endif

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815D8;

extern "C" void func_00186384(void) {
    func_00457DD0(&D_006815D8, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001863A8);

#ifdef NON_MATCHING
/* equivalent: eq 275/275 seeds, cover 0.99 */
/* ghidra */
struct code_00187930 {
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
extern "C" float D_0062B3EC__00187930 __asm__("D_0062B3EC");
extern "C" float D_0062B3F0__00187930 __asm__("D_0062B3F0");
extern "C" u32 * D_005DFA34__00187930 __asm__("D_005DFA34");
extern "C" s32 func_00103540__00187930(void *, void *) __asm__("func_00103540");
extern "C" void func_00189BA0__00187930(void *, s32) __asm__("func_00189BA0");
extern "C" s32 func_0018A0EC__00187930(s32, void *) __asm__("func_0018A0EC");
extern "C" void func_0018C938__00187930(void *, s32, s32) __asm__("func_0018C938");
extern "C" s32 func_0040FD8C__00187930(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__00187930() __asm__("func_0058E6C8");

extern "C" void func_00187930(void *param_1,s32 param_2) {
  bool bVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x10);
  
  aiStack_30[0] = 0;
  pvVar2 = (void *)(**(code_00187930 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar4 = func_00103540__00187930(pvVar2,aiStack_30);
  if (lVar4 != 0) {
    if ((*(void **)((int)param_1 + 0xcc) == (void *)0x0) ||
       (lVar4 = func_0018A0EC__00187930((s32)(int)param_1,*(void **)((int)param_1 + 0xcc)), lVar4 == 0)) {
      func_0018C938__00187930(param_1,0x40001,1);
    }
    else {
      bVar1 = false;
      if (aiStack_30[0] == 0) {
        func_0018C938__00187930(param_1,0x40001,1);
      }
      else {
        lVar4 = func_0040FD8C__00187930((void *)((int)param_1 + 0xac));
        if (lVar4 == 0) {
          iVar3 = func_0058E6C8__00187930();
          if ((float)iVar3 * D_0062B3EC__00187930 <= D_0062B3F0__00187930) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          *(u8 *)((int)param_1 + 0xe5) = 1;
        }
        else {
          *(u8 *)((int)param_1 + 0xe5) = 0;
        }
        uStack_40 = *D_005DFA34__00187930;
        uStack_3c = D_005DFA34__00187930[1];
        uStack_38 = D_005DFA34__00187930[2];
        func_00189BA0__00187930(param_1,(s32)(int)&uStack_40);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00187930);
#endif
