#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.94, ARM pass (2026-12-18) */
extern "C" M2C_UNK func_003B2608__00143FC8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00629318__00143FC8 __asm__("D_00629318");
extern "C" M2C_UNK D_00629328__00143FC8 __asm__("D_00629328");
extern "C" M2C_UNK D_00629338__00143FC8 __asm__("D_00629338");
extern "C" M2C_UNK D_00629348__00143FC8 __asm__("D_00629348");
extern "C" M2C_UNK D_00629360__00143FC8 __asm__("D_00629360");
extern "C" M2C_UNK D_00629378__00143FC8 __asm__("D_00629378");
extern "C" M2C_UNK D_00629388__00143FC8 __asm__("D_00629388");
extern "C" M2C_UNK D_00629398__00143FC8 __asm__("D_00629398");
extern "C" M2C_UNK D_006293A8__00143FC8 __asm__("D_006293A8");
extern "C" M2C_UNK D_006293B8__00143FC8 __asm__("D_006293B8");
extern "C" M2C_UNK D_006293C8__00143FC8 __asm__("D_006293C8");
extern "C" M2C_UNK D_006293D8__00143FC8 __asm__("D_006293D8");

extern "C" s32 func_00143FC8(void *arg0, s64 *arg1, f32 *arg2) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    f32 var_f0;
    f32 var_f0_3;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_f0_2;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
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
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    s8 var_2_13;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void **temp_5;
    void *temp_3;

    func_003B2608__00143FC8(sp, &D_00629318__00143FC8, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 == *var_4) {
        var_4 += 1;
        var_5 += 1;
        if (var_6 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0x44);
        goto block_98;
    }
    func_003B2608__00143FC8(sp, &D_00629328__00143FC8, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 == *var_4_2) {
        var_4_2 += 1;
        var_5_2 += 1;
        if (var_6_2 >= 4U) {
            var_2_2 = 1;
        } else {
            goto loop_9;
        }
    } else {
        var_2_2 = 0;
    }
    if (var_2_2 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
        goto block_98;
    }
    func_003B2608__00143FC8(sp, &D_00629338__00143FC8, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 == *var_4_3) {
        var_4_3 += 1;
        var_5_3 += 1;
        if (var_6_3 >= 4U) {
            var_2_3 = 1;
        } else {
            goto loop_16;
        }
    } else {
        var_2_3 = 0;
    }
    if (var_2_3 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0x50);
        goto block_98;
    }
    func_003B2608__00143FC8(sp, &D_00629348__00143FC8, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 == *var_4_4) {
        var_4_4 += 1;
        var_5_4 += 1;
        if (var_6_4 >= 4U) {
            var_2_4 = 1;
        } else {
            goto loop_23;
        }
    } else {
        var_2_4 = 0;
    }
    if (var_2_4 == 0) {
        func_003B2608__00143FC8(sp, &D_00629360__00143FC8, 0x33);
        var_6_5 = 0;
        var_5_5 = arg1;
        var_4_5 = sp;
loop_32:
        var_6_5 += 1;
        if (*var_5_5 == *var_4_5) {
            var_4_5 += 1;
            var_5_5 += 1;
            if (var_6_5 >= 4U) {
                var_2_5 = 1;
            } else {
                goto loop_32;
            }
        } else {
            var_2_5 = 0;
        }
        if (var_2_5 != 0) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x60);
            goto block_98;
        }
        func_003B2608__00143FC8(sp, &D_00629378__00143FC8, 0x33);
        var_6_6 = 0;
        var_5_6 = arg1;
        var_4_6 = sp;
loop_39:
        var_6_6 += 1;
        if (*var_5_6 == *var_4_6) {
            var_4_6 += 1;
            var_5_6 += 1;
            if (var_6_6 >= 4U) {
                var_2_6 = 1;
            } else {
                goto loop_39;
            }
        } else {
            var_2_6 = 0;
        }
        if (var_2_6 != 0) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x4C);
            goto block_98;
        }
        func_003B2608__00143FC8(sp, &D_00629388__00143FC8, 0x33);
        var_6_7 = 0;
        var_5_7 = arg1;
        var_4_7 = sp;
