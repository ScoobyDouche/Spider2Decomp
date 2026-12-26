#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00220BD0);

extern "C" void func_0022120C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 568/568 seeds, cover 1.00; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" void func_001C8910__00221220(void *, s32) __asm__("func_001C8910");
extern "C" void *func_003C7EA0__00221220(s32) __asm__("func_003C7EA0");
extern "C" void *func_0015FCD8__00221220(void *, void *) __asm__("func_0015FCD8");
extern "C" void func_0015FD40__00221220(void *, s32, s32) __asm__("func_0015FD40");
extern "C" void *func_0015E470__00221220(void *, void *) __asm__("func_0015E470");
extern "C" void func_0015E4EC__00221220(void *, s32) __asm__("func_0015E4EC");
extern "C" void func_00457AB0__00221220(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00221220(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00221220(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00221220(s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466E1C__00221220(f32) __asm__("func_00466E1C");
extern "C" void func_00466ED0__00221220(s32) __asm__("func_00466ED0");
extern "C" u8 D_00639B00__00221220[] __asm__("D_00639B00");
extern "C" u8 D_00639B28__00221220[] __asm__("D_00639B28");
extern "C" f32 D_00639B48__00221220[] __asm__("D_00639B48");
extern "C" s32 D_006090E0__00221220 __asm__("D_006090E0");

extern "C" void func_00221220(u8 *obj, s32 arg1)
{
    s32 buf[4];

    func_001C8910__00221220(obj, arg1);

    if (*(s32 *)(obj + 0x68) & 1) {
        u8 *p = (u8 *)func_0015FCD8__00221220(func_003C7EA0__00221220(0x48), obj);
        u8 *vt;
        u8 *s;
        s32 v;
        s32 h;

        vt = *(u8 **)(p + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(p + *(s16 *)(vt + 0x90), obj);
        vt = *(u8 **)(p + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0xB4))(p + *(s16 *)(vt + 0xB0));

        if (*(s32 *)(obj + 0x68) & 4) {
            func_0015FD40__00221220(p, *(s32 *)(obj + 0x58), 2);
        } else {
            func_0015FD40__00221220(p, *(s32 *)(obj + 0x58), 1);
        }

        vt = *(u8 **)(obj + 0x10);
        *(s32 *)(obj + 0x60) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(obj + *(s16 *)(vt + 0x38), p);
        vt = *(u8 **)(obj + 0x10);
        s = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));

        v = 0;
        func_00457AB0__00221220(buf, D_00639B00__00221220, -1);
        h = -1;
        if (s != 0) {
            u8 *t = *(u8 **)(s + 0xA4);
            s32 u = 0;
            if (t != 0) {
                u = *(s32 *)(t + 0x10);
            }
            v = u;
            if (v != 0) {
                h = func_00466C58__00221220(buf, *(s32 *)((u8 *)v + 0x20), 1);
            }
        }
        if (h < 0) {
            v = D_006090E0__00221220;
            if (v != 0) {
                h = func_00466C58__00221220(buf, *(s32 *)((u8 *)v + 0x20), 0);
            }
        }
        if (h >= 0) {
            v = func_00466C90__00221220(h, v);
        } else {
            v = 0;
        }
        func_00457DD0__00221220(buf, 2);

        if (v != 0) {
            if (*(s32 *)(obj + 0x68) & 4) {
                func_00466E1C__00221220(D_00639B48__00221220[0]);
            } else {
                func_00466E1C__00221220(0.0f);
            }
            func_00466ED0__00221220(1);
        }
    }

    if (*(s32 *)(obj + 0x68) & 2) {
        s32 v = 0;
        u8 *p = (u8 *)func_0015E470__00221220(func_003C7EA0__00221220(0x4C), obj);
        u8 *vt;
        u8 *s;
        s32 h;
        s32 r;

        vt = *(u8 **)(p + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(p + *(s16 *)(vt + 0x90), obj);
        vt = *(u8 **)(p + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0xB4))(p + *(s16 *)(vt + 0xB0));

        func_0015E4EC__00221220(p, *(s32 *)(obj + 0x5C));

        vt = *(u8 **)(obj + 0x10);
        *(s32 *)(obj + 0x64) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(obj + *(s16 *)(vt + 0x38), p);
        vt = *(u8 **)(obj + 0x10);
        s = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));

        func_00457AB0__00221220(buf, D_00639B28__00221220, -1);
        h = -1;
        if (s != 0) {
            u8 *t = *(u8 **)(s + 0xA4);
            s32 u = 0;
            if (t != 0) {
                u = *(s32 *)(t + 0x10);
            }
            v = u;
            if (v != 0) {
                h = func_00466C58__00221220(buf, *(s32 *)((u8 *)v + 0x20), 1);
            }
        }
        if (h < 0) {
            v = D_006090E0__00221220;
            if (v != 0) {
                h = func_00466C58__00221220(buf, *(s32 *)((u8 *)v + 0x20), 0);
            }
        }
        if (h >= 0) {
            r = func_00466C90__00221220(h, v);
        } else {
            r = 0;
        }
        if (r != 0) {
            func_00466ED0__00221220(1);
        }
        func_00457DD0__00221220(buf, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221220);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C895C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.93 */
extern "C" s32 func_001599C8__00221520(void *, s32) __asm__("func_001599C8");
extern "C" M2C_UNK func_001C895C__00221520(void *, s32) __asm__("func_001C895C");
extern "C" M2C_UNK func_00457AB0__00221520(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00221520(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00221520(void *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00221520(s32, void *) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466E1C__00221520(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466ED0__00221520(M2C_UNK) __asm__("func_00466ED0");
extern "C" void *D_006090E0__00221520 __asm__("D_006090E0");
extern "C" M2C_UNK D_00639B50__00221520 __asm__("D_00639B50");
extern "C" M2C_UNK D_00639B80__00221520 __asm__("D_00639B80");

extern "C" void func_00221520(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 var_17_2;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *var_17;
    void *var_17_3;
    void *var_5;
    void *var_5_2;

    func_001C895C__00221520(arg0, arg1);
    var_17 = NULL;
    if (func_001599C8__00221520(arg0, M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        func_00457AB0__00221520(sp, &D_00639B50__00221520, -1);
        var_4 = -1;
        if (temp_18 != NULL) {
            temp_2 = M2C_FIELD(temp_18, void **, 0xA4);
            var_5 = NULL;
            if (temp_2 != NULL) {
                var_5 = M2C_FIELD(temp_2, void **, 0x10);
            }
            var_17 = var_5;
            if (var_17 != NULL) {
                var_4 = func_00466C58__00221520(sp, M2C_FIELD(var_17, s32 *, 0x20), 1);
            }
        }
        if (var_4 < 0) {
            var_17 = D_006090E0__00221520;
            if (var_17 != NULL) {
                var_4 = func_00466C58__00221520(sp, M2C_FIELD(var_17, s32 *, 0x20), 0);
            }
            if (var_4 < 0) {
                var_17_2 = 0;
            } else {
                goto block_12;
            }
        } else {
block_12:
            var_17_2 = func_00466C90__00221520(var_4, var_17);
        }
        func_00457DD0__00221520(sp, 2);
        if (var_17_2 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x68) & 4) {
                func_00466E1C__00221520(1.0f);
            } else {
                func_00466E1C__00221520(0.0f);
            }
            func_00466ED0__00221520(1);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x60));
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    var_17_3 = NULL;
    if (func_001599C8__00221520(arg0, M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_18_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        func_00457AB0__00221520(sp, &D_00639B80__00221520, -1);
        var_4_2 = -1;
        if (temp_18_2 != NULL) {
            temp_2_3 = M2C_FIELD(temp_18_2, void **, 0xA4);
            var_5_2 = NULL;
            if (temp_2_3 != NULL) {
                var_5_2 = M2C_FIELD(temp_2_3, void **, 0x10);
            }
            var_17_3 = var_5_2;
            if (var_17_3 != NULL) {
                var_4_2 = func_00466C58__00221520(sp, M2C_FIELD(var_17_3, s32 *, 0x20), 1);
            }
        }
        if (var_4_2 < 0) {
            var_17_3 = D_006090E0__00221520;
            if (var_17_3 != NULL) {
                var_4_2 = func_00466C58__00221520(sp, M2C_FIELD(var_17_3, s32 *, 0x20), 0);
            }
            var_2 = 0;
            if (var_4_2 >= 0) {
                goto block_29;
            }
        } else {
block_29:
            var_2 = func_00466C90__00221520(var_4_2, var_17_3);
        }
        if (var_2 != 0) {
            func_00466ED0__00221520(1);
        }
        func_00457DD0__00221520(sp, 2);
        temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_4, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2_4, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221520);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_0015F174 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own arg1 on to func_0015F174 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0015D940__0022176C(s32, s32, s32, f32) __asm__("func_0015D940");
extern "C" s32 func_0015F174__0022176C(s32, s32, f32) __asm__("func_0015F174");
extern "C" s32 func_001C89B8__0022176C(void *, s32, s32, f32) __asm__("func_001C89B8");

extern "C" s32 func_0022176C(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (!(((temp_4 == 0) || (var_2 = 1, (func_0015F174__0022176C(temp_4, arg1, fparg0) == 0))) && ((temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5C), (temp_4_2 == 0)) || (var_2 = 1, (func_0015D940__0022176C(temp_4_2, arg1, arg2, fparg0) == 0))))) {
        return var_2;
    }
    var_2 = func_001C89B8__0022176C(arg0, arg1, arg2, fparg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_0022176C);
#endif

extern "C" s32 func_0015F684__002217FC(void *, void *, void *, s32) __asm__("func_0015F684");
extern "C" s32 func_0015DE60__002217FC(void *, void *, void *, s32) __asm__("func_0015DE60");
extern "C" s32 func_001C8A4C__002217FC(void *, void *, void *, s32) __asm__("func_001C8A4C");
extern "C" s32 func_002217FC(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015F684__002217FC(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015DE60__002217FC(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8A4C__002217FC(arg0, arg1, arg2, arg3);
}

extern "C" s32 func_0015F9B4__0022188C(void *, void *, void *, s32) __asm__("func_0015F9B4");
extern "C" s32 func_0015E178__0022188C(void *, void *, void *, s32) __asm__("func_0015E178");
extern "C" s32 func_001C8B70__0022188C(void *, void *, void *, s32) __asm__("func_001C8B70");
extern "C" s32 func_0022188C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015F9B4__0022188C(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015E178__0022188C(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8B70__0022188C(arg0, arg1, arg2, arg3);
}

extern "C" s32 func_0015FAD8__0022191C(void *, void *, void *, s32) __asm__("func_0015FAD8");
extern "C" s32 func_0015E29C__0022191C(void *, void *, void *, s32) __asm__("func_0015E29C");
extern "C" s32 func_001C8B78__0022191C(void *, void *, void *, s32) __asm__("func_001C8B78");
extern "C" s32 func_0022191C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *a = M2C_FIELD(arg0, void **, 0x58);
    if (a != NULL && func_0015FAD8__0022191C(a, arg1, arg2, arg3) != 0) return 1;
    void *b = M2C_FIELD(arg0, void **, 0x5C);
    if (b != NULL && func_0015E29C__0022191C(b, arg1, arg2, arg3) != 0) return 1;
    return func_001C8B78__0022191C(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001C8BA0(s32);
extern "C" M2C_UNK func_00220BC8();

extern "C" void func_002219AC(s32 arg0) {
    func_00220BC8();
    func_001C8BA0(arg0);
}

extern "C" M2C_UNK func_001C8BCC();
extern "C" M2C_UNK func_002204DC(s32);

extern "C" void func_002219D8(s32 arg0) {
    func_001C8BCC();
    func_002204DC(arg0);
}

extern "C" M2C_UNK func_001C89B0__00221A04(void *, s32, s32 *) __asm__("func_001C89B0");
extern "C" s32 func_0058C4C0__00221A04(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00608318__00221A04 __asm__("D_00608318");

extern "C" void func_00221A04(void *arg0, s32 arg1, s32 *arg2) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    if (func_0058C4C0__00221A04(*arg2, ((void *)"shock_cylinder"), 0x400) == 0) {
        goto block_2;
    }
    goto block_6;
block_2:
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 1);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        goto block_11;
    }
    if (D_00608318__00221A04 == 0) {
        goto block_11;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x74);
    M2C_FIELD(arg0, s32 *, 0x58) = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 4);
    return;
block_6:
    if (func_0058C4C0__00221A04(*arg2, ((void *)"shock_cone"), 0x400) != 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        goto block_11;
    }
    if (D_00608318__00221A04 == 0) {
        goto block_11;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x74);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x70), 3);
    return;
block_10:
    func_001C89B0__00221A04(arg0, arg1, arg2);
block_11:
    return;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3 on to func_0021C084 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0021C084__00221B2C(void *, s32, s32, s32) __asm__("func_0021C084");
extern "C" void func_00223898__00221B2C(void *) __asm__("func_00223898");
extern "C" s32 D_005E1CB8__00221B2C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063DCB0__00221B2C __asm__("D_0063DCB0");

extern "C" void *func_00221B2C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0021C084__00221B2C(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x2D4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DCB0__00221B2C;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    if (D_005E1CB8__00221B2C == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x34) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x38) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x3C) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x40) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x44) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x34) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x38) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x3C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x40) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x44) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x34) = 100.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x38) = 100.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x3C) = 100.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x40) = 100.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x44) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x34) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x38) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x3C) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x40) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x44) = 20.0f;
        func_00223898__00221B2C(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00220BD0", func_00221B2C);
#endif

extern "C" M2C_UNK func_0021C164(void *, s32);
extern "C" M2C_UNK func_00221CBC__ext() __asm__("func_00221CBC");
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DCB0;

extern "C" M2C_UNK func_00221CBC__00221C64(void *) __asm__("func_00221CBC");
extern "C" void func_00221C64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DCB0;
    if (D_005E1CB8 == 0) {
        func_00221CBC__00221C64(arg0);
    }
    func_0021C164(arg0, arg1);
}

/* m2c --context */
extern "C" s32 func_0030E600__00221CBC(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__00221CBC(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00221CBC(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x2AC);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 4);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xC)(temp_6 + M2C_FIELD(temp_2, s16 *, 8), 3);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, void **, 0x2AC) = NULL;
    func_0030E600__00221CBC(func_0030F1FC__00221CBC(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x2D0));
}
