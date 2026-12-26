#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 0.91 */
/* hand repair: byte this-adjusts; live a1-a3 into the virtual calls; frame sp+0/0x10/0x20; caller's f12 passed on */
extern "C" void func_001596C4__001C0BC4(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__001C0BC4(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__001C0BC4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001C0BC4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001C0BC4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__001C0BC4(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003108AC__001C0BC4(void *) __asm__("func_003108AC");
extern "C" s32 func_0043AB50__001C0BC4(void *, s32, void *, void *, s32, f32) __asm__("func_0043AB50");
extern "C" void func_00449180__001C0BC4(void *, s32, void *) __asm__("func_00449180");
extern "C" s32 func_00449A54__001C0BC4(s32) __asm__("func_00449A54");
extern "C" f32 D_006315FC__001C0BC4 __asm__("D_006315FC");
typedef u8 *(*fn_001C0BC4)(void *, s32, s32, s32);

static inline u8 *vc_001C0BC4(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001C0BC4)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_001C0BC4(u8 *p, s32 r5, s32 r6, s32 r7, f32 f12) {
    u8 f[0x30] __attribute__((aligned(16)));
    func_001596C4__001C0BC4(p, f12);
    if (*(s8 *)(p + 0x72) != 0) {
        f32 *q = func_00159BD0__001C0BC4(p);
        s32 x = func_003108AC__001C0BC4(vc_001C0BC4(p, 0x10, 0x68, r5, r6, r7));
        r5 = x; r6 = (s32)f; r7 = (s32)(f + 0x10);
        if (func_0043AB50__001C0BC4(q, x, f, f + 0x10, 0, D_006315FC__001C0BC4) != 0) {
            u8 *o;
            f32 *src;
            if (*(s32 *)(vc_001C0BC4(p, 0x10, 0x68, r5, r6, r7) + 0x3C) != 0) {
                u8 *b = *(u8 **)(vc_001C0BC4(p, 0x10, 0x68, r5, r6, r7) + 0x3C);
                if (*(u32 *)(b + 8) & 0x10000000) func_0030AD58__001C0BC4(b);
                r5 = func_00449A54__001C0BC4(*(s32 *)(b + 0x30));
                r6 = (s32)(p + 0x60);
                func_00449180__001C0BC4(f + 0x20, r5, p + 0x60);
                src = (f32 *)(f + 0x20);
            } else {
                src = (f32 *)(p + 0x60);
            }
            o = vc_001C0BC4(p, 0x10, 0x68, r5, r6, r7);
            if (*(u8 *)(o + 0x5A) & 1) func_0030B3C0__001C0BC4(o);
            u8 *m = *(u8 **)(o + 0xC);
            *(f32 *)(m + 0x30) = src[0];
            *(f32 *)(m + 0x34) = src[1];
            *(f32 *)(m + 0x38) = src[2];
            func_0030B168__001C0BC4(o, 0);
            r5 = 0;
            func_0030B1E4__001C0BC4(o);
            vc_001C0BC4(o, 0, 0x58, r5, r6, r7);
        } else {
            f32 *s = func_00159BD0__001C0BC4(p);
            *(f32 *)(p + 0x60) = s[0];
            *(f32 *)(p + 0x64) = s[1];
            *(f32 *)(p + 0x68) = s[2];
        }
    }
    u8 *o = vc_001C0BC4(p, 0x10, 0x68, r5, r6, r7);
    u8 *vt = *(u8 **)o;
    ((fn_001C0BC4)*(void **)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), *(s32 *)(p + 0x48), *(s32 *)(vt + 0x46C), r7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0BC4);
#endif

/* m2c --context */
extern "C" void func_001C0A84__001C0DE8(void *) __asm__("func_001C0A84");
extern "C" void func_001C0DE8(void *arg0) {
    void (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    func_001C0A84__001C0DE8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 921/921 seeds, cover 1.00; arm 24/24 states, cover 0.84 (drafted by LLM) */
extern "C" void func_00106934__001C0E4C(void *, void *, s32, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00106934");
extern "C" void *func_00159BD0__001C0E4C(void *) __asm__("func_00159BD0");
extern "C" void func_001C0AB0__001C0E4C(void *) __asm__("func_001C0AB0");
extern "C" void func_002F6DF4__001C0E4C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_00304E0C__001C0E4C(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" s32 func_003050C4__001C0E4C(void *, void *) __asm__("func_003050C4");
extern "C" void *func_003108AC__001C0E4C(void *) __asm__("func_003108AC");
extern "C" void func_003B239C__001C0E4C(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__001C0E4C(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__001C0E4C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_00419D04__001C0E4C(void *) __asm__("func_00419D04");
extern "C" s32 func_0043AB50__001C0E4C(void *, void *, void *, void *, s32, f32) __asm__("func_0043AB50");
extern "C" u8 D_005DFC54__001C0E4C[] __asm__("D_005DFC54");
extern "C" u8 D_00681D88__001C0E4C[] __asm__("D_00681D88");

extern "C" void func_001C0E4C(void *a0) {
    u8 *self = (u8 *)a0;
    s32 buf_raw[8];
    u8 *buf = (u8 *)buf_raw;
    s32 local30;
    s32 flags;
    u8 *vt;
    u8 *obj;
    u8 *vt2;

    func_001C0AB0__001C0E4C(self);

    flags = (*(s8 *)(self + 0x6F) != 0) ? 0x4801 : 0x4001;
    if (*(s8 *)(self + 0x6E) != 0) {
        flags |= 0x200;
    }
    *(s32 *)(self + 0x44) = 0;
    flags |= (*(s8 *)(self + 0x6C) != 0) ? 0x4 : 0x8;
    if (*(s8 *)(self + 0x6D) != 0) {
        flags |= 0x2;
    }
    if (*(s8 *)(self + 0x71) != 0) {
        flags |= 0x20;
    }

    if (*(s8 *)(self + 0x70) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt2 = *(u8 **)(obj + 0x0);
        if (((s32 (*)(void *))*(u32 *)(vt2 + 0x24C))(obj + *(s16 *)(vt2 + 0x248)) != 0) {
            func_003B2514__001C0E4C(buf, *(s32 *)(self + 0x2C));
            buf[0x1F] = 1;
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt2 = *(u8 **)(obj + 0x0);
            void *tmp = ((void *(*)(void *))*(u32 *)(vt2 + 0x254))(obj + *(s16 *)(vt2 + 0x250));
            s32 res = func_003050C4__001C0E4C(tmp, buf);
            *(s32 *)(self + 0x44) = res;
            if (res != 0) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                vt2 = *(u8 **)(obj + 0x0);
                ((void (*)(void *, s32, void *, s32, s32, f32, f32))*(u32 *)(vt2 + 0x444))(
                    obj + *(s16 *)(vt2 + 0x440),
                    *(s32 *)(self + 0x48),
                    self + 0x2C,
                    flags,
                    -1,
                    0.0f,
                    -1.0f);
            }
        } else {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt2 = *(u8 **)(obj + 0x0);
            ((void (*)(void *, s32, void *, s32, s32, f32, f32))*(u32 *)(vt2 + 0x444))(
                obj + *(s16 *)(vt2 + 0x440),
                *(s32 *)(self + 0x48),
                self + 0x2C,
                flags,
                -1,
                0.0f,
                -1.0f);
        }
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt2 = *(u8 **)(obj + 0x0);
        if (((s32 (*)(void *))*(u32 *)(vt2 + 0x24C))(obj + *(s16 *)(vt2 + 0x248)) != 0) {
            func_003B2608__001C0E4C(buf, *(s32 *)(self + 0x2C), 1);
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt2 = *(u8 **)(obj + 0x0);
            void *tmp = ((void *(*)(void *))*(u32 *)(vt2 + 0x254))(obj + *(s16 *)(vt2 + 0x250));
            s32 res = func_00304E0C__001C0E4C(tmp, buf, -1, 0, 0);
            *(s32 *)(self + 0x44) = res;
            if (res != 0) {
                vt = *(u8 **)(self + 0x10);
                void *p = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                func_00106934__001C0E4C(
                    p,
                    buf,
                    *(s32 *)(self + 0x44),
                    *(s32 *)(self + 0x48),
                    flags,
                    self + 0x4C,
                    self + 0x54,
                    self + 0x58,
                    self + 0x50,
                    1);
            }
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt2 = *(u8 **)(obj + 0x0);
    if (((s32 (*)(void *, s32))*(u32 *)(vt2 + 0x46C))(obj + *(s16 *)(vt2 + 0x468), *(s32 *)(self + 0x48)) == 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt2 = *(u8 **)(obj + 0x0);
        local30 = ((s32 (*)(void *, s32))*(u32 *)(vt2 + 0x48C))(obj + *(s16 *)(vt2 + 0x488), *(s32 *)(self + 0x48));
        u8 *ret = (u8 *)func_00419D04__001C0E4C(&local30);
        u8 *vt3 = *(u8 **)(ret + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt3 + 0x44))(ret + *(s16 *)(vt3 + 0x40), *(f32 *)(self + 0x5C));
    }

    if (*(s32 *)(self + 0x3C) > 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt2 = *(u8 **)(obj + 0x0);
        if (((s32 (*)(void *))*(u32 *)(vt2 + 0x1C))(obj + *(s16 *)(vt2 + 0x18)) != 0) {
            if (*(s32 *)D_005DFC54__001C0E4C == 0) {
                func_003B239C__001C0E4C(D_00681D88__001C0E4C);
                *(s32 *)D_005DFC54__001C0E4C = 1;
            }
            func_003B2514__001C0E4C(D_00681D88__001C0E4C, *(s32 *)(self + 0x38));
            D_00681D88__001C0E4C[0x1F] = 0x18;
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt2 = *(u8 **)(obj + 0x0);
            void *tmp = ((void *(*)(void *))*(u32 *)(vt2 + 0x24))(obj + *(s16 *)(vt2 + 0x20));
            func_002F6DF4__001C0E4C(tmp, D_00681D88__001C0E4C, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
    }

    if (*(s8 *)(self + 0x72) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        if ((*(s32 *)(obj + 0x68) & 1) != 0 || *(s32 *)(obj + 0x64) < 0 || func_003108AC__001C0E4C(obj) == 0) {
            *(s8 *)(self + 0x72) = 0;
        } else {
            void *p1 = func_00159BD0__001C0E4C(self);
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            void *p2 = func_003108AC__001C0E4C(obj);
            if (func_0043AB50__001C0E4C(p1, p2, buf, buf + 0x10, 0, 0.25f) != 0) {
                *(s8 *)(self + 0x72) = 0;
            } else {
                *(s8 *)(self + 0x72) = 1;
                u8 *pos = (u8 *)func_00159BD0__001C0E4C(self);
                *(f32 *)(self + 0x60) = *(f32 *)(pos + 0x0);
                *(f32 *)(self + 0x64) = *(f32 *)(pos + 0x4);
                *(f32 *)(self + 0x68) = *(f32 *)(pos + 0x8);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0E4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00457E14__001C12CC(s32, void *) __asm__("func_00457E14");
extern "C" void func_001C12CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, s32 arg7, s32 arg_sp0) {
    s32 temp_23;

    temp_23 = arg_sp0;
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    func_00457E14__001C12CC((s32) (arg0 + 0x2C), (void *) arg1);
    func_00457E14__001C12CC((s32) (arg0 + 0x38), (void *) arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0;
    }
    if (arg7 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    }
    if (temp_23 != 0) {
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C12CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_00457E14__001C13EC(s32, void *) __asm__("func_00457E14");
extern "C" void func_001C13EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_3;
    s32 var_3_2;

    M2C_FIELD(arg0, s8 *, 0x70) = 1;
    func_00457E14__001C13EC((s32) (arg0 + 0x2C), (void *) arg1);
    func_00457E14__001C13EC((s32) (arg0 + 0x38), (void *) arg3);
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    if ((arg4 >> 2) & 1) {
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    }
    var_3 = 0;
    if ((arg4 & 2) || (arg6 & 0x04000000)) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    }
    if ((arg4 >> 9) & 1) {
        M2C_FIELD(arg0, s8 *, 0x6E) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6E) = 0;
    }
    var_3_2 = 0;
    if ((arg4 & 0x800) || (arg6 & 0x08000000)) {
        var_3_2 = ({ s32 sm2_b = arg6 & 0x10000000; sm2_b; }) == 0;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    }
    if ((arg4 >> 5) & 1) {
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg5;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x58) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg6;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C13EC);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__001C156C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__001C156C(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK D_00634720__001C156C __asm__("D_00634720");

extern "C" s32 *func_001C156C(void *arg0, s32 arg1) {
    s32 var_2;

    func_001C09C8__001C156C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634720__001C156C;
    func_00457A7C__001C156C((s32) (arg0 + 0x30));
    var_2 = 2;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_001C15D0(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    func_00457E14(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_001596C4__001C1610(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0041DD88__001C1610(void *, s32, s32) __asm__("func_0041DD88");
extern "C" void *D_006090E0__001C1610 __asm__("D_006090E0");

extern "C" s32 func_001C1610(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 var_2;

    func_001596C4__001C1610(arg0, fparg0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x78);
    var_2 = 0;
    if (D_006090E0__001C1610 != NULL) {
        if (temp_5 != 0) {
            var_2 = func_0041DD88__001C1610(D_006090E0__001C1610, temp_5, M2C_FIELD(arg0, s32 *, 0x7C)) != 0;
        }
    }
    return var_2 ^ 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C1610);
#endif

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1664(void) {
    func_001C0A84();
}
