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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" M2C_UNK func_004D2D2C__004DE370(M2C_UNK *) __asm__("func_004D2D2C");
extern "C" void *func_004D34D4__004DE370(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_004D3550__004DE370(void *) __asm__("func_004D3550");
extern "C" M2C_UNK func_004F88DC__004DE370() __asm__("func_004F88DC");
extern "C" s32 func_0058E6C8__004DE370() __asm__("func_0058E6C8");
extern "C" s32 D_0060A4E0__004DE370 __asm__("D_0060A4E0");
extern "C" void *D_0060A520__004DE370 __asm__("D_0060A520");
extern "C" void *D_0060A524__004DE370 __asm__("D_0060A524");
extern "C" void *D_0060A528__004DE370 __asm__("D_0060A528");
extern "C" M2C_UNK D_0060A538__004DE370 __asm__("D_0060A538");
extern "C" M2C_UNK D_0060A550__004DE370 __asm__("D_0060A550");
extern "C" M2C_UNK D_0060A568__004DE370 __asm__("D_0060A568");
extern "C" s8 D_0060A598__004DE370 __asm__("D_0060A598");
extern "C" s8 D_0060A698__004DE370 __asm__("D_0060A698");
extern "C" M2C_UNK *D_0060A798__004DE370 __asm__("D_0060A798");
extern "C" void *D_0060A830__004DE370 __asm__("D_0060A830");
extern "C" M2C_UNK D_00677F40__004DE370 __asm__("D_00677F40");
extern "C" M2C_UNK D_00677F98__004DE370 __asm__("D_00677F98");
extern "C" M2C_UNK D_00677FF0__004DE370 __asm__("D_00677FF0");
extern "C" M2C_UNK D_00678048__004DE370 __asm__("D_00678048");
extern "C" M2C_UNK D_0069B290__004DE370 __asm__("D_0069B290");

extern "C" void func_004DE370(M2C_UNK *arg0) {
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    func_004D3550__004DE370(arg0);
    D_0060A598__004DE370 = 0;
    D_0060A698__004DE370 = 0;
    D_0060A4E0__004DE370 += 1;
    temp_2 = func_004D34D4__004DE370(0x14, 4, 0);
    temp_17 = temp_2 + 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00678048__004DE370;
    M2C_FIELD(temp_2, s32 *, 4) = func_0058E6C8__004DE370();
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 7;
    D_0060A524__004DE370 = temp_2;
    temp_2_2 = func_004D34D4__004DE370(0x14, 4, 0);
    temp_17_2 = temp_2_2 + 4;
    M2C_FIELD(temp_2_2, M2C_UNK **, 0) = &D_00677FF0__004DE370;
    M2C_FIELD(temp_2_2, s32 *, 4) = func_0058E6C8__004DE370();
    M2C_FIELD(temp_17_2, s32 *, 8) = 0;
    M2C_FIELD(temp_17_2, s32 *, 4) = 7;
    D_0060A520__004DE370 = temp_2_2;
    temp_2_3 = func_004D34D4__004DE370(0x14, 4, 0);
    temp_17_3 = temp_2_3 + 4;
    M2C_FIELD(temp_2_3, M2C_UNK **, 0) = &D_00677F98__004DE370;
    M2C_FIELD(temp_2_3, s32 *, 4) = func_0058E6C8__004DE370();
    M2C_FIELD(temp_17_3, s32 *, 8) = 0;
    M2C_FIELD(temp_17_3, s32 *, 4) = 7;
    D_0060A528__004DE370 = temp_2_3;
    temp_2_4 = func_004D34D4__004DE370(0x14, 4, 0);
    temp_17_4 = temp_2_4 + 4;
    M2C_FIELD(temp_2_4, M2C_UNK **, 0) = &D_00677F40__004DE370;
    M2C_FIELD(temp_2_4, s32 *, 4) = func_0058E6C8__004DE370();
    M2C_FIELD(temp_17_4, s32 *, 4) = 7;
    M2C_FIELD(temp_17_4, s32 *, 8) = 0;
    D_0060A830__004DE370 = temp_2_4;
    func_004D2D2C__004DE370(&D_0060A538__004DE370);
    func_004D2D2C__004DE370(&D_0060A550__004DE370);
    func_004F88DC__004DE370();
    if (arg0 != NULL) {
        D_0060A798__004DE370 = arg0;
    } else {
        D_0060A798__004DE370 = &D_0069B290__004DE370;
        M2C_FIELD(&D_0069B290__004DE370, s32 *, 4) = 0x100000;
        M2C_FIELD(&D_0069B290__004DE370, s32 *, 8) = 0;
    }
    M2C_FIELD(&D_0060A568__004DE370, M2C_UNK **, 0) = (M2C_UNK *) D_0060A798__004DE370;
    M2C_FIELD(&D_0060A568__004DE370, s32 *, 4) = 0;
    M2C_FIELD(&D_0060A568__004DE370, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DE254", func_004DE370);
#endif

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
