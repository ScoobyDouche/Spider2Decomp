#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_001614A0__002290A0(void *, s32, s32, s32, f32) __asm__("func_001614A0");
extern "C" void func_0016197C__002290A0(void *, s32, s32, s32, s32, s32) __asm__("func_0016197C");
extern "C" void * func_001C09C8__002290A0(void *, s32) __asm__("func_001C09C8");
extern "C" f32 func_0032205C__002290A0(void *, s32) __asm__("func_0032205C");
extern "C" s32 func_0040FD8C__002290A0(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457A7C__002290A0(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__002290A0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002290A0(s32, s32) __asm__("func_00457DD0");
extern "C" void *func_003C7EA0__002290A0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__002290A0() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_0062DC28__002290A0 __asm__("D_0062DC28");
extern "C" M2C_UNK D_0062DCF0__002290A0 __asm__("D_0062DCF0");
extern "C" M2C_UNK D_0063A268__002290A0 __asm__("D_0063A268");
extern "C" M2C_UNK D_0063A288__002290A0 __asm__("D_0063A288");
extern "C" M2C_UNK D_0063A298__002290A0 __asm__("D_0063A298");
extern "C" M2C_UNK D_0063A2B8__002290A0 __asm__("D_0063A2B8");
extern "C" M2C_UNK D_0063A2C0__002290A0 __asm__("D_0063A2C0");
extern "C" M2C_UNK D_0063A2E8__002290A0 __asm__("D_0063A2E8");
extern "C" M2C_UNK D_0063A310__002290A0 __asm__("D_0063A310");
extern "C" M2C_UNK D_0063A338__002290A0 __asm__("D_0063A338");
extern "C" M2C_UNK D_0063A360__002290A0 __asm__("D_0063A360");
extern "C" M2C_UNK D_0063A388__002290A0 __asm__("D_0063A388");

extern "C" s32 func_002290A0(void *arg0, s32 arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    void (*temp_6)(void *, void *);
    void (*temp_6_2)(void *, void *);
    M2C_UNK *temp_2_10;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_6;
    M2C_UNK *temp_2_9;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_3;
    f32 temp_f1;
    f32 var_f1;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_18_3;
    s32 temp_18_4;
    s32 temp_4;
    s32 var_2;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_11;
    void *temp_2;
    void *temp_2_12;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    switch (arg1) {
    case 14:
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
        temp_2_2 = func_003C7EA0__002290A0(0x50);
        func_001C09C8__002290A0(temp_2_2, (s32) arg0);
        M2C_FIELD(temp_2_2, M2C_UNK **, 0x10) = &D_0062DCF0__002290A0;
        func_00457A7C__002290A0((s32) (temp_2_2 + 0x30));
        func_00457A7C__002290A0((s32) (temp_2_2 + 0x3C));
        temp_3 = M2C_FIELD(temp_2_2, M2C_UNK **, 0x10);
        temp_6 = M2C_FIELD(temp_3, void (**)(void *, void *), 0x94);
        temp_6((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x90), arg0);
        temp_2_3 = M2C_FIELD(temp_2_2, M2C_UNK **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *), 0xB4)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
        temp_18 = func_0040FD8C__002290A0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
        func_00457AB0__002290A0((s32) sp, (s32) &D_0063A268__002290A0, -1);
        func_00457AB0__002290A0((s32) sp10, (s32) &D_0063A288__002290A0, -1);
        func_001614A0__002290A0(temp_2_2, temp_18, (s32) sp, (s32) sp10, 30.0f);
        func_00457DD0__002290A0((s32) sp10, 2);
        func_00457DD0__002290A0((s32) sp, 2);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3_2, void (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x38), temp_2_2);
        M2C_FIELD(arg0, f32 *, 0x188) = (f32) (((f32) func_0058E6C8__002290A0() * 1.8626451e-9f) + 3.0f);
        break;
    case 15:
        temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_4, void (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x18));
        temp_2_5 = func_003C7EA0__002290A0(0x50);
        func_001C09C8__002290A0(temp_2_5, (s32) arg0);
        M2C_FIELD(temp_2_5, M2C_UNK **, 0x10) = &D_0062DCF0__002290A0;
        func_00457A7C__002290A0((s32) (temp_2_5 + 0x30));
        func_00457A7C__002290A0((s32) (temp_2_5 + 0x3C));
        temp_3_3 = M2C_FIELD(temp_2_5, M2C_UNK **, 0x10);
        temp_6_2 = M2C_FIELD(temp_3_3, void (**)(void *, void *), 0x94);
        temp_6_2((void *)temp_2_5 + M2C_FIELD(temp_3_3, s16 *, 0x90), arg0);
        temp_2_6 = M2C_FIELD(temp_2_5, M2C_UNK **, 0x10);
        M2C_FIELD(temp_2_6, void (**)(void *), 0xB4)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
        temp_18_2 = func_0040FD8C__002290A0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
        func_00457AB0__002290A0((s32) sp, (s32) &D_0063A298__002290A0, -1);
        func_00457AB0__002290A0((s32) sp20, (s32) &D_0063A2B8__002290A0, -1);
        func_001614A0__002290A0(temp_2_5, temp_18_2, (s32) sp, (s32) sp20, 20.0f);
        func_00457DD0__002290A0((s32) sp20, 2);
        func_00457DD0__002290A0((s32) sp, 2);
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3_4, void (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x38), temp_2_5);
        M2C_FIELD(arg0, f32 *, 0x184) = (f32) (((f32) func_0058E6C8__002290A0() * 9.313226e-10f) + 2.0f);
        break;
    case 16:
        temp_2_7 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_7, void (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_2_7, s16 *, 0x18));
        temp_2_8 = func_003C7EA0__002290A0(0x84);
        func_001C09C8__002290A0(temp_2_8, (s32) arg0);
        M2C_FIELD(temp_2_8, M2C_UNK **, 0x10) = &D_0062DC28__002290A0;
        func_00457A7C__002290A0((s32) (temp_2_8 + 0x38));
        func_00457A7C__002290A0((s32) (temp_2_8 + 0x44));
        func_00457A7C__002290A0((s32) (temp_2_8 + 0x50));
        temp_2_9 = M2C_FIELD(temp_2_8, M2C_UNK **, 0x10);
        M2C_FIELD(temp_2_8, s8 *, 0x5C) = 0;
        M2C_FIELD(temp_2_8, s8 *, 0x5D) = 0;
        M2C_FIELD(temp_2_9, void (**)(void *, void *), 0x94)((void *)temp_2_8 + M2C_FIELD(temp_2_9, s16 *, 0x90), arg0);
        temp_2_10 = M2C_FIELD(temp_2_8, M2C_UNK **, 0x10);
        M2C_FIELD(temp_2_10, void (**)(void *), 0xB4)((void *)temp_2_8 + M2C_FIELD(temp_2_10, s16 *, 0xB0));
        if (((f32) func_0058E6C8__002290A0() * 4.656613e-10f) > 0.5f) {
            var_2 = 1;
            if (!(M2C_FIELD(arg0, f32 *, 0x190) <= 0.0f)) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_11 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
                temp_3_6 = *temp_2_11;
                temp_5 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x224);
                temp_2_12 = temp_5((void *)temp_2_11 + M2C_FIELD(temp_3_6, s16 *, 0x220), temp_5);
                temp_3_7 = temp_2_12 + 0x178;
                temp_4 = M2C_FIELD(temp_3_7, s32 *, 4);
                temp_f1 = (f32) (M2C_FIELD(temp_3_7, s32 *, 8) - temp_4);
                if (temp_f1 > 0.0f) {
                    var_f1 = (f32) (M2C_FIELD(temp_2_12, s32 *, 0x178) - temp_4) / temp_f1;
                } else {
                    var_f1 = 0.0f;
                }
                if (var_f1 < 1.0f) {
                    temp_18_3 = func_0040FD8C__002290A0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
                    func_00457AB0__002290A0((s32) sp, (s32) &D_0063A2C0__002290A0, -1);
                    func_00457AB0__002290A0((s32) sp10, (s32) &D_0063A2E8__002290A0, -1);
                    func_00457AB0__002290A0((s32) sp30, (s32) &D_0063A310__002290A0, -1);
                    func_0016197C__002290A0(temp_2_8, temp_18_3, M2C_FIELD(arg0, s32 *, 0x174), (s32) sp, (s32) sp10, (s32) sp30);
                    func_00457DD0__002290A0((s32) sp30, 2);
                    func_00457DD0__002290A0((s32) sp10, 2);
                    func_00457DD0__002290A0((s32) sp, 2);
                } else {
                    goto block_18;
                }
            } else {
                goto block_17;
            }
        } else {
block_17:
block_18:
            temp_18_4 = func_0040FD8C__002290A0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
            func_00457AB0__002290A0((s32) sp, (s32) &D_0063A338__002290A0, -1);
            func_00457AB0__002290A0((s32) sp10, (s32) &D_0063A360__002290A0, -1);
            func_00457AB0__002290A0((s32) sp20, (s32) &D_0063A388__002290A0, -1);
            func_0016197C__002290A0(temp_2_8, temp_18_4, M2C_FIELD(arg0, s32 *, 0x170), (s32) sp, (s32) sp10, (s32) sp20);
            func_00457DD0__002290A0((s32) sp20, 2);
            func_00457DD0__002290A0((s32) sp10, 2);
            func_00457DD0__002290A0((s32) sp, 2);
        }
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3_8, void (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x38), temp_2_8);
        if ((M2C_FIELD(arg0, f32 *, 0x178) == 1.0f) && ((((f32) func_0058E6C8__002290A0() * 4.656613e-10f) < 0.1f) || (func_0032205C__002290A0(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0) < 9.0f))) {
            M2C_FIELD(arg0, s32 *, 0x16C) = 2;
        }
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) (((f32) func_0058E6C8__002290A0() * 1.8626452e-10f) + 0.4f);
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002290A0);
#endif

