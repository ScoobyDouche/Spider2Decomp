#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
extern "C" M2C_UNK func_0044AB7C__0021FBEC(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" M2C_UNK func_00457AD8__0021FBEC(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32) __asm__("func_00457AD8");
extern "C" M2C_UNK func_00457DD0__0021FBEC(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00608D78__0021FBEC __asm__("D_00608D78");
extern "C" M2C_UNK D_006385A0__0021FBEC __asm__("D_006385A0");
extern "C" M2C_UNK D_00639948__0021FBEC __asm__("D_00639948");

extern "C" s32 func_0021FBEC(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *sp10[4];
    struct { M2C_UNK *p; s32 n; s32 c, d; } s20;
    M2C_UNK (*temp_8)(M2C_UNK **, void *, s32, s32);
    M2C_UNK *var_10;
    s32 *temp_8_2;
    void *temp_3;
    void *temp_3_2;

    func_0044AB7C__0021FBEC(sp10, arg3);
    temp_3 = M2C_FIELD(arg1, void **, 4);
    temp_8 = M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK **, void *, s32, s32), 0x5C);
    temp_8((M2C_UNK **)&s20, arg1 + M2C_FIELD(temp_3, s16 *, 0x58), arg2, arg3 + 2);
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    temp_8_2 = (s32 *)((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x18)) * 4) + (u8 *)&D_00608D78__0021FBEC);
    if (s20.n >= 3) {
        var_10 = s20.p;
    } else {
        var_10 = &D_006385A0__0021FBEC;
    }
    func_00457AD8__0021FBEC(arg0, 0, &D_00639948__0021FBEC, sp10[0], *temp_8_2, arg2, var_10, sp10[0], arg2);
    func_00457DD0__0021FBEC((M2C_UNK **)&s20, 2);
    func_00457DD0__0021FBEC(sp10, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021FBEC", func_0021FBEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0021FD00(...);
extern "C" s32 func_0044AB7C__0021FD00(s32, s32) __asm__("func_0044AB7C");
extern "C" s32 func_00457AD8__0021FD00(s32, ...) __asm__("func_00457AD8");
extern "C" void * func_00457CF8__0021FD00(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0021FD00(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00639960__0021FD00 __asm__("D_00639960");
extern "C" s32 func_0021FD00(s32 param_1,void *param_2,s32 param_3,s32 param_4) {
  u8 *puVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  func_0044AB7C__0021FD00((s32)(int)auStack_50,param_4);
  puVar1 = auStack_40;
  func_00457AD8__0021FD00((s32)(int)puVar1,0,((s32)&D_00639960__0021FD00),auStack_50[0],*(u32 *)((int)param_2 + 0x10),
                param_3,auStack_50[0],*(u32 *)((int)param_2 + 0x14));
  func_00457CF8__0021FD00((void *)param_1,puVar1);
  func_00457DD0__0021FD00((s32)(int)puVar1,2);
  func_00457DD0__0021FD00((s32)(int)auStack_50,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021FBEC", func_0021FD00);
#endif
