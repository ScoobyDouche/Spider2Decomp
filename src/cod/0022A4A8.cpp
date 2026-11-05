#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022A4A8);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AC6C);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022ACDC);

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E06C8;
extern "C" void func_001ECDF4__0022AE10(void *, s32) __asm__("func_001ECDF4");

extern "C" void func_0022AE10(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x1ab) != '\0') {
    *(u8 *)(iVar2 + 0x1ab) = 0;
    D_005E06C8 = D_005E06C8 + -1;
  }
  piVar1 = (int *)(**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                            (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
  iVar2 = (**(code **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
  *(f32 *)(iVar2 + 0x1a4) = 0.1f;
  func_001ECDF4__0022AE10(param_1,param_2);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AE9C);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5E0);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022B9B4);

extern "C" void func_0022C798(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" void func_0022C7AC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" M2C_UNK func_0022AE9C();
extern "C" M2C_UNK func_0022B9B4();

extern "C" void func_0022C7BC(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38);
    if (temp_3 != 0) {
        if (temp_3 == 1) {
            func_0022AE9C();
        }
    } else {
        func_0022B9B4();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C800);

extern "C" s32 func_0040FD8C__0022C8B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_0022C8B4(void *arg0, s32 arg1) {
    if ((func_0040FD8C__0022C8B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) && (arg1 != 0xD)) {
        if (arg1 == 0xE) {
            return 100.0f;
        }
        
        return 0.0f;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C90C);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CA28);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB0C);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB5C);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB90);

/* m2c --context */
extern "C" void func_0022C90C__0022CBC4(void *, s32, void *, void *) __asm__("func_0022C90C");
extern "C" f32 func_0032205C__0022CBC4(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_0022CBC4(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4;

    if (!(arg1 != 0xD)) {
        return 0.0f;
    }
    if (arg1 == 0xE) {
        func_0022C90C__0022CBC4(arg0, 0xE, sp, &sp4);
        if (sp4 != 0) {
            return func_0032205C__0022CBC4(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
        }
        return M2C_FIELD(arg0, f32 *, 0x198);
    }
    
    return 0.0f;
    return 0.0f;
}

extern "C" void func_0022CC38(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" M2C_UNK func_001F2528(s32);
extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

extern "C" void func_0022CC4C(s32 arg0) {
    func_0022D2D4__ext();
    func_001F2528(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0022D1C4(void *);

extern "C" void func_0022CC78(void *arg0) {
    void *temp_3;
    void *temp_4;

    func_001F2544();
    func_0022D1C4(arg0);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x80000);
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 0x40000000);
}

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CCCC);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CE30);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D0AC);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D1C4);

extern "C" M2C_UNK func_00136FEC__0022D2D4(s32, M2C_UNK) __asm__("func_00136FEC");
extern "C" M2C_UNK func_001E78FC__0022D2D4(s32, M2C_UNK) __asm__("func_001E78FC");
extern "C" s32 D_005E06CC__0022D2D4 __asm__("D_005E06CC");
extern "C" s32 D_005E06D0__0022D2D4 __asm__("D_005E06D0");

extern "C" void func_0022D2D4(void *arg0) {
    s32 temp_2;

    func_001E78FC__0022D2D4(M2C_FIELD(arg0, s32 *, 0x100), 0);
    temp_2 = D_005E06D0__0022D2D4 - 1;
    D_005E06D0__0022D2D4 = temp_2;
    if (temp_2 == 0) {
        if (D_005E06CC__0022D2D4 != 0) {
            func_00136FEC__0022D2D4(D_005E06CC__0022D2D4, 3);
        }
        D_005E06CC__0022D2D4 = 0;
    }
}