/* m2c --context */
extern "C" s32 func_00159BD0__00229708(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__00229708(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00229708(void *) __asm__("func_0040FD8C");
extern "C" struct V3_00229708 { f32 x, y, z;
  V3_00229708() {}
  V3_00229708(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00229708 operator-(const V3_00229708 &o) const { return V3_00229708(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_00229708(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_0040FD8C__00229708(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00229708(temp_2);
    }
    temp_16 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_2 = func_00159BD0__00229708(arg0);
    temp_3 = temp_16 + 0x30;
    V3_00229708 v3d = *(V3_00229708 *)((char *)temp_16 + 48) - *(V3_00229708 *)((char *)temp_2_2 + 0);
    return sqrtf(v3d.lenSq());
}

extern "C" void func_002297B4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" f32 func_00104244__002297C8(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00105170__002297C8(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0030AD58__002297C8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__002297C8(void *) __asm__("func_0040FD8C");
extern "C" void func_002297C8(void *arg0) {
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        temp_2 = func_0040FD8C__002297C8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__002297C8(temp_2);
        }
        if (fabsf(func_00104244__002297C8(temp_18, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 0)) > 0.15707964f) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
            temp_2_2 = func_0040FD8C__002297C8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__002297C8(temp_2_2);
            }
            func_00105170__002297C8(temp_17, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, 0.4f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002297C8);
#endif

extern "C" M2C_UNK func_001F2528();

extern "C" void func_002298E0(void) {
    func_001F2528();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3, arg4 on to func_001F2544 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001E78FC__002298FC(void *, s32) __asm__("func_001E78FC");
extern "C" void func_001F2544__002298FC(void *, s32, s32, s32, s32) __asm__("func_001F2544");
extern "C" s32 func_00457AB0__002298FC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002298FC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__002298FC(s32, s32, s32) __asm__("func_00466C58");
extern "C" s32 D_005DED38__002298FC __asm__("D_005DED38");
extern "C" M2C_UNK D_0063A3F0__002298FC __asm__("D_0063A3F0");
extern "C" M2C_UNK D_0063A418__002298FC __asm__("D_0063A418");

extern "C" void func_002298FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[2];
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    func_001F2544__002298FC(arg0, arg1, arg2, arg3, arg4);
    func_001E78FC__002298FC(M2C_FIELD(arg0, void **, 0x100), D_005DED38__002298FC);
    func_00457AB0__002298FC((s32) sp, (s32) &D_0063A3F0__002298FC, -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), void **, 0xA4), void **, 0x10);
    if (temp_2 == NULL) {
        var_2 = -1;
    } else {
        var_2 = func_00466C58__002298FC((s32) sp, M2C_FIELD(temp_2, s32 *, 0x20), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x170) = var_2;
    func_00457DD0__002298FC((s32) sp, 2);
    func_00457AB0__002298FC((s32) sp, (s32) &D_0063A418__002298FC, -1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), void **, 0xA4), void **, 0x10);
    if (temp_2_2 != NULL) {
        var_2_2 = func_00466C58__002298FC((s32) sp, M2C_FIELD(temp_2_2, s32 *, 0x20), 0);
    } else {
        var_2_2 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x174) = var_2_2;
    func_00457DD0__002298FC((s32) sp, 2);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x80000);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x50) | 0x40000000);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002298FC);
#endif

/* m2c --context */
extern "C" s32 func_001EB8D0__00229A18(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" M2C_UNK D_0063CAF0__00229A18 __asm__("D_0063CAF0");

extern "C" s32 *func_00229A18(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001EB8D0__00229A18(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AA) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CAF0__00229A18;
    M2C_FIELD(arg0, s8 *, 0x1AB) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001EBC44__00229A68(void *, s32) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CAF0__00229A68 __asm__("D_0063CAF0");

extern "C" void func_00229A68(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CAF0__00229A68;
    func_001EBC44__00229A68(arg0, arg1);
}

extern "C" M2C_UNK func_001E9FF4();

extern "C" void func_00229A90(void) {
    func_001E9FF4();
}

extern "C" M2C_UNK func_001EA068();

extern "C" void func_00229AAC(void) {
    func_001EA068();
}

extern "C" M2C_UNK func_001EA0C4();

extern "C" void func_00229AC8(void) {
    func_001EA0C4();
}

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A440);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A450);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A460);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A470);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A480);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A498);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4A8);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4E8);
