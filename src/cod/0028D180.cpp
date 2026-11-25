#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D180);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0013E0E4__0028D2D0(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0028BC40__0028D2D0(f32 *, void *, f32, f32, f32, f32) __asm__("func_0028BC40");
extern "C" M2C_UNK func_0028CB44__0028D2D0(void *, f32) __asm__("func_0028CB44");
extern "C" M2C_UNK func_0030AD58__0028D2D0(void *) __asm__("func_0030AD58");

extern "C" void func_0028D2D0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_0013E0E4__0028D2D0(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028D2D0(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x10;
    M2C_FIELD(arg0, s8 *, 0x1ED2) = 1;
    M2C_FIELD(arg0, f32 *, 0x1DD8) = fparg0;
    func_0028BC40__0028D2D0(&spv10.x, arg0 + 0x1DB4, M2C_FIELD(arg0, f32 *, 0x1DD0), M2C_FIELD(temp_2_2, f32 *, 0x10), M2C_FIELD(temp_2_3, f32 *, 4), M2C_FIELD(temp_2_3, f32 *, 8));
    func_0028CB44__0028D2D0(arg0, sqrtf((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D2D0);
#endif

extern "C" M2C_UNK func_0028D104();

extern "C" void func_0028D390(void) {
    func_0028D104();
}

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D3AC);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D460);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D764);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D874);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028DAD0(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0028DAD0(void *) __asm__("func_0030AD58");
extern "C" void func_0028DAD0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_17;
    s32 var_20;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_4;

    temp_18 = arg0 + 0x1EB0;
    temp_17 = func_0013E0E4__0028DAD0(arg0);
    spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
    spv0.y = M2C_FIELD(temp_18, f32 *, 4);
    spv0.z = M2C_FIELD(temp_18, f32 *, 8);
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DAD0((void *) temp_17);
    }
    temp_4 = M2C_FIELD(temp_17, void **, 0x30);
    temp_2 = arg0 + 0x1EA4;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0x1EA4);
    var_20 = 0;
    temp_3 = temp_4 + 0x30;
    spv20.x = temp_f6;
    temp_f5 = M2C_FIELD(temp_2, f32 *, 4);
    spv20.y = temp_f5;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 8);
    spv20.z = temp_f3;
    temp_f0 = M2C_FIELD(temp_4, f32 *, 0x30) - temp_f6;
    temp_f2 = M2C_FIELD(temp_3, f32 *, 8) - temp_f3;
    temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - temp_f5;
    spv10.x = temp_f0;
    spv10.z = temp_f2;
    spv10.y = temp_f1;
    if (M2C_FIELD(arg0, f32 *, 0x734) < ((spv0.x * temp_f0) + (spv0.y * temp_f1) + (spv0.z * temp_f2))) {
        spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
        spv0.y = M2C_FIELD(temp_18, f32 *, 4);
        spv0.z = M2C_FIELD(temp_18, f32 *, 8);
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__0028DAD0((void *) temp_17);
        }
        temp_2_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x20;
        temp_2_4 = arg0 + 0x1D58;
        if (((spv0.x * M2C_FIELD(temp_2_2, f32 *, 0x20)) + (spv0.y * M2C_FIELD(temp_2_3, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_3, f32 *, 8))) < M2C_FIELD(arg0, f32 *, 0x730)) {
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x1EB0);
            spv30.x = temp_f4;
            temp_f1_2 = M2C_FIELD(temp_18, f32 *, 4);
            temp_f4_2 = temp_f4 - M2C_FIELD(arg0, f32 *, 0x1D58);
            spv30.y = temp_f1_2;
            temp_f0_2 = M2C_FIELD(temp_18, f32 *, 8);
            spv30.z = temp_f0_2;
            temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_2_4, f32 *, 8);
            temp_f1_3 = temp_f1_2 - M2C_FIELD(temp_2_4, f32 *, 4);
            spv10.x = temp_f4_2;
            spv10.z = temp_f0_3;
            spv10.y = temp_f1_3;
            if (((temp_f4_2 * temp_f4_2) + (temp_f1_3 * temp_f1_3) + (temp_f0_3 * temp_f0_3)) > 0.005f) {
                var_20 = 1;
            }
        }
    }
    if (var_20 != 0) {
        M2C_FIELD(arg0, f32 *, 0x1DE0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DE0) + fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DAD0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DCB8);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E0C8);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E210);
