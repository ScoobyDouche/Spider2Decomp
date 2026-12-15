#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002290A0);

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
