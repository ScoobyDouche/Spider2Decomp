#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_00139810__0030DE68(s32, s32) __asm__("func_00139810");
extern "C" M2C_UNK D_00651318__0030DE68 __asm__("D_00651318");

extern "C" s32 *func_0030DE68(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00651318__0030DE68;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030DE68(0xC, arg1);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001395AC__0030DED8(s32, s8) __asm__("func_001395AC");
extern "C" u8 func_0030E6CC__0030DED8(void *) __asm__("func_0030E6CC");
extern "C" u16 func_0030FC74__0030DED8(s32, void *) __asm__("func_0030FC74");
extern "C" u32 func_0033CEEC__0030DED8(void *) __asm__("func_0033CEEC");
extern "C" M2C_UNK func_0033CF54__0030DED8(void *) __asm__("func_0033CF54");
extern "C" M2C_UNK func_003C7EF0__0030DED8(void *) __asm__("func_003C7EF0");
extern "C" u32 D_005E1AC0__0030DED8 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00651318__0030DED8 __asm__("D_00651318");
extern "C" void func_0030DED8(void *arg0, u32 arg1)
{
  s16 var_2;
  void *temp_16;
  s32 temp_4;
  u32 temp_4_2;
  void *temp_16_2;
  temp_16 = *((void **) (((s8 *) arg0) + 8));
  *((s32 **) (((u8 *) arg0) + 0x14)) = &D_00651318__0030DED8;
  if (temp_16 != NULL)
  {
    func_0033CF54__0030DED8(temp_16);
    temp_4 = *((s32 *) (4 + ((u8 *) temp_16)));
    if (temp_4 != 0)
    {
      func_001395AC__0030DED8(temp_4, 0xC);
    }
    func_003C7EF0__0030DED8(temp_16);
    *((void **) (8 + ((s8 *) arg0))) = NULL;
  }
  func_0030FC74__0030DED8(D_005E1AC0__0030DED8, arg0);
  temp_16_2 = 0xC + arg0;
  func_0030E6CC__0030DED8(arg0);
  func_0033CEEC__0030DED8(temp_16_2);
  temp_4_2 = *((s32 *) (4 + ((s8 *) temp_16_2)));
  if (temp_4_2 != 0)
  {
    func_001395AC__0030DED8(temp_4_2, 0xC);
    var_2 = 1 & arg1;
  }
  var_2 = arg1 & 1;
  if (0 != var_2)
  {
    func_003C7EF0__0030DED8(arg0);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DF94);

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033CF54(void *);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_0030E078(void *arg0) {
    s32 temp_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    if (temp_16 != NULL) {
        func_0033CF54(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0030E0D4(...);
extern "C" s32 func_0030EC50__0030E0D4(void *, s32, s32) __asm__("func_0030EC50");

extern "C" int func_0030E0D4(int param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  u32 *puVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    puVar4 = (u32 *)**(int **)(iVar1 + 4);
    puVar2 = *(u32 **)(iVar1 + 4);
    if (puVar4 != puVar2) {
      iVar1 = puVar4[2];
      while( true ) {
        lVar3 = (**(code__0030E0D4 **)(*(int *)(iVar1 + 0x14) + 0x14))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0x10));
        if (lVar3 == 1) {
          lVar3 = func_0030EC50__0030E0D4(iVar1,0,param_2);
          if (lVar3 != 0) {
            return iVar1;
          }
          puVar4 = (u32 *)*puVar4;
        }
        else {
          puVar4 = (u32 *)*puVar4;
        }
        if (puVar4 == puVar2) break;
        iVar1 = puVar4[2];
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E0D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0030E184(...);
extern "C" s32 func_0030EC50__0030E184(void *, s32, s32) __asm__("func_0030EC50");

extern "C" int func_0030E184(int param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  u32 *puVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    puVar4 = (u32 *)**(int **)(iVar1 + 4);
    puVar2 = *(u32 **)(iVar1 + 4);
    if (puVar4 != puVar2) {
      iVar1 = puVar4[2];
      while( true ) {
        lVar3 = (**(code__0030E184 **)(*(int *)(iVar1 + 0x14) + 0x14))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0x10));
        if (lVar3 == 1) {
          lVar3 = func_0030EC50__0030E184(iVar1,1,param_2);
          if (lVar3 != 0) {
            return iVar1;
          }
          puVar4 = (u32 *)*puVar4;
        }
        else {
          puVar4 = (u32 *)*puVar4;
        }
        if (puVar4 == puVar2) break;
        iVar1 = puVar4[2];
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E184);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E234);

extern "C" M2C_UNK func_0030FAFC(s32, s32 *);
extern "C" s32 D_005E1AC0;

extern "C" void func_0030E2E8(s32 *arg0) {
    s32 temp_3;

    temp_3 = *arg0;
    if (!(temp_3 & 2)) {
        *arg0 = temp_3 | 2;
        func_0030FAFC(D_005E1AC0, arg0);
    }
}

extern "C" M2C_UNK func_0030E234__0030E324(void *, s32) __asm__("func_0030E234");

extern "C" void func_0030E324(void *arg0, s32, s32 arg2) {
    func_0030E234__0030E324(arg0, arg2);
}

extern "C" void func_0030E340(s32 *arg0) {
    *arg0 &= 0xFFFFFFFC;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef s32 code__0030E358(...);
extern "C" u32 * D_005E1A94__0030E358 __asm__("D_005E1A94");
extern "C" int D_005E1AA8__0030E358 __asm__("D_005E1AA8");
extern "C" int D_005E1AA0__0030E358 __asm__("D_005E1AA0");
extern "C" int D_005E1AA4__0030E358 __asm__("D_005E1AA4");
extern "C" int D_005E1A98__0030E358 __asm__("D_005E1A98");
extern "C" int D_005E1AAC__0030E358 __asm__("D_005E1AAC");
extern "C" int D_005E1A9C__0030E358 __asm__("D_005E1A9C");
extern "C" u32 * D_005E1A90__0030E358 __asm__("D_005E1A90");
extern "C" s32 * func_00139810__0030E358(s32) __asm__("func_00139810");
extern "C" s32 * func_0030DBB0__0030E358(void *, s32, s32, void *, s32) __asm__("func_0030DBB0");

extern "C" u32 func_0030E358(s32 param_1,s32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) {
  u32 *puVar1;
  int iVar2;
  u32 *puVar3;
  int iVar4;
  int *piVar5;
  u32 *puVar6;
  
  puVar6 = D_005E1A94__0030E358;
  if (D_005E1A94__0030E358 == (u32 *)0x0) {
    if ((D_005E1AA8__0030E358 == 0) && (puVar6 = (u32 *)0x0, 0 < D_005E1AA4__0030E358)) goto LAB_0030e45c;
    puVar1 = (u32 *)
             (**(code__0030E358 **)(*(int *)(D_005E1AAC__0030E358 + 4) + 0xc))
                       (D_005E1AAC__0030E358 + *(short *)(*(int *)(D_005E1AAC__0030E358 + 4) + 8),
                        D_005E1A98__0030E358 * D_005E1AA0__0030E358 + D_005E1A9C__0030E358 + 4);
    *puVar1 = D_005E1A90__0030E358;
    iVar4 = D_005E1A98__0030E358;
    iVar2 = D_005E1AA0__0030E358 + -1;
    puVar6 = (u32 *)(((u32)(puVar1 + 1) & -D_005E1A9C__0030E358) + D_005E1A9C__0030E358);
    puVar3 = puVar6;
    D_005E1A90__0030E358 = puVar1;
    if (0 < iVar2) {
      puVar1 = puVar6;
      do {
        puVar3 = (u32 *)((int)puVar1 + iVar4);
        iVar2 = iVar2 + -1;
        *puVar1 = puVar3;
        puVar1 = puVar3;
      } while (iVar2 != 0);
    }
    *puVar3 = D_005E1A94__0030E358;
    D_005E1AA4__0030E358 = D_005E1AA4__0030E358 + 1;
  }
  D_005E1A94__0030E358 = (u32 *)*puVar6;
LAB_0030e45c:
  iVar4 = func_0030DBB0__0030E358(puVar6,param_1,param_2,param_3,param_4);
  if (param_5 == 0) {
    *(u32 *)(iVar4 + 4) = *(u32 *)(iVar4 + 4) & 0xbfffffff;
  }
  else {
    *(u32 *)(iVar4 + 4) = *(u32 *)(iVar4 + 4) | 0x40000000;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
  piVar5 = (int *)func_00139810__0030E358(0xc);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = iVar4;
  }
  puVar6 = *(u32 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar6;
  *puVar6 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  return *(u32 *)(iVar4 + 4) & 0x3fffffff;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E358);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0030E51C(...);
extern "C" s32 * func_00139810__0030E51C(s32) __asm__("func_00139810");
extern "C" void * func_0030DDB4__0030E51C(void *, s32, s32, s32) __asm__("func_0030DDB4");
extern "C" s32 func_003C7EA0__0030E51C(s32) __asm__("func_003C7EA0");

extern "C" u32 func_0030E51C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int *piVar4;
  s32 uVar5;
  
  uVar5 = func_003C7EA0__0030E51C(0x14);
  iVar3 = func_0030DDB4__0030E51C(uVar5,param_1,param_2,param_3);
  if (param_4 == 0) {
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar3 + 4) & 0xbfffffff;
  }
  else {
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar3 + 4) | 0x40000000;
  }
  iVar1 = *(int *)((int)param_1 + 0x10);
  piVar4 = (int *)func_00139810__0030E51C(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = iVar3;
  }
  puVar2 = *(u32 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  return *(u32 *)(iVar3 + 4) & 0x3fffffff;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E51C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E600);

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
struct Node_0030E6CC { Node_0030E6CC *next; Node_0030E6CC *prev; u8 *data; };
struct List_0030E6CC { s32 pad; Node_0030E6CC *head; };
struct VtE_0030E6CC { s16 delta; s16 index; void (*fn)(void *, s32); };
extern "C" void func_0033CEEC__0030E6CC(void *) __asm__("func_0033CEEC");

/* delete every object in the list at +0xC (virtual dtor, vptr at +0xC), then func_0033CEEC on the list */
extern "C" void func_0030E6CC(u8 *o) {
    List_0030E6CC *l = (List_0030E6CC *)(o + 0xC);
    Node_0030E6CC *end = l->head;
    for (Node_0030E6CC *it = l->head->next; it != end; it = it->next) {
        u8 *e = it->data;
        if (e) {
            VtE_0030E6CC *s = (VtE_0030E6CC *)(*(u8 **)(e + 0xC) + 0x8);
            s->fn(e + s->delta, 3);
        }
    }
    func_0033CEEC__0030E6CC(o + 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E6CC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E750);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E82C);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E938);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030EA38);
