#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026237C);

extern "C" void func_00263494(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A6C) = arg1;
    if ((M2C_FIELD(arg0, s8 *, 0x1F14) == 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1F14) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002634B8(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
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
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x1A6C) = arg1;
    temp_2 = arg0 + 0x19AC;
    temp_3 = arg0 + 0x19A0;
    M2C_FIELD(arg0, f32 *, 0x19AC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x19A0) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x19AC);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x19AC) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    temp_f0_3 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x19A0);
    temp_f1_2 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0_4 = (temp_f3_2 * temp_f3_2) + (temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2);
    if (temp_f0_4 > 9.9999994e-11f) {
        temp_f2_2 = 1.0f / sqrtf(temp_f0_4);
        M2C_FIELD(arg0, f32 *, 0x19A0) = (f32) (temp_f3_2 * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x1F14) == 0) && (arg4 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1F14) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002634B8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412D0);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.81 (structured inputs) */
extern "C" s32 func_0012A874__002635D8(void *) __asm__("func_0012A874");
extern "C" s32 func_0012AD2C__002635D8(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" u8 *func_0013E0E4__002635D8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002570A4__002635D8(void *, s32, void *) __asm__("func_002570A4");
extern "C" const char *func_002571E4__002635D8(void *) __asm__("func_002571E4");
extern "C" void func_0026033C__002635D8(void *, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__002635D8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002FCA18__002635D8(void *, s32) __asm__("func_002FCA18");
extern "C" void func_00302924__002635D8(f32 *, u8 *) __asm__("func_00302924");
extern "C" void func_00302A60__002635D8(u8 *, f32 *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__002635D8(u8 *, f32 *) __asm__("func_00302DFC");
extern "C" s32 func_00302E54__002635D8(u8 *) __asm__("func_00302E54");
extern "C" void func_00303644__002635D8(void *, s32) __asm__("func_00303644");
extern "C" void func_0030AD58__002635D8(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__002635D8(void *, f32 *) __asm__("func_0030C9E8");
extern "C" void func_00314594__002635D8(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__002635D8(void *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__002635D8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002635D8(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_00419D04__002635D8(s32 *) __asm__("func_00419D04");
extern "C" void func_00448F88__002635D8(f32 *, f32 *, f32 *, f32 *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__002635D8(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" void func_00457AB0__002635D8(void *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002635D8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__002635D8(void) __asm__("func_0058E6C8");
extern "C" s32 D_005E0A90__002635D8 __asm__("D_005E0A90");
extern "C" u8 D_00682DF8__002635D8[] __asm__("D_00682DF8");
extern "C" f32 D_00683080__002635D8[] __asm__("D_00683080");
extern "C" f32 D_00683090__002635D8[] __asm__("D_00683090");
extern "C" f32 D_006830A0__002635D8[] __asm__("D_006830A0");
extern "C" s64 D_00683488__002635D8[] __asm__("D_00683488");
extern "C" u8 D_00683528__002635D8[] __asm__("D_00683528");
static inline void ready_002635D8(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__002635D8(n); }
#define I_002635D8(o) (*(s32 *)(self + (o)))
#define B_002635D8(o) (*(s8 *)(self + (o)))
#define ACTOR_002635D8 func_0013E0E4__002635D8(self)
#define PHYS_002635D8 ask_002635D8(ACTOR_002635D8, 0x230)
#define GO_002635D8(x) (I_002635D8(0x18C0) = I_002635D8(0x18C4), I_002635D8(0x18C4) = (x))
static inline u8 *ask_002635D8(u8 *n, s32 at) { u8 *vt = *(u8 **)n; return (*(u8 *(**)(u8 *))(vt + at + 4))(n + *(s16 *)(vt + at)); }
static inline f32 *world_002635D8(u8 *n) { ready_002635D8(n); return *(f32 **)(n + 0x30); }
static inline void set_002635D8(f32 *d, f32 *s) { f32 x = s[0], y = s[1], z = s[2]; d[0] = x; d[1] = y; d[2] = z; }
/* stand upright, facing the way it looks (`s`: scratch, `m`: where the matrix goes) */
static inline void upright_002635D8(u8 *self, f32 *s, f32 *m) {
    f32 d;
    set_002635D8(s, world_002635D8(ACTOR_002635D8) + 8);
    d = (s[0] * s[0] + s[1] * s[1]) + s[2] * s[2];
    if (9.99999944e-11f < d) {
        d = EE_RSQRT(1.0f, d);
        s[0] = s[0] * d;
        s[1] = s[1] * d;
        s[2] = s[2] * d;
    }
    set_002635D8(s + 4, s);
    set_002635D8(s + 8, D_00683080__002635D8);
    if (func_0044A548__002635D8(s + 4, s + 8, 0.01f) != 0) set_002635D8(s, world_002635D8(ACTOR_002635D8) + 4);
    func_00448F88__002635D8(m, s, D_00683080__002635D8, world_002635D8(ACTOR_002635D8) + 12);
    func_0030C9E8__002635D8(ACTOR_002635D8, m);
}
static inline s32 play_002635D8(u8 *self, void *buf, const char *name, s32 slot, s32 how) {
    s32 r;
    func_00457AB0__002635D8(buf, name, -1);
    r = func_00260378__002635D8(self, buf, slot, how, 0, 0, 0, 0, 1);
    func_00457DD0__002635D8(buf, 2);
    return r;
}
static inline void fall_002635D8(u8 *self, void *buf) {
    play_002635D8(self, buf, "FALLING", 2, 0xA01);
    play_002635D8(self, buf, "IDLE_JUMP_FLIP", 3, 0xA09);
}
/* the defaults for what the swing animation just started carries along */
static inline void clean_002635D8(u8 *self, s32 *key) {
    u8 *n = ACTOR_002635D8, *vt = *(u8 **)n;
    s64 *to;
    s32 i;
    *key = (*(s32 (**)(u8 *, s32))(vt + 0x48C))(n + *(s16 *)(vt + 0x488), 10);
    to = (s64 *)(func_00419D04__002635D8(key) + 0x20);
    if (to != D_00683488__002635D8) for (i = 0; i < 4; i++) to[i] = D_00683488__002635D8[i];
}
/* leave what it was doing, for what `1A6C` asks for */
extern "C" void func_002635D8(u8 *self) {
    struct { f32 s[64]; s32 key, key2; } f __attribute__((aligned(16)));    /* (`s` as in the game) */
    f32 *s = f.s, *up = s + 9, *v;
    s32 i;
    u8 *n;
    func_0026033C__002635D8(self, 2);
    func_0026033C__002635D8(self, 3);
    func_0026033C__002635D8(self, 10);
    if (*(s32 *)(PHYS_002635D8 + 0xC) & 0x80000) I_002635D8(0x1A6C) = 4;
    switch (I_002635D8(0x1A6C)) {
    case 0:
        if (func_00302E54__002635D8(PHYS_002635D8) == 0) {
            GO_002635D8(4);
            upright_002635D8(self, s, s + 4);
            fall_002635D8(self, s + 20);
        } else if (I_002635D8(0x18C0) == 2) {
            GO_002635D8(2);
            B_002635D8(0x1EDF) = 0;
            *(s32 *)(PHYS_002635D8 + 0xC) &= ~0x400;
            *(s32 *)(PHYS_002635D8 + 0xC) |= 0x200;
        } else {
            GO_002635D8(1);
            upright_002635D8(self, s, s + 4);
        }
        return;
    case 3:
        GO_002635D8(3);
        if (func_00302E54__002635D8(PHYS_002635D8) == 0) {
            if (play_002635D8(self, s, "FALL_TO_SWING", 10, 0xA01) != 0) clean_002635D8(self, &f.key);
            B_002635D8(0x1EDE) = 0;
            break;
        }
        if (B_002635D8(0x6CC) != 0) {
            upright_002635D8(self, s, s + 12);
            if (func_0012A874__002635D8(*(void **)(*(u8 **)(self + 0x20) + 0x38)) == 0 && (f32)func_0058E6C8__002635D8() * 4.65661287e-10f <= 0.35f) {
                if (D_005E0A90__002635D8 == 0) {
                    func_003B2608__002635D8(D_00682DF8__002635D8, "JUMP_LAUNCH", 0x18);
                    D_005E0A90__002635D8 = 1;
                }
                func_0012AD2C__002635D8(*(void **)(*(u8 **)(self + 0x20) + 0x38), D_00682DF8__002635D8, -1, 0, 0.001f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            }
            if (play_002635D8(self, s + 4, "IDLE_TO_SWING", 10, 0xA01) != 0) clean_002635D8(self, &f.key2);
            func_00302924__002635D8(s + 4, PHYS_002635D8);
            s[5] = 0.0f;
            func_00302A60__002635D8(PHYS_002635D8, s + 4, 0);
            func_00302DFC__002635D8(PHYS_002635D8, D_006830A0__002635D8);
            set_002635D8((f32 *)(PHYS_002635D8 + 0x44), D_006830A0__002635D8);
            set_002635D8((f32 *)(PHYS_002635D8 + 0x50), D_006830A0__002635D8);
            B_002635D8(0x1EDE) = 1;
        }
        B_002635D8(0x1EDA) = 0;
        B_002635D8(0x1ED1) = 1;
        B_002635D8(0x1EDD) = 0;
        break;
    case 5:
        I_002635D8(0x18C0) = 5;
        I_002635D8(0x18C4) = 5;
        func_00303644__002635D8(PHYS_002635D8, 1);
        B_002635D8(0x1F02) = 0;
        if (*(s8 *)(*(u8 **)(self + 0x1CDC) + 0x7AF) == 0) break;
        B_002635D8(0x1EC5) = 0;
        I_002635D8(0x1ADC) = 0;
        I_002635D8(0x1DE8) = 0;
        if (play_002635D8(self, s, func_002571E4__002635D8(self), 3, 0xA01) != 0) func_002570A4__002635D8(self, 3, D_00683528__002635D8);
        break;
    case 1:
        upright_002635D8(self, s, s + 4);
        if (func_00302E54__002635D8(PHYS_002635D8) != 0) GO_002635D8(1);
        else {
            GO_002635D8(4);
            fall_002635D8(self, s + 20);
        }
        break;
    case 2:                                        /* onto the wall behind it, if there is one */
        set_002635D8(s, D_006830A0__002635D8);
        set_002635D8(s + 3, D_006830A0__002635D8);
        set_002635D8(s + 9, D_00683090__002635D8);
        set_002635D8(s + 6, D_006830A0__002635D8);
        set_002635D8(s + 12, D_006830A0__002635D8);
        set_002635D8(s + 15, D_00683090__002635D8);
        *(s32 *)(s + 18) = 0;
        *(s32 *)(s + 19) = 0;
        *(s32 *)(s + 20) = 0;
        *(s32 *)(s + 22) = 0;
        *(s32 *)(s + 23) = 0;
        *(s32 *)(s + 24) = 0;
        v = world_002635D8(ACTOR_002635D8) + 12;
        set_002635D8(s, v);
        v = (f32 *)(self + 0x19A0);
        for (i = 0; i < 3; i++) s[3 + i] = s[i] - v[i] * 4.0f;
        if (B_002635D8(0x1EE9) == 0 && func_003FC2C8__002635D8(s, 0x4C03, 0, 0) != 0 && !(I_002635D8(0x1924) & 1)) {
            GO_002635D8(2);
            B_002635D8(0x1EDF) = 0;
            set_002635D8(s + 28, (f32 *)(self + 0x19AC));
            set_002635D8(s + 36, s + 28);
            set_002635D8(s + 40, up);
            if (func_0044A548__002635D8(s + 36, s + 40, 0.01f) != 0) {
                set_002635D8(s + 28, (f32 *)(self + 0x19A0));
                set_002635D8(s + 36, s + 28);
                set_002635D8(s + 44, up);
                func_0044A548__002635D8(s + 36, s + 44, 0.01f);
            }
            for (i = 0; i < 3; i++) s[36 + i] = s[6 + i] + up[i] * 0.5f;
            func_00448F88__002635D8(s + 48, s + 28, up, s + 36);
            func_0030C9E8__002635D8(ACTOR_002635D8, s + 48);
            if (play_002635D8(self, s + 36, "CROUCH_IDLE", 2, 0xA05) != 0) func_00314594__002635D8(ACTOR_002635D8, 0.0f);
            *(s32 *)(PHYS_002635D8 + 0xC) &= ~0x400;
            *(s32 *)(PHYS_002635D8 + 0xC) |= 0x200;
            *(s32 *)(PHYS_002635D8 + 0xC) |= 0x1000;
            func_002FCA18__002635D8(PHYS_002635D8, 1);
            ask_002635D8(ACTOR_002635D8, 0x520);
        } else {
            GO_002635D8(1);
            upright_002635D8(self, s + 28, s + 32);
        }
        func_003FC198__002635D8(s);
        break;
    case 4:
        GO_002635D8(4);
        if (*(s32 *)(PHYS_002635D8 + 0xC) & 0x80000) break;
        upright_002635D8(self, s, s + 4);
        fall_002635D8(self, s + 20);
        break;
    default:
        GO_002635D8(1);
        upright_002635D8(self, s, s + 4);
        break;
    }
    I_002635D8(0x1A6C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002635D8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641300);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641304);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641308);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_0064130C);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641310);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641314);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", jtbl_00641320);

/* m2c --context */
extern "C" void func_002684C4__00264D9C(void *, f32) __asm__("func_002684C4");
extern "C" void func_002705BC__00264D9C(void *) __asm__("func_002705BC");
extern "C" void func_0027FC1C__00264D9C(void *) __asm__("func_0027FC1C");
extern "C" void func_0028C05C__00264D9C(void *, f32) __asm__("func_0028C05C");
extern "C" void func_0028FBAC__00264D9C(void *, f32) __asm__("func_0028FBAC");
extern "C" M2C_UNK func_00265A04__00264D9C(void *, void *) __asm__("func_00265A04");
extern "C" M2C_UNK func_0026AA78__00264D9C(void *, void *) __asm__("func_0026AA78");
extern "C" M2C_UNK func_0026E01C__00264D9C(void *, void *) __asm__("func_0026E01C");
extern "C" M2C_UNK func_00293818__00264D9C(void *, void *) __asm__("func_00293818");

extern "C" void func_00264D9C(void *arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x18C4);
    switch (temp_2) {
    case 1:
        func_00265A04__00264D9C(arg0, arg0);
        return;
    case 2:
        func_002684C4__00264D9C(arg0, fparg0);
        return;
    case 3:
        func_00293818__00264D9C(arg0, arg0);
        return;
    case 4:
        func_0026AA78__00264D9C(arg0, arg0);
        return;
    case 5:
        func_0026E01C__00264D9C(arg0, arg0);
        return;
    case 6:
        func_0028C05C__00264D9C(arg0, fparg0);
        return;
    case 7:
        func_0028FBAC__00264D9C(arg0, fparg0);
        return;
    case 8:
        func_002705BC__00264D9C(arg0);
        return;
    case 9:
        func_0027FC1C__00264D9C(arg0);
        
    default:
        return;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00264E68(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__00264E68(s32, s32) __asm__("func_0026033C");
extern "C" void func_0028B180__00264E68(s32) __asm__("func_0028B180");
extern "C" void func_002E0894__00264E68(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__00264E68(void *) __asm__("func_0030AD58");
extern "C" struct V3_00264E68 { f32 x, y, z;
  V3_00264E68() {}
  V3_00264E68(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00264E68 operator-(const V3_00264E68 &o) const { return V3_00264E68(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" void func_00264E68(void *arg0, s32 arg1) {
    u8 temp_3_2;
    u8 temp_3_4;
    void *temp_10;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1FD8) = 1;
        temp_10 = arg0 + 0x18CC;
        M2C_FIELD(arg0, f32 *, 0x1F64) = (f32) M2C_FIELD(arg0, f32 *, 0x18CC);
        temp_9 = arg0 + 0x1F64;
        temp_2 = arg0 + 0x18D8;
        temp_3 = arg0 + 0x1F70;
        M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
        M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1F70) = (f32) M2C_FIELD(arg0, f32 *, 0x18D8);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(temp_9, s32 *, 0x48) = (s32) M2C_FIELD(temp_10, s32 *, 0x48);
        M2C_FIELD(temp_9, s32 *, 0x50) = (s32) M2C_FIELD(temp_10, s32 *, 0x50);
        M2C_FIELD(temp_9, s32 *, 0x4C) = (s32) M2C_FIELD(temp_10, s32 *, 0x4C);
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0x192C);
        if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x1FC4)) {
            M2C_FIELD(arg0, u8 *, 0x1FC4) = temp_3_2;
        }
        temp_18 = arg0 + 0x18E4;
        temp_2_2 = arg0 + 0x1F7C;
        temp_4 = arg0 + 0x18F0;
        M2C_FIELD(arg0, f32 *, 0x1F7C) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
        temp_3_3 = arg0 + 0x1F88;
        temp_5 = arg0 + 0x18FC;
        temp_6 = arg0 + 0x1F94;
        temp_7 = arg0 + 0x1908;
        temp_8 = arg0 + 0x1FA0;
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1F88) = (f32) M2C_FIELD(arg0, f32 *, 0x18F0);
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
        M2C_FIELD(temp_9, s32 *, 0x58) = (s32) M2C_FIELD(temp_10, s32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x1F94) = (f32) M2C_FIELD(arg0, f32 *, 0x18FC);
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1FA0) = (f32) M2C_FIELD(arg0, f32 *, 0x1908);
        M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
        M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
        temp_3_4 = M2C_FIELD(arg0, u8 *, 0x192D);
        if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x1FC5)) {
            M2C_FIELD(arg0, u8 *, 0x1FC5) = temp_3_4;
        }
        M2C_FIELD(arg0, f32 *, 0x1FCC) = 1.0f;
        temp_2_3 = func_0013E0E4__00264E68(arg0);
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__00264E68(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        V3_00264E68 v3d = *(V3_00264E68 *)((char *)temp_2_4 + 48) - *(V3_00264E68 *)((char *)arg0 + 6372);
        M2C_FIELD(arg0, f32 *, 0x1FD0) = (f32) ((EE_DIV(EE_SQRT(v3d.lenSq()), M2C_FIELD(arg0, f32 *, 0x1FD4))) + 1.0f);
    }
    temp_2_6 = arg0 + 0x18E4;
    temp_3_5 = arg0 + 0x1F4C;
    M2C_FIELD(arg0, f32 *, 0x1F4C) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E3C) = 0;
    func_002E0894__00264E68(M2C_FIELD(arg0, void **, 0x1CDC));
    M2C_FIELD(arg0, s8 *, 0x1F14) = 0;
    temp_3_6 = arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_3_6, s32 *, 4);
    M2C_FIELD(temp_3_6, s32 *, 4) = 9;
    func_0026033C__00264E68((s32) arg0, 2);
    func_0026033C__00264E68((s32) arg0, 0xA);
    func_0026033C__00264E68((s32) arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x1F32) = 0;
    func_0028B180__00264E68((s32) arg0);
    func_0026033C__00264E68((s32) arg0, 3);
    M2C_FIELD(arg0, s8 *, 0x1EFC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B08) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F03) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EED) = 0;
    temp_3_7 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x1EC)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0x1E8)) != 0) {
        temp_2_7 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2_7, void (**)(void *), 0xC4)(arg0 + M2C_FIELD(temp_2_7, s16 *, 0xC0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00264E68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__00265120(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__00265120(void *) __asm__("func_0030AD58");
extern "C" void func_003FCC74__00265120(void *) __asm__("func_003FCC74");
extern "C" s32 func_003FC2C8__00265120(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FC198__00265120(void *) __asm__("func_003FC198");
extern "C" void func_00302924__00265120(void *, void *) __asm__("func_00302924");
extern "C" void func_004141F0__00265120(void *, void *, f32) __asm__("func_004141F0");
extern "C" f32 func_00584030__00265120(f32) __asm__("func_00584030");
extern "C" void func_00214CD8__00265120(void *, f32, f32, f32, f32, f32, f32) __asm__("func_00214CD8");
extern "C" void func_00292FF4__00265120(void *, void *) __asm__("func_00292FF4");
extern "C" void func_00214E88__00265120(void *, void *, void *, void *, void *) __asm__("func_00214E88");
extern "C" s32 func_0025D384__00265120(void *, void *) __asm__("func_0025D384");
extern "C" s32 func_002162D4__00265120(void *, void *, void *, void *, void *, void *, void *, void *) __asm__("func_002162D4");
extern "C" void func_00302A60__00265120(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__00265120(void *, void *) __asm__("func_00302DFC");
extern "C" void func_0030368C__00265120(void *, void *) __asm__("func_0030368C");
extern "C" void func_00264E68__00265120(void *, s32) __asm__("func_00264E68");
extern "C" f32 D_00683080__00265120[] __asm__("D_00683080");
extern "C" f32 D_00683090__00265120[] __asm__("D_00683090");
extern "C" f32 D_006830A0__00265120[] __asm__("D_006830A0");
extern "C" f32 D_005E54A4__00265120 __asm__("D_005E54A4");
extern "C" f32 D_00641368__00265120 __asm__("D_00641368");
extern "C" f32 D_0064136C__00265120 __asm__("D_0064136C");
extern "C" f32 D_00641370__00265120 __asm__("D_00641370");
extern "C" f32 D_00641374__00265120 __asm__("D_00641374");
extern "C" f32 D_00641378__00265120 __asm__("D_00641378");
extern "C" f32 D_0064137C__00265120 __asm__("D_0064137C");
extern "C" f32 D_00641380__00265120 __asm__("D_00641380");
extern "C" f32 D_00641384__00265120 __asm__("D_00641384");
extern "C" f32 D_00641388__00265120 __asm__("D_00641388");

static inline f32 *matrix_00265120(u8 *self) {
    u8 *o = func_0013E0E4__00265120(self);
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00265120(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *body_00265120(u8 *self) {
    u8 *o = func_0013E0E4__00265120(self);
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(o + *(s16 *)(vt + 0x230));
}
static inline void set_00265120(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
extern "C" s32 func_00265120(u8 *self, s32 how) {
    struct {
        f32 ray[28];
        f32 v[4];
        f32 off[4];
        f32 arc[8];
        f32 at[4];
        f32 aim[4];
        f32 w[4];
        f32 e[4];
        f32 nrm[4];
        f32 down[4];
        f32 lo, hi;
        s32 best;
        f32 dist;
    } f;
    f32 *line = (f32 *)(self + 0x18CC);
    f32 *m;
    f32 speed, reach, area;
    s32 sweep, hit;
    u8 *b;

    if (*(f32 *)(self + 0x1E3C) < *(f32 *)(self + 0x1E4C)) return 0;
    set_00265120(f.ray, D_006830A0__00265120);
    set_00265120(f.ray + 3, D_006830A0__00265120);
    set_00265120(f.ray + 6, D_006830A0__00265120);
    set_00265120(f.ray + 9, D_00683090__00265120);
    set_00265120(f.ray + 12, D_006830A0__00265120);
    set_00265120(f.ray + 15, D_00683090__00265120);
    ((s32 *)f.ray)[18] = 0;
    ((s32 *)f.ray)[19] = 0;
    ((s32 *)f.ray)[20] = 0;
    ((s32 *)f.ray)[22] = 0;
    ((s32 *)f.ray)[23] = 0;
    ((s32 *)f.ray)[24] = 0;
    if (*(s8 *)(self + 0x1FDA) != 0) how = 0;
    sweep = *(s32 *)(self + 0x18C4) != 1;
    m = matrix_00265120(self);
    f.off[0] = D_00683080__00265120[0] * D_00641368__00265120;
    f.off[1] = D_00683080__00265120[1] * D_00641368__00265120;
    f.off[2] = D_00683080__00265120[2] * D_00641368__00265120;
    set_00265120(f.ray, m + 12);
    f.v[0] = f.ray[0] - f.off[0];
    f.v[1] = f.ray[1] - f.off[1];
    f.v[2] = f.ray[2] - f.off[2];
    set_00265120(f.ray + 3, f.v);
    speed = *(f32 *)(self + 0x1F58);
    if (func_003FC2C8__00265120(f.ray, 3, 0, 0) != 0) speed = *(f32 *)(self + 0x1F5C);
    b = body_00265120(self);
    func_00302924__00265120(f.v, b);
    f.v[1] = 0.0f;
    f.v[0] *= D_0064136C__00265120;
    f.v[2] *= D_0064136C__00265120;
    func_004141F0__00265120(&f.lo, &f.hi, speed);
    reach = *(f32 *)(self + 0x1F60) + EE_SQRT(f.v[0] * f.v[0] + f.v[1] * f.v[1] + f.v[2] * f.v[2]);
    area = reach * reach * D_00641374__00265120;
    speed = func_00584030__00265120(D_00641370__00265120);
    func_00214CD8__00265120(f.arc, f.hi, f.lo, reach, D_00641378__00265120, area, speed);
    func_00292FF4__00265120(f.at, self);
    *(s8 *)(self + 0x192C) = 0;
    *(s8 *)(self + 0x192D) = 0;
    ((s32 *)line)[22] = 0;
    ((s32 *)line)[23] = 0;
    ((s32 *)line)[19] = 0;
    set_00265120(line + 9, D_00683090__00265120);
    set_00265120(line + 6, D_006830A0__00265120);
    set_00265120(line + 12, D_006830A0__00265120);
    set_00265120(line + 15, D_00683090__00265120);
    ((s32 *)line)[18] = 0;
    ((s32 *)line)[20] = 0;
    if (*(s8 *)(self + 0x192E) != 0) func_003FCC74__00265120(line);
    b = func_0013E0E4__00265120(self);
    func_00214E88__00265120(f.arc, b, f.at, f.v, f.aim);
    m = matrix_00265120(self);
    set_00265120(line, m + 12);
    if (*(s8 *)(self + 0x18C9) != 0) {
        set_00265120(line + 3, f.aim);
    } else {
        f.e[2] = reach * D_00683080__00265120[2];
        f.e[0] = reach * D_00683080__00265120[0];
        f.e[1] = reach * D_00683080__00265120[1];
        f.w[2] = line[2] + f.e[2];
        f.w[0] = line[0] + f.e[0];
        f.w[1] = line[1] + f.e[1];
        set_00265120(line + 3, f.w);
    }
    hit = 0;
    if (func_003FC2C8__00265120(line, 0x4C03, 0, 0) != 0) {
        if (((*(s32 *)(self + 0x1924) ^ 1) & 1) != 0 || D_0064137C__00265120 < line[10]) hit = func_0025D384__00265120(self, line) != 0;
    }
    f.best = 0;
    f.dist = D_00641380__00265120;
    if (!hit) {
        if (sweep) {
            b = func_0013E0E4__00265120(self);
            hit = func_002162D4__00265120(f.arc, b, f.at, f.v, f.w, f.nrm, &f.best, &f.dist);
            if (hit) {
                ((s32 *)line)[19] = 0;
                set_00265120(line + 6, f.w);
                set_00265120(line + 9, f.nrm);
            }
        }
        if (!hit) {
            func_003FC198__00265120(f.ray);
            return 0;
        }
    }
    b = body_00265120(self);
    func_00302924__00265120(f.w, b);
    if (f.w[1] < D_00641384__00265120) {
        f32 fall, give, mass, push;
        func_00302A60__00265120(b, f.w, 0);
        func_00302DFC__00265120(b, D_006830A0__00265120);
        set_00265120((f32 *)(b + 0x44), D_006830A0__00265120);
        mass = 0.0f < *(f32 *)(b + 0xCC) ? *(f32 *)(b + 0xC8) : *(f32 *)(b + 0xC4);
        fall = f.w[1] * D_0064136C__00265120;
        give = (fall - D_005E54A4__00265120 * *(f32 *)(b + 0x10) * mass * D_00641388__00265120) * *(f32 *)(self + 0x1C68);
        fall -= give;
        fall = (fall + fall) * D_00641374__00265120;
        mass = 0.0f < *(f32 *)(b + 0xCC) ? *(f32 *)(b + 0xC8) : *(f32 *)(b + 0xC4);
        push = EE_DIV(fall, mass * *(f32 *)(b + 0x10) * D_005E54A4__00265120);
        b = body_00265120(self);
        f.down[0] = -D_00683080__00265120[0];
        f.down[2] = -D_00683080__00265120[2];
        f.down[1] = -D_00683080__00265120[1];
        f.e[0] = push * f.down[0];
        f.e[2] = push * f.down[2];
        f.e[1] = push * f.down[1];
        func_0030368C__00265120(b, f.e);
    }
    func_00264E68__00265120(self, how);
    func_003FC198__00265120(f.ray);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00265120);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.99 */
extern "C" void **func_0013E0E4__0026589C(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_002F77B4__0026589C(s32, M2C_UNK, s32, f32, s32, f32) __asm__("func_002F77B4");
extern "C" s32 func_002FB3D4__0026589C(s32) __asm__("func_002FB3D4");
extern "C" M2C_UNK func_0030AD58__0026589C(void **) __asm__("func_0030AD58");

extern "C" void func_0026589C(void *arg0) {
    f32 temp_f20;
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_17;
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_2 = func_0013E0E4__0026589C(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0026589C(temp_2);
    }
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x1C44) - M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
    temp_2_2 = func_0013E0E4__0026589C(arg0);
    temp_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5) != 0) {
        var_f20 = (EE_DIV(temp_f20, M2C_FIELD(arg0, f32 *, 0x1C48)) * 0.7f) + 0.3f;
        if (var_f20 < 0.3f) {
            var_f20 = 0.3f;
        } else if (var_f20 > 1.0f) {
            var_f20 = 1.0f;
        }
        temp_2_3 = func_0013E0E4__0026589C(arg0);
        temp_3_2 = *temp_2_3;
        var_17 = 0;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x22C)((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = *temp_2_3;
            var_17 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x234)((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x230));
        }
        temp_3_4 = *temp_2_3;
        temp_16 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x24)((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x20));
        if (var_17 != 0) {
            var_2 = func_002FB3D4__0026589C(var_17);
        } else {
            var_2 = -1;
        }
        func_002F77B4__0026589C(temp_16, 6, var_2, var_f20, (s32)0, (f32)0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026589C);
#endif
