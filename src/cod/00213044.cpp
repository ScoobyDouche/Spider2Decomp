#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390C0);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" void func_003B239C__00213044(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00213044(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_001596C4__00213044(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_0040FD8C__00213044(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__00213044(void *) __asm__("func_0030AD58");
extern "C" void func_00105170__00213044(void *, void *, f32) __asm__("func_00105170");
extern "C" f32 *func_00159BD0__00213044(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00108BBC__00213044(void *, void *) __asm__("func_00108BBC");
extern "C" s32 D_005E0658__00213044 __asm__("D_005E0658");
extern "C" u8 D_006825E8__00213044[] __asm__("D_006825E8");
extern "C" u8 D_006390C0__00213044[] __asm__("D_006390C0");
extern "C" f32 D_006390CC__00213044 __asm__("D_006390CC");
extern "C" f32 D_006390D0__00213044 __asm__("D_006390D0");

static inline u8 *call_00213044(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 call1_00213044(u8 *o, u8 *vt, s32 slot, s32 a) {
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a);
}
static inline u8 *mine_00213044(u8 *self, s32 slot) { return call_00213044(self, *(u8 **)(self + 0x10), slot); }
static inline u8 *body_00213044(u8 *self) { return mine_00213044(self, 0x68); }
static inline s32 plays_00213044(u8 *self) {
    u8 *b = body_00213044(self);
    return call1_00213044(b, *(u8 **)b, 0x468, 7);
}
static inline void tell_00213044(u8 *self, s32 slot, s32 a) { call1_00213044(self, *(u8 **)(self + 0x10), slot, a); }
/* an event the animation raised, taken off the body's list */
static inline s32 event_00213044(u8 *self, s32 bit) { return (*(s32 *)(body_00213044(self) + 0x68) & bit) != 0; }
static inline void taken_00213044(u8 *self, s32 bit) { *(s32 *)(body_00213044(self) + 0x68) &= ~bit; }
static inline f32 *matrix_00213044(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00213044(o);
    return *(f32 **)(o + 0x30);
}
static inline s32 pressed_00213044(u8 *key) {
    if (*(s16 *)(key + 0x2A) & 0x10) return 0;
    return (*(u16 *)(key + 0x2A) >> 1) & 1;
}
extern "C" s32 func_00213044(u8 *self, f32 dt) {
    u8 *foe, *o, *pad;
    f32 *m, *q;
    f32 x, y, z;
    s32 hit;

    if (D_005E0658__00213044 == 0) {
        func_003B239C__00213044(D_006825E8__00213044);
        func_003B2608__00213044(D_006825E8__00213044, D_006390C0__00213044, 0x2F);
        D_005E0658__00213044 = 1;
    }
    func_001596C4__00213044(self, dt);
    foe = func_0040FD8C__00213044(self + 0x2C);
    body_00213044(self);
    switch (*(u32 *)(self + 0x30)) {
    case 0:
        if (mine_00213044(self, 0x100) != 0) {
            if (event_00213044(self, 0x2000000)) {
                self[0x75] = 1;
                taken_00213044(self, 0x2000000);
            }
            if (event_00213044(self, 0x1000000)) {
                self[0x75] = 0;
                taken_00213044(self, 0x1000000);
            }
            if (event_00213044(self, 0x4000000) || *(s8 *)(self + 0x75) != 0) {
                self[0x76] = 0;
                taken_00213044(self, 0x4000000);
            }
        } else {
            if (event_00213044(self, 0x2000000)) {
                self[0x75] = 1;
                taken_00213044(self, 0x2000000);
            }
            if (event_00213044(self, 0x1000000)) {
                self[0x75] = 0;
                taken_00213044(self, 0x1000000);
            }
            if (event_00213044(self, 0x4000000)) {
                self[0x75] = 1;
                taken_00213044(self, 0x4000000);
            }
            if (event_00213044(self, 0x800000)) {
                self[0x75] = 1;
                taken_00213044(self, 0x800000);
            }
            if (plays_00213044(self) != 0) self[0x75] = 1;
        }
        if (*(s8 *)(self + 0x76) != 0 && foe != 0) {
            o = mine_00213044(self, 0x60);
            func_00105170__00213044(o, matrix_00213044(foe) + 12, D_006390CC__00213044);
        }
        if (*(s8 *)(self + 0x75) != 0 && *(s8 *)(self + 0x74) == 0) {
            m = matrix_00213044(foe);
            q = func_00159BD0__00213044(self);
            x = m[12] - q[0];
            z = m[14] - q[2];
            y = m[13] - q[1];
            x = x * x + z * z;
            if (EE_SQRT(x) < *(f32 *)(self + 0x40)) {
                if (y < 0.0f) y = -y;
                if (y < D_006390D0__00213044) {
                    mine_00213044(self, 0xC0);
                    self[0x74] = 1;
                }
            }
        }
        if (!(mine_00213044(self, 0x100) != 0 && plays_00213044(self) != 0)) {
            if (mine_00213044(self, 0x100) != 0) break;
            if (*(s8 *)(self + 0x74) == 0 && plays_00213044(self) == 0) break;
        }
        if (*(s8 *)(self + 0x74) != 0) tell_00213044(self, 0xD8, 7);
        else if (mine_00213044(self, 0x100) != 0 || plays_00213044(self) != 0) tell_00213044(self, 0xE0, 7);
        *(s32 *)(self + 0x30) = 1;
        break;
    case 1:
        hit = event_00213044(self, 0x4000000);
        if (plays_00213044(self) == 0 && hit == 0) break;
        if (hit != 0) taken_00213044(self, 0x4000000);
        if (*(s8 *)(self + 0x74) != 0) {
            tell_00213044(self, 0xE8, 7);
            *(s32 *)(self + 0x30) = 2;
        } else {
            *(s32 *)(self + 0x30) = 4;
        }
        break;
    case 2:
        if (*(s8 *)(self + 0x74) != 0) {
            o = mine_00213044(self, 0x60);
            if (call_00213044(o, *(u8 **)o, 0x280) != 0 && *(s32 *)(self + 0x38) > 0) {
                o = mine_00213044(self, 0x60);
                pad = func_00108BBC__00213044(call_00213044(o, *(u8 **)o, 0x280), D_006825E8__00213044);
                if (pad != 0 && (pressed_00213044(pad + 0x3E4) || pressed_00213044(pad + 0x334) || pressed_00213044(pad + 0x360) ||
                                 pressed_00213044(pad + 0x308) || pressed_00213044(pad + 0x410)))
                    *(s32 *)(self + 0x38) -= 1;
            } else {
                mine_00213044(self, 0x18);
                *(s32 *)(self + 0x34) = 0;
            }
        }
        if (*(s32 *)(self + 0xC) != 0) break;
        if (*(s32 *)(self + 0x34) <= 0) {
            mine_00213044(self, 0xC8);
            self[0x74] = 0;
            tell_00213044(self, 0xF0, 7);
            *(s32 *)(self + 0x30) = 3;
        } else {
            *(f32 *)(self + 0x44) -= dt;
            if (*(f32 *)(self + 0x44) < 0.0f) *(f32 *)(self + 0x44) = 0.0f;
            if (*(f32 *)(self + 0x44) <= 0.0f) {
                tell_00213044(self, 0xF8, 9);
                *(s32 *)(self + 0x34) -= 1;
                *(f32 *)(self + 0x44) = *(f32 *)(self + 0x3C);
            }
        }
        break;
    case 3:
        if (*(s32 *)(self + 0xC) == 0 && plays_00213044(self) != 0) *(s32 *)(self + 0x30) = 4;
        break;
    }
    if (*(s32 *)(self + 0x30) == 4) return 1;
    return *(s32 *)(*(u8 **)(mine_00213044(self, 0x60) + 0x34) + 0x90) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213044);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" void func_001C0A84__0021398C(void *) __asm__("func_001C0A84");
extern "C" void func_0037F7AC__0021398C(void *, void *) __asm__("func_0037F7AC");
extern "C" M2C_UNK D_005E20A8__0021398C __asm__("D_005E20A8");

extern "C" void func_0021398C(void *arg0) {
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3_7;
    s32 temp_4;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_16;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x284);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x280), temp_5) != 0) {
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        temp_3_6 = *temp_2_3;
        temp_7 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x2B0), 1, 1);
    }
    temp_2_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68)), void **, 0xA4);
    if (temp_2_4 != NULL) {
        temp_5_2 = M2C_FIELD(temp_2_4, void **, 4);
        if (temp_5_2 != NULL) {
            temp_4 = M2C_FIELD(temp_5_2, s32 *, 0);
            temp_3_7 = M2C_FIELD(temp_5_2, s32 *, 4);
            if (temp_4 != temp_3_7) {
                var_2 = temp_4;   /* the original tests begin + 4 first */
                do {
                    var_2 += 4;
                } while (var_2 != temp_3_7);
            }
            M2C_FIELD(temp_5_2, s32 *, 4) = temp_4;
        }
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFDFFFFF);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
    temp_3_10 = *temp_2_6;
    temp_5_3 = M2C_FIELD(temp_3_10, M2C_UNK (**)(void *), 0x134);
    temp_5_3((void *)temp_2_6 + M2C_FIELD(temp_3_10, s16 *, 0x130));
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(&D_005E20A8__0021398C, void **, 0x18);
    func_0037F7AC__0021398C(M2C_FIELD(temp_16, void **, 0x14), M2C_FIELD(temp_3_11, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68)));
    func_001C0A84__0021398C(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021398C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006390F8);

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 1.00; arm 24/24 states, cover 0.88 (structured inputs) */
extern "C" void func_001C0AB0__00213B20(void *) __asm__("func_001C0AB0");
extern "C" void func_003B239C__00213B20(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00213B20(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00104D80__00213B20(void *, s32) __asm__("func_00104D80");
extern "C" void func_00314A98__00213B20(void *, s32) __asm__("func_00314A98");
extern "C" u8 * func_00108C30__00213B20(void *, s32) __asm__("func_00108C30");
extern "C" f32 func_003043BC__00213B20(void *, void *) __asm__("func_003043BC");
extern "C" u8 * func_0040FD8C__00213B20(void *) __asm__("func_0040FD8C");
extern "C" u8 * func_00419D04__00213B20(void *) __asm__("func_00419D04");
extern "C" s32 func_0058E6C8__00213B20(void) __asm__("func_0058E6C8");
extern "C" void func_0037F440__00213B20(void *, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" u8 *D_005E2710__00213B20 __asm__("D_005E2710");
extern "C" u8 D_006390F8__00213B20[] __asm__("D_006390F8");
extern "C" u8 D_006385A0__00213B20[] __asm__("D_006385A0");
extern "C" u8 *D_005E20A8__00213B20[] __asm__("D_005E20A8");
extern "C" f32 D_0063910C__00213B20 __asm__("D_0063910C");
extern "C" f32 D_00639110__00213B20 __asm__("D_00639110");

static inline u8 *call_00213B20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00213B20(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00213B20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_00213B20(o, at) (*(u8 **)((o) + (at)))
#define W_00213B20(o, at) (*(s32 *)((o) + (at)))
#define F_00213B20(o, at) (*(f32 *)((o) + (at)))
/* the animation the body has for this, and how long one of its parts runs */
static inline u8 *anim_00213B20(u8 *self, s32 *key) {
    *key = with_00213B20(mine_00213B20(self, 0x68), 0x488, 7);
    return func_00419D04__00213B20(key);
}
static inline f32 part_00213B20(u8 *self, s32 *key, s32 part) {
    u8 *o = anim_00213B20(self, key), *vt = P_00213B20(o, 0x70);
    return ((f32 (*)(void *, s32, s32, s32))*(u32 *)(vt + 0xB4))(o + *(s16 *)(vt + 0xB0), part, 0, 1);
}
/* the state that starts a grab: tells the camera when it is a player that is held, then clears the body's marks */
extern "C" void func_00213B20(u8 *self) {
    u8 name[32] __attribute__((aligned(16)));
    u8 *o, *who, *vt;
    f32 now, run;
    s32 i, k0, k1, k2, k3, k4;

    func_001C0AB0__00213B20(self);
    self[0x75] = 0;
    self[0x76] = 1;
    self[0x74] = 0;
    vt = P_00213B20(self, 0x10);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xD4))(self + *(s16 *)(vt + 0xD0), 7);
    if (!with_00213B20(mine_00213B20(self, 0x68), 0x468, 7)) {
        now = func_003043BC__00213B20(mine_00213B20(self, 0x68), D_006390F8__00213B20);
        for (i = 0; i < W_00213B20(D_005E2710__00213B20, 0x1E8); i++) {
            if (W_00213B20(self, 0x2C) != W_00213B20(P_00213B20(D_005E2710__00213B20, 0x1C8 + i * 4), 0x38))
                continue;
            run = D_0063910C__00213B20;
            who = func_00108C30__00213B20(call_00213B20(func_0040FD8C__00213B20(self + 0x2C), 0x210), 0x39);
            if (mine_00213B20(self, 0x100)) {
                run = part_00213B20(self, &k0, 6);
            } else if (part_00213B20(self, &k1, 5) < 0.0f && part_00213B20(self, &k2, 8) < 0.0f && part_00213B20(self, &k3, 6) < 0.0f) {
                o = anim_00213B20(self, &k4);
                vt = P_00213B20(o, 0x70);
                ((void (*)(void *))*(u32 *)(vt + 0x34))(o + *(s16 *)(vt + 0x30));
            }
            if (0.0f <= run) {
                o = mine_00213B20(self, 0x68);
                func_003B239C__00213B20(name);
                func_003B2608__00213B20(name, D_006385A0__00213B20, 0x2F);
                func_0037F440__00213B20(P_00213B20(D_005E20A8__00213B20[6], 0x14), who, o, 0, 0, 7, name, 0, now, run, D_00639110__00213B20, 0, -1);
            }
        }
    }
    o = W_00213B20(self, 0x2C) != 0 ? func_0040FD8C__00213B20(self + 0x2C) : 0;
    if (o != 0)
        func_00314A98__00213B20(mine_00213B20(self, 0x68), W_00213B20(o, 0x38));
    W_00213B20(self, 0x30) = 0;
    func_00104D80__00213B20(mine_00213B20(self, 0x60), 1);
    W_00213B20(mine_00213B20(self, 0x68), 0x68) &= ~0x04000000;
    W_00213B20(mine_00213B20(self, 0x68), 0x68) &= ~0x00800000;
    W_00213B20(mine_00213B20(self, 0x68), 0x68) &= ~0x02000000;
    W_00213B20(mine_00213B20(self, 0x68), 0x68) &= ~0x01000000;
    with_00213B20(mine_00213B20(self, 0x60), 0x128, 0);
    if (call_00213B20(mine_00213B20(self, 0x60), 0x280)) {
        o = mine_00213B20(self, 0x60);
        vt = P_00213B20(o, 0);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(o + *(s16 *)(vt + 0x2B0), 1, 1);
    }
    W_00213B20(self, 0x38) = func_0058E6C8__00213B20() % 15 + 10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00213B20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__002140F8 {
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
extern "C" void func_00314A98__002140F8(void *, s32) __asm__("func_00314A98");
extern "C" s32 func_0040FD8C__002140F8(void *) __asm__("func_0040FD8C");

extern "C" void func_002140F8(int param_1) {
  short sVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  int *piVar6;
  
  lVar3 = func_0040FD8C__002140F8(param_1 + 0x2c);
  if (lVar3 != 0) {
    piVar6 = (int *)lVar3;
    piVar2 = (int *)(**(code__002140F8 **)(*piVar6 + 0x214))((int)piVar6 + (int)*(short *)(*piVar6 + 0x210));
    lVar3 = (**(code__002140F8 **)(*piVar2 + 0x28c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x288));
    if (lVar3 == 0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      piVar2 = (int *)(**(code__002140F8 **)(*piVar6 + 0x214))((int)piVar6 + (int)*(short *)(*piVar6 + 0x210))
      ;
      piVar2 = (int *)(**(code__002140F8 **)(*piVar2 + 0x28c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x288))
      ;
      (**(code__002140F8 **)(*piVar2 + 0x2b4))((int)piVar2 + (int)*(short *)(*piVar2 + 0x2b0),1,1);
      iVar5 = *(int *)(param_1 + 0x10);
    }
    piVar2 = (int *)(**(code__002140F8 **)(iVar5 + 100))(param_1 + *(short *)(iVar5 + 0x60));
    iVar5 = *piVar2;
    sVar1 = *(short *)(iVar5 + 0x2a8);
    uVar4 = (**(code__002140F8 **)(*piVar6 + 0x214))((int)piVar6 + (int)*(short *)(*piVar6 + 0x210));
    (**(code__002140F8 **)(iVar5 + 0x2ac))((int)piVar2 + (int)sVar1,uVar4,0,1);
    uVar4 = (**(code__002140F8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_00314A98__002140F8(uVar4,piVar6[0xe]);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002140F8);
#endif

extern "C" M2C_UNK func_00314DEC__0021422C(s32, s32) __asm__("func_00314DEC");
extern "C" void *func_0040FD8C__0021422C(s32) __asm__("func_0040FD8C");

struct func_0021422C_V1B { char pad[16]; };
struct func_0021422C_V1 : func_0021422C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_0021422C_V2B { char pad[16]; };
struct func_0021422C_V2 : func_0021422C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_0021422C_V3B { char pad[16]; };
struct func_0021422C_V3 : func_0021422C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
extern "C" void func_0021422C(void *arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = func_0040FD8C__0021422C(arg0 + 0x2C);
    temp_2 = ((func_0021422C_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x284);
    if (temp_5((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x280)) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_0021422C_V2 *)arg0)->f();
        temp_3_4 = *temp_2_2;
        temp_7 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7((char *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x2B0), 1, 1);
    }
    if (temp_17 != NULL) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        func_00314DEC__0021422C(((func_0021422C_V3 *)arg0)->f(), M2C_FIELD(temp_17, s32 *, 0x38));
    }
}

struct W_002142E8;
struct A_002142E8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_002142E8 *getW(); };
extern "C" void func_003B2608__002142E8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__002142E8(W_002142E8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" const char D_006390F8__002142E8[] __asm__("D_006390F8");
extern "C" void func_002142E8(A_002142E8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_002142E8 *w = o->getW();
    func_003B2608__002142E8(buf, D_006390F8__002142E8, 1);
    func_00106CC4__002142E8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00214370;
struct A_00214370 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214370 *getW(); };
extern "C" void func_003B2608__00214370(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214370(W_00214370 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214370(A_00214370 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214370 *w = o->getW();
    func_003B2608__00214370(buf, "GRAPPLE_ATTACK_HIT", 1);
    func_00106CC4__00214370(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_002143F8;
struct A_002143F8 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_002143F8 *getW(); };
extern "C" void func_003B2608__002143F8(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__002143F8(W_002143F8 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_002143F8(A_002143F8 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_002143F8 *w = o->getW();
    func_003B2608__002143F8(buf, "GRAPPLE_ATTACK_MISS", 1);
    func_00106CC4__002143F8(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

struct W_00214480;
struct A_00214480 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214480 *getW(); };
extern "C" void func_003B2608__00214480(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214480(W_00214480 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214480(A_00214480 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214480 *w = o->getW();
    func_003B2608__00214480(buf, "GRAPPLE_ATTACK_IDLE", 1);
    func_00106CC4__00214480(w, buf, a1, 0x205, 0, 0, 0, 0, one);
}

struct W_00214508;
struct A_00214508 { char pad0[0x10]; virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual W_00214508 *getW(); };
extern "C" void func_003B2608__00214508(char *, const char *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__00214508(W_00214508 *, char *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00214508(A_00214508 *o, s32 a1) {
    s32 one = 1;
    char buf[32];
    W_00214508 *w = o->getW();
    func_003B2608__00214508(buf, "GRAPPLE_ATTACK_RELEASE", 1);
    func_00106CC4__00214508(w, buf, a1, 0x209, 0, 0, 0, 0, one);
}

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
struct v3_00214590 { f32 x, y, z; };
extern "C" u8 *func_001FD8BC__00214590(void *, u8 *) __asm__("func_001FD8BC");
extern "C" void func_001FFC40__00214590(u8 *, u8 *) __asm__("func_001FFC40");
extern "C" void func_001FFCA8__00214590(u8 *, u8 *) __asm__("func_001FFCA8");
extern "C" u8 *func_0040FD8C__00214590(void *) __asm__("func_0040FD8C");
extern "C" void func_00457AB0__00214590(void *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00214590(void *, s32) __asm__("func_00457DD0");
extern "C" void func_001FF8D8__00214590(u8 *, void *, void *, s32, s32, u8 *, u8 *, v3_00214590 *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" void *func_003C7EA0__00214590(s32) __asm__("func_003C7EA0");
extern "C" v3_00214590 D_006829A0__00214590 __asm__("D_006829A0");
extern "C" char D_00639178__00214590[] __asm__("D_00639178");
extern "C" char D_00638D50__00214590[] __asm__("D_00638D50");
extern "C" f32 D_00639188__00214590 __asm__("D_00639188");
extern "C" f32 D_0063918C__00214590 __asm__("D_0063918C");

extern "C" void func_00214590(u8 *self, s32 arg1) {
    u8 f[0x50] __attribute__((aligned(16)));
    u8 &a = f[0];
    u8 &b = f[0x10];
    v3_00214590 &v = *(v3_00214590 *)(f + 0x20);
    u8 *s30 = f + 0x30, *s40 = f + 0x40;
    u8 *k, *o, *vt, *n;
    void *fn;
    f32 c;
    k = func_0040FD8C__00214590(self + 0x2C);
    vt = *(u8 **)(self + 0x10);
    o = ((u8 *(*)(u8 *))*(void **)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)o;
    fn = *(void **)(vt + 0x254);
    ((void (*)(u8 *, s32, void *))fn)(o + *(s16 *)(vt + 0x250), *(s32 *)(k + 0x38), fn);
    n = func_001FD8BC__00214590(func_003C7EA0__00214590(0xD8), self);
    vt = *(u8 **)(n + 0x10);
    ((void (*)(u8 *, u8 *))*(void **)(vt + 0x94))(n + *(s16 *)(vt + 0x90), self);
    vt = *(u8 **)(n + 0x10);
    ((void (*)(u8 *, u8 *))*(void **)(vt + 0xB4))(n + *(s16 *)(vt + 0xB0), self);
    a = 1;
    v = D_006829A0__00214590;
    b = 0;
    func_00457AB0__00214590(s30, D_00639178__00214590, -1);
    func_00457AB0__00214590(s40, D_00638D50__00214590, -1);
    c = D_00639188__00214590;
    func_001FF8D8__00214590(n, s30, s40, arg1, 4, &a, &b, &v, c, D_0063918C__00214590, c);
    func_00457DD0__00214590(s40, 2);
    func_00457DD0__00214590(s30, 2);
    func_001FFCA8__00214590(n, self + 0x60);
    func_001FFC40__00214590(n, self + 0x4C);
    *(f32 *)(n + 0x5C) = *(f32 *)(self + 0x48);
    vt = *(u8 **)(self + 0x10);
    ((void (*)(u8 *, u8 *))*(void **)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), n);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214590);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00214748(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x4C, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    arg0 = (u8 *)arg0 + 0x4C;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214748);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002147B0(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x60, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    arg0 = (u8 *)arg0 + 0x60;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002147B0);
#endif

extern "C" s32 func_0040FD8C();

extern "C" s32 func_00214818(void) {
    return func_0040FD8C() != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
/* ghidra */
struct code__00214838 {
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
extern "C" s32 func_0030AD58__00214838(s32) __asm__("func_0030AD58");
extern "C" s32 func_00331878__00214838(s32, void *) __asm__("func_00331878");
extern "C" s32 func_0040FD8C__00214838(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FE7C__00214838(void *) __asm__("func_0040FE7C");
extern "C" s32 * func_00449180__00214838(void *, void *, void *) __asm__("func_00449180");

extern "C" s64 func_00214838(s32 param_1, void *param_2) {
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  int *piVar4;
  u32 *puVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  lVar2 = func_0040FD8C__00214838(param_2);
  if (lVar2 != 0) {
    piVar4 = (int *)lVar2;
    lVar3 = (**(code__00214838 **)(*piVar4 + 0x15c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x158));
    if (lVar3 == 0) {
      if ((piVar4[2] & 0x10000000U) == 0) {
        iVar1 = piVar4[0xc];
      }
      else {
        func_0030AD58__00214838(lVar2);
        iVar1 = piVar4[0xc];
      }
      uStack_40 = *(u32 *)(iVar1 + 0x30);
      uStack_3c = *(u32 *)(iVar1 + 0x34);
      uStack_38 = *(u32 *)(iVar1 + 0x38);
    }
    else {
      func_00331878__00214838((s64)(int)&uStack_30,piVar4);
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
    }
    if ((*(int *)((int)param_2 + 4) != 0) &&
       (lVar2 = func_0040FE7C__00214838((void *)((int)param_2 + 4)), lVar2 != 0)) {
      if ((*(u32 *)((int)lVar2 + 8) & 0x10000000) != 0) {
        func_0030AD58__00214838(lVar2);
      }
      func_00449180__00214838(&uStack_30,*(u32 *)((int)lVar2 + 0x30),&uStack_40);
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
    }
  }
  puVar5 = (u32 *)param_1;
  *puVar5 = uStack_40;
  puVar5[1] = uStack_3c;
  puVar5[2] = uStack_38;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214838);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
/* ghidra */
struct code__00214984 {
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
extern "C" s32 func_0030AD58__00214984(s32) __asm__("func_0030AD58");
extern "C" s32 func_003318D0__00214984(s32, void *) __asm__("func_003318D0");
extern "C" s32 func_0040FD8C__00214984(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FE7C__00214984(void *) __asm__("func_0040FE7C");
extern "C" s32 * func_00449180__00214984(void *, void *, void *) __asm__("func_00449180");

extern "C" s64 func_00214984(s32 param_1, void *param_2) {
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  int *piVar4;
  u32 *puVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  lVar2 = func_0040FD8C__00214984(param_2);
  if (lVar2 != 0) {
    piVar4 = (int *)lVar2;
    lVar3 = (**(code__00214984 **)(*piVar4 + 0x15c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x158));
    if (lVar3 == 0) {
      if ((piVar4[2] & 0x10000000U) == 0) {
        iVar1 = piVar4[0xc];
      }
      else {
        func_0030AD58__00214984(lVar2);
        iVar1 = piVar4[0xc];
      }
      uStack_40 = *(u32 *)(iVar1 + 0x30);
      uStack_3c = *(u32 *)(iVar1 + 0x34);
      uStack_38 = *(u32 *)(iVar1 + 0x38);
    }
    else {
      func_003318D0__00214984((s64)(int)&uStack_30,piVar4);
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
    }
    if ((*(int *)((int)param_2 + 4) != 0) &&
       (lVar2 = func_0040FE7C__00214984((void *)((int)param_2 + 4)), lVar2 != 0)) {
      if ((*(u32 *)((int)lVar2 + 8) & 0x10000000) != 0) {
        func_0030AD58__00214984(lVar2);
      }
      func_00449180__00214984(&uStack_30,*(u32 *)((int)lVar2 + 0x30),&uStack_40);
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_38 = uStack_28;
    }
  }
  puVar5 = (u32 *)param_1;
  *puVar5 = uStack_40;
  puVar5[1] = uStack_3c;
  puVar5[2] = uStack_38;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214984);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98 */
/* ghidra */
struct code_00214AD0 {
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
extern "C" u32 D_006829A0__00214AD0 __asm__("D_006829A0");
extern "C" u32 D_00682990__00214AD0 __asm__("D_00682990");
extern "C" u32 D_006829A8__00214AD0 __asm__("D_006829A8");
extern "C" u32 D_006829A4__00214AD0 __asm__("D_006829A4");
extern "C" u32 D_00682998__00214AD0 __asm__("D_00682998");
extern "C" u32 D_00682994__00214AD0 __asm__("D_00682994");
extern "C" float D_006391A0__00214AD0 __asm__("D_006391A0");
extern "C" float D_006391A4__00214AD0 __asm__("D_006391A4");
extern "C" float D_006391A8__00214AD0 __asm__("D_006391A8");
extern "C" s32 func_003D2144__00214AD0(void *, s32, void *) __asm__("func_003D2144");
extern "C" void func_003FC198__00214AD0(s32) __asm__("func_003FC198");

extern "C" s32 func_00214AD0(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  float fVar2;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_c0 = *(float *)(_frame + 0x0);
  float &fStack_bc = *(float *)(_frame + 0x4);
  float &fStack_b8 = *(float *)(_frame + 0x8);
  float &fStack_b4 = *(float *)(_frame + 0xC);
  float &fStack_b0 = *(float *)(_frame + 0x10);
  float &fStack_ac = *(float *)(_frame + 0x14);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x18);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_9c = *(u32 *)(_frame + 0x24);
  u32 &uStack_98 = *(u32 *)(_frame + 0x28);
  u32 &uStack_94 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x30);
  u32 &uStack_8c = *(u32 *)(_frame + 0x34);
  u32 &uStack_88 = *(u32 *)(_frame + 0x38);
  u32 &uStack_84 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x40);
  u32 &uStack_7c = *(u32 *)(_frame + 0x44);
  u32 &uStack_78 = *(u32 *)(_frame + 0x48);
  u32 &uStack_74 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x50);
  u32 &uStack_68 = *(u32 *)(_frame + 0x58);
  u32 &uStack_64 = *(u32 *)(_frame + 0x5C);
  u8 &uStack_60 = *(u8 *)(_frame + 0x60);
  u8 &uStack_5f = *(u8 *)(_frame + 0x61);
  u8 &uStack_5e = *(u8 *)(_frame + 0x62);
  u8 &uStack_5d = *(u8 *)(_frame + 0x63);
  float &fStack_50 = *(float *)(_frame + 0x70);
  float &fStack_4c = *(float *)(_frame + 0x74);
  float &fStack_48 = *(float *)(_frame + 0x78);
  float &fStack_40 = *(float *)(_frame + 0x80);
  float &fStack_3c = *(float *)(_frame + 0x84);
  float &fStack_38 = *(float *)(_frame + 0x88);
  
  uStack_5d = 0;
  uStack_5e = 0;
  uStack_5f = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = D_00682998__00214AD0;
  uStack_80 = D_00682994__00214AD0;
  uStack_84 = D_00682990__00214AD0;
  uStack_88 = D_006829A8__00214AD0;
  uStack_8c = D_006829A4__00214AD0;
  uStack_90 = D_006829A0__00214AD0;
  uStack_94 = D_00682998__00214AD0;
  uStack_98 = D_00682994__00214AD0;
  uStack_9c = D_00682990__00214AD0;
  uStack_a0 = D_006829A8__00214AD0;
  uStack_a4 = D_006829A4__00214AD0;
  uStack_a8 = D_006829A0__00214AD0;
  fStack_bc = *(float *)((int)param_1 + 4);
  fStack_b8 = *(float *)((int)param_1 + 8);
  fStack_c0 = *(float *)param_1;
  fStack_48 = fStack_b8 - *(float *)((int)param_2 + 8);
  fStack_4c = fStack_bc - *(float *)((int)param_2 + 4);
  fStack_50 = fStack_c0 - *(float *)param_2;
  fVar2 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
  if (D_006391A0__00214AD0 < fVar2) {
    fVar2 = D_006391A4__00214AD0 / sqrtf(fVar2);
    fStack_48 = fStack_48 * fVar2;
    fStack_50 = fStack_50 * fVar2;
    fStack_4c = fStack_4c * fVar2;
  }
  fStack_40 = fStack_50 * D_006391A8__00214AD0;
  fStack_3c = fStack_4c * D_006391A8__00214AD0;
  fStack_38 = fStack_48 * D_006391A8__00214AD0;
  fStack_b4 = *(float *)param_2 + fStack_40;
  fStack_b0 = *(float *)((int)param_2 + 4) + fStack_3c;
  fStack_ac = *(float *)((int)param_2 + 8) + fStack_38;
  uVar1 = func_003D2144__00214AD0((void *)param_3,(s32)(int)&fStack_c0,(void *)param_4);
  func_003FC198__00214AD0((s32)(int)&fStack_c0);
  return uVar1 ^ 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214AD0);
#endif

struct Unk00214CD8_S { float a, b, c, d, e, g; };
extern "C" Unk00214CD8_S* func_00214CD8(Unk00214CD8_S* s, float a, float b, float c, float d, float e, float g) { s->a = a; s->b = b; s->c = c; s->d = d; s->e = e; s->g = g; return s; }

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.87 */
/* ghidra */
typedef s32 code__00214CF8(...);
extern "C" int D_005E065C__00214CF8 __asm__("D_005E065C");
extern "C" u32 D_00608940__00214CF8 __asm__("D_00608940");
extern "C" int D_00682608__00214CF8 __asm__("D_00682608");
extern "C" int D_005E2710__00214CF8 __asm__("D_005E2710");
extern "C" s32 func_00214AD0__00214CF8(void *, void *, s32, s32) __asm__("func_00214AD0");
extern "C" s32 func_00217694__00214CF8(void *, void *) __asm__("func_00217694");
extern "C" s32 func_003C74B4__00214CF8(s32) __asm__("func_003C74B4");
extern "C" s32 func_004326D8__00214CF8(s32, s32) __asm__("func_004326D8");

extern "C" u32 func_00214CF8(float param_1,int param_2,s32 param_3,s32 param_4,float *param_5, s32 param_6,s32 param_7) {
  int iVar1;
  s32 lVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  
  *(u32 *)param_7 = 0;
  if (D_005E065C__00214CF8 == 0) {
    D_00682608__00214CF8 = func_004326D8__00214CF8(D_00608940__00214CF8,0x80);
    D_005E065C__00214CF8 = 1;
  }
  iVar1 = **(int **)(D_005E2710__00214CF8 + 0x1c8);
  iVar1 = (**(code__00214CF8 **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710__00214CF8 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (D_00682608__00214CF8 != 0) {
    if (*(int *)(iVar1 + 0x44) == 0) {
      fVar5 = *param_5;
      goto LAB_00214db8;
    }
    lVar2 = func_003C74B4__00214CF8(param_3);
    if (lVar2 == 0) {
      return 0;
    }
  }
  fVar5 = *param_5;
LAB_00214db8:
  if (param_1 < fVar5) {
    lVar2 = func_00217694__00214CF8(param_4,param_3);
    if (lVar2 == 0) {
      return 0;
    }
    pfVar4 = (float *)param_4;
    pfVar3 = (float *)param_3;
    fVar5 = (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) +
            (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
            (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4);
    if (((*(float *)(param_2 + 0xc) < fVar5) && (fVar5 < *(float *)(param_2 + 0x10))) &&
       (lVar2 = func_00214AD0__00214CF8(param_4,param_3,param_6,param_7), lVar2 != 0)) {
      return 1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0021742C__00214E88(void *, void *, void *, void *, void *, void *) __asm__("func_0021742C");
extern "C" void func_0030AD58__00214E88(void *) __asm__("func_0030AD58");
extern "C" void func_00214E88(s32 arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s64 sp[6];
    void *temp_18;

    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__00214E88(arg1);
    }
    temp_18 = M2C_FIELD(arg1, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__00214E88(arg1);
    }
    func_0021742C__00214E88(sp, (void *) arg0, temp_18, M2C_FIELD(arg1, s32 *, 0x30) + 0x20, (void *) arg2, (void *) arg3);
    M2C_FIELD(arg4, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x18));
    M2C_FIELD(arg4, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg4, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x1C));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214E88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00214F54(...);
extern "C" u8 D_006829A0__00214F54[] __asm__("D_006829A0");
extern "C" int func_002162D4__00214F54(void *, void *, void *, void *, u32 *, u32 *, u32 *, u32 *) __asm__("func_002162D4");

extern "C" void func_00214F54(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7) {
  func_002162D4__00214F54(param_1,param_2,param_3,(int)D_006829A0__00214F54,param_4,param_5,param_6,param_7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214F54);
#endif

extern "C" s32 func_00214F8C(void *arg0, void *arg1) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x18) < M2C_FIELD(arg1, f32 *, 0x18))) {
        var_2 = 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00214FB0);

#ifdef NON_MATCHING
/* equivalent: eq 75/75 seeds, cover 1.00 */
/* ghidra */
typedef void code_0021622C(...);
extern "C" u32 D_00682CD8__0021622C __asm__("D_00682CD8");
extern "C" u32 D_00682CE0__0021622C __asm__("D_00682CE0");

extern "C" void func_0021622C(int *param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  u32 uVar5;
  int iVar6;
  
  iVar1 = *param_1;
  iVar6 = 0;
  piVar3 = param_1;
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar6 = iVar6 + 1;
    piVar4 = &D_00682CE0__0021622C;
    uVar5 = 0;
    if (D_00682CD8__0021622C != 0) {
      piVar2 = (int *)*piVar3;
      iVar1 = D_00682CE0__0021622C;
      while ((iVar1 != piVar2[1] || (piVar3 == param_1))) {
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 6;
        if (D_00682CD8__0021622C <= uVar5) goto LAB_002162a8;
        piVar2 = (int *)*piVar3;
        iVar1 = *piVar4;
      }
      *piVar3 = *piVar2;
      *piVar2 = *param_1;
      *param_1 = (int)piVar2;
    }
LAB_002162a8:
    if (uVar5 == D_00682CD8__0021622C) {
      piVar3 = (int *)*piVar3;
    }
    if (1000 < iVar6) {
      return;
    }
    iVar1 = *piVar3;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021622C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_006391B4);

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 0.95; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" s32 D_005E0660__002162D4 __asm__("D_005E0660");
extern "C" s32 D_005E1AD0__002162D4 __asm__("D_005E1AD0");
extern "C" s32 D_005E4FF0__002162D4 __asm__("D_005E4FF0");
extern "C" u8 D_005F2A40__002162D4[] __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__002162D4 __asm__("D_0060A4E4");
extern "C" f32 D_006391D8__002162D4 __asm__("D_006391D8");
extern "C" f32 D_006391DC__002162D4 __asm__("D_006391DC");
extern "C" f32 D_006391E0__002162D4 __asm__("D_006391E0");
extern "C" u8 D_0063E690__002162D4[] __asm__("D_0063E690");
extern "C" u8 D_00682980__002162D4[] __asm__("D_00682980");
extern "C" u8 D_006829A0__002162D4[] __asm__("D_006829A0");
extern "C" u8 D_00682CD8__002162D4[] __asm__("D_00682CD8");

extern "C" s32 func_00214CF8__002162D4(f32, void *, void *, void *, void *, void *, void *) __asm__("func_00214CF8");
extern "C" void func_0021622C__002162D4(void *) __asm__("func_0021622C");
extern "C" void *func_0021742C__002162D4(void *, void *, void *, void *, void *, void *) __asm__("func_0021742C");
extern "C" void func_00251304__002162D4(void *, void *) __asm__("func_00251304");
extern "C" void func_0030AD58__002162D4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_003D0B8C__002162D4(void *, s32, void *, f32) __asm__("func_003D0B8C");
extern "C" void func_003D0DE4__002162D4(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D6F50__002162D4(void *, void *, void *, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__002162D4(void *, s32) __asm__("func_003D8F14");
extern "C" s32 func_003DEA7C__002162D4(void *, void *, void *, void *) __asm__("func_003DEA7C");
extern "C" void func_003FB348__002162D4(void *, void *, f32) __asm__("func_003FB348");

extern "C" s32 func_002162D4(u8 *arg0, u8 *obj, u8 *arg2, u8 *arg3,
                             u8 *outPos, u8 *outNormal, s32 *outObject,
                             f32 *outDistance)
{
    u8 frame[0x3300] __attribute__((aligned(16)));
    u8 *p;
    u8 *q;
    u8 *r;
    u8 *node;
    u8 *item;
    u8 *buffer;
    u8 *entries;
    u8 *entry;
    u8 *link;
    u8 *next;
    u8 *temp;
    u8 *head;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 radius;
    f32 half;
    f32 distance;
    f32 maxDistance;
    u32 alignment;
    u32 size;
    u32 cursor;
    u32 i;
    s32 j;
    s32 k;
    s32 count;
    s32 index;
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 w4;
    s32 w5;

    *(u8 **)(frame + 0x32B0) = arg0;
    *(s32 **)(frame + 0x32B4) = outObject;
    *(f32 **)(frame + 0x32B8) = outDistance;

    if (!D_005E0660__002162D4)
        return 0;

    *(f32 *)(outPos + 0x00) = *(f32 *)(D_006829A0__002162D4 + 0x00);
    *(f32 *)(outPos + 0x04) = *(f32 *)(D_006829A0__002162D4 + 0x04);
    *(f32 *)(outPos + 0x08) = *(f32 *)(D_006829A0__002162D4 + 0x08);
    **(s32 **)(frame + 0x32B4) = 0;
    **(f32 **)(frame + 0x32B8) = D_006391D8__002162D4;
    *(f32 *)(outNormal + 0x00) = *(f32 *)(D_00682980__002162D4 + 0x00);
    *(f32 *)(outNormal + 0x04) = *(f32 *)(D_00682980__002162D4 + 0x04);
    *(f32 *)(outNormal + 0x08) = *(f32 *)(D_00682980__002162D4 + 0x08);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002162D4(obj);

    p = *(u8 **)(obj + 0x30) + 0x30;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002162D4(obj);

    q = *(u8 **)(obj + 0x30) + 0x20;
    func_0021742C__002162D4(frame, *(u8 **)(frame + 0x32B0), p, q, arg2, arg3);

    p = *(u8 **)(frame + 0x32B0);
    *(f32 *)(frame + 0x24) = *(f32 *)(p + 0x14);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002162D4(obj);

    p = *(u8 **)(obj + 0x30) + 0x30;
    dx = *(f32 *)(p + 0x00) - *(f32 *)(frame + 0x18);
    dy = *(f32 *)(p + 0x04) - *(f32 *)(frame + 0x1C);
    dz = *(f32 *)(p + 0x08) - *(f32 *)(frame + 0x20);
    *(f32 *)(frame + 0x30) = dx;
    *(f32 *)(frame + 0x34) = dy;
    *(f32 *)(frame + 0x38) = dz;
    radius = EE_SQRT(dx * dx + dy * dy + dz * dz) * D_006391DC__002162D4;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002162D4(obj);

    p = *(u8 **)(obj + 0x30) + 0x30;
    half = D_006391E0__002162D4;
    x = *(f32 *)(frame + 0x18) + *(f32 *)(p + 0x00);
    y = *(f32 *)(frame + 0x1C) + *(f32 *)(p + 0x04);
    z = *(f32 *)(frame + 0x20) + *(f32 *)(p + 0x08);
    *(f32 *)(frame + 0x40) = x;
    *(f32 *)(frame + 0x44) = y;
    *(f32 *)(frame + 0x48) = z;
    *(f32 *)(frame + 0x34) = y * half;
    *(f32 *)(frame + 0x30) = x * half;
    *(f32 *)(frame + 0x38) = z * half;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002162D4(obj);

    p = *(u8 **)(obj + 0x30) + 0x30;
    dx = *(f32 *)(frame + 0x18) - *(f32 *)(p + 0x00);
    dy = *(f32 *)(frame + 0x1C) - *(f32 *)(p + 0x04);
    dz = *(f32 *)(frame + 0x20) - *(f32 *)(p + 0x08);

    *(s32 *)(frame + 0x54) = 0;
    *(s32 *)(frame + 0x50) = 0;
    *(s32 *)(frame + 0x32BC) = 0;
    *(f32 *)(frame + 0x40) = dx;
    *(s32 *)(frame + 0x32C0) = 0;
    *(f32 *)(frame + 0x44) = dy;
    *(f32 *)(frame + 0x48) = dz;

    distance = EE_SQRT(dx * dx + dy * dy + dz * dz) * half;

    *(s32 *)(frame + 0x5C) = 1;
    *(s32 *)(frame + 0x60) = 1;
    *(s32 *)(frame + 0x64) = 0;
    *(s32 *)(frame + 0x68) = 0;
    *(s32 *)(frame + 0x6C) = 1;
    *(s32 *)(frame + 0x70) = 0;
    *(s32 *)(frame + 0x58) = 0;
    *(u8 **)(frame + 0x54) = obj;

    *(u8 **)(frame + 0x32A0) =
        func_003D0B8C__002162D4(frame + 0x30, 0x21, frame + 0x50, distance);

    func_0021622C__002162D4(frame + 0x32A0);

    *(s32 *)(frame + 0x84) = 0;
    *(s32 *)(frame + 0x80) = 0;
    *(s32 *)(frame + 0x8C) = 1;
    *(s32 *)(frame + 0x90) = 1;
    *(s32 *)(frame + 0x94) = 0;
    D_005E4FF0__002162D4 = (s32)((u32)D_005E4FF0__002162D4 + 1);
    *(u8 **)(frame + 0x32C8) = frame + 0x18;
    *(s32 *)(frame + 0x98) = 0;
    *(u8 **)(frame + 0x32D8) = frame + 0xB4;
    *(s32 *)(frame + 0x9C) = 1;
    *(u8 **)(frame + 0x32D0) = frame + 0x31F0;
    D_005E1AD0__002162D4 = (s32)((u32)D_005E1AD0__002162D4 + 1);
    *(u8 **)(frame + 0x32DC) = frame + 0x3230;
    *(s32 *)(frame + 0x94) = 1;
    *(u8 **)(frame + 0x32D4) = frame + 0xB0;
    *(s32 *)(frame + 0xA0) = 0;
    *(u8 **)(frame + 0x32C4) = frame + 0x32AC;
    *(s32 *)(frame + 0x88) = 0;
    *(s32 *)(frame + 0x90) = 0;
    *(s32 *)(frame + 0x8C) = 0;
    *(u8 **)(frame + 0x84) = obj;
    *(s32 *)(frame + 0x9C) = 0;

    do {
        if (*(s32 *)(frame + 0x32C0) == 3)
            *(s32 *)(frame + 0x9C) = 1;

        distance = radius;
        radius = radius + radius;

        node = func_003D0B8C__002162D4(*(u8 **)(frame + 0x32C8), 0x21,
                             frame + 0x80, distance);
        *(u8 **)(frame + 0x32AC) = node;

        while (node)
            node = *(u8 * volatile *)(node + 0x00);

        p = *(u8 **)(frame + 0x32D8);
        x = *(f32 *)(D_006829A0__002162D4 + 0x00);
        y = *(f32 *)(D_006829A0__002162D4 + 0x04);
        z = *(f32 *)(D_006829A0__002162D4 + 0x08);

        for (j = 0; j < 350; j++) {
            *(s32 *)(p + 0x18) = 0;
            *(s32 *)(p + 0x1C) = 0;
            *(f32 *)(p + 0x00) = x;
            *(f32 *)(p + 0x04) = y;
            *(f32 *)(p + 0x08) = z;
            *(f32 *)(p + 0x0C) = x;
            *(f32 *)(p + 0x10) = y;
            *(f32 *)(p + 0x14) = z;
            *(s32 *)(p + 0x20) = 0;
            p += 0x24;
        }

        *(s32 *)(frame + 0xB0) = 0;

        cursor = *(u32 *)(D_005F2A40__002162D4 + 0x0C);
        if (cursor == *(u32 *)(D_005F2A40__002162D4 + 0x08))
            D_0060A4E4__002162D4 = 1;

        alignment = *(u32 *)(D_005F2A40__002162D4 + 0x04);
        size = (alignment + 0x313B) & (0U - alignment);
        *(u32 *)(D_005F2A40__002162D4 + 0x0C) = cursor + size;
        buffer = (u8 *)cursor;

        if (buffer) {
            p = buffer + 0x04;

            for (j = 0; j < 350; j++) {
                *(s32 *)(p + 0x18) = 0;
                *(s32 *)(p + 0x1C) = 0;
                *(f32 *)(p + 0x00) = *(f32 *)(D_006829A0__002162D4 + 0x00);
                *(f32 *)(p + 0x04) = *(f32 *)(D_006829A0__002162D4 + 0x04);
                *(f32 *)(p + 0x08) = *(f32 *)(D_006829A0__002162D4 + 0x08);
                *(f32 *)(p + 0x0C) = *(f32 *)(D_006829A0__002162D4 + 0x00);
                *(f32 *)(p + 0x10) = *(f32 *)(D_006829A0__002162D4 + 0x04);
                z = *(f32 *)(D_006829A0__002162D4 + 0x08);
                *(s32 *)(p + 0x20) = 0;
                *(f32 *)(p + 0x14) = z;
                p += 0x24;
            }

            *(s32 *)(buffer + 0x00) = 0;
        }

        entries = (u8 *)((u32)buffer + 4);
        node = *(u8 **)(frame + 0x32AC);
        *(u8 **)(frame + 0x32CC) = entries;

        while (node) {
            *(s32 *)(frame + 0x31F0) = 0;
            item = *(u8 **)(node + 0x04);

            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__002162D4(obj);

            p = *(u8 **)(obj + 0x30) + 0x30;
            func_003DEA7C__002162D4(item, *(u8 **)(frame + 0x32C8), p,
                          *(u8 **)(frame + 0x32D0));

            for (i = 0; i < *(u32 *)(frame + 0x31F0); i++) {
                q = *(u8 **)(frame + 0x32D0) + 4 + i * 0x18;
                dx = *(f32 *)(q + 0x00) - *(f32 *)(frame + 0x18);
                dy = *(f32 *)(q + 0x04) - *(f32 *)(frame + 0x1C);
                dz = *(f32 *)(q + 0x08) - *(f32 *)(frame + 0x20);

                x = *(f32 *)(D_006829A0__002162D4 + 0x00);
                y = *(f32 *)(D_006829A0__002162D4 + 0x04);
                z = *(f32 *)(D_006829A0__002162D4 + 0x08);

                *(f32 *)(frame + 0x40) = dx;
                *(f32 *)(frame + 0x44) = dy;
                *(f32 *)(frame + 0x48) = dz;
                distance = dx * dx + dy * dy + dz * dz;

                temp = frame + 0x3240;
                *(s32 *)(temp + 0x18) = 0;
                *(s32 *)(temp + 0x1C) = 0;
                *(f32 *)(temp + 0x00) = x;
                *(f32 *)(temp + 0x04) = y;
                *(f32 *)(temp + 0x08) = z;
                *(f32 *)(temp + 0x0C) = x;
                *(f32 *)(temp + 0x10) = y;
                *(f32 *)(temp + 0x14) = z;
                *(s32 *)(temp + 0x20) = 0;

                *(f32 *)(temp + 0x00) = *(f32 *)(q + 0x00);
                *(f32 *)(temp + 0x04) = *(f32 *)(q + 0x04);
                *(f32 *)(temp + 0x08) = *(f32 *)(q + 0x08);
                *(f32 *)(temp + 0x0C) = *(f32 *)(q + 0x0C);
                *(f32 *)(temp + 0x10) = *(f32 *)(q + 0x10);
                *(f32 *)(temp + 0x14) = *(f32 *)(q + 0x14);
                *(f32 *)(temp + 0x18) = distance;
                *(s32 *)(temp + 0x1C) = 0;
                *(s32 *)(temp + 0x20) = 0;

                count = *(s32 *)(buffer + 0x00);

                if ((u32)count >= 0x15D) {
                    func_00251304__002162D4(*(u8 **)(frame + 0x32CC),
                                  buffer + 4 + (u32)count * 0x24);

                    y = *(f32 *)(D_006829A0__002162D4 + 0x04);
                    z = *(f32 *)(D_006829A0__002162D4 + 0x08);
                    x = *(f32 *)(D_006829A0__002162D4 + 0x00);

                    r = frame + 0x3270;
                    *(f32 *)(r + 0x10) = y;
                    *(f32 *)(r + 0x0C) = x;
                    *(f32 *)(r + 0x14) = z;
                    *(s32 *)(r + 0x18) = 0;
                    *(s32 *)(r + 0x1C) = 0;
                    *(f32 *)(r + 0x00) = x;
                    *(f32 *)(r + 0x04) = y;
                    *(f32 *)(r + 0x08) = z;
                    *(s32 *)(r + 0x20) = 0;

                    count = *(s32 *)(buffer + 0x00);

                    if (count >= 0xAF) {
                        *(s32 *)(buffer + 0x00) = 0xAF;
                    } else {
                        for (j = count; j < 0xAF; j++) {
                            p = buffer + 4 +
                                *(u32 *)(buffer + 0x00) * 0x24;
                            *(f32 *)(p + 0x00) = *(f32 *)(r + 0x00);
                            *(f32 *)(p + 0x04) = *(f32 *)(r + 0x04);
                            *(f32 *)(p + 0x08) = *(f32 *)(r + 0x08);
                            *(f32 *)(p + 0x0C) = *(f32 *)(r + 0x0C);
                            *(f32 *)(p + 0x10) = *(f32 *)(r + 0x10);
                            *(f32 *)(p + 0x14) = *(f32 *)(r + 0x14);
                            *(f32 *)(p + 0x18) = *(f32 *)(r + 0x18);
                            *(s32 *)(p + 0x1C) = *(s32 *)(r + 0x1C);
                            *(s32 *)(p + 0x20) = *(s32 *)(r + 0x20);
                            *(u32 *)(buffer + 0x00) += 1;
                        }
                    }
                }

                p = buffer + 4 + *(u32 *)(buffer + 0x00) * 0x24;
                *(f32 *)(p + 0x00) = *(f32 *)(temp + 0x00);
                *(f32 *)(p + 0x04) = *(f32 *)(temp + 0x04);
                *(f32 *)(p + 0x08) = *(f32 *)(temp + 0x08);
                *(f32 *)(p + 0x0C) = *(f32 *)(temp + 0x0C);
                *(f32 *)(p + 0x10) = *(f32 *)(temp + 0x10);
                *(f32 *)(p + 0x14) = *(f32 *)(temp + 0x14);
                *(f32 *)(p + 0x18) = *(f32 *)(temp + 0x18);
                *(s32 *)(p + 0x1C) = *(s32 *)(temp + 0x1C);
                *(s32 *)(p + 0x20) = *(s32 *)(temp + 0x20);
                *(u32 *)(buffer + 0x00) += 1;
            }

            node = *(u8 **)(node + 0x00);
        }

        x = *(f32 *)(frame + 0x18);
        y = *(f32 *)(frame + 0x1C);
        *(u8 **)(frame + 0x3234) = D_0063E690__002162D4;
        z = *(f32 *)(frame + 0x20);
        D_005E1AD0__002162D4 = (s32)((u32)D_005E1AD0__002162D4 + 1);

        *(f32 *)(frame + 0x323C) = x;
        *(f32 *)(frame + 0x3240) = y;
        *(f32 *)(frame + 0x3244) = z;
        *(s32 *)(frame + 0x31F0) = 0;
        *(s32 *)(frame + 0x3230) = 0;
        *(u8 **)(frame + 0x3238) = buffer;
        p = *(u8 **)(frame + 0x32DC);
        *(s32 *)(p + 0x18) = 1;

        func_003FB348__002162D4(*(u8 **)(frame + 0x32C8),
                      *(u8 **)(frame + 0x32D0), radius);

        for (i = 0; i < *(u32 *)(frame + 0x31F0); i++) {
            p = *(u8 **)(frame + 0x31F4 + i * 4);
            func_003D6F50__002162D4(*(u8 **)(p + 0x04),
                          *(u8 **)(frame + 0x32C8),
                          *(u8 **)(frame + 0x32DC), radius);
        }

        func_00251304__002162D4(*(u8 **)(frame + 0x32CC),
                      buffer + 4 + *(u32 *)(buffer + 0x00) * 0x24);

        for (k = 0; k < 2; k++) {
            index = k == 0 ? 0 : 0x14;

            if (index >= *(s32 *)(buffer + 0x00) ||
                *(s32 *)(frame + 0x32BC))
                continue;

            maxDistance = D_006391D8__002162D4;
            link = frame + (k == 0 ? 0x32A4 : 0x32A8);

            do {
                entry = buffer + 4 + (u32)index * 0x24;
                **(f32 **)(frame + 0x32B8) = maxDistance;
                *(u8 **)link = 0;

                if (func_00214CF8__002162D4(*(f32 *)(entry + 0x18),
                                  *(u8 **)(frame + 0x32B0),
                                  entry, frame,
                                  *(f32 **)(frame + 0x32B8),
                                  frame + 0x32A0, link)) {
                    **(f32 **)(frame + 0x32B8) =
                        *(f32 *)(entry + 0x18);
                    *(f32 *)(outPos + 0x00) =
                        *(f32 *)(entry + 0x00);
                    *(f32 *)(outPos + 0x04) =
                        *(f32 *)(entry + 0x04);
                    *(f32 *)(outPos + 0x08) =
                        *(f32 *)(entry + 0x08);
                    *(f32 *)(outNormal + 0x00) =
                        *(f32 *)(entry + 0x0C);
                    *(f32 *)(outNormal + 0x04) =
                        *(f32 *)(entry + 0x10);
                    *(f32 *)(outNormal + 0x08) =
                        *(f32 *)(entry + 0x14);
                    **(s32 **)(frame + 0x32B4) =
                        *(s32 *)(entry + 0x20) ?
                        0 : *(s32 *)(entry + 0x1C);
                    *(s32 *)(frame + 0x32BC) = 1;
                } else {
                    p = *(u8 **)link;
                    head = *(u8 **)(frame + 0x32A0);

                    if (p) {
                        next = *(u8 **)(p + 0x00);

                        if (head != next) {
                            *(u8 **)(p + 0x00) =
                                *(u8 **)(next + 0x00);
                            *(u8 **)(next + 0x00) =
                                *(u8 **)(frame + 0x32A0);
                            *(u8 **)(frame + 0x32A0) = next;
                        }
                    }
                }

                index += k == 0 ? 1 : 5;
            } while ((k != 0 || index < 0x14) &&
                     index < *(s32 *)(buffer + 0x00) &&
                     !*(s32 *)(frame + 0x32BC));
        }

        if (buffer != *(u8 **)(frame + 0x32D4)) {
            alignment = *(u32 *)(D_005F2A40__002162D4 + 0x04);
            cursor = *(u32 *)(D_005F2A40__002162D4 + 0x0C);
            size = (alignment + 0x313B) & (0U - alignment);
            cursor -= size;
            *(u32 *)(D_005F2A40__002162D4 + 0x0C) = cursor;

            if (cursor == *(u32 *)(D_005F2A40__002162D4 + 0x08))
                D_0060A4E4__002162D4 = 0;
        }

        func_003D0DE4__002162D4(*(u8 **)(frame + 0x32C4));

        if (*(s32 *)(frame + 0x32BC)) {
            func_003D8F14__002162D4(frame + 0x3230, 2);
            break;
        }

        func_003D8F14__002162D4(frame + 0x3230, 2);
        *(u32 *)(frame + 0x32C0) += 1;
    } while (*(s32 *)(frame + 0x32C0) < 4);

    *(s32 *)(D_00682CD8__002162D4 + 0x00) = 0;
    node = *(u8 **)(frame + 0x32A0);

    while (node) {
        p = D_00682CD8__002162D4 + *(u32 *)(D_00682CD8__002162D4 + 0x00) * 0x18;

        w0 = *(s32 *)(node + 0x00);
        w1 = *(s32 *)(node + 0x04);
        w2 = *(s32 *)(node + 0x08);
        w3 = *(s32 *)(node + 0x0C);
        w4 = *(s32 *)(node + 0x10);
        w5 = *(s32 *)(node + 0x14);

        *(s32 *)(p + 0x04) = w0;
        *(s32 *)(p + 0x08) = w1;
        *(s32 *)(p + 0x0C) = w2;
        *(s32 *)(p + 0x10) = w3;
        *(s32 *)(p + 0x14) = w4;
        *(s32 *)(p + 0x18) = w5;

        count = (s32)(*(u32 *)(D_00682CD8__002162D4 + 0x00) + 1);
        *(s32 *)(D_00682CD8__002162D4 + 0x00) = count;
        node = *(u8 **)(node + 0x00);

        if (count == 7)
            break;
    }

    func_003D0DE4__002162D4(frame + 0x32A0);
    return *(s32 *)(frame + 0x32BC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002162D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 D_005E1AD0__00216E70 __asm__("D_005E1AD0");
extern "C" u8 D_0063E690__00216E70[] __asm__("D_0063E690");
extern "C" u8 D_00682990__00216E70[] __asm__("D_00682990");
extern "C" u8 D_006829A0__00216E70[] __asm__("D_006829A0");

extern "C" s32 func_00214818__00216E70(void *) __asm__("func_00214818");
extern "C" s32 func_00214838__00216E70(void *, void *) __asm__("func_00214838");
extern "C" s32 func_00214984__00216E70(void *, void *) __asm__("func_00214984");
extern "C" void func_00251304__00216E70(void *, void *) __asm__("func_00251304");
extern "C" s32 *func_00302924__00216E70(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__00216E70(void *) __asm__("func_0030AD58");
extern "C" s32 func_003C725C__00216E70(void) __asm__("func_003C725C");
extern "C" s32 func_003C72A8__00216E70(void) __asm__("func_003C72A8");
extern "C" s32 func_003D6F50__00216E70(void *, void *, void *, f32) __asm__("func_003D6F50");
extern "C" void func_003D8F14__00216E70(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003FB348__00216E70(void *, void *, f32) __asm__("func_003FB348");
extern "C" void func_003FC198__00216E70(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00216E70(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_004397A8__00216E70(void *, void *, void *, void *) __asm__("func_004397A8");

extern "C" u8 *func_00216E70(u8 *out, u8 *obj, f32 radius, f32 below, f32 above, f32 minimum)
{
    u8 frame[0x3290] __attribute__((aligned(16)));
    u8 *list = frame + 0x10;
    u8 *entries = frame + 0x14;
    u8 *objects = frame + 0x3150;
    u8 *center = frame + 0x3190;
    u8 *context = frame + 0x31A0;
    u8 *result = frame + 0x31C0;
    u8 *temp = frame + 0x31D0;
    u8 *point = frame + 0x31E0;
    u8 *a = frame + 0x31F0;
    u8 *b = frame + 0x3200;
    u8 *query = frame + 0x3210;
    u8 *vt;
    u8 *p;
    u8 *entry;
    u8 *first;
    u8 *second;
    u8 *source;
    s32 i;
    u32 j;
    s32 saved;
    f32 x;
    f32 y;
    f32 z;
    s32 r0;
    s32 r1;

    vt = *(u8 **)obj;
    saved = (*(s32 *)(obj + 4) & 0x4000) != 0;
    *(u8 **)(frame + 0x3280) = out;
    *(s32 *)(frame + 0x3284) = saved;

    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        obj + *(s16 *)(vt + 0x3E0), 0, 1);

    x = *(f32 *)(D_006829A0__00216E70 + 0);
    y = *(f32 *)(D_006829A0__00216E70 + 4);
    z = *(f32 *)(D_006829A0__00216E70 + 8);

    p = entries;
    for (i = 0x15D; i >= 0; --i, p += 0x24) {
        *(s32 *)(p + 0x18) = 0;
        *(s32 *)(p + 0x1C) = 0;
        *(f32 *)(p + 0x00) = x;
        *(f32 *)(p + 0x04) = y;
        *(f32 *)(p + 0x08) = z;
        *(f32 *)(p + 0x0C) = x;
        *(f32 *)(p + 0x10) = y;
        *(f32 *)(p + 0x14) = z;
        *(s32 *)(p + 0x20) = 0;
    }

    *(s32 *)list = 0;
    *(s32 *)objects = 0;

    if (*(s32 *)(obj + 8) & 0x10000000)
        func_0030AD58__00216E70(obj);

    source = *(u8 **)(obj + 0x30) + 0x30;
    *(f32 *)(center + 0) = *(f32 *)(source + 0);
    *(f32 *)(center + 4) = *(f32 *)(source + 4);
    *(u8 **)(context + 4) = D_0063E690__00216E70;
    *(f32 *)(center + 8) = *(f32 *)(source + 8);
    *(s32 *)(context + 0) = 0;
    D_005E1AD0__00216E70 = (s32)((u32)D_005E1AD0__00216E70 + 1);
    *(u8 **)(context + 8) = list;
    *(f32 *)(context + 0x0C) = *(f32 *)(center + 0);
    *(f32 *)(context + 0x10) = *(f32 *)(center + 4);
    *(f32 *)(context + 0x14) = *(f32 *)(center + 8);
    *(s32 *)(context + 0x18) = 0;

    func_003FB348__00216E70(center, objects, radius);

    for (j = 0; j < *(u32 *)objects; ++j) {
        p = *(u8 **)(objects + 4 + j * 4);
        func_003D6F50__00216E70(*(void **)(p + 4), center, context, radius);
    }

    func_00251304__00216E70(entries, entries + *(s32 *)list * 0x24);

    *(s32 *)(result + 0) = 0;
    *(s32 *)(result + 4) = 0;

    entry = entries;
    for (i = 0; i < *(s32 *)list; ++i, entry += 0x24) {
        x = *(f32 *)(entry + 0) - *(f32 *)(center + 0);
        y = *(f32 *)(entry + 4) - *(f32 *)(center + 4);
        z = *(f32 *)(entry + 8) - *(f32 *)(center + 8);

        *(f32 *)(temp + 0) = x;
        *(f32 *)(temp + 4) = y;
        *(f32 *)(temp + 8) = z;

        if (radius * radius < x * x + y * y + z * z)
            break;

        first = *(u8 **)(entry + 0x1C);
        if (first != 0) {
            vt = *(u8 **)first;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x8C))(
                    first + *(s16 *)(vt + 0x88)) == 0x1A)
                continue;
        }

        first = *(u8 **)(entry + 0x1C);
        second = *(u8 **)(entry + 0x20);

        *(s32 *)(temp + 0) = first ? *(s32 *)(first + 0x38) : 0;
        *(s32 *)(temp + 4) = second ? *(s32 *)(second + 0x38) : 0;

        if (first == 0)
            continue;

        if ((*(u8 *)(first + 4) >> 7) == 0)
            continue;

        second = *(u8 **)(entry + 0x20);
        *(s32 *)(result + 0) = *(s32 *)(first + 0x38);
        *(s32 *)(result + 4) = second ? *(s32 *)(second + 0x38) : 0;

        if (func_00214818__00216E70(result)) {
            func_00214838__00216E70(a, result);
            func_00214984__00216E70(b, result);
            func_004397A8__00216E70(center, a, b, point);

            f32 ax = *(f32 *)(D_006829A0__00216E70 + 0);
            f32 ay = *(f32 *)(D_006829A0__00216E70 + 4);
            f32 az = *(f32 *)(D_006829A0__00216E70 + 8);
            f32 bx = *(f32 *)(D_00682990__00216E70 + 0);
            f32 by = *(f32 *)(D_00682990__00216E70 + 4);
            f32 bz = *(f32 *)(D_00682990__00216E70 + 8);

            *(f32 *)(query + 0x00) = *(f32 *)(center + 0);
            *(f32 *)(query + 0x04) = *(f32 *)(center + 4);
            *(f32 *)(query + 0x30) = ax;
            *(f32 *)(query + 0x34) = ay;
            *(f32 *)(query + 0x38) = az;
            *(f32 *)(query + 0x3C) = bx;
            *(f32 *)(query + 0x40) = by;
            *(f32 *)(query + 0x44) = bz;
            *(f32 *)(query + 0x08) = *(f32 *)(center + 8);
            *(u8 *)(query + 0x62) = 0;
            *(u8 *)(query + 0x63) = 0;
            *(u8 *)(query + 0x60) = 0;
            *(u8 *)(query + 0x61) = 0;
            *(s32 *)(query + 0x58) = 0;
            *(s32 *)(query + 0x5C) = 0;
            *(s32 *)(query + 0x4C) = 0;
            *(f32 *)(query + 0x24) = bx;
            *(f32 *)(query + 0x28) = by;
            *(f32 *)(query + 0x2C) = bz;
            *(f32 *)(query + 0x18) = ax;
            *(f32 *)(query + 0x1C) = ay;
            *(f32 *)(query + 0x20) = az;
            *(s32 *)(query + 0x50) = 0;
            *(f32 *)(query + 0x0C) = *(f32 *)(point + 0);
            *(f32 *)(query + 0x10) = *(f32 *)(point + 4);
            *(f32 *)(query + 0x14) = *(f32 *)(point + 8);
            *(s32 *)(query + 0x48) = 0;

            if (func_003FC2C8__00216E70(query, 0x4003, 0, 0) ||
                (func_003C72A8__00216E70() < 12 && func_003C725C__00216E70())) {
                *(s32 *)(result + 0) = 0;
                *(s32 *)(result + 4) = 0;
            }

            func_003FC198__00216E70(query);
        }

        if (func_00214818__00216E70(result)) {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                    obj + *(s16 *)(vt + 0x228))) {
                vt = *(u8 **)obj;
                source = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    obj + *(s16 *)(vt + 0x230));

                func_00302924__00216E70(a, source);

                f32 py = *(f32 *)(point + 4);
                f32 cy = *(f32 *)(center + 4);
                f32 vx = *(f32 *)(a + 0);
                f32 vy = *(f32 *)(a + 4);
                f32 vz = *(f32 *)(a + 8);

                x = *(f32 *)(point + 0) - *(f32 *)(center + 0);
                y = py - cy;
                z = *(f32 *)(point + 8) - *(f32 *)(center + 8);

                *(f32 *)(b + 0) = x;
                *(f32 *)(b + 4) = y;
                *(f32 *)(b + 8) = z;

                if (vx * x + vy * y + vz * z < 0.0f ||
                    vx * vx + vy * vy + vz * vz < minimum * minimum ||
                    (py < cy ? below < cy - py : above < y)) {
                    *(s32 *)(result + 0) = 0;
                    *(s32 *)(result + 4) = 0;
                }
            }
        }

        if (func_00214818__00216E70(result))
            break;
    }

    vt = *(u8 **)obj;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        obj + *(s16 *)(vt + 0x3E0), *(s32 *)(frame + 0x3284), 1);

    out = *(u8 **)(frame + 0x3280);
    r0 = *(s32 *)(result + 0);
    r1 = *(s32 *)(result + 4);

    if (((u32)out & 3) == 0) {
        *(s32 *)(out + 0) = r0;
        *(s32 *)(out + 4) = r1;
    } else {
        *(volatile u8 *)(out + 0) = (u8)r0;
        *(volatile u8 *)(out + 1) = (u8)((u32)r0 >> 8);
        *(volatile u8 *)(out + 2) = (u8)((u32)r0 >> 16);
        *(volatile u8 *)(out + 3) = (u8)((u32)r0 >> 24);
        *(volatile u8 *)(out + 4) = (u8)r1;
        *(volatile u8 *)(out + 5) = (u8)((u32)r1 >> 8);
        *(volatile u8 *)(out + 6) = (u8)((u32)r1 >> 16);
        *(volatile u8 *)(out + 7) = (u8)((u32)r1 >> 24);
    }

    func_003D8F14__00216E70(context, 2);

    return *(u8 **)(frame + 0x3280);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00216E70);
#endif

extern "C" void func_00217400(void) {
}

extern "C" void func_00217408(void) {
}

extern "C" M2C_UNK func_00217400__00217410(void *, M2C_UNK) __asm__("func_00217400");

extern "C" void func_00217410(void *arg0) {
    func_00217400__00217410(arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584030__0021742C(void *, f32) __asm__("func_00584030");
extern "C" M2C_UNK D_00682980__0021742C __asm__("D_00682980");

extern "C" s32 *func_0021742C(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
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
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    void *temp_3;
    void *temp_4;

    temp_f2 = M2C_FIELD(arg4, f32 *, 0);
    temp_f3 = M2C_FIELD(arg4, f32 *, 8);
    spv0.x = temp_f2;
    spv0.y = 0.0f;
    spv0.z = temp_f3;
    temp_f4 = sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3));
    if (temp_f4 < 0.2f) {
        spv0.x = M2C_FIELD(arg3, f32 *, 0);
        spv0.z = M2C_FIELD(arg3, f32 *, 8);
    } else {
        temp_f0 = 1.0f / temp_f4;
        spv0.x = temp_f2 * temp_f0;
        spv0.z = temp_f3 * temp_f0;
    }
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_4 = arg0 + 0xC;
    temp_f4_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_3 = arg0 + 0x18;
    temp_f2_2 = temp_f4_2 * spv0.x;
    temp_f5 = temp_f3_2 * M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682980__0021742C; sm2_s; }), f32 *, 8);
    temp_f0_2 = temp_f3_2 * M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682980__0021742C; sm2_s; }), f32 *, 0);
    temp_f1 = temp_f4_2 * spv0.y;
    spv30.x = temp_f0_2;
    temp_f4_3 = temp_f4_2 * spv0.z;
    temp_f3_3 = temp_f3_2 * M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682980__0021742C; sm2_s; }), f32 *, 4);
    spv20.y = temp_f1;
    spv30.z = temp_f5;
    temp_f0_3 = temp_f2_2 + temp_f0_2;
    spv20.x = temp_f2_2;
    spv20.z = temp_f4_3;
    spv30.y = temp_f3_3;
    temp_f1_2 = temp_f1 + temp_f3_3;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f0_3;
    spv10.x = temp_f0_3;
    spv10.y = temp_f1_2;
    spv10.z = temp_f4_3 + temp_f5;
    M2C_FIELD(temp_4, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_4, f32 *, 8) = spv10.z;
    temp_f0_4 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4_4 = temp_f0_4 * spv10.z;
    temp_f2_3 = temp_f0_4 * M2C_FIELD(arg0, f32 *, 0xC);
    temp_f0_5 = temp_f0_4 * temp_f1_2;
    temp_f5_2 = M2C_FIELD(arg2, f32 *, 0) + temp_f2_3;
    temp_f3_4 = M2C_FIELD(arg2, f32 *, 8) + temp_f4_4;
    temp_f6 = M2C_FIELD(arg2, f32 *, 4) + temp_f0_5;
    spv40.x = temp_f2_3;
    spv40.y = temp_f0_5;
    spv40.z = temp_f4_4;
    temp_f7 = temp_f5_2 + M2C_FIELD(arg5, f32 *, 0);
    spv20.x = temp_f5_2;
    temp_f1_3 = temp_f6 + M2C_FIELD(arg5, f32 *, 4);
    spv20.y = temp_f6;
    spv20.z = temp_f3_4;
    spv10.x = temp_f7;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f7;
    spv10.y = temp_f1_3;
    spv10.z = temp_f3_4 + M2C_FIELD(arg5, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1_3;
    M2C_FIELD(temp_3, f32 *, 8) = spv10.z;
    temp_f1_4 = M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0) = temp_f1_4;
    temp_f2_4 = M2C_FIELD(arg0, f32 *, 0x18) - temp_f1_4;
    temp_f4_5 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 4) = temp_f4_5;
    temp_f3_5 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 8) = temp_f3_5;
    temp_f0_6 = M2C_FIELD(temp_3, f32 *, 8) - temp_f3_5;
    temp_f1_5 = M2C_FIELD(temp_3, f32 *, 4) - temp_f4_5;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f2_4;
    spv10.x = temp_f2_4;
    spv10.y = temp_f1_5;
    spv10.z = temp_f0_6;
    M2C_FIELD(temp_4, f32 *, 4) = temp_f1_5;
    M2C_FIELD(temp_4, f32 *, 8) = temp_f0_6;
    temp_f3_6 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f0_7 = (temp_f3_6 * temp_f3_6) + (temp_f1_5 * temp_f1_5) + (temp_f0_6 * temp_f0_6);
    if (temp_f0_7 > 9.9999994e-11f) {
        temp_f2_5 = 1.0f / sqrtf(temp_f0_7);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f3_6 * temp_f2_5);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) (M2C_FIELD(temp_4, f32 *, 4) * temp_f2_5);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(temp_4, f32 *, 8) * temp_f2_5);
    }
    M2C_FIELD(arg0, f32 *, 0x24) = func_00584030__0021742C(temp_4, 30.0f);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_0021742C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00217694(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_3;
    void *temp_2;

    temp_f4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
    spv0.y = temp_f4;
    spv0.z = temp_f1;
    temp_f2 = (temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f1 * temp_f1);
    spv0.x = temp_f3;
    if (temp_f2 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f2);
        spv0.x = temp_f3 * temp_f0;
        spv0.y = temp_f4 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_2 = arg0 + 0xC;
    var_3 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x24) < ((M2C_FIELD(arg0, f32 *, 0xC) * spv0.x) + (M2C_FIELD(temp_2, f32 *, 4) * spv0.y) + (M2C_FIELD(temp_2, f32 *, 8) * spv0.z)))) {
        var_3 = 0;
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217694);
#endif

extern "C" void func_001395AC__00217768(void *, s32) __asm__("func_001395AC");
extern "C" void func_00217A14__00217768(void *) __asm__("func_00217A14");
extern "C" void func_003C7EF0__00217768(void *) __asm__("func_003C7EF0");
extern "C" char D_0063F960__00217768 __asm__("D_0063F960");
struct Alloc_00217768 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__00217768(p);
        else func_001395AC__00217768(p, n);
    }
};
struct Vec_00217768 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00217768() { if (start) Alloc_00217768::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_00217768(char *arg0, s32 arg1) {
    *(char **)(arg0 + 0x24) = &D_0063F960__00217768;
    func_00217A14__00217768(arg0);
    ((Vec_00217768 *)(arg0 + 4))->~Vec_00217768();
    if (arg1 & 1) {
        func_003C7EF0__00217768(arg0);
    }
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_005E0668;
extern "C" void func_00217AA0__002177F8(float, u32 *, s32, int) __asm__("func_00217AA0");

extern "C" void func_002177F8(s32 param_1,s32 param_2,u32 param_3,u32 param_4, s32 param_5) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  *puVar1 = param_3;
  if (param_5 == 0) {
    puVar1[5] = &D_005E0668;
  }
  else {
    puVar1[5] = (int)param_5;
  }
  puVar1[8] = param_4;
  puVar1[2] = puVar1[1];
  puVar1[6] = 0;
  puVar1[7] = 0;
  func_00217AA0__002177F8(0,param_1,param_2,0);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 218/218 seeds, cover 0.98 */
extern "C" M2C_UNK func_00217A14__00217850(void *) __asm__("func_00217A14");
extern "C" M2C_UNK func_00217AA0__00217850(void *, s32, s32, f32) __asm__("func_00217AA0");
extern "C" M2C_UNK func_00217C50__00217850(void *, s32) __asm__("func_00217C50");
extern "C" void *func_00217E14__00217850(void *) __asm__("func_00217E14");
extern "C" s32 func_0021804C__00217850(void *) __asm__("func_0021804C");
extern "C" s32 *func_002513C0__00217850(s32, void *) __asm__("func_002513C0");

extern "C" s32 func_00217850(void *arg0, u32 arg1) {
    f32 temp_f0;
    s32 temp_19;
    s32 temp_2_2;
    u32 temp_21;
    u32 var_17;
    void *temp_22;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        goto block_5;
    }
    return 1;
block_2:
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    goto block_4;
block_3:
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_00217C50__00217850(arg0, M2C_FIELD(temp_2, s32 *, 4));
block_4:
    func_00217A14__00217850(arg0);
    return 1;
block_5:
    temp_21 = (arg1 == 0) ? 0xFFFFFFFFU : arg1;
    var_17 = 0;
    if (temp_21 == 0) {
        goto block_18;
    }
    temp_22 = arg0 + 4;
loop_7:
    if (func_0021804C__00217850(temp_22) != 0) {
        goto block_2;
    }
    temp_2 = func_00217E14__00217850(temp_22);
    temp_3 = M2C_FIELD(arg0, void **, 0x24);
    if (M2C_FIELD(temp_3, f32 (**)(void *, s32, s32), 0x34)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x30), M2C_FIELD(temp_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0)) <= 0.0f) {
        goto block_3;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x24);
    temp_19 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x1C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x18), M2C_FIELD(temp_2, s32 *, 0));
    goto loop_14;
block_10:
    if (M2C_FIELD(temp_2, s32 *, 8) == 0) {
        goto block_12;
    }
    if (temp_2_2 == *func_002513C0__00217850(M2C_FIELD(arg0, s32 *, 0x14), temp_2 + 8)) {
        goto loop_14;
    }
block_12:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x24);
    temp_f0 = M2C_FIELD(temp_2_3, f32 (**)(void *, s32, s32), 0x2C)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x28), M2C_FIELD(temp_2, s32 *, 0), temp_2_2);
    if (temp_f0 < 0.0f) {
        goto loop_14;
    }
    func_00217AA0__00217850(arg0, temp_2_2, M2C_FIELD(temp_2, s32 *, 4), temp_f0);
