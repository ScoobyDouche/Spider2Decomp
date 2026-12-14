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

INCLUDE_ASM("asm/nonmatchings/cod/0046244C", func_004625DC);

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
