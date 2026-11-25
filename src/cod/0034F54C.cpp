#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034F54C", func_0034F54C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_0034F8D8(int param_1,int param_2) {
  return param_2 < *(int *)(param_1 + 0xcc);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034F54C", func_0034F8D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00457CF8__0034F8F4(s32, s32 *) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__0034F8F4(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_00458088__0034F8F4(s32 *, M2C_UNK *, s32) __asm__("func_00458088");
extern "C" M2C_UNK D_006520A0__0034F8F4 __asm__("D_006520A0");

extern "C" s32 func_0034F8F4(s32 arg0, s32 *arg1) {
    s32 var_7;

    var_7 = func_00458088__0034F8F4(arg1, &D_006520A0__0034F8F4, 0);
    if (var_7 > 0) {
        do {
            *(s8 *)(*arg1 + var_7) = 0x20;
            M2C_FIELD((var_7 + *arg1), s8 *, 1) = 0xA;
            var_7 = func_00458088__0034F8F4(arg1, &D_006520A0__0034F8F4, var_7 + 2);
        } while (var_7 > 0);
    }
    func_00457CF8__0034F8F4(arg0, arg1);
    func_00457DD0__0034F8F4(arg1, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034F54C", func_0034F8F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034FA44__0034F9B0(void *) __asm__("func_0034FA44");
extern "C" void func_0034F9B0(void *arg0) {
    f32 temp_f4;
    f32 temp_f6;
    void *temp_2;

    temp_f4 = -M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f4;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x64));
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) + M2C_FIELD(arg0, f32 *, 0x68));
    M2C_FIELD(arg0, f32 *, 0x78) = temp_f6;
    M2C_FIELD(arg0, f32 *, 0xBC) = (f32) (M2C_FIELD(arg0, f32 *, 0xB8) * temp_f4);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, f32, f32, f32), 0x114)(arg0 + M2C_FIELD(temp_2, s16 *, 0x110), M2C_FIELD(arg0, f32 *, 0x40), temp_f6, temp_f4);
    func_0034FA44__0034F9B0(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034F54C", func_0034F9B0);
#endif
