#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00212128", func_00212128);

/* m2c --context */
extern "C" s32 func_00159BD0__00212BD8(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__00212BD8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00212BD8(void *) __asm__("func_0040FD8C");
extern "C" struct V3_00212BD8 { f32 x, y, z;
  V3_00212BD8() {}
  V3_00212BD8(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00212BD8 operator-(const V3_00212BD8 &o) const { return V3_00212BD8(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_00212BD8(void *arg0) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_0040FD8C__00212BD8(arg0 + 0x44);
    var_2 = 0;
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00212BD8((void *) temp_2);
        }
        temp_16 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_2 = func_00159BD0__00212BD8(arg0);
        temp_3 = temp_16 + 0x30;
        var_4 = 1;
        V3_00212BD8 v3d = *(V3_00212BD8 *)((char *)temp_16 + 48) - *(V3_00212BD8 *)((char *)temp_2_2 + 0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x50);
        if (!((v3d.lenSq()) < (temp_f1 * temp_f1))) {
            var_4 = 0;
        }
        var_2 = var_4;
    }
    return var_2;
}
