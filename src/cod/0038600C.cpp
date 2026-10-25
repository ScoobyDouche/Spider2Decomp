#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038600C);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003861E0);

extern "C" void func_0038625C(s32 *, void *);
struct V3z { f32 x, y, z; };
extern "C" void func_00386230(s32 *arg0, s32 arg1) { V3z v; *arg0 = arg1; v.x = 0; v.y = 0; v.z = 0; func_0038625C(arg0, &v); }

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038625C);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_00386284);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003862A4);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_0038636C);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_003863B4);

INCLUDE_ASM("asm/nonmatchings/cod/0038600C", func_00386A30);

extern "C" M2C_UNK func_0038899C(s32);

extern "C" void func_00386B50(s32 *arg0) {
    func_0038899C(*arg0);
}
