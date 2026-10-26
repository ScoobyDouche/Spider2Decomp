#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE254);

struct Unk004DE30C_0;
struct Unk004DE30C_0 {
    char pad0[0x8];
    int f8;
};

extern "C" int func_004DE30C(Unk004DE30C_0* a4) {
    return a4->f8;
}

extern "C" s32 func_004DE314(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 8) + arg0), s32 *, 0x10);
}

extern "C" f32 func_004DE324(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 8) + arg0), f32 *, 0xC);
}

extern "C" s8 D_00680634;
extern "C" void *func_004DE334(void)
{
  return (&D_00680634) + 3;
}

extern "C" int func_004DE340(void) {
    return 4;
}

extern "C" int func_004DE348(void) {
    return 4;
}

extern "C" M2C_UNK func_004DE0CC(M2C_UNK, M2C_UNK);

extern "C" void func_004DE350(void) {
    func_004DE0CC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE370);

/* ghidra */
typedef void code(...);
extern "C" int * D_0060A830;
extern "C" int * D_0060A528;
extern "C" int * D_0060A520;
extern "C" int * D_0060A524;
extern "C" int D_0060A4E0;
extern "C" void func_004D2C88__004DE540(s32, u32) __asm__("func_004D2C88");
extern "C" void func_004D3944__004DE540() __asm__("func_004D3944");
extern "C" void func_004D3D34__004DE540() __asm__("func_004D3D34");
extern "C" void func_004F92D4__004DE540() __asm__("func_004F92D4");
extern "C" void func_004F9358__004DE540(int *) __asm__("func_004F9358");

extern "C" u8 D_0060A568;
extern "C" u8 D_0060A538;
extern "C" u8 D_0060A550;
extern "C" void func_004DE540() {
  func_004D3D34__004DE540();
  func_004D3944__004DE540();
  func_004F92D4__004DE540();
  func_004F9358__004DE540(((s32)&D_0060A568));
  func_004D2C88__004DE540(((s32)&D_0060A538),2);
  func_004D2C88__004DE540(((s32)&D_0060A550),2);
  if (D_0060A830 != (int *)0x0) {
    (**(code **)(*D_0060A830 + 0xc))((int)D_0060A830 + (int)*(short *)(*D_0060A830 + 8),3);
  }
  if (D_0060A528 != (int *)0x0) {
    (**(code **)(*D_0060A528 + 0xc))((int)D_0060A528 + (int)*(short *)(*D_0060A528 + 8),3);
  }
  if (D_0060A520 != (int *)0x0) {
    (**(code **)(*D_0060A520 + 0xc))((int)D_0060A520 + (int)*(short *)(*D_0060A520 + 8),3);
  }
  if (D_0060A524 != (int *)0x0) {
    (**(code **)(*D_0060A524 + 0xc))((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 8),3);
  }
  D_0060A4E0 = D_0060A4E0 + -1;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677F40);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677F98);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00677FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE254", D_00678048);