loop_14:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x24);
    temp_2_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, s32), 0x24)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x20), M2C_FIELD(temp_2, s32 *, 0), temp_19);
    if (temp_2_2 == 0) {
        goto block_16;
    }
    goto block_10;
block_16:
    var_17 += 1;
    if (var_17 < temp_21) {
        goto loop_7;
    }
block_18:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217850);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00251408__00217A14(void *, s32) __asm__("func_00251408");
extern "C" void func_00251518__00217A14(void *) __asm__("func_00251518");
struct L_217A14 { char pad[0x14]; s32 n; };
struct V_217A14 { char pad[8]; s16 d; char p2[2]; void (*f)(void *, s32, s32); };
struct C_217A14 { char pad[0x14]; L_217A14 *list; char p2[0xC]; V_217A14 *vt; };
extern "C" void func_00217A14(C_217A14 *self) {
    s32 i;
    if (self->list == NULL) return;
    for (i = 0; i < self->list->n; i++) {
        s32 e = func_00251408__00217A14(self->list, i);
        if (e != 0) {
            self->vt->f((char *)self + self->vt->d, *(s32 *)e, 0);
        }
    }
    func_00251518__00217A14(self->list);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217A14);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" void func_00217E60__00217AA0(void *, s32 *) __asm__("func_00217E60");
