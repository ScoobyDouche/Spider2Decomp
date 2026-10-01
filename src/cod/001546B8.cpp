#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001546B8", func_001546B8);

struct Unk00154738_0;
struct Unk00154738_0 {
    char pad0[0x58];
    float f58;
    float f5C;
};

extern "C" void func_00154738(Unk00154738_0* a4, float f12, float f13) {
    a4->f58 = f12;
    a4->f5C = f13;
}

struct Unk00154744_0;
struct Unk00154744_0 {
    char pad0[0x58];
    float f58;
    float f5C;
};

extern "C" void func_00154744(Unk00154744_0* a4, float f12, float f13) {
    a4->f58 = f12;
    a4->f5C = f13;
}

extern "C" void *func_0014BB68();

extern "C" void func_00154750(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(func_0014BB68(), f32 *, 4);
}