loop_46:
        var_6_7 += 1;
        if (*var_5_7 == *var_4_7) {
            var_4_7 += 1;
            var_5_7 += 1;
            if (var_6_7 >= 4U) {
                var_2_7 = 1;
            } else {
                goto loop_46;
            }
        } else {
            var_2_7 = 0;
        }
        if (var_2_7 == 0) {
            func_003B2608__00143FC8(sp, &D_00629398__00143FC8, 0x33);
            var_6_8 = 0;
            var_5_8 = arg1;
            var_4_8 = sp;
loop_57:
            var_6_8 += 1;
            if (*var_5_8 == *var_4_8) {
                var_4_8 += 1;
                var_5_8 += 1;
                if (var_6_8 >= 4U) {
                    var_2_8 = 1;
                } else {
                    goto loop_57;
                }
            } else {
                var_2_8 = 0;
            }
            if (var_2_8 != 0) {
                var_f0 = M2C_FIELD(arg0, f32 *, 0x30);
                goto block_98;
            }
            func_003B2608__00143FC8(sp, &D_006293A8__00143FC8, 0x33);
            var_6_9 = 0;
            var_5_9 = arg1;
            var_4_9 = sp;
loop_64:
            var_6_9 += 1;
            if (*var_5_9 == *var_4_9) {
                var_4_9 += 1;
                var_5_9 += 1;
                if (var_6_9 >= 4U) {
                    var_2_9 = 1;
                } else {
                    goto loop_64;
                }
            } else {
                var_2_9 = 0;
            }
            if (var_2_9 != 0) {
                var_f0 = M2C_FIELD(arg0, f32 *, 0x2C);
                goto block_98;
            }
            func_003B2608__00143FC8(sp, &D_006293B8__00143FC8, 0x33);
            var_6_10 = 0;
            var_5_10 = arg1;
            var_4_10 = sp;
loop_71:
            var_6_10 += 1;
            if (*var_5_10 == *var_4_10) {
                var_4_10 += 1;
                var_5_10 += 1;
                if (var_6_10 >= 4U) {
                    var_2_10 = 1;
                } else {
                    goto loop_71;
                }
            } else {
                var_2_10 = 0;
            }
            if (var_2_10 == 0) {
                func_003B2608__00143FC8(sp, &D_006293C8__00143FC8, 0x33);
                var_6_11 = 0;
                var_5_11 = arg1;
                var_4_11 = sp;
loop_83:
                var_6_11 += 1;
                if (*var_5_11 == *var_4_11) {
                    var_4_11 += 1;
                    var_5_11 += 1;
                    if (var_6_11 >= 4U) {
                        var_2_11 = 1;
                    } else {
                        goto loop_83;
                    }
                } else {
                    var_2_11 = 0;
                }
                if (var_2_11 != 0) {
                    var_f0_2 = M2C_FIELD(arg0, s32 *, 0x11C);
                    goto block_97;
                }
                func_003B2608__00143FC8(sp, &D_006293D8__00143FC8, 0x33);
                var_5_12 = arg1;
                var_6_12 = 0;
                var_4_12 = sp;
loop_90:
                var_6_12 += 1;
                if (*var_5_12 == *var_4_12) {
                    var_4_12 += 1;
                    var_5_12 += 1;
                    if (var_6_12 >= 4U) {
                        var_2_12 = 1;
                    } else {
                        goto loop_90;
                    }
                } else {
                    var_2_12 = 0;
                }
                if (var_2_12 != 0) {
                    var_f0_2 = M2C_FIELD(arg0, s32 *, 0x120);
block_97:
                    var_f0 = (f32) var_f0_2;
block_98:
                    *arg2 = var_f0;
                    return 1;
                }
                return 0;
            }
            var_2_13 = M2C_FIELD(arg0, s8 *, 0x141);
            goto block_78;
        }
        temp_5 = M2C_FIELD(arg0, void ***, 0x20);
        temp_3 = *temp_5;
        var_f0_3 = 0.0f;
        if (M2C_FIELD(temp_3, s32 (**)(void *, void **, u32), 0x4DC)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x4D8), temp_5, var_6_7) != 0) {
            var_f0_3 = 1.0f;
        }
        *arg2 = var_f0_3;
        return 1;
    }
    var_2_13 = M2C_FIELD(arg0, s8 *, 0x13C);
block_78:
    temp_2 = var_2_13 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 < 0) {
        var_f1 += 4294967296.0f;
    }
    *arg2 = var_f1;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00143FC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.90 */
/* hand repair: live a1-a3 tracked into the virtual calls; direction vector at sp+0 */
extern "C" f32 D_00629400__001444A4 __asm__("D_00629400");
extern "C" f32 D_00629404__001444A4 __asm__("D_00629404");
extern "C" u8 *func_0013E0E4__001444A4(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E174__001444A4(void *) __asm__("func_0013E174");
extern "C" f32 *func_0013E290__001444A4(void *) __asm__("func_0013E290");
typedef u8 *(*fn_001444A4)(void *, s32, s32, s32);

static inline u8 *vc_001444A4(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001444A4)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* $6 holds the function pointer: it stays in a2 afterwards */
static inline u8 *vc6_001444A4(u8 *o, s32 slot, s32 a1, s32 a3, s32 *r6) {
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + slot + 4);
    *r6 = fp;
    return ((fn_001444A4)fp)(o + *(s16 *)(vt + slot), a1, fp, a3);
}

