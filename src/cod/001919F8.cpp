#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001919F8(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001919F8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062B840__001919F8 __asm__("D_0062B840");
extern "C" M2C_UNK D_0062B858__001919F8 __asm__("D_0062B858");
extern "C" M2C_UNK D_0062B870__001919F8 __asm__("D_0062B870");

extern "C" s32 func_001919F8(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s8 var_2_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001919F8(sp, &D_0062B840__001919F8, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    *arg2 = M2C_FIELD(arg0, f32 *, 0x84);
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001919F8(sp, &D_0062B858__001919F8, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_16;
    }
    *arg2 = M2C_FIELD(arg0, f32 *, 0x88);
    return 1;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__001919F8(sp, &D_0062B870__001919F8, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 != 0) {
        goto block_22;
    }
    goto block_25;
block_22:
    var_2_4 = M2C_FIELD(arg0, s8 *, 0x94);
    goto block_33;
block_24:
    var_2_5 = 0;
    goto block_29;
block_25:
    func_003B2608__001919F8(sp, ((void *)"TRAFFIC_GOTO_ACTIVE"), 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_26:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_24;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_26;
    }
    var_2_5 = 1;
block_29:
    if (var_2_5 != 0) {
        goto block_31;
    }
    goto block_36;
block_31:
    var_2_4 = M2C_FIELD(arg0, s8 *, 0x96);
block_33:
    temp_2 = var_2_4 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_35;
    }
    var_f1 += 4294967296.0f;
block_35:
    *arg2 = var_f1;
    return 1;
block_36:
    return func_001C8A4C__001919F8(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_0018EC48();
extern "C" M2C_UNK func_001C8BA0(s32);

extern "C" void func_00191BE0(s32 arg0) {
    func_0018EC48();
    func_001C8BA0(arg0);
}

/* m2c --context */
extern "C" void func_0018EA34__00191C0C(void *) __asm__("func_0018EA34");
extern "C" void func_001C8BCC__00191C0C(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" M2C_UNK D_006817C8__00191C0C __asm__("D_006817C8");

extern "C" void func_00191C0C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;

    func_001C8BCC__00191C0C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_3 = arg0 + 0x68;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(&D_006817C8__00191C0C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00191C0C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00191C0C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_0018EA34__00191C0C(arg0);
}

extern "C" void func_00191D94__00191C74(void *) __asm__("func_00191D94");
extern "C" void func_00192750__00191C74(void *) __asm__("func_00192750");
extern "C" void func_001C87AC__00191C74(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_0058C688__00191C74(void *, s32, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK D_0062D498__00191C74 __asm__("D_0062D498");
extern "C" void *func_00191C74(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  func_001C87AC__00191C74(arg0, arg1, arg2);
  *((s32 *) (((s8 *) arg0) + 0xE0)) = 0;
  *((s16 *) (((s8 *) arg0) + 0xE4)) = 0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0062D498__00191C74;
  *((s8 *) (((s8 *) arg0) + 0xE7)) = 0;
  *((s8 *) (((s8 *) arg0) + 0xE6)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x110)) = 0;
  func_0058C688__00191C74(arg0 + 0x58, arg3, 0x3F);
  *((s8 *) (((s8 *) arg0) + 0x97)) = 0;
  func_0058C688__00191C74(arg0 + 0x98, arg4, 0x3F);
  *((s8 *) (((s8 *) arg0) + 0xD7)) = 0;
  if ((*((s8 *) (((s8 *) arg0) + 0x58))) != 0)
  {
    func_00192750__00191C74(arg0);
  }
  func_00191D94__00191C74(arg0);
  return arg0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0 on to func_00191DD0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C8888__00191D18(void *, s32) __asm__("func_001C8888");
extern "C" void func_003C7F0C__00191D18(s32) __asm__("func_003C7F0C");
extern "C" void func_00191DD0__00191D18(void *) __asm__("func_00191DD0");
extern "C" M2C_UNK D_0062D498__00191D18 __asm__("D_0062D498");

extern "C" void func_00191D18(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D498__00191D18;
    func_00191DD0__00191D18(arg0);
    if (M2C_FIELD(arg0, s8 *, 0xE7) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xE0);
        if (temp_4 != 0) {
            func_003C7F0C__00191D18(temp_4);
        }
    }
    M2C_FIELD((arg0 + 0xE0), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    func_001C8888__00191D18(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191D18);
#endif

/* m2c --context */
extern "C" void func_00191D94(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = -1;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
    M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    M2C_FIELD(arg0, s32 *, 0xFC) = -1;
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s32 *, 0x108) = -1;
    M2C_FIELD(arg0, s32 *, 0x10C) = -1;
}

extern "C" M2C_UNK func_0041E9C8__00191DD0(s32, s32) __asm__("func_0041E9C8");
extern "C" M2C_UNK func_00466C90__00191DD0(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466F38__00191DD0() __asm__("func_00466F38");
extern "C" void func_00191DD0(void *arg0)
{
  s32 temp_4_2;
  s32 temp_4;
  u32 temp_5;
  temp_4 = *((s32 *) (((u8 *) arg0) + 0xE8));
  if (temp_4 != (-1))
  {
    func_00466C90__00191DD0(temp_4, *((s32 *) (((s8 *) arg0) + 0xDC)));
    func_00466F38__00191DD0();
  }
  temp_4_2 = *((s32 *) (0xD8 + ((s8 *) arg0)));
  if (0 != temp_4_2)
  {
    temp_5 = *((u32 *) (((s8 *) arg0) + 0xDC));
    if (temp_5 != 0)
    {
      func_0041E9C8__00191DD0(temp_4_2, temp_5);
    }
  }
  *((s32 *) (((s8 *) arg0) + 0xDC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xD8)) = 0;
}

/* m2c --context */
extern "C" f32 func_001C88E0__00191E38(void *, f32) __asm__("func_001C88E0");
extern "C" s32 func_00466C90__00191E38(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466E1C__00191E38(f32) __asm__("func_00466E1C");
extern "C" s32 func_00466F38__00191E38(void) __asm__("func_00466F38");
extern "C" void func_00191E38(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_4 != -1) {
        func_00466C90__00191E38(temp_4, M2C_FIELD(arg0, void **, 0xDC), arg2, arg3);
        func_00466E1C__00191E38(fparg0);
        func_00466F38__00191E38();
    }
    func_001C88E0__00191E38(arg0, fparg0);
}
