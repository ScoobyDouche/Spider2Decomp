#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00351B14(...);
extern "C" u32 D_00652100__00351B14 __asm__("D_00652100");
extern "C" u32 D_00652104__00351B14 __asm__("D_00652104");
extern "C" u8 D_006588E8__00351B14 __asm__("D_006588E8");
extern "C" void func_00351C5C__00351B14(void *) __asm__("func_00351C5C");
extern "C" s32 func_003C7EC8__00351B14(s32) __asm__("func_003C7EC8");

extern "C" s32 func_00351B14(s32 param_1,int param_2,u32 param_3) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 *puVar6;
  
  iVar5 = 0xd;
  puVar6 = (u32 *)param_1;
  puVar6[0xf] = &D_006588E8__00351B14;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar3 = puVar6 + 0xb;
  puVar6[2] = 0;
  do {
    *(u8 *)puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3 = (u32 *)((int)puVar3 + 1);
  } while (iVar5 != -1);
  puVar6[6] = param_2;
  uVar4 = func_003C7EC8__00351B14(param_2 << 2);
  uVar2 = D_00652104__00351B14;
  uVar1 = D_00652100__00351B14;
  puVar6[3] = uVar4;
  puVar6[4] = param_3;
  *puVar6 = 0xffb4b4b4;
  puVar6[1] = 0xffb4b4b4;
  puVar6[2] = 0xffb4b4b4;
  puVar6[9] = uVar1;
  puVar6[10] = uVar2;
  puVar6[5] = 0xffffffff;
  puVar6[8] = 0xffffffff;
  puVar6[7] = 0;
  func_00351C5C__00351B14(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351B14);
#endif

extern "C" void func_00351C38(void *arg0, s32 arg1) {
    *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(arg0, s32 *, 0xC)) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct VtE_00351C5C { s16 delta; s16 index; void (*fn)(void *, void *); };

/* own virtual (vptr at +0x3C, entry 0x38), then a virtual (vptr at +0x5C, entry 0x18) on each child */
extern "C" void func_00351C5C(u8 *o, void *a1) {
    VtE_00351C5C *s = (VtE_00351C5C *)(*(u8 **)(o + 0x3C) + 0x38);
    s->fn(o + s->delta, a1);
    for (s32 i = 0; i < *(s32 *)(o + 0x1C); i++) {
        u8 *e = (*(u8 ***)(o + 0xC))[i];
        s = (VtE_00351C5C *)(*(u8 **)(e + 0x5C) + 0x18);
        s->fn(e + s->delta, e);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351C5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured selection cases, recovered vtable targets) */
extern "C" void func_00351CE0(u8 *self, s32 index) {
    typedef void (*Leave)(void *, void *);
    typedef void (*Notify)(void *);
    s32 current = *(s32 *)(self + 0x14);
    if (current != -1) {
        u8 **items = *(u8 ***)(self + 0xC);
        u8 *old = items[current];
        u8 *table = *(u8 **)(old + 0x5C);
        Leave leave = *(Leave *)(table + 0x6C);
        leave(old + *(s16 *)(table + 0x68), index < 0 ? 0 : items[index]);
    }
    if (index >= 0) {
        u8 *item = (*(u8 ***)(self + 0xC))[index];
        u8 *table = *(u8 **)(item + 0x5C);
        Notify enter = *(Notify *)(table + 0x64);
        enter(item + *(s16 *)(table + 0x60));
    }
    u8 *table = *(u8 **)(self + 0x3C);
    Notify notify = *(Notify *)(table + 0x3C);
    notify(self + *(s16 *)(table + 0x38));
    *(s32 *)(self + 0x14) = index;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351CE0);
#endif

/* ghidra */
typedef void code(...);

extern "C" void func_00351D9C(int param_1) {
  int iVar1;
  int vt;
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc));
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x5c) + 0x4c))(iVar1 + *(short *)(*(int *)(iVar1 + 0x5c) + 0x48));
    }
  }
  vt = *(int *)(param_1 + 0x3c);
  (**(code **)(vt + 0x34))(param_1 + *(short *)(vt + 0x30));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00351E04(...);
extern "C" s32 func_00352390__00351E04(s32) __asm__("func_00352390");

extern "C" void func_00351E04(int param_1) {
  int iVar1;
  s32 lVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  pcVar3 = (char *)(param_1 + 0x2c);
  do {
    if (*pcVar3 == '\0') {
LAB_00351e94:
      lVar2 = func_00352390__00351E04(iVar4);
      if (lVar2 != 0) {
        *pcVar3 = '\x01';
        (**(code_00351E04 **)(*(int *)(param_1 + 0x3c) + 0x8c))
                  (param_1 + *(short *)(*(int *)(param_1 + 0x3c) + 0x88),iVar4,0);
        return;
      }
    }
    else {
      lVar2 = func_00352390__00351E04(iVar4);
      if (lVar2 == 0) {
        *pcVar3 = '\0';
        if (*(int *)(param_1 + 0x14) < 0) {
          return;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc));
        if (iVar1 == 0) {
          return;
        }
        (**(code_00351E04 **)(*(int *)(iVar1 + 0x5c) + 0xec))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x5c) + 0xe8),0,iVar4);
        return;
      }
      if (*pcVar3 == '\0') goto LAB_00351e94;
    }
    iVar4 = iVar4 + 1;
    pcVar3 = pcVar3 + 1;
    if (0xd < iVar4) {
      return;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351E04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00352390__00351EF4(s32) __asm__("func_00352390");

extern "C" void func_00351EF4(int param_1) {
  s64 lVar1;
  u8 *puVar2;
  int iVar3;
  
  puVar2 = (u8 *)(param_1 + 0x2c);
  iVar3 = 0;
  do {
    lVar1 = func_00352390__00351EF4(iVar3);
    if (lVar1 == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = 1;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0xe);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351EF4);
#endif

/* m2c --context */
struct func_00351F50_V1B { char pad[92]; };
struct func_00351F50_V1 : func_00351F50_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
extern "C" void func_00351F50(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F50_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_00351F90_V1B { char pad[92]; };
struct func_00351F90_V1 : func_00351F90_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(); };
extern "C" void func_00351F90(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F90_V1 *)temp_5)->f();
    }
}