extern "C" void func_001444A4(u8 *p, s32 id, s32 r6, s32 r7) {
    f32 f[4] __attribute__((aligned(16)));
    s32 was = *(s8 *)(p + 0x148) != 0;
    if (was && *(s32 *)(p + 0x28) == id) return;
    *(u8 *)(p + 0x148) = 1;
    f32 *d = func_0013E290__001444A4(p);
    f32 x = d[0], z;
    f[0] = x; f[1] = d[1]; z = d[2]; f[2] = z;
    if (*(s32 *)(p + 0xC) == 2) {
        f32 l = x * x + z * z;
        *(s32 *)&f[1] = 0;
        if (D_00629400__001444A4 < l) {
            f32 k = D_00629404__001444A4 / __builtin_sqrtf(l);
            f[2] = z * k;
            f[0] = x * k;
        }
    }
    vc_001444A4(p, 0x150, 0xE8, (s32)f, r6, r7);
    *(u8 *)(p + 0x146) = 0;
    f32 *s = func_0013E174__001444A4(p);
    *(f32 *)(p + 0xAC) = s[0]; *(f32 *)(p + 0xB0) = s[1]; *(f32 *)(p + 0xB4) = s[2];
    *(f32 *)(p + 0xB8) = *(f32 *)(p + 0xAC); *(f32 *)(p + 0xBC) = *(f32 *)(p + 0xB0); *(f32 *)(p + 0xC0) = *(f32 *)(p + 0xB4);
    *(f32 *)(p + 0xC4) = *(f32 *)(p + 0xB8); *(f32 *)(p + 0xC8) = *(f32 *)(p + 0xBC); *(f32 *)(p + 0xCC) = *(f32 *)(p + 0xC0);
    *(s32 *)(p + 0x48) = 0;
    s32 r5 = (s32)(p + 0xC4);
    if (*(s8 *)(p + 0x13D) != 0) vc_001444A4(p, 0x150, 0xC0, r5, r6, r7);
    if (*(s8 *)(p + 0x149) != 0) {
        if (*(s32 *)(p + 0x28) != id || !was) vc_001444A4(p, 0x150, 0x30, r5, r6, r7);
    }
    *(s32 *)(p + 0x28) = id;
    *(u8 *)(p + 0x138) = 0;
    *(u8 *)(p + 0x139) = 0;
    if (*(s8 *)(p + 0x149) != 0) return;
    if (*(s8 *)(p + 0x13A) != 0) {
        u8 *o = func_0013E0E4__001444A4(p);
        r5 = 2;
        vc6_001444A4(o, 0x470, r5, r7, &r6);
        u8 *a = *(u8 **)(p + 0x20);
        r5 = (s32)a;
        if (vc_001444A4(a, 0, 0x2D0, r5, r6, r7) != 0) {
            a = *(u8 **)(p + 0x20);
            r5 = (s32)a;
            u8 *b = *(u8 **)(vc_001444A4(a, 0, 0x2D0, r5, r6, r7) + 4);
            r5 = 2; r6 = (s32)b;
            vc_001444A4(b, 0, 0x470, r5, r6, r7);
        }
        *(u8 *)(p + 0x13A) = 0;
    }
    vc_001444A4(p, 0x150, 0x28, r5, r6, r7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001444A4);
#endif

/* m2c --context */
void ai_locomotion::vfunc_25() {
    if (f148 != 0) {
        vfunc_30(0);
        if (f149 != 0)
            vfunc_05();
        f148 = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_00629408__00144754 __asm__("D_00629408");
extern "C" void func_00144754(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_7;

    temp_2 = arg0 + 0x7C;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_7 = M2C_FIELD(arg0, void **, 0x150);
    M2C_FIELD(temp_7, M2C_UNK (**)(void *, void *, M2C_UNK, void *, f32), 0xA4)(arg0 + M2C_FIELD(temp_7, s16 *, 0xA0), temp_2, 0, temp_7, D_00629408__00144754);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144754);
#endif

/* m2c --context */
extern "C" s32 func_0013E174__001447B0(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_78(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return sqrtf(d.length2());
}

/* m2c --context */
extern "C" s32 func_0013E174__0014481C(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_79(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return d.length2();
}

/* m2c --context */
extern "C" s32 func_0013E174__0014487C(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_80(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return sqrtf(d.length2());
}

/* m2c --context */
extern "C" s32 func_0013E174__001448E8(void *) __asm__("func_0013E174");
f32 ai_locomotion::vfunc_81(const vector3d &p) {
    vector3d d = p - *func_0013E174();
    return d.length2();
}

#ifdef NON_MATCHING
/* equivalent: eq 331/331 seeds, cover 1.00; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" u8 D_00629410__00144948[] __asm__("D_00629410");
extern "C" u8 D_00629420__00144948[] __asm__("D_00629420");
extern "C" u8 D_00629438__00144948[] __asm__("D_00629438");
extern "C" u8 D_00629440__00144948[] __asm__("D_00629440");
extern "C" u8 D_00629448__00144948[] __asm__("D_00629448");
extern "C" u8 D_00629460__00144948[] __asm__("D_00629460");
extern "C" u8 D_00629468__00144948[] __asm__("D_00629468");
extern "C" u8 D_00629478__00144948[] __asm__("D_00629478");
extern "C" f32 D_0062947C__00144948 __asm__("D_0062947C");
extern "C" f32 D_00629480__00144948 __asm__("D_00629480");
extern "C" f32 D_00629484__00144948 __asm__("D_00629484");

extern "C" s32 func_00103540__00144948(void *, void *) __asm__("func_00103540");
extern "C" u8 *func_0013E0E4__00144948(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E174__00144948(void *) __asm__("func_0013E174");
extern "C" void func_0021B0A0__00144948(s32) __asm__("func_0021B0A0");
extern "C" void func_003F4698__00144948(void *, void *, s32, f32, s32) __asm__("func_003F4698");
extern "C" void func_003F4990__00144948(void *, s32, void *, ...) __asm__("func_003F4990");
extern "C" s32 func_00457AB0__00144948(void *, void *, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457AD8__00144948(void *, s32, void *, ...) __asm__("func_00457AD8");
extern "C" void *func_00457CF8__00144948(void *, void *) __asm__("func_00457CF8");
extern "C" void *func_00457D84__00144948(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00144948(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00144948(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__00144948(void *, void *) __asm__("func_00457E60");
extern "C" s32 func_00457FF4__00144948(void *, void *) __asm__("func_00457FF4");
extern "C" s32 func_00458394__00144948(void *, void *, void *) __asm__("func_00458394");
extern "C" s32 func_004583F4__00144948(void *, void *, void *) __asm__("func_004583F4");
extern "C" u64 func_0059FDF0__00144948(f32) __asm__("func_0059FDF0");

extern "C" s32 *func_00144948(s32 *result, u8 *self, s32 unused, s32 flag)
{
    u8 stack[0x70] __attribute__((aligned(16)));
    u8 *obj;
    u8 *vt;
    u8 *vehicle;
    u8 *path;
    u8 *point;
    u8 *end;
    void *origin;
    u64 x;
    u64 y;
    u64 z;
    u8 *speed;
    f32 size;
    f32 half;
    f32 sx;
    f32 sy;
    f32 sz;
    s32 index;

    func_00457AB0__00144948(stack, D_00629410__00144948, -1);

    if (func_00103540__00144948(*(void **)(self + 0x20), 0) ||
        (*(s32 *)(func_0013E0E4__00144948(self) + 0x08) & 0x200)) {
        func_00457E60__00144948(stack, D_00629468__00144948);
    } else {
        obj = *(u8 **)(self + 0x20);
        vt = *(u8 **)obj;
        vehicle = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
            obj + *(s16 *)(vt + 0x2D8));

        if (vehicle == 0) {
            if (flag != 0) {
                func_0021B0A0__00144948(*(s32 *)(self + 0x24));
            }

            size = D_0062947C__00144948;
            origin = func_0013E174__00144948(self);
            stack[0x60] = 0;
            stack[0x63] = 0x80;
            stack[0x61] = 0x80;
            stack[0x62] = 0xFF;
            func_003F4698__00144948(origin, self + 0xA0,
                          *(s32 *)(stack + 0x60), size, 0);

            origin = func_0013E174__00144948(self);
            stack[0x64] = 0;
            stack[0x67] = 0x80;
            stack[0x66] = 0xFF;
            stack[0x65] = 0xFF;
            func_003F4698__00144948(origin, self + 0xC4,
                          *(s32 *)(stack + 0x64), size, 0);

            x = func_0059FDF0__00144948(*(f32 *)(self + 0xC4));
            y = func_0059FDF0__00144948(*(f32 *)(self + 0xC8));
            z = func_0059FDF0__00144948(*(f32 *)(self + 0xCC));
            speed = *(s32 *)(self + 0x28) ? D_00629440__00144948 : D_00629438__00144948;
            func_00457AD8__00144948(stack + 0x10, 0, D_00629420__00144948, x, y, z, speed);
            func_00457E14__00144948(stack, stack + 0x10);
            func_00457DD0__00144948(stack + 0x10, 2);
        } else {
            obj = *(u8 **)(self + 0x20);
            vt = *(u8 **)obj;
            vehicle = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
                obj + *(s16 *)(vt + 0x2D8));

            func_00457AB0__00144948(stack + 0x30,
                          *(u8 **)(vehicle + 0x04) + 0x10, -1);
            func_00458394__00144948(stack + 0x20, D_00629448__00144948, stack + 0x30);
            func_004583F4__00144948(stack + 0x10, stack + 0x20, D_00629460__00144948);
            func_00457E14__00144948(stack, stack + 0x10);
            func_00457DD0__00144948(stack + 0x10, 2);
            func_00457DD0__00144948(stack + 0x20, 2);
            func_00457DD0__00144948(stack + 0x30, 2);
        }
    }

    path = *(u8 **)(self + 0x12C);
    index = 0;
    if (path != 0) {
        point = *(u8 **)(path + 0x00);
        end = *(u8 **)(path + 0x04);

        *(f32 *)(stack + 0x10) = *(f32 *)(point + 0x00);
        *(f32 *)(stack + 0x14) = *(f32 *)(point + 0x04);
        *(f32 *)(stack + 0x18) = *(f32 *)(point + 0x08);
        point += 0x0C;

        if (point != end) {
            half = D_00629480__00144948;
            do {
                stack[0x68] = 0xFF;
                stack[0x69] = 0;
                stack[0x6A] = 0xFF;
                stack[0x6B] = 0xFF;
                func_003F4698__00144948(stack + 0x10, point,
                              *(s32 *)(stack + 0x68), D_00629484__00144948, 0);

                func_00457AB0__00144948(stack + 0x20, D_00629478__00144948, -1);
                func_00457D84__00144948(stack + 0x40, index);
                ++index;
                func_00457FF4__00144948(stack + 0x20, stack + 0x40);
                func_00457DD0__00144948(stack + 0x40, 2);

                sx = *(f32 *)(stack + 0x10) + *(f32 *)(point + 0x00);
                sy = *(f32 *)(stack + 0x14) + *(f32 *)(point + 0x04);
                sz = *(f32 *)(stack + 0x18) + *(f32 *)(point + 0x08);

                stack[0x6C] = 0xFF;
                *(f32 *)(stack + 0x50) = sx;
                *(f32 *)(stack + 0x54) = sy;
                *(f32 *)(stack + 0x58) = sz;
                *(f32 *)(stack + 0x40) = sx * half;
                *(f32 *)(stack + 0x44) = sy * half;
                *(f32 *)(stack + 0x48) = sz * half;
                stack[0x6D] = 0;
                stack[0x6E] = 0xFF;
                stack[0x6F] = 0xFF;

                func_003F4990__00144948(stack + 0x40, *(s32 *)(stack + 0x6C),
                              *(void **)(stack + 0x20));

                *(f32 *)(stack + 0x10) = *(f32 *)(point + 0x00);
                *(f32 *)(stack + 0x14) = *(f32 *)(point + 0x04);
                *(f32 *)(stack + 0x18) = *(f32 *)(point + 0x08);
                point += 0x0C;
                func_00457DD0__00144948(stack + 0x20, 2);
            } while (point != end);
        }
    }

    func_00457CF8__00144948(result, stack);
    func_00457DD0__00144948(stack, 2);
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144948);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.88 */
/* ghidra */
struct code__00144D38 {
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
extern "C" float D_00629488__00144D38 __asm__("D_00629488");
extern "C" s32 func_0013E0E4__00144D38(void *) __asm__("func_0013E0E4");
extern "C" void func_0014A1A0__00144D38(void *, f32) __asm__("func_0014A1A0");
extern "C" s32 func_00419D04__00144D38(u32 *) __asm__("func_00419D04");

extern "C" void func_00144D38(float param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  
  if (param_1 <= 0.0f) {
    return;
  }
  *(float *)((int)param_2 + 0x50) = param_1;
  fVar4 = D_00629488__00144D38;
  lVar3 = (**(code__00144D38 **)(*(int *)((int)param_2 + 0x150) + 0x2d4))
                    ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x150) + 0x2d0));
  if (lVar3 != 1) {
    if (lVar3 == 4) {
      func_0014A1A0__00144D38(param_2,param_1);
      return;
    }
    return;
  }
  lVar3 = func_0013E0E4__00144D38(param_2);
  iVar1 = *(int *)lVar3;
  lVar3 = (**(code__00144D38 **)(iVar1 + 0x46c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x468),4);
  if (lVar3 != 0) goto LAB_00144f0c;
  lVar3 = func_0013E0E4__00144D38(param_2);
  iVar1 = *(int *)lVar3;
  uStack_30 = (**(code__00144D38 **)(iVar1 + 0x48c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x488),4);
  iVar1 = func_00419D04__00144D38(&uStack_30);
  if (*(int *)(iVar1 + 0x14) == 0) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x18) + 0x30);
      goto LAB_00144e28;
    }
    fVar5 = *(float *)((int)param_2 + 0x50);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x30);
LAB_00144e28:
    if (iVar2 != 0) {
      fVar4 = *(float *)(iVar2 + 0x14);
    }
    fVar5 = *(float *)((int)param_2 + 0x50);
  }
  (**(code__00144D38 **)(*(int *)(iVar1 + 0x70) + 0x44))
            (fVar5 * fVar4,iVar1 + *(short *)(*(int *)(iVar1 + 0x70) + 0x40));
  iVar1 = **(int **)((int)param_2 + 0x20);
  lVar3 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                    ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
  if (lVar3 != 0) {
    iVar1 = **(int **)((int)param_2 + 0x20);
    iVar2 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                      ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
    iVar1 = **(int **)(iVar2 + 4);
    lVar3 = (**(code__00144D38 **)(iVar1 + 0x46c))
                      ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar1 + 0x468),4);
    if (lVar3 == 0) {
      iVar1 = **(int **)((int)param_2 + 0x20);
      iVar2 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                        ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
      iVar1 = **(int **)(iVar2 + 4);
      uStack_2c = (**(code__00144D38 **)(iVar1 + 0x48c))
                            ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar1 + 0x488),4);
      iVar1 = func_00419D04__00144D38((u32)&uStack_30 | 4);
      (**(code__00144D38 **)(*(int *)(iVar1 + 0x70) + 0x44))
                (*(float *)((int)param_2 + 0x50) * fVar4,
                 iVar1 + *(short *)(*(int *)(iVar1 + 0x70) + 0x40));
    }
  }
