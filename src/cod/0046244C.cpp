#include "common.h"
#include "m2c_macros.h"

extern "C" char *func_00328DC0__0046244C(void *, s32, s32) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__0046244C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0046244C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0046244C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__0046244C __asm__("D_0066AF68");

extern "C" s32 func_0046244C(s32, s32 *arg1) {
    s64 sp[4];
    if (func_0058C4C0__0046244C(*arg1, &D_0066AF68__0046244C, 0x400) != 0) {
        s32 temp_16 = *arg1;
        func_003B239C__0046244C(sp);
        func_003B2608__0046244C(sp, temp_16, 0x2C);
        return *(s32 *)(func_00328DC0__0046244C(sp, 0x1F, 1) + 0x38);
    }
    return 0;
}

extern "C" void func_004624B8(void) {
}

extern "C" void func_004624C0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
struct Node_004624C8 { Node_004624C8 *next; Node_004624C8 *prev; s32 data; };
struct List_004624C8 { s32 pad; Node_004624C8 *head; };
extern "C" void *D_005E2700__004624C8 __asm__("D_005E2700");
extern "C" void *func_0041023C__004624C8(s32 *) __asm__("func_0041023C");
extern "C" void func_003A3488__004624C8(void *, void *) __asm__("func_003A3488");

extern "C" void func_004624C8__def(void *self, List_004624C8 *l) __asm__("func_004624C8");
extern "C" void func_004624C8__def(void *self, List_004624C8 *l) {
    Node_004624C8 *end = l->head;
    for (Node_004624C8 *it = end->next; it != end; it = it->next) {
        s32 key = it->data;
        void *r = func_0041023C__004624C8(&key);
        if (r)
            func_003A3488__004624C8(D_005E2700__004624C8, r);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004624C8);
#endif

extern "C" void func_00462534(void) {
}

extern "C" void *func_003A3B54__0046253C(s32, void *) __asm__("func_003A3B54");
extern "C" M2C_UNK func_003B239C__0046253C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0046253C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E2700__0046253C __asm__("D_005E2700");

extern "C" s32 func_0046253C(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_17;

    temp_17 = D_005E2700__0046253C;
    func_003B239C__0046253C(sp);
    func_003B2608__0046253C(sp, *arg1, 0x2C);
    return M2C_FIELD(func_003A3B54__0046253C(temp_17, sp), s32 *, 0x38);
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608F04;
extern "C" M2C_UNK func_004624C8;

extern "C" void func_00462594(void) {
    D_00608F04 = func_0042047C(&func_004624C8);
}

extern "C" void func_004625BC(void) {
}

extern "C" void func_004625C4(void) {
}

extern "C" void func_004625CC(void) {
}

extern "C" void func_004625D4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 0.85 */
/* m2c --context */
extern "C" s32 func_0038D478__004625DC(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457A7C__004625DC(s32) __asm__("func_00457A7C");
extern "C" void * func_00457CF8__004625DC(void *, void *) __asm__("func_00457CF8");
extern "C" s32 func_00457D28__004625DC(s32, s32, f32) __asm__("func_00457D28");
extern "C" void * func_00457D84__004625DC(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__004625DC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__004625DC(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457F78__004625DC(s32, void *, s32, s32) __asm__("func_00457F78");
extern "C" s32 func_00457FF4__004625DC(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__004625DC(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_00458088__004625DC(void *, s32, s32) __asm__("func_00458088");
extern "C" void *D_00608314__004625DC __asm__("D_00608314");
extern "C" M2C_UNK D_0066B480__004625DC __asm__("D_0066B480");

extern "C" s32 *func_004625DC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    M2C_UNK sp10[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_6;
    s8 temp_3;

    var_17 = arg2;
    func_00457A7C__004625DC((s32) sp);
    var_18 = func_00458088__004625DC(arg1, (s32) &D_0066B480__004625DC, 0);
    var_19 = (~var_18 == 0) ? -1 : -2;
    if (var_18 == -1) {
        goto block_18;
    }
    var_6 = var_19 + 2;
loop_2:
    func_00457F78__004625DC((s32) sp10, arg1, var_6, (var_18 - 2) - var_19);
    func_00457FF4__004625DC((s32) sp, (s32) sp10);
    func_00457DD0__004625DC((s32) sp10, 2);
    temp_3 = M2C_FIELD((var_18 + M2C_FIELD(arg1, s32 *, 0)), s8 *, 1);
    if (temp_3 == 0x66) {
        goto block_10;
    }
    if (temp_3 >= 0x67) {
        goto block_7;
    }
    if (temp_3 == 0x25) {
        goto block_13;
    }
    if (temp_3 == 0x64) {
        goto block_9;
    }
    goto block_14;
block_7:
    if (temp_3 == 0x73) {
        goto block_12;
    }
    goto block_14;
block_9:
    temp_f0 = *(s32 *)(arg3 + var_17);
    var_17 += 4;
    func_00457D84__004625DC(sp10, (void *) (s32) temp_f0, arg2, arg3, arg4, arg5, arg6, arg7);
    goto block_11;
block_10:
    temp_f12 = *(s32 *)(arg3 + var_17);
    var_17 += 4;
    func_00457D28__004625DC((s32) sp10, arg1, temp_f12);
block_11:
    func_00457FF4__004625DC((s32) sp, (s32) sp10);
    func_00457DD0__004625DC((s32) sp10, 2);
    goto block_14;
block_12:
    temp_f0_2 = *(s32 *)(arg3 + var_17);
    var_17 += 4;
    func_0045801C__004625DC((s32) sp, func_0038D478__004625DC(M2C_FIELD(D_00608314__004625DC, void **, 0x100), (s32) temp_f0_2));
    goto block_14;
block_13:
    func_0045801C__004625DC((s32) sp, (s32) &D_0066B480__004625DC);
block_14:
    var_19 = var_18;
    temp_6 = var_19 + 2;
    if (temp_6 >= M2C_FIELD(arg1, s32 *, 4)) {
        goto block_16;
    }
    var_18 = func_00458088__004625DC(arg1, (s32) &D_0066B480__004625DC, temp_6);
    goto block_17;
block_16:
    var_18 = -1;
block_17:
    var_6 = var_19 + 2;
    if (var_18 != -1) {
        goto loop_2;
    }
block_18:
    if (var_19 == -1) {
        goto block_20;
    }
    goto block_22;
block_20:
    func_00457E14__004625DC((s32) sp, arg1);
    goto block_24;
block_22:
    temp_6_2 = var_19 + 2;
    if (temp_6_2 >= M2C_FIELD(arg1, s32 *, 4)) {
        goto block_24;
    }
    func_00457F78__004625DC((s32) sp10, arg1, temp_6_2, -1);
    func_00457FF4__004625DC((s32) sp, (s32) sp10);
    func_00457DD0__004625DC((s32) sp10, 2);
block_24:
    func_00457CF8__004625DC(arg0, sp);
    func_00457DD0__004625DC((s32) sp, 2);
    func_00457DD0__004625DC((s32) arg1, 2);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004625DC);
#endif

extern "C" void func_0046284C(void) {
}

extern "C" void func_00462854(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0046285C(...);
extern "C" u32 * D_00608F08__0046285C __asm__("D_00608F08");
extern "C" s32 func_003C7EC8__0046285C(s32) __asm__("func_003C7EC8");
extern "C" void * func_00462A00__0046285C(void *) __asm__("func_00462A00");

extern "C" void func_0046285C() {
  u32 *puVar1;
  u32 *puVar2;
  int iVar3;
  
  iVar3 = 1;
  puVar1 = (u32 *)func_003C7EC8__0046285C(0xf0);
  *puVar1 = 2;
  puVar2 = puVar1 + 4;
  do {
    iVar3 = iVar3 + -1;
    func_00462A00__0046285C(puVar2);
    puVar2 = puVar2 + 0x1c;
  } while (iVar3 != -1);
  D_00608F08__0046285C = puVar1 + 4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_0046285C);
#endif

/* ghidra */
typedef void code(...);
extern "C" int * D_00608F08;
extern "C" void func_003C7F0C__004628D8(s32) __asm__("func_003C7F0C");

extern "C" void func_004628D8() {
  int *piVar1;
  
  if (D_00608F08 != (int *)0x0) {
    piVar1 = D_00608F08 + D_00608F08[-4] * 0x1c;
    if (D_00608F08 != piVar1) {
      do {
        piVar1 = piVar1 + -0x1c;
        (**(code **)(*piVar1 + 0xc))((int)piVar1 + (int)*(short *)(*piVar1 + 8),0);
      } while (D_00608F08 != piVar1);
    }
    func_003C7F0C__004628D8(D_00608F08 + -4);
  }
  D_00608F08 = (int *)0x0;
  return;
}

extern "C" void func_0046295C(void) {
}
