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

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002297C8);

extern "C" M2C_UNK func_001F2528();

extern "C" void func_002298E0(void) {
    func_001F2528();
}

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002298FC);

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

extern "C" M2C_UNK func_001EBC44__00229A68(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CAF0__00229A68 __asm__("D_0063CAF0");

extern "C" void func_00229A68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CAF0__00229A68;
    func_001EBC44__00229A68(arg0);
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
