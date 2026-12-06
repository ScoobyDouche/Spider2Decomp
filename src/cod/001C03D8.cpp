#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C03D8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006336E0;
extern "C" s32 * func_0014BBF4__001C04EC() __asm__("func_0014BBF4");
extern "C" void * func_001B364C__001C04EC(void *) __asm__("func_001B364C");
extern "C" void func_003B239C__001C04EC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001C04EC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001C04EC(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 func_001C04EC(s64 param_1) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BBF4__001C04EC();
  iVar1 = (int)param_1;
  *(u8 **)(iVar1 + 0x10) = &D_006336E0;
  func_001B364C__001C04EC(iVar1 + 0x80);
  func_003B239C__001C04EC(auStack_40);
  func_003B2608__001C04EC(auStack_40,0x631548,0x2f);
  if (auStack_40 != (u8 *)(iVar1 + 0x18)) {
    func_003B23C4__001C04EC((u8 *)(iVar1 + 0x18),auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C04EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C0564);

extern "C" M2C_UNK func_0014BCC8();

extern "C" void func_001C076C(void) {
    func_0014BCC8();
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_001C0788(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C07A4);

extern "C" void func_001C09C0(void) {
}

/* m2c --context */
extern "C" s32 * func_00159608__001C09C8(void *, s32) __asm__("func_00159608");
extern "C" s32 D_005DFC50__001C09C8 __asm__("D_005DFC50");
extern "C" M2C_UNK D_006348B0__001C09C8 __asm__("D_006348B0");

extern "C" s32 *func_001C09C8(void *arg0, s32 arg1) {
    s32 temp_3;

    func_00159608__001C09C8(arg0, 0);
    M2C_SFIELD(arg0, s32 *, 0x28) = 0;
    temp_3 = D_005DFC50__001C09C8 + 1;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C09C8;
    D_005DFC50__001C09C8 = temp_3;
    M2C_SFIELD(arg0, s32 *, 0x24) = temp_3;
    if (temp_3 == 0) {
        D_005DFC50__001C09C8 = 1;
        M2C_SFIELD(arg0, s32 *, 0x24) = 1;
    }
    M2C_SFIELD(arg0, s32 *, 0x14) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x18) = 0;
    M2C_SFIELD(arg0, s32 *, 0x1C) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00159650__001C0A44(void *) __asm__("func_00159650");
extern "C" M2C_UNK D_006348B0__001C0A44 __asm__("D_006348B0");

extern "C" void func_001C0A44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C0A44;
    func_00159650__001C0A44(arg0);
}

struct Unk001C0A6C_0;
struct Unk001C0A6C_0 {
    char pad0[0x18];
    int f18;
    int f1C;
    int f20;
};

extern "C" void func_001C0A6C(Unk001C0A6C_0* a4) {
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
}

extern "C" void func_001C0A7C(void) {
}

/* m2c --context */
extern "C" void func_00159E28__001C0A84(void *) __asm__("func_00159E28");
extern "C" void func_001C0A84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~1);
    func_00159E28__001C0A84(arg0);
}

extern "C" M2C_UNK func_00159E20__001C0AB0(void *) __asm__("func_00159E20");

extern "C" void func_001C0AB0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 1);
    func_00159E20__001C0AB0(arg0);
}

struct B_001C0AD8 { char d[0x10]; };
struct C_001C0AD8 : B_001C0AD8 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12(); virtual s32 isB(); virtual s32 isA(); };
struct N_001C0AD8 : C_001C0AD8 { N_001C0AD8 *parent; };
extern "C" N_001C0AD8 *self_001C0AD8(N_001C0AD8 *) __asm__("func_001C0AD8");
extern "C" N_001C0AD8 *func_001C0AD8(N_001C0AD8 *n) {
    N_001C0AD8 *p = n->parent;
    if (p == 0) return 0;
    if (p->isA()) return n->parent;
    if (n->parent->isB()) return self_001C0AD8(n->parent);
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_0063155C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315F0);
