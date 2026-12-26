#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0020260C__00202F14(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" f32 D_00638C54__00202F14 __asm__("D_00638C54");

extern "C" void func_00202F14(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    func_0020260C__00202F14(arg0, (void *) arg1, (void *) arg2, 0);
    M2C_FIELD(arg0, s32 *, 0x68) = arg3;
    temp_2 = arg0 + 0x6C;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    temp_f1 = M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x6C);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = D_00638C54__00202F14 / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x78) = fparg0;
    if (M2C_FIELD(arg0, s32 *, 0x68) < 2) {
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x84) = fparg2;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x91) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_00202F14);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00202F14", D_00638C54);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_001596C4__00203034(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__00203034(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__00203034(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__00203034(void *) __asm__("func_003108AC");
extern "C" void func_0039C9A4__00203034(void *, void *, void *) __asm__("func_0039C9A4");
extern "C" void func_0039CC9C__00203034(void *, void *, void *) __asm__("func_0039CC9C");
extern "C" s32 func_00439C14__00203034(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" void func_00449214__00203034(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__00203034(void *, void *, f32) __asm__("func_004496C0");
extern "C" f32 D_00638C68__00203034 __asm__("D_00638C68");
extern "C" f32 D_00638C6C__00203034 __asm__("D_00638C6C");
extern "C" f32 D_00638C70__00203034 __asm__("D_00638C70");
extern "C" f32 D_00638C74__00203034 __asm__("D_00638C74");
extern "C" f32 D_00682AA0__00203034[] __asm__("D_00682AA0");
extern "C" f32 D_006829A0__00203034[] __asm__("D_006829A0");
extern "C" s32 D_005E26C0__00203034 __asm__("D_005E26C0");
extern "C" s32 D_005E26BC__00203034 __asm__("D_005E26BC");
extern "C" f32 D_005E26C8__00203034[] __asm__("D_005E26C8");
extern "C" f32 D_005E26D8__00203034[] __asm__("D_005E26D8");

static inline f32 *matrix_00203034(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00203034(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *actor_00203034(u8 *self) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
}
static inline s32 has_00203034(u8 *o, s32 what) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), what);
}
static inline void unit_00203034(f32 *v, f32 *eps, f32 *one) {
    f32 d2 = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (*eps < d2) {
        f32 k = EE_RSQRT(*one, d2);
        v[0] *= k;
        v[1] *= k;
        v[2] *= k;
    }
}
extern "C" s32 func_00203034(u8 *self, f32 dt) {
    struct {
        f32 aim[4];
        f32 dir[4];
        f32 rot[16];
        f32 turned[4];
        f32 out[4];
        f32 to[4];
        f32 far[4];
        f32 hit[4];
        f32 end[4];
    } f;
    u8 *gun;
    f32 *at = (f32 *)(self + 0x38);
    s32 res;

    func_001596C4__00203034(self, dt);
    if ((*(s32 *)(actor_00203034(self) + 0x68) & 0x4000000) ||
        (has_00203034(actor_00203034(self), 7) != 0 && *(s8 *)(self + 0x90) == 0)) {
        u8 *a = actor_00203034(self);
        *(s32 *)(a + 0x68) &= 0xFBFFFFFF;
        *(s8 *)(self + 0x90) = 1;
    }
    if (*(s8 *)(self + 0x90) != 0) {
        f32 t = *(f32 *)(self + 0x84) - dt;
        *(f32 *)(self + 0x84) = t;
        if (t <= 0.0f) {
            t = *(f32 *)(self + 0x7C) - dt;
            *(f32 *)(self + 0x7C) = t;
            if (t < 0.0f) *(f32 *)(self + 0x7C) = 0.0f;
            if (*(f32 *)(self + 0x7C) <= 0.0f) {
                f32 speed;
                f32 *v;
                s32 n;

                *(f32 *)(self + 0x7C) = *(f32 *)(self + 0x80);
                gun = *(u8 **)(self + 0x44);
                v = (f32 *)(gun + 0x378);
                f.aim[0] = v[0];
                f.aim[1] = v[1];
                f.aim[2] = v[2];
                speed = *(f32 *)(gun + 0x384);
                if (*(s8 *)(self + 0x66) == 0) {
                    f32 *from = func_00159BD0__00203034(self);
                    f32 dx = at[0] - from[0];
                    f32 dy = at[1] - from[1];
                    f32 dz = at[2] - from[2];
                    v = (f32 *)(self + 0x2C);
                    f.dir[2] = dz;
                    v[0] = dx;
                    f.dir[0] = dx;
                    f.dir[1] = dy;
                    v[1] = dy;
                    v[2] = dz;
                    unit_00203034(v, &D_00638C68__00203034, &D_00638C6C__00203034);
                }
                if (*(s8 *)(self + 0x91) != 0) {
                    func_0039CC9C__00203034(f.dir, *(void **)(self + 0x44), f.aim);
                } else if (*(s8 *)(self + 0x65) != 0) {
                    f.dir[0] = *(f32 *)(self + 0x2C);
                    f.dir[1] = *(f32 *)(self + 0x30);
                    f.dir[2] = *(f32 *)(self + 0x34);
                } else {
                    func_0039CC9C__00203034(f.dir, *(void **)(self + 0x44), self + 0x2C);
                }
                n = 1;
                if (*(f32 *)(self + 0x80) <= D_00638C70__00203034) n = *(s32 *)(self + 0x68);
                if (n > 0) {
                    f32 reach = D_00638C74__00203034;
                    do {
                        u8 *vt;
                        u8 *who;
                        s32 i, flags;

                        for (i = 0; i < 16; i++) f.rot[i] = D_00682AA0__00203034[i];
                        func_004496C0__00203034(f.rot, self + 0x6C, *(f32 *)(self + 0x88));
                        *(f32 *)(self + 0x88) += *(f32 *)(self + 0x8C);
                        func_00449214__00203034(f.turned, f.rot, f.dir);
                        if (*(s8 *)(self + 0x65) != 0 || *(s8 *)(self + 0x91) != 0) {
                            func_0039C9A4__00203034(f.out, *(void **)(self + 0x44), f.turned);
                        } else {
                            f.out[0] = f.turned[0];
                            f.out[1] = f.turned[1];
                            f.out[2] = f.turned[2];
                        }
                        v = (f32 *)(*(u8 **)(self + 0x44) + 0x378);
                        v[0] = f.out[0];
                        v[1] = f.out[1];
                        v[2] = f.out[2];
                        unit_00203034(v, &D_00638C68__00203034, &D_00638C6C__00203034);
                        *(f32 *)(*(u8 **)(self + 0x44) + 0x384) = *(f32 *)(self + 0x48);
                        D_005E26C0__00203034 = *(s32 *)(self + 0x4C);
                        D_005E26C8__00203034[0] = at[0];
                        D_005E26C8__00203034[1] = at[1];
                        D_005E26C8__00203034[2] = at[2];
                        D_005E26D8__00203034[0] = D_006829A0__00203034[0];
                        D_005E26D8__00203034[1] = D_006829A0__00203034[1];
                        D_005E26D8__00203034[2] = D_006829A0__00203034[2];
                        D_005E26BC__00203034 = 1;
                        gun = *(u8 **)(self + 0x44);
                        vt = *(u8 **)gun;
                        gun += *(s16 *)(vt + 0x588);
                        who = actor_00203034(self);
                        ((void (*)(void *, void *))*(u32 *)(vt + 0x58C))(gun, who);
                        gun = *(u8 **)(self + 0x44);
                        flags = *(s32 *)(gun + 0x11C);
                        if ((flags & 0x10000) || (flags & 0x80000000)) {
                            u8 *shot = *(u8 **)(gun + 0x394);
                            vt = *(u8 **)shot;
                            shot = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(shot + *(s16 *)(vt + 0x230));
                            shot = *(u8 **)(shot + 0xD0);
                            if (shot != 0) {
                                if (*(s8 *)(self + 0x65) == 0) {
                                    f32 *from = func_00159BD0__00203034(self);
                                    f32 *m = matrix_00203034(*(u8 **)(*(u8 **)(self + 0x44) + 0x394));
                                    f32 x = m[8] * reach;
                                    f32 y = m[9] * reach;
                                    f32 z = m[10] * reach;
                                    s32 id;
                                    f.far[0] = x;
                                    f.far[2] = z;
                                    f.far[1] = y;
                                    x = from[0] + x;
                                    y = from[1] + y;
                                    z = from[2] + z;
                                    at[0] = x;
                                    f.to[0] = x;
                                    at[1] = y;
                                    at[2] = z;
                                    f.to[1] = y;
                                    f.to[2] = z;
                                    from = func_00159BD0__00203034(self);
                                    id = func_003108AC__00203034(actor_00203034(self));
                                    if (func_00439C14__00203034(from, at, id, 5, f.to, f.hit, 0, 0, 0) != 0) {
                                        x = f.to[0] - f.hit[0];
                                        y = f.to[1] - f.hit[1];
                                        z = f.to[2] - f.hit[2];
                                        at[0] = x;
                                        f.end[0] = x;
                                        at[1] = y;
                                        f.end[1] = y;
                                        at[2] = z;
                                        f.end[2] = z;
                                    }
                                }
                                *(f32 *)(shot + 0x20) = at[0];
                                *(f32 *)(shot + 0x24) = at[1];
                                *(f32 *)(shot + 0x28) = at[2];
                            }
                        }
                        *(s32 *)(self + 0x68) -= 1;
                    } while (--n != 0);
                }
                v = (f32 *)(*(u8 **)(self + 0x44) + 0x378);
                v[0] = f.aim[0];
                v[1] = f.aim[1];
                v[2] = f.aim[2];
                unit_00203034(v, &D_00638C68__00203034, &D_00638C6C__00203034);
                *(f32 *)(*(u8 **)(self + 0x44) + 0x384) = speed;
                *(s8 *)(self + 0x67) = 1;
            }
        }
    }
    res = 0;
    if (has_00203034(actor_00203034(self), 7) != 0) res = *(s32 *)(self + 0x68) < 1;
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_00203034);
#endif

extern "C" M2C_UNK func_00202D4C();

extern "C" void func_002037F0(void) {
    func_00202D4C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00202DA0__0020380C(void *) __asm__("func_00202DA0");
extern "C" void func_0020380C(void *arg0) {
    f32 temp_f0;
    f32 var_f2;
    s32 temp_3;

    func_00202DA0__0020380C(arg0);
    temp_f0 = M2C_SFIELD(arg0, f32 *, 0x78);
    temp_3 = M2C_SFIELD(arg0, s32 *, 0x68);
    var_f2 = temp_f0;
    M2C_SFIELD(arg0, s8 *, 0x90) = 0;
    M2C_SFIELD(arg0, s32 *, 0x7C) = 0;
    M2C_SFIELD(arg0, f32 *, 0x88) = (f32) -(temp_f0 * 0.5f);
    if (temp_3 >= 2) {
        var_f2 /= (f32) (temp_3 - 1);
    }
    M2C_SFIELD(arg0, f32 *, 0x8C) = var_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_0020380C);
#endif