extern "C" void func_00217FE8__00217AA0(void *, s32 *) __asm__("func_00217FE8");
extern "C" s32 *func_002513C0__00217AA0(s32, s32 *) __asm__("func_002513C0");
extern "C" s32 func_00251620__00217AA0(s32, void *) __asm__("func_00251620");
extern "C" void func_00251690__00217AA0(s32, s32 *) __asm__("func_00251690");

/* an entry {key, handle, arg, start, end, queued} per key: an existing one that would end later
   is moved earlier; a new one takes a handle, gets its length and is queued */
extern "C" void func_00217AA0(s32 *self, s32 key, s32 arg, f32 t) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    void *vt;
    s32 *e;
    f32 base = 0.0f, s, end, len;

    sp20 = arg;
    vt = *(void **)(self + 9);
    sp24 = (*(s32 (**)(void *))((u8 *)vt + 0x14))((u8 *)self + *(s16 *)((u8 *)vt + 0x10));
    if (sp20 != 0) {
        e = func_002513C0__00217AA0(self[5], &sp20);
        base = *(f32 *)&e[3];
    }
    if (sp24 == 0) {
        sp24 = func_00251620__00217AA0(self[5], _sm2f);
        vt = *(void **)(self + 9);
        if ((*(s32 (**)(void *, s32, s32))((u8 *)vt + 0xC))((u8 *)self + *(s16 *)((u8 *)vt + 0x8), key, sp24) == 0) {
            func_00251690__00217AA0(self[5], &sp24);
            return;
        }
        e = func_002513C0__00217AA0(self[5], &sp24);
        e[0] = key;
        e[1] = sp24;
        e[5] = 1;
        e[2] = sp20;
        *(f32 *)&e[3] = t + base;
        vt = *(void **)(self + 9);
        len = (*(f32 (**)(void *, s32, s32))((u8 *)vt + 0x34))((u8 *)self + *(s16 *)((u8 *)vt + 0x30), key, self[0]);
        *(f32 *)&e[4] = *(f32 *)&e[3] + len;
        func_00217E60__00217AA0(self + 1, e);
        return;
    }
    e = func_002513C0__00217AA0(self[5], &sp24);
    s = t + base;
    end = (*(f32 *)&e[4] - *(f32 *)&e[3]) + s;
    if (end < *(f32 *)&e[4]) {
        e[1] = sp24;
        *(f32 *)&e[3] = s;
        e[2] = sp20;
        *(f32 *)&e[4] = end;
        if (e[5] == 0) {
            func_00217E60__00217AA0(self + 1, e);
            e[5] = 1;
        } else {
            func_00217FE8__00217AA0(self + 1, e);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217AA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.23 */
/* ghidra */
struct code__00217C50 {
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
extern "C" void func_001395AC__00217C50(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00217C50(s32) __asm__("func_00139810");
extern "C" s32 func_002513C0__00217C50(void *, void *) __asm__("func_002513C0");
extern "C" s32 func_003C7EA0__00217C50(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00217C50(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00217C50(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00217C50(int param_1,s32 param_2) {
  int *piVar1;
  u32 *puVar2;
  u32 *puVar3;
  int *piVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 *puVar7;
  int iVar8;
  u32 *puVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x0);
  int &iStack_5c = *(int *)(_frame + 0x4);
  int (&aiStack_58)[2] = *(int (*)[2])(_frame + 0x8);
  
  iStack_60 = (int)param_2;
  if (param_2 != 0) {
    do {
      puVar5 = (u32 *)func_002513C0__00217C50(*(u32 *)(param_1 + 0x14),&iStack_60);
      if (iStack_60 != 0) {
        piVar1 = *(int **)(param_1 + 0x20);
        puVar2 = (u32 *)piVar1[1];
        if (puVar2 == (u32 *)piVar1[3]) {
          aiStack_58[0] = 1;
          iStack_5c = (int)puVar2 - *piVar1 >> 2;
          piVar4 = aiStack_58;
          if (iStack_5c != 0) {
            piVar4 = &iStack_5c;
          }
          uVar6 = (iStack_5c + *piVar4) * 4;
          if (iStack_5c + *piVar4 == 0) {
            puVar7 = (u32 *)0x0;
            uVar6 = 0;
          }
          else if (uVar6 < 0x81) {
            puVar7 = (u32 *)func_00139810__00217C50(uVar6);
          }
          else {
            puVar7 = (u32 *)func_003C7EA0__00217C50(uVar6);
          }
          puVar3 = (u32 *)*piVar1;
          puVar9 = puVar7;
          if (puVar2 != puVar3) {
            iVar8 = func_0058BAD8__00217C50(puVar7,puVar3,(int)puVar2 - (int)puVar3);
            puVar9 = (u32 *)(iVar8 + ((int)puVar2 - (int)puVar3));
          }
          for (iVar8 = aiStack_58[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar9 = *puVar5;
            puVar9 = puVar9 + 1;
          }
          if (*piVar1 != 0) {
            u32 size = (piVar1[3] - *piVar1 >> 2) << 2;
            if (size < 0x81) {
              func_001395AC__00217C50((void *)*piVar1, size);
            }
            else {
              func_003C7EF0__00217C50(*piVar1);
            }
          }
          *piVar1 = (int)puVar7;
          piVar1[3] = uVar6 + (int)puVar7;
          piVar1[1] = (int)puVar9;
        }
        else {
          if (puVar2 == (u32 *)0x0) {
            iVar8 = piVar1[1];
          }
          else {
            *puVar2 = *puVar5;
            iVar8 = piVar1[1];
          }
          piVar1[1] = iVar8 + 4;
        }
      }
      iStack_60 = puVar5[2];
    } while (iStack_60 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217C50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00251824__00217E14(s32, s32, s32) __asm__("func_00251824");

extern "C" u32 func_00217E14(u32 *param_1) {
  u32 uVar1;
  
  uVar1 = *(u32 *)*param_1;
  func_00251824__00217E14((u32 *)*param_1,param_1[1],0);
  param_1[1] = param_1[1] + -4;
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217E14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 199/199 seeds, cover 0.95 */
/* ghidra */
struct code_00217E60 {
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
extern "C" void func_001395AC__00217E60(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00217E60(s32) __asm__("func_00139810");
extern "C" void func_00251860__00217E60(s32, void *, s32) __asm__("func_00251860");
extern "C" s32 func_003C7EA0__00217E60(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00217E60(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00217E60(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00217E60(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  u32 *puVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  puVar8 = *(u32 **)((int)param_1 + 4);
  if (puVar8 == *(u32 **)((int)param_1 + 0xc)) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar8 - *(int *)param_1 >> 2;
    piVar3 = aiStack_38;
    if (iStack_3c != 0) {
      piVar3 = &iStack_3c;
    }
    iVar4 = (iStack_3c + *piVar3) * 4;
    uVar7 = (u32)iVar4;
    if (iStack_3c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      iVar4 = 0;
    }
    else if (uVar7 < 0x81) {
      puVar5 = func_00139810__00217E60(uVar7);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__00217E60(uVar7);
    }
    puVar1 = *(u32 **)param_1;
    if (puVar8 == puVar1) {
      puVar8 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__00217E60(puVar5,puVar1,(int)puVar8 - (int)puVar1);
      puVar8 = (u32 *)(iVar6 + ((int)puVar8 - (int)puVar1));
    }
    iVar6 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        *puVar8 = (int)param_2;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    pvVar2 = *(void **)param_1;
    if ((s32)(int)pvVar2 != 0) {
      uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
      if (uVar7 < 0x81) {
        func_001395AC__00217E60(pvVar2,uVar7);
      }
      else {
        func_003C7EF0__00217E60((s32)(int)pvVar2);
      }
    }
    *(u32 **)param_1 = puVar5;
    *(u32 **)((int)param_1 + 4) = puVar8;
    *(int *)((int)param_1 + 0xc) = iVar4 + (int)puVar5;
  }
  else {
    if (puVar8 != (u32 *)0x0) {
      *puVar8 = (int)param_2;
    }
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 4;
  }
  func_00251860__00217E60((s32)*(int *)param_1,*(void **)((int)param_1 + 4),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217E60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
extern "C" M2C_UNK func_00251860__00217FE8(s32 **, void *, M2C_UNK, s32 *) __asm__("func_00251860");

extern "C" void func_00217FE8(void *arg0, s32 *arg1) {
    s32 **var_5;

    var_5 = M2C_FIELD(arg0, s32 ***, 0);
    if ((s32) (var_5) == (s32) (M2C_FIELD(arg0, s32 *, 4))) {
        goto block_7;
    }
loop_1:
    if (**var_5 == *arg1) {
        goto block_3;
    }
    goto block_5;
block_3:
    func_00251860__00217FE8(M2C_FIELD(arg0, s32 ***, 0), var_5 + 1, 0, arg1);
    goto block_6;
block_5:
    var_5 += 1;
    if ((s32) (var_5) != (s32) (M2C_FIELD(arg0, s32 *, 4))) {
        goto loop_1;
    }
block_6:
block_7:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00217FE8);
#endif

extern "C" s32 func_0021804C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00218060(...);

extern "C" u32 func_00218060(u32 *param_1) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if ((int)uVar3 < (int)uVar4) {
    uVar2 = uVar4;
    uVar4 = uVar3;
  }
  else {
    uVar2 = uVar3;
  }
  iVar1 = ((u32)((s32)(int)uVar2 * 0x3ef) | (u32)((u32)((s32)(int)uVar2 * 0x3ef) >> 0x20)) +
          uVar4 * 0x1b9;
  if (uVar2 < uVar4 << 4) {
    iVar1 = iVar1 + uVar2 * -0x28;
  }
  return iVar1 + 0x200U >> 10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218060);
#endif

extern "C" s32 func_002180D4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = arg0 + 1;
    return (temp_2 >= arg1) ? 0 : temp_2;
}

/* m2c --context */
extern "C" s32 func_002180D4__002180E4(s32, s32) __asm__("func_002180D4");
extern "C" void func_002180E4(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    void *temp_2;

    temp_2 = (func_002180D4__002180E4(arg1, 4) * 0xC) + arg0;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(((arg1 * 0xC) + arg0), f32 *, 8);
    M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00218178(...);
extern "C" float D_006391FC__00218178 __asm__("D_006391FC");

extern "C" s32 func_00218178(float *param_1,s32 param_2) {
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar3 = (float *)param_2;
  pfVar2 = param_1 + 3;
  *pfVar3 = *param_1;
  pfVar3[1] = param_1[1];
  pfVar3[2] = param_1[2];
  do {
    fVar4 = *pfVar2;
    fVar5 = *pfVar3;
    fVar9 = pfVar3[1];
    fVar8 = pfVar3[2];
    *pfVar3 = fVar5 + fVar4;
    fVar6 = pfVar2[1];
    pfVar3[1] = fVar9 + fVar6;
    fVar7 = pfVar2[2];
    pfVar2 = pfVar2 + 3;
    pfVar3[2] = fVar8 + fVar7;
    fVar1 = D_006391FC__00218178;
  } while ((int)pfVar2 < (int)(param_1 + 0xc));
  fVar4 = (fVar5 + fVar4) * D_006391FC__00218178;
  pfVar3[2] = (fVar8 + fVar7) * D_006391FC__00218178;
  *pfVar3 = fVar4;
  pfVar3[1] = (fVar9 + fVar6) * fVar1;
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218178);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_00639200);

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" void func_002180E4__00218200(s32, s32, f32 *, f32 *) __asm__("func_002180E4");
extern "C" s32 func_00218508__00218200(s32, s32) __asm__("func_00218508");
extern "C" s64 func_0059F300__00218200(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__00218200(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__00218200(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__00218200(f32) __asm__("func_0059FDF0");
extern "C" s32 D_00639200__00218200[4] __asm__("D_00639200");
extern "C" f32 D_00639210__00218200 __asm__("D_00639210");
extern "C" f32 D_00639214__00218200 __asm__("D_00639214");

/* the midpoint of the middle two of four corner points, sorted along their longest axis */
extern "C" f32 *func_00218200(f32 *arg0, s32 arg1, s32 arg2) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    f32 *pt = (f32 *)(_sm2f + 0x0);           /* four points: 0x0, 0xC, 0x18, 0x24 */
    f32 *d = (f32 *)(_sm2f + 0x30);
    s32 *idx = (s32 *)(_sm2f + 0x40);
    s32 ia, ib, axis, i, j, t;
    s64 x;
    f32 best, f, k, *p, *q;

    ia = func_00218508__00218200(arg1, arg2);
    ib = func_00218508__00218200(arg2, arg1);
    func_002180E4__00218200(arg1, ia, pt, pt + 3);
    best = D_00639210__00218200;
    func_002180E4__00218200(arg2, ib, pt + 6, pt + 9);
    axis = 0;
    d[0] = pt[3] - pt[0];
    d[1] = pt[4] - pt[1];
    d[2] = pt[5] - pt[2];
    for (i = 0; i < 3; i++) {
        x = func_0059FDF0__00218200(d[i]);
        if (func_0059F890__00218200(x, 0) < 0) {
            x = func_0059F300__00218200(0, x);
        }
        f = func_0059FB00__00218200(x);
        if (best < f) {
            best = f;
            axis = i;
        }
    }
    idx[0] = D_00639200__00218200[0];
    idx[1] = D_00639200__00218200[1];
    idx[2] = D_00639200__00218200[2];
    idx[3] = D_00639200__00218200[3];
    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 4; j++) {
            if (!(pt[idx[i] * 3 + axis] < pt[idx[j] * 3 + axis])) {
                t = idx[i];
                idx[i] = idx[j];
                idx[j] = t;
            }
        }
    }
    p = pt + idx[1] * 3;
    q = pt + idx[2] * 3;
    k = D_00639214__00218200;
    arg0[2] = (p[2] + q[2]) * k;
    arg0[0] = (p[0] + q[0]) * k;
    arg0[1] = (p[1] + q[1]) * k;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 0.93 */
/* ghidra */
typedef void code__00218508(...);

extern "C" int func_00218508(int param_1,int param_2) {
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)(param_1 + 0x30);
  iVar4 = 0;
  pcVar2 = (char *)(param_1 + 0x40);
  do {
    if ((*pcVar2 != '\0') && (iVar3 = 0, *pcVar2 != '\0')) {
      piVar1 = (int *)*puVar5;
      do {
        iVar3 = iVar3 + 1;
        if (*piVar1 == param_2) {
          return iVar4;
        }
        piVar1 = piVar1 + 1;
      } while (iVar3 < (int)(u32)(u8)((char *)(param_1 + 0x40))[iVar4]);
    }
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 4);
  return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218508);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00218574(...);
extern "C" s32 func_002180D4__00218574(s32, s32) __asm__("func_002180D4");

extern "C" bool func_00218574(int param_1,int param_2,int param_3,s32 param_4,float *param_5) {
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_60)[4] = *(float (*)[4])(_frame + 0x0);
  float (&afStack_50)[4] = *(float (*)[4])(_frame + 0x10);
  float (&afStack_40)[4] = *(float (*)[4])(_frame + 0x20);
  
  iVar2 = func_002180D4__00218574(param_4,4);
  fVar7 = param_5[2];
  iVar1 = (int)param_4 * 0xc;
  pfVar3 = (float *)(iVar2 * 0xc + param_1);
  pfVar4 = (float *)(iVar1 + param_1);
  pfVar5 = (float *)(iVar1 + param_1);
  afStack_60[2] = pfVar3[2] - pfVar4[2];
  fVar8 = *param_5;
  afStack_60[0] = *pfVar3 - *pfVar4;
  fVar6 = param_5[1];
  afStack_60[1] = pfVar3[1] - pfVar4[1];
  afStack_50[param_2] = -afStack_60[param_3];
  afStack_50[param_3] = afStack_60[param_2];
  afStack_40[0] = fVar8 - *pfVar5;
  afStack_40[2] = fVar7 - pfVar5[2];
  afStack_40[1] = fVar6 - pfVar5[1];
  return 0.0f <= afStack_50[param_3] * afStack_40[param_3] +
                afStack_50[param_2] * afStack_40[param_2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_00218574);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00213044", D_00639214);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_0063FB00__002186B8[] __asm__("D_0063FB00");
extern "C" f32 D_0063FB10__002186B8[] __asm__("D_0063FB10");
extern "C" f32 D_0063FB20__002186B8[] __asm__("D_0063FB20");
extern "C" f32 D_0063FB30__002186B8[] __asm__("D_0063FB30");
extern "C" f32 D_0063FB40__002186B8[] __asm__("D_0063FB40");
extern "C" f32 D_0063FB60__002186B8[] __asm__("D_0063FB60");
extern "C" f32 D_0063FB70__002186B8[] __asm__("D_0063FB70");
static inline s32 neg_002186B8(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 hi_002186B8(f32 a, f32 b) { return b > a ? b : a; }
static inline f32 lo_002186B8(f32 a, f32 b) { return b < a ? b : a; }
static inline void cross_002186B8(f32 *o, f32 *a, f32 *b) {
    o[0] = a[1] * b[2] - b[1] * a[2];
    o[1] = a[2] * b[0] - b[2] * a[0];
    o[2] = a[0] * b[1] - b[0] * a[1];
}
static inline s32 back_002186B8(f32 *n, f32 *a, f32 *b) {
    f32 x = n[0] * (a[0] - b[0]), y = n[1] * (a[1] - b[1]), z = n[2] * (a[2] - b[2]);
    return x + y + D_0063FB30__002186B8[0] * z < 0.0f;
}
extern "C" s32 func_002186B8(f32 *q, f32 *p) {
    f32 up[3], e[3], n[3];
    f32 *lim;
    s32 i, in = 0;
    for (i = 0; i < 3; i++) up[i] = D_0063FB40__002186B8[i];
    switch (*((u8 *)q + 0x4C)) {
    case 4: case 8: lim = D_0063FB10__002186B8; up[1] = up[1] + D_0063FB70__002186B8[0]; break;
    case 16: case 32: lim = D_0063FB20__002186B8; up[2] = up[2] + D_0063FB60__002186B8[0]; break;
    default: lim = D_0063FB00__002186B8; up[0] = up[0] + D_0063FB60__002186B8[0]; break;
    }
    for (i = 0; i < 3; i++) {
        f32 lo = lo_002186B8(lo_002186B8(q[i], q[3 + i]), lo_002186B8(q[6 + i], q[9 + i]));
        f32 hi = hi_002186B8(hi_002186B8(q[i], q[3 + i]), hi_002186B8(q[6 + i], q[9 + i]));
        in += neg_002186B8(hi_002186B8(lo - p[i], p[i] - hi) - lim[i]);
    }
    if (in != 3) return 0;
    for (i = 0; i < 3; i++) e[i] = p[i] - q[3 + i];
    cross_002186B8(n, e, up);
    if (back_002186B8(n, q + 3, q)) return 0;
    if (back_002186B8(n, q + 6, q + 3)) return 0;
    for (i = 0; i < 3; i++) e[i] = p[i] - q[9 + i];
    cross_002186B8(n, e, up);
    if (back_002186B8(n, q + 9, q + 6)) return 0;
    if (back_002186B8(n, q, q + 9)) return 0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00213044", func_002186B8);
#endif
