#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_00410188(u32);
extern "C" s8 func_00457AB0(s32, u32 *, s16);
extern "C" s32 D_006385A0;
extern "C" u32 func_002403F0(u32 arg0, u32 arg1, s32 arg2)
{
  u32 temp_2;
  if ((0xAU > arg2) && ((temp_2 = func_00410188((arg1 + 0x1B8) + (4 * arg2)), 0 != temp_2)))
  {
    func_00457AB0(arg0, 0x10 + temp_2, -1);
  }
  else
  {
    func_00457AB0(arg0, &D_006385A0, -1);
  }
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0012A874__0024045C(void *) __asm__("func_0012A874");
extern "C" s32 func_0058E6C8__0024045C() __asm__("func_0058E6C8");

extern "C" s32 func_0024045C(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!((func_0012A874__0024045C(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x38)) != 0) || !(M2C_FIELD(arg0, f32 *, 0x184) <= 0.0f) || (var_2 = 1, !(((f32) func_0058E6C8__0024045C() * 4.656613e-10f) < M2C_FIELD(arg0, f32 *, 0x190))))) {
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002403F0", func_0024045C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002403F0", func_002404F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063ADF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE08);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE18);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE28);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE38);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE48);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE58);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE68);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE78);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE88);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE98);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEA8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AED8);
