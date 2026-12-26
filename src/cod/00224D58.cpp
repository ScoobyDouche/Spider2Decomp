#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 0.80 */
extern "C" s32 func_001C8B68__00224D58(void *, s64 *, s64 *, s32) __asm__("func_001C8B68");
extern "C" void func_003B2608__00224D58(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0044B994__00224D58(s32, s32) __asm__("func_0044B994");
extern "C" void func_00457A7C__00224D58(s64 *) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00224D58(s64 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00457E14__00224D58(...) __asm__("func_00457E14");
extern "C" void func_00457E60__00224D58(s64 *, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00608D78__00224D58 __asm__("D_00608D78");
extern "C" M2C_UNK D_00638568__00224D58 __asm__("D_00638568");
extern "C" M2C_UNK D_00639E70__00224D58 __asm__("D_00639E70");
extern "C" M2C_UNK D_00639E80__00224D58 __asm__("D_00639E80");

extern "C" s32 func_00224D58(void *arg0, s64 *arg1, s64 *arg2, s32 arg3) {
    s64 sp[2];
    s64 sp10[2];
    s64 sp20[2];
    s64 sp30[4];
    s32 temp_16;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    void *temp_17;
    void *temp_2;
    void *temp_3;

    func_00457A7C__00224D58(sp);
    func_00457A7C__00224D58(sp10);
    if (arg3 != 0) {
        goto block_4;
    }
    temp_17 = M2C_FIELD(func_0044B994__00224D58(M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xCC)), void **, 0x14);
    if (temp_17 == NULL) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(temp_17, void **, 4);
    M2C_FIELD(temp_2, M2C_UNK (**)(s64 *, void *, M2C_UNK *, M2C_UNK), 0x2C)(sp20, temp_17 + M2C_FIELD(temp_2, s16 *, 0x28), &D_00638568__00224D58, 0);
    func_00457E14__00224D58(sp, sp20);
    func_00457DD0__00224D58(sp20, 2);
    temp_3 = M2C_FIELD(temp_17, void **, 4);
    func_00457E60__00224D58(sp10, *((M2C_UNK *)((u8 *)&D_00608D78__00224D58 + (M2C_FIELD(temp_3, s32 (**)(void *), 0x1C)(temp_17 + M2C_FIELD(temp_3, s16 *, 0x18)) * 4))));
block_3:
block_4:
    func_003B2608__00224D58(sp30, &D_00639E70__00224D58, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp30;
loop_5:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_5;
    }
    var_2 = 1;
block_8:
    if (var_2 == 0) {
        goto block_12;
    }
    var_5_2 = sp;
    goto block_21;
block_10:
    var_2 = 0;
    goto block_8;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__00224D58(sp20, &D_00639E80__00224D58, 0x33);
    var_6 = 0;
    var_5_3 = arg1;
    var_4_2 = sp20;
loop_13:
    var_6 += 1;
    if (*var_5_3 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_3 += 1;
    if (var_6 < 4U) {
        goto loop_13;
    }
    var_2_2 = 1;
block_16:
    if (var_2_2 == 0) {
        goto block_18;
    }
    goto block_20;
block_18:
    temp_16 = func_001C8B68__00224D58(arg0, arg1, arg2, arg3);
    func_00457DD0__00224D58(sp10, 2);
    func_00457DD0__00224D58(sp, 2);
    return temp_16;
block_20:
    var_5_2 = sp10;
block_21:
    func_00457E14__00224D58(arg2, var_5_2, var_6);
    func_00457DD0__00224D58(sp10, 2);
    func_00457DD0__00224D58(sp, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00224D58);
#endif

/* m2c --context */
extern "C" void func_001D78F0__00224F74(void *, void *) __asm__("func_001D78F0");
extern "C" void func_003E2E54__00224F74(void *) __asm__("func_003E2E54");
extern "C" void func_00224F74(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D78F0__00224F74(arg0, (void *) arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x400), 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_003E2E54__00224F74(M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)));
}

/* m2c --context */
extern "C" void func_00104D80__00224FE0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__00224FE0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_00224FE0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D7B8C__00224FE0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00224FE0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x400), 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_001D6E20__00225050(void *, f32) __asm__("func_001D6E20");
extern "C" M2C_UNK func_002250F4__00225050(void *, f32) __asm__("func_002250F4");

extern "C" void func_00225050(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_16;
    s32 temp_3_2;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xB8);
    temp_3_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_3_2;
    if (temp_3_2 != temp_16) {
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = 4;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        func_002250F4__00225050(arg0, fparg0);
    }
    func_001D6E20__00225050(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225050);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_00319CA8__002250F4(void *, s32) __asm__("func_00319CA8");
extern "C" u8 *func_0044B994__002250F4(void *, s32) __asm__("func_0044B994");
extern "C" void func_0030CCD8__002250F4(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_0030AD58__002250F4(void *) __asm__("func_0030AD58");
extern "C" void func_00457AD8__002250F4(void *, s32, void *, void *) __asm__("func_00457AD8");
extern "C" void func_00457AB0__002250F4(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002250F4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_003F7C5C__002250F4(s32, void *, s32, f32) __asm__("func_003F7C5C");
extern "C" void func_0010423C__002250F4(void *, s32) __asm__("func_0010423C");
extern "C" void func_00225944__002250F4(void *, void *) __asm__("func_00225944");
extern "C" s32 func_00103540__002250F4(void *, void *) __asm__("func_00103540");
extern "C" void func_001037B4__002250F4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00105170__002250F4(void *, void *, f32) __asm__("func_00105170");
extern "C" void func_00226734__002250F4(void *) __asm__("func_00226734");
extern "C" f32 *func_00159BD0__002250F4(void *) __asm__("func_00159BD0");
extern "C" s32 func_00302E54__002250F4(void *) __asm__("func_00302E54");
extern "C" void func_003FC198__002250F4(void *) __asm__("func_003FC198");
extern "C" u8 *D_00608314__002250F4 __asm__("D_00608314");
extern "C" f32 D_00682990__002250F4[] __asm__("D_00682990");
extern "C" f32 D_006829A0__002250F4[] __asm__("D_006829A0");
extern "C" u8 D_00682CC8__002250F4[] __asm__("D_00682CC8");
extern "C" u8 D_00639E90__002250F4[] __asm__("D_00639E90");
extern "C" f32 D_00639ECC__002250F4 __asm__("D_00639ECC");
extern "C" f32 D_00639ED0__002250F4 __asm__("D_00639ED0");
extern "C" f32 D_00639ED4__002250F4 __asm__("D_00639ED4");
extern "C" f32 D_00639ED8__002250F4 __asm__("D_00639ED8");
extern "C" f32 D_00639EDC__002250F4 __asm__("D_00639EDC");
extern "C" f32 D_00639EE0__002250F4 __asm__("D_00639EE0");
extern "C" f32 D_00639EE4__002250F4 __asm__("D_00639EE4");

static inline u8 *own_002250F4(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}
static inline u8 *body_002250F4(u8 *self) {
    u8 *o = own_002250F4(self, 0x68);
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(o + *(s16 *)(vt + 0x230));
}
static inline s32 kind_002250F4(u8 *stop) {
    u8 *vt = *(u8 **)(stop + 4);
    return ((s32 (*)(void *))*(u32 *)(vt + 0x1C))(stop + *(s16 *)(vt + 0x18));
}
static inline f32 *place_002250F4(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002250F4(o);
    return *(f32 **)(o + 0x30) + 12;
}
static inline u8 *node_002250F4(u8 *self) { return func_0044B994__002250F4(*(void **)(self + 0xB8), *(s32 *)(self + 0xCC)); }
static inline void next_002250F4(u8 *self) {
    *(s32 *)(self + 0xC0) = 4;
    *(s32 *)(self + 0xCC) += 1;
}
static inline void put_002250F4(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
extern "C" void func_002250F4(u8 *self, f32 dt) {
    struct {
        f32 d[4];
        s32 text[4];
        f32 ray[28];
        u8 tint[4];
        s32 busy;
    } f __attribute__((aligned(16)));
    f32 *home = (f32 *)(self + 0xE0);
    f32 *a;
    f32 *b;
    u8 *stop;
    u8 *o;
    u8 *vt;
    f32 t;
    s32 done;

    t = *(f32 *)(self + 0xDC) - dt;
    *(f32 *)(self + 0xDC) = t;
    if (t < 0.0f) *(f32 *)(self + 0xDC) = 0.0f;
    if (*(f32 *)(self + 0xDC) <= 0.0f) {
        own_002250F4(self, 0x18);
        func_00319CA8__002250F4(own_002250F4(self, 0x68), 1);
        o = own_002250F4(self, 0x68);
        func_0030CCD8__002250F4(o, node_002250F4(self));
        next_002250F4(self);
        *(f32 *)(self + 0xDC) = D_00639ECC__002250F4;
    }
    a = place_002250F4(own_002250F4(self, 0x68));
    f.d[0] = a[0] - home[0];
    f.d[1] = a[1] - home[1];
    f.d[2] = a[2] - home[2];
    if (D_00639ED0__002250F4 < f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2]) {
        a = place_002250F4(own_002250F4(self, 0x68));
        put_002250F4(home, a);
        *(f32 *)(self + 0xDC) = D_00639ECC__002250F4;
    }
    if (*(s32 *)(self + 0xCC) >= *(u16 *)(*(u8 **)(self + 0xB8) + 0x24)) {
        func_00457AD8__002250F4(f.d, 0, D_00639E90__002250F4, *(void **)(self + 0xB8));
        func_00457AB0__002250F4(f.text, *(s32 *)f.d, -1);
        f.tint[0] = 0;
        f.tint[3] = 0xFF;
        f.tint[2] = 0xFF;
        f.tint[1] = 0;
        func_003F7C5C__002250F4(*(s32 *)(D_00608314__002250F4 + 0x78), f.text, *(s32 *)f.tint, D_00639ED4__002250F4);
        func_0010423C__002250F4(own_002250F4(self, 0x60), 0);
        func_00457DD0__002250F4(f.d, 2);
        return;
    }
    *(f32 *)(self + 0xC8) += dt;
    switch (*(s32 *)(self + 0xC0)) {
    case 4:
        func_00225944__002250F4(self, node_002250F4(self));
        break;
    case 5:
        f.busy = 0;
        if (func_00103540__002250F4(own_002250F4(self, 0x60), &f.busy) == 0) break;
        if (f.busy != 0) {
            next_002250F4(self);
            break;
        }
        *(s32 *)(self + 0xD4) += 1;
        if (*(s32 *)(self + 0xD4) < 0x10) {
            o = own_002250F4(self, 0x60);
            func_001037B4__002250F4(o, *(u8 **)(own_002250F4(self, 0x60) + 0x44) + 0xC4, *(s32 *)(self + 0xD8), 1, 0, D_00639ED8__002250F4);
        } else {
            func_00319CA8__002250F4(own_002250F4(self, 0x68), 1);
            o = own_002250F4(self, 0x68);
            func_0030CCD8__002250F4(o, *(u8 **)(own_002250F4(self, 0x60) + 0x44) + 0xC4);
        }
        break;
    case 6:
    case 7:
        done = 0;
        stop = *(u8 **)(node_002250F4(self) + 0x14);
        if (stop != 0 && (kind_002250F4(stop) == 1 || kind_002250F4(stop) == 2)) {
            t = *(f32 *)(stop + 8);
            if (kind_002250F4(stop) == 2) t += *(f32 *)(stop + 0x28);
            if (t <= *(f32 *)(self + 0xC8)) done = 1;
        }
        if (*(f32 *)(self + 0xC8) < D_00639EDC__002250F4) {
            o = node_002250F4(self);
            func_00105170__002250F4(own_002250F4(self, 0x60), o, D_00639EE0__002250F4);
        }
        if (done == 0) {
            if (*(s32 *)(self + 0xC) == 0 && kind_002250F4(stop) == 2) {
                *(s32 *)(self + 0xD0) = 0;
                func_00226734__002250F4(self);
            }
            if (*(s32 *)(self + 0xC) != 0) break;
        }
        if (*(s32 *)(self + 0xC) != 0) {
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, void *, s32))*(u32 *)(vt + 0x24))(f.d, self + *(s16 *)(vt + 0x20), *(s32 *)(self + 0xD0));
        }
        *(s32 *)(self + 0xD0) = 0;
        func_00226734__002250F4(self);
        next_002250F4(self);
        break;
    case 8:
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0xC))(self + *(s16 *)(vt + 8), *(s32 *)(self + 0xD0)) != 0) break;
        *(s32 *)(self + 0xD0) = 0;
        func_00226734__002250F4(self);
        next_002250F4(self);
        break;
    case 9:
        if (*(s32 *)(self + 0xC) != 0) break;
        *(s32 *)(self + 0xD0) = 0;
        next_002250F4(self);
        break;
    case 10:
        stop = *(u8 **)(node_002250F4(self) + 0x14);
        a = (f32 *)node_002250F4(self);
        b = func_00159BD0__002250F4(self);
        put_002250F4(f.ray, a);
        put_002250F4(f.ray + 3, b);
        put_002250F4(f.ray + 6, D_006829A0__002250F4);
        put_002250F4(f.ray + 9, D_00682990__002250F4);
        put_002250F4(f.ray + 12, D_006829A0__002250F4);
        put_002250F4(f.ray + 15, D_00682990__002250F4);
        ((s32 *)f.ray)[18] = 0;
        ((s32 *)f.ray)[19] = 0;
        ((s32 *)f.ray)[20] = 0;
        ((s32 *)f.ray)[22] = 0;
        ((s32 *)f.ray)[23] = 0;
        ((s32 *)f.ray)[24] = 0;
        a = (f32 *)node_002250F4(self);
        b = func_00159BD0__002250F4(self);
        f.d[0] = a[0] - b[0];
        f.d[1] = a[1] - b[1];
        f.d[2] = a[2] - b[2];
        t = f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2];
        if (t <= *(f32 *)(stop + 0x10) || func_00302E54__002250F4(body_002250F4(self)) != 0) {
            next_002250F4(self);
        } else if (t <= *(f32 *)(stop + 0xC)) {
            f32 k;
            if (0.0f < t) {
                k = EE_RSQRT(D_00639EE4__002250F4, t);
                f.d[0] *= k;
                f.d[1] *= k;
                f.d[2] *= k;
            }
            k = *(f32 *)(stop + 8) * dt;
            f.d[0] *= k;
            f.d[1] *= k;
            f.d[2] *= k;
            o = body_002250F4(self);
            vt = *(u8 **)o;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), f.d, 0, D_00682CC8__002250F4, 0);
        }
        func_003FC198__002250F4(f.ray);
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_002250F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__00225944(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00225B5C__00225944(void *, void *) __asm__("func_00225B5C");
extern "C" void func_00225D54__00225944(void *, void *) __asm__("func_00225D54");
extern "C" void func_00226024__00225944(void *, void *) __asm__("func_00226024");
extern "C" void func_00226158__00225944(void *, void *) __asm__("func_00226158");
extern "C" void func_002266D4__00225944(void *, s32) __asm__("func_002266D4");
extern "C" void func_00225944(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    temp_16 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_16 != NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    goto block_28;
block_2:
    temp_3_2 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        goto block_6;
    }
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x18)) == 1) {
        goto block_9;
    }
