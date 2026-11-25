#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016AC80);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B748);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B91C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001C09C8__0016D42C(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003B239C__0016D42C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_00457A7C__0016D42C(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK D_0062E350__0016D42C __asm__("D_0062E350");
extern "C" M2C_UNK D_0062E520__0016D42C __asm__("D_0062E520");
extern "C" M2C_UNK D_006817C8__0016D42C __asm__("D_006817C8");

extern "C" void *func_0016D42C(void *arg0) {
    s32 var_18;
    s32 var_18_2;
    void *temp_21;
    void *var_17;
    void *var_17_2;

    var_17 = arg0 + 0x30;
    var_18 = 3;
    func_001C09C8__0016D42C(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E520__0016D42C;
loop_1:
    var_18 -= 1;
    func_003B239C__0016D42C(var_17);
    var_17 += 0x20;
    if (var_18 != -1) {
        goto loop_1;
    }
    var_17_2 = arg0 + 0xB0;
    var_18_2 = 3;
    temp_21 = arg0 + 0x130;
loop_3:
    var_18_2 -= 1;
    func_003B239C__0016D42C(var_17_2);
    var_17_2 += 0x20;
    if (var_18_2 != -1) {
        goto loop_3;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 0);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E350__0016D42C;
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s8 *, 0x16A) = 0;
    M2C_FIELD(arg0, s8 *, 0x16B) = 0;
    func_00457A7C__0016D42C(arg0 + 0x16C);
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, f32 *, 0x144) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0x15C) = 1;
    M2C_FIELD(arg0, s32 *, 0x140) = 4;
    M2C_FIELD(arg0, f32 *, 0x160) = 1.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D42C);
#endif

/* m2c --context */
extern "C" void func_00166854__0016D558(void *) __asm__("func_00166854");
extern "C" void func_0016D558(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    void *temp_2;

    func_00166854__0016D558(arg0);
    M2C_FIELD(arg0, f32 *, 0x148) = fparg0;
    temp_2 = arg0 + 0x150;
    M2C_FIELD(arg0, f32 *, 0x14C) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s8 *, 0x16A) = 0;
}

extern "C" s16 func_00166854__0016D5D0(void *) __asm__("func_00166854");
extern "C" s32 D_006817C8__0016D5D0 __asm__("D_006817C8");
extern "C" void func_0016D5D0(void *arg0)
{
  void *temp_4;
  func_00166854__0016D5D0(arg0);
  *((s32 *) (0x144 + ((s8 *) arg0))) = 0;
  *((f32 *) (0x150 + ((u8 *) arg0))) = (f32) (*((f32 *) (((u8 *) (&D_006817C8__0016D5D0)) + 0)));
  temp_4 = arg0 + 0x150;
  *((f32 *) (4 + ((u8 *) temp_4))) = (f32) (*((f32 *) (4 + ((s8 *) (&D_006817C8__0016D5D0)))));
  *((f32 *) (((s8 *) temp_4) + 8)) = (f32) (*((f32 *) (8 + ((s8 *) (&D_006817C8__0016D5D0)))));
  *((s32 *) (0x15C + ((s8 *) arg0))) = 4;
  *((s8 *) (((s8 *) arg0) + 0x169)) = 0;
  *((s8 *) (((u8 *) arg0) + 0x16A)) = 0;
}

extern "C" void func_0016D62C(void *arg0, void *arg1, f32 fparg0, f32 fparg1)
{
  void *temp_2;
  *((f32 *) (((s8 *) arg0) + 0x148)) = fparg0;
  temp_2 = arg0 + 0x150;
  *((f32 *) (((s8 *) arg0) + 0x14C)) = fparg1;
  *((f32 *) (((s8 *) arg0) + 0x150)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) temp_2) + 4)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((s8 *) (((s8 *) arg0) + 0x16A)) = 0;
  *((s8 *) (0x169 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x15C)) = 3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D664);
