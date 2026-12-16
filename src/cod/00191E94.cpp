#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00191E94);

extern "C" M2C_UNK func_00191E94__001922C4(void *) __asm__("func_00191E94");
extern "C" M2C_UNK func_00466C90__001922C4(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466E1C__001922C4(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466F38__001922C4() __asm__("func_00466F38");

extern "C" void func_001922C4(void *arg0, f32 fparg0) {
    s32 temp_4;

    func_00191E94__001922C4(arg0);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_4 != -1) {
        func_00466C90__001922C4(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466E1C__001922C4(fparg0);
        func_00466F38__001922C4();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" M2C_UNK func_00466C90__0019231C(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466E1C__0019231C(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466FA0__0019231C(void *) __asm__("func_00466FA0");

extern "C" void func_0019231C(void *arg0, f32 fparg0) {
    s32 temp_4;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    if (M2C_FIELD(arg0, f32 *, 0x50) > 0.0f) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xF0);
        if (temp_4 != -1) {
            func_00466C90__0019231C(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
            func_00466E1C__0019231C(fparg0);
            func_00466FA0__0019231C(arg0 + 0x4C);
            return;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_0019231C);
#endif

extern "C" M2C_UNK func_001C8910();
extern "C" M2C_UNK func_00466C90(s32, s32);
extern "C" M2C_UNK func_00466F38();

extern "C" void func_001923A4(void *arg0) {
    s32 temp_4;

    func_001C8910();
    temp_4 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_4 != -1) {
        func_00466C90(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466F38();
    }
}

extern "C" M2C_UNK func_001C895C(void *, s32);
extern "C" M2C_UNK func_00466C90(s32, s32);
extern "C" M2C_UNK func_00466F38();

extern "C" void func_001923E8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_4 != -1) {
        func_00466C90(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466F38();
    }
    func_001C895C(arg0, arg1);
}

extern "C" void func_0019243C(void) {
}

extern "C" M2C_UNK func_00191DD0();
extern "C" M2C_UNK func_001C8BA0(s32);

extern "C" void func_00192444(s32 arg0) {
    func_00191DD0();
    func_001C8BA0(arg0);
}

extern "C" M2C_UNK func_00191D94(s32);
extern "C" M2C_UNK func_00191E94(s32);
extern "C" M2C_UNK func_001C8BCC();
extern "C" M2C_UNK func_002F1808(s32, s32, s32, s32, M2C_UNK);

extern "C" void func_00192470(s32 arg0, s32 arg1, s32, s32, s32 arg4) {
    s32 temp_4;

    func_001C8BCC();
    func_00191D94(arg0);
    temp_4 = arg0 + 0xE0;
    func_002F1808(temp_4, arg1, temp_4, arg4, 0);
    func_00191E94(arg0);
}

extern "C" s32 func_001C89B8__001924D4(void *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_00457AB0__001924D4(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001924D4(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__001924D4(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__001924D4(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00466E1C__001924D4(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466F38__001924D4() __asm__("func_00466F38");

extern "C" s32 func_001924D4(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    if (func_001C89B8__001924D4(arg0, arg1, fparg0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x100) == -1) {
            return 0;
        }
        func_00457AB0__001924D4(sp, arg1, -1);
        func_00466C90__001924D4(M2C_FIELD(arg0, s32 *, 0x100), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__001924D4(sp);
        func_00466E1C__001924D4(fparg0);
        func_00466F38__001924D4();
        func_00457DD0__001924D4(sp, 2);
        
        return 1;
    }
    return 1;
}

extern "C" s32 func_001C8A4C__00192570(void *, s32, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_00457AB0__00192570(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00192570(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__00192570(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__00192570(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00466FA0__00192570(s32) __asm__("func_00466FA0");

extern "C" s32 func_00192570(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (func_001C8A4C__00192570(arg0, arg1, arg2) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x104) == -1) {
            return 0;
        }
        func_00457AB0__00192570(sp, arg1, -1);
        func_00466C90__00192570(M2C_FIELD(arg0, s32 *, 0x104), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__00192570(sp);
        func_00466FA0__00192570(arg2);
        func_00457DD0__00192570(sp, 2);
        
        return 1;
    }
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_00192604(...);
extern "C" s32 func_001C8B60__00192604() __asm__("func_001C8B60");
extern "C" s32 func_00457AB0__00192604(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00192604(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00192604(s32, s32) __asm__("func_00457DD0");
extern "C" int func_00466C90__00192604(s32, int) __asm__("func_00466C90");
extern "C" s32 func_00466DBC__00192604(void *) __asm__("func_00466DBC");
extern "C" bool func_00466F38__00192604() __asm__("func_00466F38");

extern "C" u32 func_00192604(int param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  lVar2 = func_001C8B60__00192604();
  uVar1 = 1;
  if (lVar2 == 0) {
    if (*(int *)(param_1 + 0x108) == -1) {
      uVar1 = 0;
    }
    else {
      func_00457AB0__00192604(auStack_40,param_2,0xffffffffffffffff);
      func_00457CF8__00192604(auStack_30,param_3);
      func_00466C90__00192604(*(u32 *)(param_1 + 0x108),*(u32 *)(param_1 + 0xdc));
      func_00466DBC__00192604(auStack_40);
      func_00466DBC__00192604(auStack_30);
      func_00466F38__00192604();
      func_00457DD0__00192604(auStack_30,2);
      func_00457DD0__00192604(auStack_40,2);
      uVar1 = 1;
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00192604);
#endif

extern "C" s32 func_001C8B68__001926BC(void *) __asm__("func_001C8B68");
extern "C" M2C_UNK func_00457AB0__001926BC(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001926BC(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__001926BC(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__001926BC(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00467090__001926BC(s32) __asm__("func_00467090");

extern "C" s32 func_001926BC(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (func_001C8B68__001926BC(arg0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10C) == -1) {
            return 0;
        }
        func_00457AB0__001926BC(sp, arg1, -1);
        func_00466C90__001926BC(M2C_FIELD(arg0, s32 *, 0x10C), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__001926BC(sp);
        func_00467090__001926BC(arg2);
        func_00457DD0__001926BC(sp, 2);
        
        return 1;
    }
    return 1;
}

/* m2c --context */
extern "C" void func_003B2608__00192750(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00192750(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00192750(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00192750(void *, s32, s32) __asm__("func_004583F4");

extern "C" void func_00192750(s32 arg0) {
    s64 sp[2];
    M2C_UNK sp10;

    func_00457AB0__00192750((s32) &sp10, (s32) ((void *)"SCRIPTED_"), -1);
    func_004583F4__00192750(sp, (s32) &sp10, arg0 + 0x58);
    func_003B2608__00192750(arg0 + 0x20, (*(s32 *)((u8 *)sp + 0x0)), 0x2F);
    func_00457DD0__00192750((s32) sp, 2);
    func_00457DD0__00192750((s32) &sp10, 2);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3 on to func_001EB8D0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001EB8D0__001927C8(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 D_005E1CB8__001927C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062D1C0__001927C8 __asm__("D_0062D1C0");

extern "C" void *func_001927C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001EB8D0__001927C8(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D1C0__001927C8;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    if (D_005E1CB8__001927C8 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
        M2C_FIELD(arg0, s8 *, 0x168) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~4);
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~2);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, f32 *, 0x11C) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x120) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
        M2C_FIELD(arg0, s32 *, 0x170) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001927C8);
#endif

extern "C" M2C_UNK func_001EBC44__001928D4(void *, s32) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0062D1C0__001928D4 __asm__("D_0062D1C0");

extern "C" void func_001928D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D1C0__001928D4;
    func_001EBC44__001928D4(arg0, arg1);
}
