#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7DC8);

extern "C" void func_003F7F8C(void) {
}

extern "C" void func_003F7F94(void *arg0) {
    func_003F8894();
    M2C_FIELD(arg0, s8 *, 5) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct V3_003F7FBC { f32 x, y, z;
  V3_003F7FBC() {}
  V3_003F7FBC(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F7FBC operator-(const V3_003F7FBC &o) const { return V3_003F7FBC(x - o.x, y - o.y, z - o.z); }
  f32 len() const { return sqrtf(x*x + y*y + z*z); } };
struct C_3F7FBC { char pad[0x10]; V3_003F7FBC a; V3_003F7FBC b; f32 r; };
extern "C" f32 func_003F7FBC(C_3F7FBC *arg0) {
    return arg0->r + (arg0->a - arg0->b).len() * 0.5f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7FBC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8030);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661ED0);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F809C);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F82B4);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F30);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F83DC);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F70);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F84C0);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F85BC);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8658);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00665B40__003F8830 __asm__("D_00665B40");

extern "C" s32 *func_003F8830(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665B40__003F8830;
    M2C_FIELD(arg0, s8 *, 5) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8830);
#endif

extern "C" M2C_UNK func_003C7EF0__003F8858(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665B40__003F8858 __asm__("D_00665B40");

extern "C" void func_003F8858(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665B40__003F8858;
    if (temp_5 != 0) {
        func_003C7EF0__003F8858(arg0, temp_5);
    }
}

extern "C" void func_003F8888(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
}

struct Unk003F8894_0;
struct Unk003F8894_0 {
    int f0;
};

extern "C" void func_003F8894(Unk003F8894_0* a4) {
    a4->f0 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661FB8);