block_6:
    if (M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s16 *, 0x18)) == 2) {
        goto block_9;
    }
    temp_3_3 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x18)) == 4) {
        goto block_9;
    }
    temp_3_4 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_4, s16 *, 0x18)) != 0) {
        goto block_10;
    }
block_9:
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0xD0));
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
block_10:
    temp_3_5 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_5, s16 *, 0x18)) == 1) {
        goto block_12;
    }
    temp_3_6 = M2C_FIELD(temp_16, void **, 4);
    goto block_14;
block_12:
    func_00225B5C__00225944(arg0, arg1);
    goto block_29;
block_14:
    if (M2C_FIELD(temp_3_6, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_6, s16 *, 0x18)) == 2) {
        goto block_16;
    }
    temp_3_7 = M2C_FIELD(temp_16, void **, 4);
    goto block_18;
block_16:
    func_00225D54__00225944(arg0, arg1);
    goto block_29;
block_18:
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_7, s16 *, 0x18)) == 4) {
        goto block_20;
    }
    temp_3_8 = M2C_FIELD(temp_16, void **, 4);
    goto block_22;
block_20:
    func_00226024__00225944(arg0, arg1);
    goto block_29;
block_22:
    if (M2C_FIELD(temp_3_8, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_8, s16 *, 0x18)) == 0) {
        goto block_24;
    }
    temp_3_9 = M2C_FIELD(temp_16, void **, 4);
    goto block_26;
block_24:
    func_00226158__00225944(arg0, arg1);
    goto block_29;
block_26:
    if (M2C_FIELD(temp_3_9, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_9, s16 *, 0x18)) != 3) {
        goto block_30;
    }
    func_002266D4__00225944(arg0, (s32) arg1);
    goto block_29;
block_28:
    func_001037B4__00225944(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), arg1, M2C_FIELD(arg0, s32 *, 0xD8), 1, 0, 2.5f);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 5;
block_29:
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225944);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00224D58", D_00639F10);