LAB_00144f0c:
  lVar3 = func_0013E0E4__00144D38(param_2);
  iVar1 = *(int *)lVar3;
  lVar3 = (**(code__00144D38 **)(iVar1 + 0x46c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x468),2);
  if (lVar3 == 0) {
    lVar3 = func_0013E0E4__00144D38(param_2);
    iVar1 = *(int *)lVar3;
    uStack_28 = (**(code__00144D38 **)(iVar1 + 0x48c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x488),2);
    iVar2 = func_00419D04__00144D38((u32)&uStack_30 | 8);
    iVar1 = *(int *)(iVar2 + 0x14);
    fVar4 = D_00629488__00144D38;
    if (((iVar1 != 0) || (iVar1 = *(int *)(iVar2 + 0x18), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x30) != 0)) {
      fVar4 = *(float *)(*(int *)(iVar1 + 0x30) + 0x14);
    }
    (**(code__00144D38 **)(*(int *)(iVar2 + 0x70) + 0x44))
              (*(float *)((int)param_2 + 0x50) * fVar4,
               iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x40));
    iVar1 = **(int **)((int)param_2 + 0x20);
    lVar3 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                      ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
    if (lVar3 != 0) {
      iVar1 = **(int **)((int)param_2 + 0x20);
      iVar2 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                        ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
      iVar1 = **(int **)(iVar2 + 4);
      lVar3 = (**(code__00144D38 **)(iVar1 + 0x46c))
                        ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar1 + 0x468),2);
      if (lVar3 == 0) {
        iVar1 = **(int **)((int)param_2 + 0x20);
        iVar2 = (**(code__00144D38 **)(iVar1 + 0x2d4))
                          ((int)*(int **)((int)param_2 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
        iVar1 = **(int **)(iVar2 + 4);
        uStack_24 = (**(code__00144D38 **)(iVar1 + 0x48c))
                              ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar1 + 0x488),2);
        iVar1 = func_00419D04__00144D38((u32)&uStack_30 | 0xc);
        (**(code__00144D38 **)(*(int *)(iVar1 + 0x70) + 0x44))
                  (*(float *)((int)param_2 + 0x50) * fVar4,
                   iVar1 + *(short *)(*(int *)(iVar1 + 0x70) + 0x40));
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00144D38);
#endif

