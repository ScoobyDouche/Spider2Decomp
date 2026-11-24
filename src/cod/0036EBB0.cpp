#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code_0036EBB0(...);
extern "C" int D_005E20C0;
extern "C" s32 func_0038E404__0036EBB0(u32 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__0036EBB0(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__0036EBB0(s32, s32, s32) __asm__("func_003B2A8C");

extern "C" void func_0036EBB0(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 auStack_40 [32];
  u8 auStack_20 [16];
  
  func_003B2608__0036EBB0(auStack_40,((s32)((void *)"igo_pizza_counter")),0xe);
  uVar2 = func_003B2A8C__0036EBB0(auStack_40,auStack_20,0);
  func_0038E404__0036EBB0(param_1 + 8,uVar2,0,0,0,0,0,0);
  (**(code_0036EBB0 **)(*(int *)(param_1 + 4) + 0x14))
            (param_1 + *(short *)(*(int *)(param_1 + 4) + 0x10),*(u32 *)(param_1 + 8));
  iVar1 = *(int *)(*(int *)(D_005E20C0 + 0x1c) + 4);
  (**(code_0036EBB0 **)(iVar1 + 0x14))
            (*(int *)(D_005E20C0 + 0x1c) + (int)*(short *)(iVar1 + 0x10),
             *(u32 *)(param_1 + 8));
  return;
}

extern "C" void func_00328A90__0036EC54(s32) __asm__("func_00328A90");
extern "C" s32 func_00328AAC__0036EC54(s32) __asm__("func_00328AAC");
extern "C" void func_0034B09C__0036EC54(s32) __asm__("func_0034B09C");
extern "C" void func_0036EDC0__0036EC54(void *) __asm__("func_0036EDC0");
extern "C" void func_0036FB98__0036EC54(s32) __asm__("func_0036FB98");
extern "C" void func_003C7F78__0036EC54(s32) __asm__("func_003C7F78");
extern "C" void *D_005E20C0__0036EC54 __asm__("D_005E20C0");

extern "C" void func_0036EC54(void *arg0) {
    func_0034B09C__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC__0036EC54(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036EDC0__0036EC54(arg0);
    func_0036FB98__0036EC54(M2C_FIELD(D_005E20C0__0036EC54, s32 *, 0x1C));
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036EBB0", D_006547F8);

/* ghidra */
typedef void code(...);
extern "C" s32 func_0034A930__0036ECBC(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__0036ECBC(void *, s32) __asm__("func_0034AA94");

extern "C" u8 D_006547F8;
extern "C" u8 D_00654808;
extern "C" u8 D_00654820;
extern "C" u8 D_00654840;
extern "C" u8 D_00654860;
extern "C" u8 D_00654880;
extern "C" void func_0036ECBC(int param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)&D_006547F8));
  *(u32 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)((void *)"pizza_counter_icon")));
  *(u32 *)(param_1 + 0x10) = uVar1;
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)((void *)"pizza_counter_icon_lev_2")));
  *(u32 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)((void *)"pizza_counter_icon_lev_3")));
  *(u32 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)((void *)"pizza_counter_icon_lev_4")));
  *(u32 *)(param_1 + 0x1c) = uVar1;
  uVar1 = func_0034A930__0036ECBC(param_2,((s32)((void *)"pizza_counter_icon_lev_5")));
  *(u32 *)(param_1 + 0x20) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,0);
  *(u32 *)(param_1 + 0x38) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,1);
  *(u32 *)(param_1 + 0x24) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,2);
  *(u32 *)(param_1 + 0x28) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,3);
  *(u32 *)(param_1 + 0x2c) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,4);
  *(u32 *)(param_1 + 0x30) = uVar1;
  uVar1 = func_0034AA94__0036ECBC(param_2,5);
  *(u32 *)(param_1 + 0x34) = uVar1;
  return;
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" void func_0036EDC0(void *arg0)
{
  void *var_2;
  s32 var_3;
  var_3 = 4;
  *((u32 *) (((s8 *) arg0) + 8)) = 0;
  *((u32 *) (((u8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x38)) = 0;
  var_2 = arg0 + 0x24;
  do
  {
    *((s32 *) ((-0x14) + ((u8 *) var_2))) = 0;
    var_3 -= 1;
    *((u32 *) (((s32 *) var_2) + 0)) = 0;
    var_2 += 4;
  }
  while (var_3 >= 0);
}

/* m2c --context */
extern "C" void func_0034BC58__0036EDF8(void *, f32) __asm__("func_0034BC58");
extern "C" void func_0036EDF8(void *arg0, f32 fparg0) {
    s32 var_17;
    void **var_16;
    void *temp_4;

    if ((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_0034BC58__0036EDF8(M2C_FIELD(arg0, void **, 0x38), fparg0);
        if ((M2C_FIELD(arg0, s8 *, 0x44) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s8 *, 0x21) == 0)) {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
        var_16 = arg0 + 0x24;
        var_17 = 4;
        do {
            temp_4 = *var_16;
            var_16 += 1;
            func_0034BC58__0036EDF8(temp_4, fparg0);
            var_17 -= 1;
        } while (var_17 >= 0);
    }
}

struct V36 { char pad[0x80]; s16 d80; s16 p82; void (*f84)(void *); char pad2[0x8]; s16 d90; s16 p92; void (*f94)(void *); };
struct O36 { char pad[0x4c]; V36 *vt; };
struct S36 { char b0; char pad[7]; s32 w8; O36 *c; O36 *arr[10]; char *p38; O36 *p3c; s32 idx; };

extern "C" void func_0036EE88(S36 *p) {
    if (p->b0 != 0 && p->w8 != 0) {
        O36 *o = p->c;
        if (o != 0) {
            o->vt->f94((char *)o + o->vt->d90);
        }
        if (p->p38[0x21] == 0) {
            o = p->arr[p->idx];
            if (o != 0) {
                o->vt->f94((char *)o + o->vt->d90);
            }
            o = p->p3c;
            if (o != 0) {
                o->vt->f84((char *)o + o->vt->d80);
            }
        }
    }
}

struct VB_0036EF3C { char pad[0x4C]; };
struct V_0036EF3C : VB_0036EF3C { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28(); virtual void f(void *); };
extern "C" void func_0034BE34__0036EF3C(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_00457D84__0036EF3C(void *, s32) __asm__("func_00457D84");
struct O_0036EF3C { char a; char p1[7]; s32 b; char p2[0x38 - 0xC]; void *c; V_0036EF3C *v; char p3[4]; char d; };
extern "C" void func_0036EF3C(O_0036EF3C *o, s32 param_2) {
  u8 buf[16];
  if (o->a == 0 || o->b == 0) {
    func_0034BE34__0036EF3C(o->c, 0, 0);
    o->d = 0;
    o->a = 1;
  }
  if (o->v != 0) {
    func_00457D84__0036EF3C(buf, param_2);
    o->v->f(buf);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__0036EFCC(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_0036EFCC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0034BE34__0036EFCC(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x24), 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EFCC);
#endif

extern "C" void func_0034BE34__0036EFFC(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");

extern "C" void func_0036EFFC(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_0034BE34__0036EFFC(M2C_FIELD(arg0, s32 *, 0x38), 1, 0);
        M2C_FIELD(arg0, s8 *, 0x44) = 1;
    }
}

extern "C" M2C_UNK D_00656FA8;

extern "C" void *func_0036F048(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656FA8;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return arg0;
}
