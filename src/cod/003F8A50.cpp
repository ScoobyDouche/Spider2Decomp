#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 D_00608940__003F8A50 __asm__("D_00608940");
extern "C" u8 *D_005E1148__003F8A50 __asm__("D_005E1148");
extern "C" u8 *D_005E2710__003F8A50 __asm__("D_005E2710");
extern "C" f32 D_005E54A4__003F8A50 __asm__("D_005E54A4");
extern "C" u8 D_00686888__003F8A50[] __asm__("D_00686888");

extern "C" s32 func_004326D8__003F8A50(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_003108AC__003F8A50(void *) __asm__("func_003108AC");
extern "C" s32 func_00302E54__003F8A50(void *) __asm__("func_00302E54");

extern "C" void func_003F8A50(f32 arg0) {
    u8 *list;
    u8 **it;
    u8 **end;

    if (func_004326D8__003F8A50(D_00608940__003F8A50, 0x15) == 0) {
        return;
    }

    list = D_005E1148__003F8A50;
    if (list == 0 || *(u8 ***)(list + 0x0) == *(u8 ***)(list + 0x4)) {
        return;
    }

    list = D_005E1148__003F8A50;
    it = *(u8 ***)(list + 0x0);
    end = *(u8 ***)(list + 0x4);

    for (; it != end; it++) {
        u8 *obj = *it;
        u32 flags = *(u32 *)(obj + 0xC);
        u8 *sub;
        f32 vec[3];
        f32 scale0;
        f32 scale1;
        f32 factor;
        f32 scale2;
        f32 scale3;
        u8 *vt;

        if ((flags & 0x1) == 0) {
            continue;
        }
        if ((flags & 0x4) == 0) {
            continue;
        }
        if (!(*(f32 *)(obj + 0x98) <= 0.0f)) {
            continue;
        }

        sub = *(u8 **)(obj + 0x4);
        if ((*(u32 *)(sub + 0x4) & 0x40) == 0) {
            continue;
        }
        if ((*(u32 *)(sub + 0x68) & 0x1) != 0 ||
            (*(u32 *)(sub + 0x64) & 0x80000000U) != 0 ||
            func_003108AC__003F8A50(sub) == 0) {
            continue;
        }
        if ((*(u32 *)(obj + 0xC) & 0x80000) != 0) {
            continue;
        }
        if (func_00302E54__003F8A50(obj) != 0) {
            continue;
        }
        if ((*(u8 *)(obj + 0xD) >> 7) != 0) {
            continue;
        }

        sub = *(u8 **)(obj + 0x4);
        if ((*(u32 *)(sub + 0x68) & 0x1) != 0 ||
            (*(u32 *)(sub + 0x64) & 0x80000000U) != 0 ||
            func_003108AC__003F8A50(sub) == 0) {
            continue;
        }

        vec[0] = *(f32 *)(obj + 0x68);
        vec[1] = *(f32 *)(obj + 0x6C);
        vec[2] = *(f32 *)(obj + 0x70);

        scale0 = D_005E54A4__003F8A50;
        vec[0] *= scale0;
        vec[1] *= scale0;
        vec[2] *= scale0;

        scale1 = *(f32 *)(obj + 0x10);
        vec[0] *= scale1;
        vec[1] *= scale1;
        vec[2] *= scale1;

        sub = *(u8 **)(obj + 0x4);
        vt = *(u8 **)(sub + 0x0);
        if (((s32 (*)(void *))(*(u32 *)(vt + 0x1FC)))(sub + *(s16 *)(vt + 0x1F8)) != 0) {
            u8 *info;
            s32 kind;
            s32 mode;

            sub = *(u8 **)(obj + 0x4);
            vt = *(u8 **)(sub + 0x0);
            info = ((u8 *(*)(void *))(*(u32 *)(vt + 0x204)))(sub + *(s16 *)(vt + 0x200));

            kind = *(s32 *)(info + 0x2C);
            if (kind == 0) {
                u8 *g = D_005E2710__003F8A50;
                f32 base = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
                mode = *(s32 *)(info + 0x30);
                if (mode != 0 && mode != 2) {
                    factor = base * *(f32 *)(info + 0x10);
                } else {
                    factor = base;
                }
            } else if (kind == 1) {
                f32 base = *(f32 *)(info + 0xC);
                mode = *(s32 *)(info + 0x30);
                if (mode != 0 && mode != 2) {
                    factor = base * *(f32 *)(info + 0x10);
                } else {
                    factor = base;
                }
            } else if (kind == 2) {
                u8 *g = D_005E2710__003F8A50;
                f32 base = ((*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC)) * *(f32 *)(info + 0xC);
                mode = *(s32 *)(info + 0x30);
                if (mode != 0 && mode != 2) {
                    factor = base * *(f32 *)(info + 0x10);
                } else {
                    factor = base;
                }
            } else {
                mode = *(s32 *)(info + 0x30);
                if (mode != 0 && mode != 2) {
                    factor = *(f32 *)(info + 0x10);
                } else {
                    factor = 1.0f;
                }
            }
        } else {
            u8 *g = D_005E2710__003F8A50;
            factor = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
        }

        scale2 = arg0 * factor;
        vec[0] *= scale2;
        vec[1] *= scale2;
        vec[2] *= scale2;

        if (0.0f < *(f32 *)(obj + 0xCC)) {
            scale3 = *(f32 *)(obj + 0xC8);
        } else {
            scale3 = *(f32 *)(obj + 0xC4);
        }

        vec[0] *= scale3;
        vec[1] *= scale3;
        vec[2] *= scale3;

        vt = *(u8 **)(obj + 0x0);
        ((void (*)(void *, f32 *, s32, void *, s32))(*(u32 *)(vt + 0x64)))(
            obj + *(s16 *)(vt + 0x60), vec, 0, D_00686888__003F8A50, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F8A50", func_003F8A50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 337/337 seeds, cover 1.00; arm 24/24 states, cover 0.97 */
extern "C" s32 func_004326D8__003F8E38(void *, s32) __asm__("func_004326D8");
extern "C" void func_003153C4__003F8E38(void *, f32 *) __asm__("func_003153C4");
extern "C" f32 D_005E54A4__003F8E38 __asm__("D_005E54A4");
extern "C" void *D_00608940__003F8E38 __asm__("D_00608940");
extern "C" u8 D_00686888__003F8E38[] __asm__("D_00686888");

extern "C" void func_003F8E38(u8 *a0) {
    if (*(u32 *)(a0 + 0x18) == 0) {
        return;
    }
    f32 v = ((f32 (*)(void *))(*(void **)(a0 + 0x20)))(*(void **)(a0 + 0x1C));
    f32 t = v * D_005E54A4__003F8E38;
    f32 t2 = t + t;
    f32 r;
#ifdef SM2_PORT
    r = (t2 <= 0.0f) ? 0.0f : __builtin_sqrtf(t2);
#else
    __asm__("sqrt.s %0, %1" : "=f"(r) : "f"(t2));
#endif
    f32 vel[4];
    f32 vec[4];
    if (func_004326D8__003F8E38(D_00608940__003F8E38, 0x15) != 0) {
        func_003153C4__003F8E38(*(void **)(a0 + 0x14), vel);
        if (0.0f < vel[1]) {
            r -= vel[1];
        }
        if (r < 0.0f) {
            r = 0.0f;
        }
    }
    u8 *ent = *(u8 **)(a0 + 0x14);
    u8 *vt = *(u8 **)ent;
    if (((s32 (*)(void *))(*(void **)(vt + 0x22C)))(ent + *(s16 *)(vt + 0x228)) == 0) {
        return;
    }
    u8 *ent2 = *(u8 **)(a0 + 0x14);
    u8 *vt2 = *(u8 **)ent2;
    u8 *phys = ((u8 *(*)(void *))(*(void **)(vt2 + 0x234)))(ent2 + *(s16 *)(vt2 + 0x230));
    f32 imp = r * *(f32 *)(phys + 0x10);
    u8 *ent3 = *(u8 **)(a0 + 0x14);
    u8 *vt3 = *(u8 **)ent3;
    u8 *phys2 = ((u8 *(*)(void *))(*(void **)(vt3 + 0x234)))(ent3 + *(s16 *)(vt3 + 0x230));
    vec[0] = imp * *(f32 *)(a0 + 8);
    vec[1] = imp * *(f32 *)(a0 + 0xC);
    vec[2] = imp * *(f32 *)(a0 + 0x10);
    u8 *pvt = *(u8 **)phys2;
    ((void (*)(void *, f32 *, s32, void *, s32))(*(void **)(pvt + 0x64)))(
        phys2 + *(s16 *)(pvt + 0x60), vec, 1, D_00686888__003F8E38, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F8A50", func_003F8E38);
#endif

/* m2c --context */
extern "C" M2C_UNK D_006624A8__003F8F90 __asm__("D_006624A8");

extern "C" s32 *func_003F8F90(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006624A8__003F8F90;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0__003F8FB4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__003F8FB4 __asm__("D_00665A00");

extern "C" void func_003F8FB4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__003F8FB4;
    if (temp_5 != 0) {
        func_003C7EF0__003F8FB4(arg0, temp_5);
    }
}