void ai_locomotion::vfunc_03() {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99 */
/* ghidra */
struct code_00145094 {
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
extern "C" float D_006817B8__00145094 __asm__("D_006817B8");
extern "C" float D_006817C8__00145094 __asm__("D_006817C8");
extern "C" float D_006817CC__00145094 __asm__("D_006817CC");
extern "C" float D_006817D0__00145094 __asm__("D_006817D0");
extern "C" float D_006817BC__00145094 __asm__("D_006817BC");
extern "C" float D_006817C0__00145094 __asm__("D_006817C0");
extern "C" void func_003FC198__00145094(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00145094(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__00145094(void *) __asm__("func_0040FD8C");

extern "C" s32 func_00145094(void *param_1,void *param_2,s32 param_3,void *param_4,void *param_5, void *param_6,void *param_7,void *param_8) {
  s32 lVar1;
  float fVar2;
  u8 _frame[0x1A0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_1a0 = *(float *)(_frame + 0x0);
  float &fStack_19c = *(float *)(_frame + 0x4);
  float &fStack_198 = *(float *)(_frame + 0x8);
  float &fStack_194 = *(float *)(_frame + 0xC);
  float &fStack_190 = *(float *)(_frame + 0x10);
  float &fStack_18c = *(float *)(_frame + 0x14);
  float &fStack_188 = *(float *)(_frame + 0x18);
  float &fStack_184 = *(float *)(_frame + 0x1C);
  float &fStack_180 = *(float *)(_frame + 0x20);
  float &fStack_17c = *(float *)(_frame + 0x24);
  float &fStack_178 = *(float *)(_frame + 0x28);
  float &fStack_174 = *(float *)(_frame + 0x2C);
  float &fStack_170 = *(float *)(_frame + 0x30);
  float &fStack_16c = *(float *)(_frame + 0x34);
  float &fStack_168 = *(float *)(_frame + 0x38);
  float &fStack_164 = *(float *)(_frame + 0x3C);
  float &fStack_160 = *(float *)(_frame + 0x40);
  float &fStack_15c = *(float *)(_frame + 0x44);
  u32 &uStack_158 = *(u32 *)(_frame + 0x48);
  u32 &uStack_154 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_150 = *(u32 *)(_frame + 0x50);
  u32 &uStack_148 = *(u32 *)(_frame + 0x58);
  u32 &uStack_144 = *(u32 *)(_frame + 0x5C);
  u8 &uStack_140 = *(u8 *)(_frame + 0x60);
  u8 &uStack_13f = *(u8 *)(_frame + 0x61);
  u8 &uStack_13e = *(u8 *)(_frame + 0x62);
  u8 &uStack_13d = *(u8 *)(_frame + 0x63);
  float &fStack_130 = *(float *)(_frame + 0x70);
  float &fStack_12c = *(float *)(_frame + 0x74);
  float &fStack_128 = *(float *)(_frame + 0x78);
  float &fStack_124 = *(float *)(_frame + 0x7C);
  float &fStack_120 = *(float *)(_frame + 0x80);
  float &fStack_11c = *(float *)(_frame + 0x84);
  float &fStack_118 = *(float *)(_frame + 0x88);
  float &fStack_114 = *(float *)(_frame + 0x8C);
  float &fStack_110 = *(float *)(_frame + 0x90);
  float &fStack_10c = *(float *)(_frame + 0x94);
  float &fStack_108 = *(float *)(_frame + 0x98);
  float &fStack_104 = *(float *)(_frame + 0x9C);
  float &fStack_100 = *(float *)(_frame + 0xA0);
  float &fStack_fc = *(float *)(_frame + 0xA4);
  float &fStack_f8 = *(float *)(_frame + 0xA8);
  float &fStack_f4 = *(float *)(_frame + 0xAC);
  float &fStack_f0 = *(float *)(_frame + 0xB0);
  float &fStack_ec = *(float *)(_frame + 0xB4);
  u32 &uStack_e8 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_e4 = *(u32 *)(_frame + 0xBC);
  u32 &uStack_e0 = *(u32 *)(_frame + 0xC0);
  u32 &uStack_d8 = *(u32 *)(_frame + 0xC8);
  u32 &uStack_d4 = *(u32 *)(_frame + 0xCC);
  u8 &uStack_d0 = *(u8 *)(_frame + 0xD0);
  u8 &uStack_cf = *(u8 *)(_frame + 0xD1);
  u8 &uStack_ce = *(u8 *)(_frame + 0xD2);
  u8 &uStack_cd = *(u8 *)(_frame + 0xD3);
  float &fStack_c0 = *(float *)(_frame + 0xE0);
  float &fStack_bc = *(float *)(_frame + 0xE4);
  float &fStack_b8 = *(float *)(_frame + 0xE8);
  float &fStack_b0 = *(float *)(_frame + 0xF0);
  float &fStack_ac = *(float *)(_frame + 0xF4);
  float &fStack_a8 = *(float *)(_frame + 0xF8);
  float &fStack_a0 = *(float *)(_frame + 0x100);
  float &fStack_9c = *(float *)(_frame + 0x104);
  float &fStack_98 = *(float *)(_frame + 0x108);
  float &fStack_90 = *(float *)(_frame + 0x110);
  float &fStack_8c = *(float *)(_frame + 0x114);
  float &fStack_88 = *(float *)(_frame + 0x118);
  int &iStack_80 = *(int *)(_frame + 0x120);
  void* &pvStack_7c = *(void* *)(_frame + 0x124);
  float* &pfStack_78 = *(float* *)(_frame + 0x128);
  u32* &puStack_74 = *(u32* *)(_frame + 0x12C);
  int &iStack_70 = *(int *)(_frame + 0x130);
  u32* &puStack_6c = *(u32* *)(_frame + 0x134);
  
  puStack_6c = &uStack_154;
  iStack_80 = (int)param_3;
  iStack_70 = 0;
  uStack_13d = 0;
  uStack_13e = 0;
  uStack_13f = 0;
  uStack_140 = 0;
  uStack_144 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_154 = 0;
  uStack_158 = 0;
  fStack_15c = D_006817C0__00145094;
  fStack_160 = D_006817BC__00145094;
  fStack_164 = D_006817B8__00145094;
  fStack_168 = D_006817D0__00145094;
  fStack_16c = D_006817CC__00145094;
  fStack_170 = D_006817C8__00145094;
  fStack_174 = D_006817C0__00145094;
  fStack_178 = D_006817BC__00145094;
  fStack_17c = D_006817B8__00145094;
  fStack_180 = D_006817D0__00145094;
  fStack_184 = D_006817CC__00145094;
  fStack_188 = D_006817C8__00145094;
  fStack_1a0 = *(float *)param_1;
  fStack_19c = *(float *)((int)param_1 + 4);
  fStack_198 = *(float *)((int)param_1 + 8);
  fStack_fc = D_006817CC__00145094;
  fStack_12c = D_006817CC__00145094;
  fStack_120 = D_006817CC__00145094;
  fStack_100 = D_006817C8__00145094;
  fStack_f8 = D_006817D0__00145094;
  fStack_f4 = D_006817B8__00145094;
  fStack_f0 = D_006817BC__00145094;
  fStack_ec = D_006817C0__00145094;
  fStack_130 = D_006817C8__00145094;
  fStack_128 = D_006817D0__00145094;
  fStack_124 = D_006817C8__00145094;
  fStack_11c = D_006817D0__00145094;
  uStack_ce = 0;
  fStack_194 = fStack_1a0 + *(float *)param_2;
  uStack_cd = 0;
  fStack_190 = fStack_19c + *(float *)((int)param_2 + 4);
  uStack_d0 = 0;
  fStack_18c = fStack_198 + *(float *)((int)param_2 + 8);
  uStack_cf = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e4 = 0;
  fStack_10c = D_006817B8__00145094;
  fStack_114 = D_006817CC__00145094;
  fStack_108 = D_006817BC__00145094;
  fStack_104 = D_006817C0__00145094;
  fStack_118 = D_006817C8__00145094;
  fStack_110 = D_006817D0__00145094;
  uStack_e8 = 0;
  uStack_e0 = 0;
  fStack_c0 = fStack_194;
  fStack_bc = fStack_190;
  fStack_b8 = fStack_18c;
  pvStack_7c = param_4;
  pfStack_78 = param_5;
  puStack_74 = param_8;
  lVar1 = func_003FC2C8__00145094(&fStack_1a0,(s32)iStack_80,0,param_4);
  if (lVar1 != 0) {
    fStack_98 = *pfStack_78;
    fStack_a0 = fStack_98 * fStack_17c;
    fStack_9c = fStack_98 * fStack_178;
    fStack_130 = *(float *)param_1;
    fStack_12c = *(float *)((int)param_1 + 4);
    fStack_98 = fStack_98 * fStack_174;
    fStack_124 = fStack_130 - fStack_a0;
    fStack_120 = fStack_12c - fStack_9c;
    fStack_128 = *(float *)((int)param_1 + 8);
    fStack_11c = fStack_128 - fStack_98;
    fStack_b0 = fStack_124;
    fStack_ac = fStack_120;
    fStack_a8 = fStack_11c;
    lVar1 = func_003FC2C8__00145094(&fStack_130,(s32)iStack_80,0,pvStack_7c);
    if (lVar1 == 0) {
      fStack_90 = fStack_188 - *(float *)param_1;
      fStack_8c = fStack_184 - *(float *)((int)param_1 + 4);
      fStack_88 = fStack_180 - *(float *)((int)param_1 + 8);
      fVar2 = fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90;
      if (fVar2 < *pfStack_78 * *pfStack_78) {
        if (param_6 != (void *)0x0) {
          *(float *)((int)param_6 + 8) = fStack_180;
          *(float *)param_6 = fStack_188;
          *(float *)((int)param_6 + 4) = fStack_184;
        }
        if (param_7 != (void *)0x0) {
          *(float *)param_7 = fStack_17c;
          *(float *)((int)param_7 + 8) = fStack_174;
          *(float *)((int)param_7 + 4) = fStack_178;
        }
        if (puStack_74 != (u32 *)0x0) {
          lVar1 = func_0040FD8C__00145094(puStack_6c);
          *puStack_74 = (int)lVar1;
        }
        iStack_70 = 1;
        *pfStack_78 = sqrtf(fVar2);
      }
    }
    else {
      if (param_6 != (void *)0x0) {
        *(float *)param_6 = fStack_118;
        *(float *)((int)param_6 + 8) = fStack_110;
        *(float *)((int)param_6 + 4) = fStack_114;
      }
      if (param_7 != (void *)0x0) {
        *(float *)param_7 = fStack_10c;
        *(float *)((int)param_7 + 8) = fStack_104;
        *(float *)((int)param_7 + 4) = fStack_108;
      }
      if (puStack_74 == (u32 *)0x0) {
        fStack_88 = *(float *)((int)param_1 + 8);
      }
      else {
        lVar1 = func_0040FD8C__00145094(&uStack_e4);
        *puStack_74 = (int)lVar1;
        fStack_88 = *(float *)((int)param_1 + 8);
      }
      iStack_70 = 1;
      fStack_90 = fStack_118 - *(float *)param_1;
      fStack_8c = fStack_114 - *(float *)((int)param_1 + 4);
      fStack_88 = fStack_110 - fStack_88;
      *pfStack_78 = sqrtf(fStack_88 * fStack_88 + fStack_8c * fStack_8c + fStack_90 * fStack_90);
    }
  }
  func_003FC198__00145094((s32)(int)&fStack_130);
  func_003FC198__00145094((s32)(int)&fStack_1a0);
  return (s32)iStack_70;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_00145094);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 456/456 seeds, cover 1.00; arm 24/24 states, cover 0.63 (drafted by LLM) */
extern "C" f32 D_0062948C__001454C4 __asm__("D_0062948C");
extern "C" f32 D_00629490__001454C4 __asm__("D_00629490");
extern "C" f32 D_00629494__001454C4 __asm__("D_00629494");
extern "C" f32 D_00629498__001454C4 __asm__("D_00629498");
extern "C" s32 D_005DF844__001454C4 __asm__("D_005DF844");
extern "C" s32 D_005DF848__001454C4 __asm__("D_005DF848");
extern "C" u8 D_00681088__001454C4[] __asm__("D_00681088");
extern "C" u8 D_00681098__001454C4[] __asm__("D_00681098");
extern "C" u8 D_00681798__001454C4[] __asm__("D_00681798");
extern "C" u8 D_006817A8__001454C4[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__001454C4[] __asm__("D_006817B8");

extern "C" s32 func_00145094__001454C4(void *, void *, s32, void *, void *, void *, void *, void *) __asm__("func_00145094");
extern "C" void *func_003FCE70__001454C4(void *) __asm__("func_003FCE70");
extern "C" void func_003FCE7C__001454C4(void *, s32) __asm__("func_003FCE7C");
extern "C" void func_003FCEC0__001454C4(void *, void *, s32, s32, s32, s32, f32) __asm__("func_003FCEC0");
extern "C" void func_003FCF3C__001454C4(void *) __asm__("func_003FCF3C");

extern "C" s32 func_001454C4(void *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 distance, f32 threshold, s32 arg6, s32 skipVertical, s32 diagonals)
{
    u8 frame[0x60] __attribute__((aligned(16)));
    s32 result = 0;
    f32 extra;
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
    u8 *axis;
    u8 *temp;
    s32 i;

    *(f32 *)(frame + 0x50) = distance;
    *(s32 *)(frame + 0x54) = arg3;
    *(s32 *)(frame + 0x58) = arg4;
    *(s32 *)(frame + 0x5C) = arg6;

    func_003FCE70__001454C4(frame);
    func_003FCEC0__001454C4(frame, obj, arg2, arg3, arg4, arg5,
                  *(f32 *)(frame + 0x50) + D_0062948C__001454C4);

    if (!skipVertical) {
        extra = D_00629490__001454C4;
        scale = *(f32 *)(frame + 0x50) + extra;
        z = scale * *(f32 *)(D_006817A8__001454C4 + 0x08);
        x = scale * *(f32 *)(D_006817A8__001454C4 + 0x00);
        y = scale * *(f32 *)(D_006817A8__001454C4 + 0x04);

        *(f32 *)(frame + 0x38) = z;
        *(f32 *)(frame + 0x30) = x;
        *(f32 *)(frame + 0x28) = -z;
        *(f32 *)(frame + 0x34) = y;
        *(f32 *)(frame + 0x20) = -x;
        *(f32 *)(frame + 0x24) = -y;

        if (func_00145094__001454C4(obj, frame + 0x20, arg2, frame, frame + 0x50,
                          *(void **)(frame + 0x54),
                          *(void **)(frame + 0x58),
                          *(void **)(frame + 0x5C)))
            result = 1;

        scale = *(f32 *)(frame + 0x50) + extra;
        z = scale * *(f32 *)(D_006817A8__001454C4 + 0x08);
        x = scale * *(f32 *)(D_006817A8__001454C4 + 0x00);
        y = scale * *(f32 *)(D_006817A8__001454C4 + 0x04);

        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;

        if (func_00145094__001454C4(obj, frame + 0x20, arg2, frame, frame + 0x50,
                          *(void **)(frame + 0x54),
                          *(void **)(frame + 0x58),
                          *(void **)(frame + 0x5C)))
            result = 1;
    }

    if (!result || threshold < *(f32 *)(frame + 0x50)) {
        extra = D_00629490__001454C4;

        for (i = 0; i < 4; i++) {
            axis = i < 2 ? D_00681798__001454C4 : D_006817B8__001454C4;
            scale = *(f32 *)(frame + 0x50) + extra;
            z = scale * *(f32 *)(axis + 0x08);
            x = scale * *(f32 *)(axis + 0x00);
            y = scale * *(f32 *)(axis + 0x04);

            if (i & 1) {
                temp = frame + (i == 1 ? 0x40 : 0x30);
                *(f32 *)(temp + 0x08) = z;
                *(f32 *)(temp + 0x00) = x;
                *(f32 *)(frame + 0x28) = -z;
                *(f32 *)(temp + 0x04) = y;
                *(f32 *)(frame + 0x20) = -x;
                *(f32 *)(frame + 0x24) = -y;
            } else {
                *(f32 *)(frame + 0x28) = z;
                *(f32 *)(frame + 0x20) = x;
                *(f32 *)(frame + 0x24) = y;
            }

            if (func_00145094__001454C4(obj, frame + 0x20, arg2, frame, frame + 0x50,
                              *(void **)(frame + 0x54),
                              *(void **)(frame + 0x58),
                              *(void **)(frame + 0x5C)))
                result = 1;
        }

        if (diagonals) {
            if (!D_005DF844__001454C4) {
                x = D_00629494__001454C4;
                *(f32 *)(D_00681088__001454C4 + 0x00) = x;
                D_005DF844__001454C4 = 1;
                *(f32 *)(D_00681088__001454C4 + 0x08) = x;
                *(s32 *)(D_00681088__001454C4 + 0x04) = 0;
            }

            if (!D_005DF848__001454C4) {
                x = D_00629494__001454C4;
                z = D_00629498__001454C4;
                *(f32 *)(D_00681098__001454C4 + 0x00) = x;
                *(f32 *)(D_00681098__001454C4 + 0x08) = z;
                D_005DF848__001454C4 = 1;
                *(s32 *)(D_00681098__001454C4 + 0x04) = 0;
            }

            for (i = 0; i < 4; i++) {
                axis = (i & 1) ? D_00681098__001454C4 : D_00681088__001454C4;
                scale = *(f32 *)(frame + 0x50) + extra;
                z = scale * *(f32 *)(axis + 0x08);
                x = scale * *(f32 *)(axis + 0x00);
                y = scale * *(f32 *)(axis + 0x04);

                if (i >= 2) {
                    *(f32 *)(frame + 0x38) = z;
                    *(f32 *)(frame + 0x30) = x;
                    *(f32 *)(frame + 0x28) = -z;
                    *(f32 *)(frame + 0x34) = y;
                    *(f32 *)(frame + 0x20) = -x;
                    *(f32 *)(frame + 0x24) = -y;
                } else {
                    *(f32 *)(frame + 0x28) = z;
                    *(f32 *)(frame + 0x20) = x;
                    *(f32 *)(frame + 0x24) = y;
                }

                if (func_00145094__001454C4(obj, frame + 0x20, arg2, frame, frame + 0x50,
                                  *(void **)(frame + 0x54),
                                  *(void **)(frame + 0x58),
                                  *(void **)(frame + 0x5C)))
                    result = 1;
            }
        }
    }

    func_003FCF3C__001454C4(frame);
    func_003FCE7C__001454C4(frame, 2);
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00143FC8", func_001454C4);
#endif

extern "C" M2C_UNK func_0013E08C(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

void ai_locomotion::vfunc_53() {
    f014.~class_00457A7C();
    func_0013E08C();
}

extern "C" M2C_UNK func_0013DFC8(void *);
extern "C" void *func_0013E174();
extern "C" M2C_UNK func_00457A7C(void *);

extern "C" void func_00145A88(void *arg0, s32, s32 arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s8 *, 0x143) = 1;
    M2C_FIELD(arg0, s8 *, 0x14F) = 0;
    M2C_FIELD(arg0, s8 *, 0x138) = 0;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D) = 0;
    M2C_FIELD(arg0, s8 *, 0x13D) = 0;
    M2C_FIELD(arg0, s8 *, 0x13A) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x145) = 0;
    M2C_FIELD(arg0, s8 *, 0x146) = 0;
    M2C_FIELD(arg0, s8 *, 0x147) = 0;
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
    M2C_FIELD(arg0, s8 *, 0x149) = 0;
    M2C_FIELD(arg0, s8 *, 0x14A) = 0;
    temp_2 = func_0013E174();
    temp_3 = arg0 + 0x70;
    temp_4 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    if (temp_4 != NULL) {
        func_00457A7C(temp_4);
    }
    func_0013DFC8(arg0);
}

void ai_locomotion::vfunc_87() {
}

extern "C" void func_0013DD94__00145B30(void *) __asm__("func_0013DD94");
extern "C" void func_00328B3C__00145B30(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00145B30 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062FFB0__00145B30 __asm__("D_0062FFB0");

extern "C" void *func_00145B30(void *arg0) {
    void *temp_3;

    func_0013DD94__00145B30(arg0);
    temp_3 = arg0 + 0x154;
//P{
    M2C_SFIELD(arg0, s32 *, 0x154) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x150) = &D_0062FFB0__00145B30;
    M2C_SFIELD(temp_3, s32 *, 4) = 0;
    M2C_SFIELD(temp_3, s32 *, 8) = 0;
//P}
    M2C_SFIELD(arg0, s8 *, 0x160) = 0;
    M2C_SFIELD(arg0, s8 *, 0x16F) = 0;
    M2C_SFIELD(arg0, s8 *, 0x16E) = 0;
    M2C_SFIELD(arg0, s32 *, 0x168) = 0;
    M2C_SFIELD(arg0, s16 *, 0x16C) = 0;
    if (D_005E1CB8__00145B30 == 0) {
        func_00328B3C__00145B30(((void *)"ai_locomotion_command_processor::ai_locomotion_command_processor(ai_interface *, eLocomotionType)"));
    }
    return arg0;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
