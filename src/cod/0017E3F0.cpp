#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017E3F0);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017E9CC);

/* ghidra */
typedef s32 code(...);
extern "C" void func_002F7784__0017EB08(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0017EB08(void *) __asm__("func_003BABC0");

extern "C" void func_0017EB08(int param_1) {
  int *piVar1;
  s32 lVar2;
  s32 uVar3;
  
  lVar2 = func_003BABC0__0017EB08(param_1 + 0x114);
  if (lVar2 != 0) {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uVar3 = (**(code **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
    func_002F7784__0017EB08(uVar3,*(u32 *)(param_1 + 0x114));
    *(u32 *)(param_1 + 0x114) = 0;
  }
  return;
}

/* m2c --context */
extern "C" void func_0017EB08__0017EB70(s32) __asm__("func_0017EB08");
extern "C" void *D_005DF948__0017EB70 __asm__("D_005DF948");

extern "C" void func_0017EB70() {
    s32 *var_16;

    if (D_005DF948__0017EB70 != NULL) {
        var_16 = M2C_FIELD(D_005DF948__0017EB70, s32 **, 0);
        if ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF948__0017EB70, s32 *, 4))) {
            do {
                func_0017EB08__0017EB70(*var_16);
                var_16 += 1;
            } while ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF948__0017EB70, s32 *, 4)));
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017EBD0);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017ECF4);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017EF28);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F2B0);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F314);

extern "C" void func_0017F51C(void) {
}

extern "C" M2C_UNK func_001750D4(M2C_UNK);
extern "C" s32 func_001751BC();
extern "C" M2C_UNK func_00176E1C(s32);
extern "C" M2C_UNK func_00176E60();

extern "C" void func_0017F524(s32 arg0) {
    func_00176E60();
    func_00176E1C(arg0);
    if (func_001751BC() == arg0) {
        func_001750D4(0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F568);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F7C8);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017F928);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FCD0);

extern "C" M2C_UNK func_001917CC();

extern "C" void func_0017FE5C(void) {
    func_001917CC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FE78);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0017FFBC);

extern "C" void func_0018008C(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B070);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B080);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B090);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B0A8);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180094);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180334);

extern "C" M2C_UNK func_00175CD8();
extern "C" M2C_UNK func_00191BE0(s32);

extern "C" void func_00180624(s32 arg0) {
    func_00175CD8();
    func_00191BE0(arg0);
}

extern "C" M2C_UNK func_00175834(s32);
extern "C" M2C_UNK func_00191C0C();

extern "C" void func_00180650(s32 arg0) {
    func_00191C0C();
    func_00175834(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018067C);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00180D6C);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00181060);

extern "C" M2C_UNK func_00182018();
extern "C" M2C_UNK func_0018E9DC(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062FAE0;

extern "C" void func_0018111C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FAE0;
    if (D_005E1CB8 == 0) {
        func_00182018();
    }
    func_0018E9DC(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B100);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B108);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B110);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B118);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B11C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B120);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B124);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B128);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B12C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B130);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B134);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B138);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B13C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B140);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B144);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B148);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B14C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B150);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00181174);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182018);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182488);

/* m2c --context */
extern "C" s32 D_005DFA38__001826FC __asm__("D_005DFA38");
extern "C" s32 D_005DFA3C__001826FC __asm__("D_005DFA3C");
extern "C" M2C_UNK D_005F2A40__001826FC __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__001826FC __asm__("D_0060A4E4");

extern "C" void func_001826FC() {
    s32 temp_4;

    if (D_005DFA38__001826FC != 0) {
        temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 4) + 0x112F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 4));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 0xC) = temp_4;
        if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__001826FC; sm2_s; }), s32 *, 8)) {
            D_0060A4E4__001826FC = 0;
        }
        D_005DFA38__001826FC = 0;
        D_005DFA3C__001826FC = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00182750);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018299C);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183340);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183448);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001836EC);

extern "C" f32 func_00183C68(void) {
    return 1.0f;
}

/* m2c --context */
extern "C" s32 func_00191678__00183C78(void *, f32) __asm__("func_00191678");
extern "C" void func_00183C78(void *arg0, f32 fparg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x204)(arg0 + M2C_FIELD(temp_2, s16 *, 0x200));
    func_00191678__00183C78(arg0, fparg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183CC4);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183D3C);

/* m2c --context */
extern "C" s32 func_00183F20__00183E44(void *, void *) __asm__("func_00183F20");
extern "C" void func_00189160__00183E44(void *, s32) __asm__("func_00189160");
extern "C" void func_0018CBDC__00183E44(void *, s32, s32) __asm__("func_0018CBDC");
extern "C" void func_0044EE78__00183E44(void *, s32) __asm__("func_0044EE78");
extern "C" s32 D_005DF9C8__00183E44 __asm__("D_005DF9C8");

extern "C" void func_00183E44(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_2;
    void *temp_3_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xCC);
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, s32 *, 0x3C) != 0) || (M2C_FIELD(arg0, s32 *, 0xD0) != 0x2000)) {
        if (func_00183F20__00183E44(arg0, (void *) arg1) == 0) {
            if (((M2C_FIELD(arg0, s32 *, 0xD0)) == 0x800) && (D_005DF9C8__00183E44 != 0)) {
                func_00189160__00183E44(arg0, 1);
            }
        } else if ((M2C_FIELD(arg0, s32 *, 0xD0)) != 0x800) {
            temp_17 = M2C_FIELD(arg0, void **, 0x58);
            if (temp_17 != NULL) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                func_0044EE78__00183E44(temp_17, M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 0x38));
            }
            func_00189160__00183E44(arg0, 0);
            func_0018CBDC__00183E44(arg0, 0, 1);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00183F20);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00184034);

extern "C" void func_001840E8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001840F0);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001849EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B240);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B248);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B250);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B260);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B270);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B288);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B298);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B2FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B300);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B304);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B308);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B30C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B310);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B314);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B318);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B31C);

INCLUDE_RODATA("asm/nonmatchings/cod/0017E3F0", D_0062B320);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_0018596C);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00185D30);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00186164);

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815D8;

extern "C" void func_00186384(void) {
    func_00457DD0(&D_006815D8, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_001863A8);

INCLUDE_ASM("asm/nonmatchings/cod/0017E3F0", func_00187930);
