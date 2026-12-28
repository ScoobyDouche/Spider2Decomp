#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 253/253 seeds, cover 0.99; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" u8 D_005E4FB8__003E27D8[] __asm__("D_005E4FB8");
extern "C" f32 D_00661430__003E27D8 __asm__("D_00661430");

struct PackedFloat_003E27D8 {
    f32 value;
} __attribute__((packed));

extern "C" s32 func_003E27D8(s32 unused, u8 *p, u8 *a, u8 *b, s32 arg)
{
    s32 index = *(u8 *)(p + 1) * 4;
    f32 high = *(f32 *)(b + index);
    f32 low = *(f32 *)(a + index);
    f32 temp;
    f32 epsilon;
    s32 first = 0;
    s32 second = 0;
    s32 third = 0;
    s32 offset;
    u8 *child;
    u8 *obj;
    u8 *vt;

    if (high < low) {
        temp = low;
        low = high;
        high = temp;
    }

    epsilon = D_00661430__003E27D8;

    if (low < ((PackedFloat_003E27D8 *)(p + 8))->value + epsilon) {
        child = p + 0xC;
        obj = *(u8 **)(D_005E4FB8__003E27D8 + (*(u8 *)child & 0x7F) * 4);
        vt = *(u8 **)obj;
        first = ((s32 (*)(void *, u8 *, u8 *, u8 *, s32))*(u32 *)(vt + 0xC))(
            obj + *(s16 *)(vt + 8), child, a, b, arg);
    }

    if (((PackedFloat_003E27D8 *)(p + 8))->value - epsilon < high) {
        offset = (s16)(*(u8 *)(p + 2) | (*(u8 *)(p + 3) << 8));
        if (offset != 0) {
            child = p + offset * 4;
            obj = *(u8 **)(D_005E4FB8__003E27D8 + (*(u8 *)child & 0x7F) * 4);
            vt = *(u8 **)obj;
            second = ((s32 (*)(void *, u8 *, u8 *, u8 *, s32))*(u32 *)(vt + 0xC))(
                obj + *(s16 *)(vt + 8), child, a, b, arg);
        }
    }

    offset = (s16)(*(u8 *)(p + 4) | (*(u8 *)(p + 5) << 8));
    if (offset != 0) {
        child = p + offset * 4;
        obj = *(u8 **)(D_005E4FB8__003E27D8 + (*(u8 *)child & 0x7F) * 4);
        vt = *(u8 **)obj;
        third = ((s32 (*)(void *, u8 *, u8 *, u8 *, s32))*(u32 *)(vt + 0xC))(
            obj + *(s16 *)(vt + 8), child, a, b, arg);
    }

    return first | second | third;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E27D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 245/245 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u8 *D_005E4FB8__003E29F4[] __asm__("D_005E4FB8");

extern "C" s32 func_003E29F4(void *a0, u8 *a1, f32 *a2, void *a3, f32 f12) {
    (void)a0;
    f32 split;
    __builtin_memcpy(&split, a1 + 8, 4);
    f32 coord = a2[a1[1]];
    if (coord - f12 <= split) {
        u8 *obj = D_005E4FB8__003E29F4[a1[0xC] & 0x7Fu];
        u8 *vt = *(u8 **)obj;
        ((void (*)(void *, void *, void *, void *, f32))(*(void **)(vt + 0x14)))(
            obj + *(s16 *)(vt + 0x10), a1 + 0xC, a2, a3, f12);
    }
    f32 split2;
    __builtin_memcpy(&split2, a1 + 8, 4);
    if (split2 <= coord + f12) {
        s16 off1 = (s16)((u16)a1[2] | ((u16)a1[3] << 8));
        if (off1 != 0) {
            u8 *child = a1 + ((s32)off1 << 2);
            u8 *obj = D_005E4FB8__003E29F4[child[0] & 0x7Fu];
            u8 *vt = *(u8 **)obj;
            ((void (*)(void *, void *, void *, void *, f32))(*(void **)(vt + 0x14)))(
                obj + *(s16 *)(vt + 0x10), child, a2, a3, f12);
        }
    }
    s16 off2 = (s16)((u16)a1[4] | ((u16)a1[5] << 8));
    if (off2 != 0) {
        u8 *child = a1 + ((s32)off2 << 2);
        u8 *obj = D_005E4FB8__003E29F4[child[0] & 0x7Fu];
        u8 *vt = *(u8 **)obj;
        ((void (*)(void *, void *, void *, void *, f32))(*(void **)(vt + 0x14)))(
            obj + *(s16 *)(vt + 0x10), child, a2, a3, f12);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E29F4);
#endif

/* m2c --context */
extern "C" s32 func_003E29F4__003E2B8C(s32, void *, s32, s32, f32) __asm__("func_003E29F4");
extern "C" s32 func_003E2B8C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E29F4__003E2B8C((s32) arg0, arg1, arg2, arg3, 0.0f);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* ghidra */
typedef void code__003E2BAC(...);
extern "C" u32 D_005E4FB8__003E2BAC __asm__("D_005E4FB8");

extern "C" s32 func_003E2BAC(s32 param_1,int param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u8 *pbVar2;
  
  iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*(u8 *)(param_2 + 0xc) & 0xffffff7f];
  (**(code__003E2BAC **)(iVar1 + 0x24))
            ((int)(&D_005E4FB8__003E2BAC)[*(u8 *)(param_2 + 0xc) & 0xffffff7f] +
             (int)*(short *)(iVar1 + 0x20),param_2 + 0xc,param_3,param_4);
  if ((short)(*(u8 *)(param_2 + 2) | *(u8 *)(param_2 + 3) << 8) != 0) {
    pbVar2 = (u8 *)(param_2 + (short)(*(u8 *)(param_2 + 2) | *(u8 *)(param_2 + 3) << 8) * 4);
    iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f];
    (**(code__003E2BAC **)(iVar1 + 0x24))
              ((int)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f] + (int)*(short *)(iVar1 + 0x20),pbVar2,
               param_3,param_4);
  }
  iVar1 = (int)(short)(*(u8 *)(param_2 + 4) | *(u8 *)(param_2 + 5) << 8);
  if ((iVar1 != 0) && (iVar1 != 0)) {
    pbVar2 = (u8 *)(param_2 + iVar1 * 4);
    iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f];
    (**(code__003E2BAC **)(iVar1 + 0x24))
              ((int)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f] + (int)*(short *)(iVar1 + 0x20),pbVar2,
               param_3,param_4);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2BAC);
#endif

extern "C" void func_003E2CE0(void) {
}

extern "C" void func_003E2CE8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 1.00 */
struct e_003E2CF0 { s32 a; s32 b; };
struct t_003E2CF0 { u32 n; e_003E2CF0 e[1]; };
extern "C" s32 D_005E5020__003E2CF0[] __asm__("D_005E5020");   /* no size given: a one-entry global would let the ARM compiler drop the loop */
extern "C" u8 *func_0040FD8C__003E2CF0(void *) __asm__("func_0040FD8C");

extern "C" void func_003E2CF0(void) {
    t_003E2CF0 *t = (t_003E2CF0 *)D_005E5020__003E2CF0;
again:
    {
        u32 i;
        for (i = 0; i < t->n; i++) {
            u8 *o = func_0040FD8C__003E2CF0(&t->e[i]);
            if (o == 0 || !(*(u32 *)(o + 0x64) & 0x80000000)) {
                s32 j;
                for (j = i; j < (s32)(t->n - 1); j++)
                    t->e[j] = t->e[j + 1];
                t->n--;
                goto again;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2CF0);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003DCB2C__003E2DEC(s32, s32) __asm__("func_003DCB2C");

extern "C" bool func_003E2DEC(int *param_1,int param_2) {
  s32 lVar1;
  u8 auStack_30 [16];
  
  (**(code **)(*param_1 + 0x4d4))(auStack_30,(int)param_1 + (int)*(short *)(*param_1 + 0x4d0));
  (**(code **)(*param_1 + 0x4cc))((int)param_1 + (int)*(short *)(*param_1 + 0x4c8));
  lVar1 = func_003DCB2C__003E2DEC(*(u32 *)(param_2 + 0x70),auStack_30);
  return lVar1 != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 1.00 */
struct e_003E2E54 { s32 a; s32 b; };
struct t_003E2E54 { u32 n; e_003E2E54 e[1]; };
extern "C" s32 D_005E5020__003E2E54[] __asm__("D_005E5020");   /* no size given: a one-entry global would let the ARM compiler drop the loop */

extern "C" void func_003E2E54(u8 *arg0) {
    t_003E2E54 *t = (t_003E2E54 *)D_005E5020__003E2E54;
    *(s32 *)(arg0 + 0x64) &= 0x7FFFFFFF;
again:
    {
        u32 i;
        for (i = 0; i < t->n; i++) {
            if (t->e[i].a == *(s32 *)(arg0 + 0x38)) {
                s32 j;
                for (j = i; j < (s32)(t->n - 1); j++)
                    t->e[j] = t->e[j + 1];
                t->n--;
                goto again;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2E54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 329/329 seeds, cover 1.00; arm 24/24 states, cover 0.29 */
extern "C" s32 func_003E2DEC__003E2EF8(void *, u32) __asm__("func_003E2DEC");
extern "C" u8 D_005E5020__003E2EF8[] __asm__("D_005E5020");
extern "C" u8 *D_005DECE8__003E2EF8 __asm__("D_005DECE8");

extern "C" void func_003E2EF8(void) {
    if (*(u32 *)D_005E5020__003E2EF8 == 0) {
        return;
    }
    u8 *node = D_005DECE8__003E2EF8;
    if (node == 0) {
        return;
    }
    do {
        u8 *obj = *(u8 **)(node + 4);
        if (obj != 0) {
            u32 key = *(u32 *)(obj + 0x38);
restart:
            u32 cnt = *(u32 *)D_005E5020__003E2EF8;
            if (cnt != 0) {
                for (u32 i = 0; i < cnt; i++) {
                    u8 *entry = D_005E5020__003E2EF8 + 4 + i * 8;
                    if (*(u32 *)entry == key) {
                        if (func_003E2DEC__003E2EF8(obj, *(u32 *)(entry + 4)) == 0) {
                            s32 n = (s32)(*(u32 *)D_005E5020__003E2EF8) - 1;
                            for (s32 j = (s32)i; j < n; j++) {
                                u8 *dst = D_005E5020__003E2EF8 + 4 + j * 8;
                                for (s32 k = 0; k < 8; k++) {
                                    dst[k] = dst[8 + k];
                                }
                                n = (s32)(*(u32 *)D_005E5020__003E2EF8) - 1;
                            }
                            *(u32 *)D_005E5020__003E2EF8 = *(u32 *)D_005E5020__003E2EF8 - 1;
                            *(u32 *)(obj + 0x64) &= 0x7FFFFFFFu;
                            goto restart;
                        }
                    }
                    cnt = *(u32 *)D_005E5020__003E2EF8;
                }
            }
        }
        if (node != 0) {
            node = *(u8 **)(node + 0xC);
        }
    } while (node != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2EF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.53 */
/* m2c --context */
extern "C" u32 D_005E5020__003E3068 __asm__("D_005E5020");

extern "C" void func_003E3068(s32 arg0, s32 arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 var_6;
    u32 *var_3;
    u32 var_7;

    var_7 = 0;
    var_6 = 0;
    if (D_005E5020__003E3068 != 0) {
        var_3 = &D_005E5020__003E3068 + 1;      /* the count, then the pairs */
loop_2:
        if (M2C_FIELD(var_3, u32 *, 0) != arg0) {
            var_7 += 1;
            goto block_9;
        }
        if (M2C_FIELD(var_3, s32 *, 4) != arg1) {
            var_7 += 1;
block_9:
            var_3 += 2;
            if (var_7 < (u32) D_005E5020__003E3068) {
                goto loop_2;
            }
        } else {
            var_6 = 1;
        }
    }
    if (var_6 == 0) {
        sp0 = arg0;
        sp4 = arg1;
        M2C_UFIELD(((M2C_UNK *)((u8 *)&D_005E5020__003E3068 + (D_005E5020__003E3068 * 8))), 4) = M2C_ULD(sp0);
        D_005E5020__003E3068 += 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3068);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code__003E3114(...);
extern "C" int D_005DECE8__003E3114 __asm__("D_005DECE8");
extern "C" void func_003E2CF0__003E3114() __asm__("func_003E2CF0");
extern "C" s32 func_003E2DEC__003E3114(void *, void *) __asm__("func_003E2DEC");
extern "C" void func_003E3068__003E3114(s32, s32) __asm__("func_003E3068");

extern "C" void func_003E3114(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  func_003E2CF0__003E3114();
  iVar2 = D_005DECE8__003E3114;
  while (iVar2 != 0) {
    lVar3 = func_003E2DEC__003E3114(*(u32 *)(iVar2 + 4),param_1);
    if ((lVar3 != 0) && (piVar1 = *(int **)(iVar2 + 4), (piVar1[2] & 0x200U) == 0)) {
      (**(code__003E3114 **)(*piVar1 + 0x2ac))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2a8),0x20);
      func_003E3068__003E3114(*(u32 *)(*(int *)(iVar2 + 4) + 0x38),param_1);
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3114);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E31D4(...);
extern "C" u32 D_005E5020__003E31D4 __asm__("D_005E5020");
extern "C" u32 D_005E5024__003E31D4 __asm__("D_005E5024");
extern "C" void func_003E2CF0__003E31D4() __asm__("func_003E2CF0");
extern "C" s32 func_0040FD8C__003E31D4(void *) __asm__("func_0040FD8C");

extern "C" void func_003E31D4(int param_1) {
  int iVar1;
  u32 *puVar2;
  u32 uVar3;
  
  uVar3 = 0;
  func_003E2CF0__003E31D4();
  if (D_005E5020__003E31D4 != 0) {
    puVar2 = &D_005E5024__003E31D4;
    do {
      if (puVar2[1] == param_1) {
        iVar1 = func_0040FD8C__003E31D4(puVar2);
        *(u32 *)(iVar1 + 100) = *(u32 *)(iVar1 + 100) & 0x7fffffff;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar3 < D_005E5020__003E31D4);
  }
  func_003E2CF0__003E31D4();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E31D4);
#endif

extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" s32 D_005E5134;
extern "C" s32 D_005E5138;
extern "C" s32 D_005E513C;

extern "C" void func_003E3278(void) {
    if (D_005E513C != 0) {
        if (D_005E5138 != 0) {
            func_003C7F0C(D_005E5138);
        }
        if (D_005E5134 != 0) {
            func_003C7F0C(D_005E5134);
        }
        D_005E513C = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 21/21 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003C7EC8__003E32D4(s32) __asm__("func_003C7EC8");
extern "C" s32 D_005E5130__003E32D4 __asm__("D_005E5130");
extern "C" s32 D_005E5134__003E32D4 __asm__("D_005E5134");
extern "C" s32 D_005E5138__003E32D4 __asm__("D_005E5138");
extern "C" s32 D_005E513C__003E32D4 __asm__("D_005E513C");

extern "C" void func_003E32D4(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    s32 var_7;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    D_005E5130__003E32D4 = temp_4;
    D_005E5138__003E32D4 = func_003C7EC8__003E32D4(temp_4 * 4);
    D_005E5134__003E32D4 = func_003C7EC8__003E32D4(D_005E5130__003E32D4 * 4);
    var_7 = 0;
    if (D_005E5130__003E32D4 > 0) {
        do {
            temp_5 = var_7 * 4;
            var_7 += 1;
            *(s32 *)(temp_5 + D_005E5138__003E32D4) = *(s32 *)(temp_5 + M2C_FIELD(arg0, s32 *, 0));
            *(s32 *)(temp_5 + D_005E5134__003E32D4) = M2C_FIELD(*(s32 *)(temp_5 + D_005E5138__003E32D4), s32 *, 0xD0);
        } while (var_7 < D_005E5130__003E32D4);
    }
    D_005E513C__003E32D4 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E32D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E33AC(...);
extern "C" int D_005E513C__003E33AC __asm__("D_005E513C");
extern "C" int D_005E2710__003E33AC __asm__("D_005E2710");
extern "C" int D_005E5130__003E33AC __asm__("D_005E5130");
extern "C" u32 * D_005E5134__003E33AC __asm__("D_005E5134");
extern "C" int * D_005E5138__003E33AC __asm__("D_005E5138");
extern "C" void func_003E32D4__003E33AC(void *) __asm__("func_003E32D4");

extern "C" s32 func_003E33AC(s32 param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  int *piVar4;
  u32 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (D_005E513C__003E33AC == 0) {
    func_003E32D4__003E33AC(*(void **)(D_005E2710__003E33AC + 0x1c4));
  }
  iVar6 = 0;
  do {
    if (D_005E5130__003E33AC <= iVar6) {
LAB_003e3424:
      if (iVar6 == D_005E5130__003E33AC) {
        lVar3 = 0;
      }
      else {
        iVar1 = D_005E5138__003E33AC[10];
        uVar2 = D_005E5134__003E33AC[10];
        iVar7 = 10;
        do {
          iVar8 = iVar7 + -1;
          D_005E5138__003E33AC[iVar7] = (D_005E5138__003E33AC + iVar7)[-1];
          D_005E5134__003E33AC[iVar7] = (D_005E5134__003E33AC + iVar7)[-1];
          iVar7 = iVar8;
        } while (0 < iVar8);
        *D_005E5138__003E33AC = iVar1;
        *D_005E5134__003E33AC = uVar2;
        iVar1 = *D_005E5138__003E33AC;
        piVar4 = D_005E5138__003E33AC + iVar6;
        *D_005E5138__003E33AC = *piVar4;
        *piVar4 = iVar1;
        puVar5 = D_005E5134__003E33AC + iVar6;
        uVar2 = *D_005E5134__003E33AC;
        *D_005E5134__003E33AC = *puVar5;
        *puVar5 = uVar2;
        piVar4 = D_005E5138__003E33AC;
LAB_003e34d4:
        lVar3 = (s32)*piVar4;
      }
      return lVar3;
    }
    if ((int)D_005E5134__003E33AC[iVar6] == param_1) {
      if (iVar6 < 0xb) {
        piVar4 = D_005E5138__003E33AC + iVar6;
        goto LAB_003e34d4;
      }
      goto LAB_003e3424;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E33AC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E27D8", D_00661430);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2514__003E34E8(M2C_UNK *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__003E34E8(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_003B2A8C");
extern "C" M2C_UNK func_003B6B60__003E34E8(s32) __asm__("func_003B6B60");
extern "C" M2C_UNK func_003C7E58__003E34E8(s32, void *) __asm__("func_003C7E58");
extern "C" M2C_UNK func_0040AE30__003E34E8(s32 *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0040AE30");
extern "C" M2C_UNK func_00446A60__003E34E8(s32 *, s32) __asm__("func_00446A60");
extern "C" M2C_UNK func_00457A7C__003E34E8(s32 *) __asm__("func_00457A7C");
extern "C" M2C_UNK func_00457DD0__003E34E8(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457E60__003E34E8(s32 *, M2C_UNK *) __asm__("func_00457E60");
extern "C" M2C_UNK func_00458338__003E34E8(s32 *, s32 *, s32 *) __asm__("func_00458338");
extern "C" M2C_UNK D_00661440__003E34E8 __asm__("D_00661440");

extern "C" void *func_003E34E8(void *arg0, s32 arg1) {
    struct {
        s32 sp[3];      /* 0x00 */
        s32 spC[3];     /* 0x0C */
        s32 sp18[3];    /* 0x18 */
        u8 pad24[0xC];
        u8 sp30[0x20];  /* 0x30: object built by func_003B2514; byte 0x1F = 0x25 */
        s32 sp50[3];    /* 0x50 */
        u8 pad5C[4];
        s32 sp60;       /* 0x60 */
    } f;
    void *temp_2;

    func_003B6B60__003E34E8(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_2 = arg0 + 0x44;
    M2C_FIELD(temp_2, s8 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s8 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_00457A7C__003E34E8(f.sp);
    func_00457A7C__003E34E8(f.spC);
    func_00457A7C__003E34E8(f.sp18);
    func_00446A60__003E34E8(f.sp, arg1);
    func_00457E60__003E34E8(f.sp18, &D_00661440__003E34E8);
    func_00458338__003E34E8(f.sp50, f.spC, f.sp18);
    func_003B2514__003E34E8((M2C_UNK *)f.sp30, f.sp50[0]);
    func_00457DD0__003E34E8(f.sp50, 2);
    f.sp30[0x1F] = 0x25;
    func_0040AE30__003E34E8(&f.sp60, func_003B2A8C__003E34E8((M2C_UNK *)f.sp30, 0, 0), 0, 0, 0, 0, 0, 0);
    func_003C7E58__003E34E8(f.sp60, arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_00457DD0__003E34E8(f.sp18, 2);
    func_00457DD0__003E34E8(f.spC, 2);
    func_00457DD0__003E34E8(f.sp, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E34E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.68 */
extern "C" void func_001395AC__003E363C(void *, u32) __asm__("func_001395AC");
extern "C" void func_003B6BD0__003E363C(void *, M2C_UNK) __asm__("func_003B6BD0");
extern "C" void func_003C7EF0__003E363C(...) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__003E363C(s32) __asm__("func_003C7F0C");
extern "C" void func_003C7F78__003E363C(s32) __asm__("func_003C7F78");
extern "C" void func_003D4F0C__003E363C(s32) __asm__("func_003D4F0C");
extern "C" void func_003E3278__003E363C() __asm__("func_003E3278");
extern "C" void func_003F9970__003E363C(s32, M2C_UNK) __asm__("func_003F9970");
extern "C" void func_0040AD84__003E363C(void *, void *, M2C_UNK) __asm__("func_0040AD84");
extern "C" void func_0040AEAC__003E363C(void *) __asm__("func_0040AEAC");
extern "C" void *D_005E50EC__003E363C __asm__("D_005E50EC");
extern "C" void *D_005E50F0__003E363C __asm__("D_005E50F0");

extern "C" void func_003E363C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_16;
    s32 var_5;
    u32 temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_18;
    void *temp_2;
    void *temp_4_4;
    void *temp_4_5;

    func_003D4F0C__003E363C(M2C_FIELD(arg0, s32 *, 4));
    temp_16 = M2C_FIELD(arg0, void **, 8);
    func_003C7F78__003E363C(M2C_FIELD(temp_16, s32 *, 8));
    M2C_FIELD(temp_16, s32 *, 0xC) = 0;
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    func_003C7EF0__003E363C(M2C_FIELD(arg0, void **, 8));
    func_003E3278__003E363C();
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        goto block_8;
    }
    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_5;
    }
loop_2:
    temp_4 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0));
    if (temp_4 == 0) {
        goto block_4;
    }
    func_003F9970__003E363C(temp_4, 3);
block_4:
    var_16 += 1;
    if (var_16 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_2;
    }
block_5:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_4_2 == 0) {
        goto block_7;
    }
    func_003C7F0C__003E363C(temp_4_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = 0;
block_8:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_3 == 0) {
        goto block_10;
    }
    func_003C7F0C__003E363C(temp_4_3);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
block_10:
    temp_2 = D_005E50F0__003E363C;
    temp_18 = arg0 + 0x44;
    if (temp_2 == NULL) {
        goto block_21;
    }
    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) <= 0) {
        goto block_14;
    }
loop_13:
    var_5 += 1;
    M2C_FIELD(D_005E50F0__003E363C, void **, 4) = (void *) M2C_FIELD(D_005E50F0__003E363C, void **, 0);
    if (var_5 < M2C_FIELD(arg0, s32 *, 0xC)) {
        goto loop_13;
    }
block_14:
    temp_16_2 = D_005E50F0__003E363C;
    if (temp_16_2 == NULL) {
        goto block_20;
    }
    temp_4_4 = M2C_FIELD(temp_16_2, void **, 0);
    if (temp_4_4 == NULL) {
        goto block_19;
    }
    temp_5 = ((s32) ((s32) (M2C_FIELD(temp_16_2, s32 *, 0xC)) - (s32) (temp_4_4)) >> 2) * 4;
    if (temp_5 < 0x81U) {
        goto block_18;
    }
    func_003C7EF0__003E363C(temp_4_4, temp_5);
    goto block_19;
block_18:
    func_001395AC__003E363C(temp_4_4, temp_5);
block_19:
    func_003C7EF0__003E363C(temp_16_2);
block_20:
    D_005E50F0__003E363C = NULL;
block_21:
    temp_16_3 = D_005E50EC__003E363C;
    if (temp_16_3 == NULL) {
        goto block_25;
    }
    func_0040AEAC__003E363C(temp_16_3);
    temp_4_5 = M2C_FIELD(temp_16_3, void **, 4);
    if (temp_4_5 == NULL) {
        goto block_24;
    }
    func_001395AC__003E363C(temp_4_5, 0xCU);
block_24:
    func_003C7EF0__003E363C(temp_16_3);
block_25:
    if (M2C_FIELD(temp_18, s8 *, 8) == 0) {
        goto block_27;
    }
    func_0040AD84__003E363C(temp_18, temp_18, 1);
    goto block_28;
block_27:
    func_0040AD84__003E363C(temp_18, temp_18, 0);
block_28:
    func_003B6BD0__003E363C(arg0 + 0x1C, 2);
    if (!(arg1 & 1)) {
        goto block_30;
    }
    func_003C7EF0__003E363C(arg0);
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E363C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003E501C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E3850(...);
extern "C" float D_005E50F8;
extern "C" void func_003B7078__003E3850(void *, f32) __asm__("func_003B7078");
extern "C" void func_003B7810__003E3850(void *) __asm__("func_003B7810");
extern "C" void func_003E501C__003E3850(void *) __asm__("func_003E501C");

extern "C" void func_003E3850(void *param_1,float param_2) {
  bool bVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)param_1 + 0x18) + param_2;
  bVar1 = D_005E50F8 <= fVar2;
  *(float *)((int)param_1 + 0x18) = fVar2;
  if (bVar1) {
    *(u32 *)((int)param_1 + 0x18) = 0;
    func_003E501C__003E3850(param_1);
    func_003B7810__003E3850((void *)((int)param_1 + 0x1c));
  }
  func_003B7078__003E3850((void *)((int)param_1 + 0x1c),param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3850);
#endif

extern "C" void func_003D8D44__003E38B8(void *) __asm__("func_003D8D44");

extern "C" void func_003E38B8(s32, void *arg1, s32, void *arg3) {
    M2C_FIELD(arg3, void **, 0xA4) = arg1;
    func_003D8D44__003E38B8(arg1);
    if (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg3, void **, 0xA4), M2C_UNK *, 0)) == 0) {
        M2C_FIELD(arg3, void **, 0xA4) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
/* ghidra */
struct code_003E38F8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_003BAB38__003E38F8(void *, void *, void *) __asm__("func_003BAB38");

extern "C" void func_003E38F8(s32 param_1,void *param_2,void *param_3,void *param_4) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x0);
  
  piVar3 = (int *)((int)param_2 + 8);
  *(u32 *)param_3 = 0;
  iVar1 = *(int *)param_2;
  *(int **)((int)param_4 + 0xe0) = piVar3;
  *(int *)((int)param_4 + 0xe4) = iVar1;
  piVar4 = piVar3 + iVar1;
  if (0 < iVar1) {
    iVar2 = iVar1;
    do {
      *piVar3 = (int)piVar4;
      iVar2 = iVar2 + -1;
      piVar4 = piVar4 + 0xc;
      piVar3 = piVar3 + 1;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar5 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(int **)(iVar5 + *(int *)((int)param_4 + 0xe0)) = piVar3;
      func_003BAB38__003E38F8(*(void **)(iVar5 + *(int *)((int)param_4 + 0xe0)),piVar3,aiStack_50);
      piVar3 = (int *)((int)piVar3 + aiStack_50[0]);
    } while (iVar2 < iVar1);
  }
  *(int *)param_3 = (int)piVar3 - (int)param_2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E38F8);
#endif

/* m2c --context */
extern "C" void func_003BE664__003E39D8(void *, void *, void *, s32) __asm__("func_003BE664");
extern "C" void func_003E39D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003BE664__003E39D8(arg3 + 0xE8, (void *) arg1, (void *) arg2, arg3);
}

extern "C" u32 func_0044E60C__003E39F8(u32) __asm__("func_0044E60C");
extern "C" u32 func_003E39F8(s16, s32 arg1, u16, void *arg3)
{
  s32 temp_2;
  temp_2 = 1 ^ func_0044E60C__003E39F8(arg1);
  if (!(temp_2 == 0))
  {
    *((s32 *) (0x108 + ((u8 *) arg3))) = arg1;
  }
  else
  {
    *((u32 *) (((u8 *) arg3) + 0x108)) = 0;
  }
  return 1 ^ temp_2;
}

extern "C" M2C_UNK func_00219D0C(s32);

extern "C" void func_003E3A40(s32, s32 arg1, s32, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0x10C) = arg1;
    func_00219D0C(arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 389/389 seeds, cover 0.99 */
/* ghidra */
struct code_003E3A60 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006864E0__003E3A60 __asm__("D_006864E0");
extern "C" u32 D_006864E4__003E3A60 __asm__("D_006864E4");
extern "C" u32 D_006864E8__003E3A60 __asm__("D_006864E8");
extern "C" int D_005E54B0__003E3A60 __asm__("D_005E54B0");
extern "C" float D_00661448__003E3A60 __asm__("D_00661448");
extern "C" s32 func_003D6840__003E3A60(void *, void *, s32, f32) __asm__("func_003D6840");
extern "C" s32 func_003D8C2C__003E3A60(void *, void *, s32, s32, s32, s32, f32) __asm__("func_003D8C2C");
extern "C" void func_003D8F14__003E3A60(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003E2380__003E3A60() __asm__("func_003E2380");
extern "C" void func_003E23F0__003E3A60() __asm__("func_003E23F0");
extern "C" s32 * func_003E24F4__003E3A60(void *, void *, s32) __asm__("func_003E24F4");
extern "C" s32 * func_003E6000__003E3A60(void *, void *, void *) __asm__("func_003E6000");
extern "C" f32 func_003FBF60__003E3A60(void *) __asm__("func_003FBF60");

extern "C" s32 func_003E3A60(void *param_1,void *param_2,s32 param_3,void *param_4,void *param_5,s32 param_6 ,s32 param_7,float param_8) {
  void *pvVar1;
  s32 lVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  float fVar6;
  u32 uVar7;
  float fVar8;
  u8 _frame[0xF0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_f0)[8] = *(u8 (*)[8])(_frame + 0x0);
  int &iStack_e8 = *(int *)(_frame + 0x8);
  int (&aiStack_e4)[25] = *(int (*)[25])(_frame + 0xC);
  u32 &uStack_80 = *(u32 *)(_frame + 0x70);
  float &fStack_7c = *(float *)(_frame + 0x74);
  u32 &uStack_78 = *(u32 *)(_frame + 0x78);
  u32 &uStack_70 = *(u32 *)(_frame + 0x80);
  u32 &uStack_6c = *(u32 *)(_frame + 0x84);
  u32 &uStack_68 = *(u32 *)(_frame + 0x88);
  
  if (param_3 == 0) {
    pvVar1 = func_003E6000__003E3A60(param_1,param_2,(void *)0x0);
    param_3 = (s32)(int)pvVar1;
    if (param_3 == 0) {
      return 0;
    }
  }
  lVar5 = 0;
  fVar8 = func_003FBF60__003E3A60((void *)param_3);
  fVar6 = *(float *)((int)param_2 + 4);
  if ((fVar8 < fVar6) && (fVar6 - param_8 < fVar8)) {
    param_8 = fVar6 - fVar8;
    *(u32 *)param_4 = *(u32 *)param_2;
    *(u32 *)((int)param_4 + 4) = *(u32 *)((int)param_2 + 4);
    uVar7 = *(u32 *)((int)param_2 + 8);
    *(float *)((int)param_4 + 4) = fVar8;
    *(u32 *)((int)param_4 + 8) = uVar7;
    *(u32 *)param_5 = D_006864E0__003E3A60;
    *(u32 *)((int)param_5 + 4) = D_006864E4__003E3A60;
    *(u32 *)((int)param_5 + 8) = D_006864E8__003E3A60;
    if ((param_6 & 0x20000U) != 0) {
      return 1;
    }
    lVar5 = 1;
  }
  iVar4 = 0;
  func_003E24F4__003E3A60(auStack_f0,param_2,7);
  D_005E54B0__003E3A60 = D_005E54B0__003E3A60 + 1;
  func_003E2380__003E3A60();
  func_003D6840__003E3A60(*(void **)((int)param_1 + 4),param_2,(s32)(int)auStack_f0,D_00661448__003E3A60);
  func_003E23F0__003E3A60();
  if (0 < iStack_e8) {
    piVar3 = aiStack_e4;
    do {
      if ((*(void **)(*piVar3 + 0xa4) != (void *)0x0) &&
         (lVar2 = func_003D8C2C__003E3A60(*(void **)(*piVar3 + 0xa4),param_2,(s32)(int)&uStack_80,
                                (s32)(int)&uStack_70,(s32)((int)param_6 >> 0x11) & 1,param_7,
                                param_8), lVar2 != 0)) {
        *(u32 *)param_4 = uStack_80;
        *(u32 *)((int)param_4 + 8) = uStack_78;
        *(float *)((int)param_4 + 4) = fStack_7c;
        *(u32 *)param_5 = uStack_70;
        *(u32 *)((int)param_5 + 4) = uStack_6c;
        *(u32 *)((int)param_5 + 8) = uStack_68;
        param_8 = *(float *)((int)param_2 + 4) - fStack_7c;
        if ((param_6 & 0x20000U) != 0) {
          func_003D8F14__003E3A60(auStack_f0,2);
          return 1;
        }
        lVar5 = 1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iStack_e8);
  }
  func_003D8F14__003E3A60(auStack_f0,2);
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3A60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.99 */
/* ghidra */
struct code_003E3C94 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 * D_005E3CAC__003E3C94 __asm__("D_005E3CAC");
extern "C" s32 func_003D0728__003E3C94(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" s32 func_003D1DC0__003E3C94(void *, void *, void *, void *, void *) __asm__("func_003D1DC0");
extern "C" s32 func_0058BBD4__003E3C94(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" s32 func_003E3C94(s32 param_1,void *param_2,void *param_3,void *param_4,void *param_5, void *param_6,s32 param_7) {
  int *piVar1;
  s32 lVar2;
  s32 lVar3;
  s32 lVar4;
  u32 *puVar5;
  u8 _frame[0xE0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_e0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_dc = *(u32 *)(_frame + 0x4);
  u32 &uStack_d8 = *(u32 *)(_frame + 0x8);
  u32 &uStack_d4 = *(u32 *)(_frame + 0xC);
  u32 &uStack_d0 = *(u32 *)(_frame + 0x10);
  u32 &uStack_cc = *(u32 *)(_frame + 0x14);
  u32 &uStack_c8 = *(u32 *)(_frame + 0x18);
  u32 &uStack_c4 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x20);
  u8 (&auStack_b0)[4] = *(u8 (*)[4])(_frame + 0x30);
  u32 &uStack_ac = *(u32 *)(_frame + 0x34);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x38);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_9c = *(u32 *)(_frame + 0x44);
  u32 &uStack_98 = *(u32 *)(_frame + 0x48);
  int &iStack_8c = *(int *)(_frame + 0x54);
  u32 &uStack_88 = *(u32 *)(_frame + 0x58);
  u32 &uStack_80 = *(u32 *)(_frame + 0x60);
  u32 &uStack_7c = *(u32 *)(_frame + 0x64);
  u32 &uStack_78 = *(u32 *)(_frame + 0x68);
  u32 &uStack_74 = *(u32 *)(_frame + 0x6C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x70);
  u32 &uStack_6c = *(u32 *)(_frame + 0x74);
  u32 &uStack_50 = *(u32 *)(_frame + 0x90);
  u32 &uStack_4c = *(u32 *)(_frame + 0x94);
  
  uStack_dc = 0;
  uStack_cc = 1;
  uStack_e0 = 0;
  uStack_d4 = 1;
  uStack_d0 = 1;
  uStack_c8 = 0;
  uStack_c4 = 1;
  uStack_c0 = 0;
  uStack_d8 = 0;
  lVar2 = func_003D0728__003E3C94(param_2,param_3,param_7,&uStack_e0);
  func_0058BBD4__003E3C94(auStack_b0,0,0x30);
  uStack_78 = *(u32 *)((int)param_2 + 8);
  uStack_6c = *(u32 *)((int)param_3 + 8);
  uStack_80 = *(u32 *)param_2;
  uStack_7c = *(u32 *)((int)param_2 + 4);
  uStack_74 = *(u32 *)param_3;
  uStack_70 = *(u32 *)((int)param_3 + 4);
  uStack_4c = 0;
  uStack_50 = 0;
  lVar3 = func_003D1DC0__003E3C94((int *)lVar2,&uStack_80,(void *)0x0,(void *)0x0,auStack_b0);
  if (lVar3 != 0) {
    *(u32 *)param_4 = uStack_a0;
    *(u32 *)((int)param_4 + 8) = uStack_98;
    *(u32 *)((int)param_4 + 4) = uStack_9c;
    *(u32 *)param_5 = uStack_ac;
    *(u32 *)((int)param_5 + 8) = uStack_a4;
    *(u32 *)((int)param_5 + 4) = uStack_a8;
    if ((param_6 != (void *)0x0) && (iStack_8c == 0)) {
      *(u32 *)param_6 = uStack_88;
    }
  }
  if (lVar2 != 0) {
    piVar1 = (int *)*(int *)lVar2;
    while( true ) {
      lVar4 = (s32)(int)piVar1;
      puVar5 = (u32 *)lVar2;
      *puVar5 = D_005E3CAC__003E3C94;
      D_005E3CAC__003E3C94 = puVar5;
      if (lVar4 == 0) break;
      piVar1 = (int *)*piVar1;
      lVar2 = lVar4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3C94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* ghidra */
struct code_003E3E0C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 * D_005E3CAC__003E3E0C __asm__("D_005E3CAC");
extern "C" s32 func_003D0B8C__003E3E0C(void *, s32, void *, f32) __asm__("func_003D0B8C");
extern "C" s32 func_003D1B44__003E3E0C(void *, void *, void *, void *, f32) __asm__("func_003D1B44");

extern "C" s32 func_003E3E0C(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,float param_6) {
  int *piVar1;
  s32 lVar2;
  s32 lVar3;
  s32 lVar4;
  u32 *puVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_54 = *(u32 *)(_frame + 0xC);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_44 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  
  uStack_4c = 1;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_54 = 1;
  uStack_50 = 1;
  uStack_48 = 0;
  uStack_44 = 1;
  uStack_40 = 0;
  uStack_58 = 0;
  lVar2 = func_003D0B8C__003E3E0C((void *)param_2,0x100000,&uStack_60,param_6);
  lVar3 = func_003D1B44__003E3E0C((int *)lVar2,(void *)param_2,(void *)param_3,(void *)param_4,param_6);
  if (lVar2 != 0) {
    piVar1 = (int *)*(int *)lVar2;
    while( true ) {
      lVar4 = (s32)(int)piVar1;
      puVar5 = (u32 *)lVar2;
      *puVar5 = D_005E3CAC__003E3E0C;
      D_005E3CAC__003E3E0C = puVar5;
      if (lVar4 == 0) break;
      piVar1 = (int *)*piVar1;
      lVar2 = lVar4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3E0C);
#endif

extern "C" s32 func_003C7EC8(s32);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_003E3EE4(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = func_003C7EC8(arg1 * 0x28);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E27D8", D_00661448);

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E3F34(...);
extern "C" u32 D_00661468__003E3F34 __asm__("D_00661468");
extern "C" s32 func_003E3FC4__003E3F34(void *, void *) __asm__("func_003E3FC4");
extern "C" s32 func_003FCF7C__003E3F34(s32, s32, s32) __asm__("func_003FCF7C");

extern "C" s64 func_003E3F34(void *param_1,void *param_2) {
  s64 lVar1;
  
  lVar1 = func_003E3FC4__003E3F34(param_1,param_2);
  if (!(lVar1 == -1)) {
    return lVar1;
  }
  func_003FCF7C__003E3F34((s64)(*(int *)((int)param_1 + 0x10) + *(int *)((int)param_1 + 0x14) * 0x28),
                (s64)*(int *)param_2,0x21);
  *(u32 *)(*(int *)((int)param_1 + 0x14) * 0x28 + *(int *)((int)param_1 + 0x10) + 0x24) =
       D_00661468__003E3F34;
  lVar1 = (s64)*(int *)((int)param_1 + 0x14);
  *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 1;
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3F34);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058F890__003E3FC4(s32, s32) __asm__("func_0058F890");

extern "C" int func_003E3FC4(int param_1,u32 *param_2) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar3 = 0;
    do {
      lVar1 = func_0058F890__003E3FC4(*(int *)(param_1 + 0x10) + iVar3,*param_2);
      if (lVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 193/193 seeds, cover 0.95; arm 24/24 states, cover 0.33 */
/* ghidra */
struct code_003E4044 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_005E50E4__003E4044 __asm__("D_005E50E4");
extern "C" void func_001395AC__003E4044(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003E4044(s32) __asm__("func_00139810");
extern "C" void func_003B2608__003E4044(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B366C__003E4044(s32) __asm__("func_003B366C");
extern "C" void func_003B3FA8__003E4044(void *, s32) __asm__("func_003B3FA8");
extern "C" void func_003B44E8__003E4044(void *, s32, s32) __asm__("func_003B44E8");
extern "C" void func_003B6D5C__003E4044(void *, s32, s32, void *, s32) __asm__("func_003B6D5C");
extern "C" s32 * func_003B6E8C__003E4044(void *, s32, s32, s32) __asm__("func_003B6E8C");
extern "C" void func_003B6F80__003E4044(void *) __asm__("func_003B6F80");
extern "C" s32 func_003C7EA0__003E4044(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003C7EC8__003E4044(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7EF0__003E4044(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__003E4044(s32) __asm__("func_003C7F0C");
extern "C" void func_003E5724__003E4044(void *) __asm__("func_003E5724");
extern "C" s32 func_00457AD8__003E4044(s32, ...) __asm__("func_00457AD8");
extern "C" void func_00457DD0__003E4044(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058BAD8__003E4044(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003E48DC__p003E4044() __asm__("func_003E48DC");
extern "C" void func_003E4900__p003E4044() __asm__("func_003E4900");
extern "C" void func_003E4DE4__p003E4044() __asm__("func_003E4DE4");
extern "C" void func_003E4FF8__p003E4044() __asm__("func_003E4FF8");
extern "C" void func_003E5744__p003E4044() __asm__("func_003E5744");
extern "C" u8 D_00661470__003E4044 __asm__("D_00661470");
extern "C" void func_003E4044(void *param_1,s32 param_2) {
  int iVar1;
  s32 *plVar2;
  s32 lVar3;
  int *piVar4;
  u32 uVar5;
  int iVar6;
  void *pvVar7;
  u32 *puVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  u8 _sm2f[0x100] __attribute__((aligned(16)));
  s32 * &plStack_100 = *(s32 * *)(_sm2f + 0x0);
  s32 * &plStack_fc = *(s32 * *)(_sm2f + 0x4);
  s32 * &plStack_f4 = *(s32 * *)(_sm2f + 0xC);
  u8 (&auStack_f0)[16] = *(u8 (*)[16])(_sm2f + 0x10);
  u8 (&auStack_e0)[32] = *(u8 (*)[32])(_sm2f + 0x20);
  u32 &uStack_c0 = *(u32 *)(_sm2f + 0x40);
  int &iStack_bc = *(int *)(_sm2f + 0x44);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x50);
  int &iStack_ac = *(int *)(_sm2f + 0x54);
  int (&aiStack_a0)[4] = *(int (*)[4])(_sm2f + 0x60);
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_sm2f + 0x70);
  s32 * &plStack_70 = *(s32 * *)(_sm2f + 0x90);
  int &iStack_6c = *(int *)(_sm2f + 0x94);
  int &iStack_68 = *(int *)(_sm2f + 0x98);
  void * &pvStack_64 = *(void * *)(_sm2f + 0x9C);
  int * &piStack_60 = *(int * *)(_sm2f + 0xA0);
  int * &piStack_5c = *(int * *)(_sm2f + 0xA4);
  int &iStack_58 = *(int *)(_sm2f + 0xA8);
  
  iVar1 = 0;
  D_005E50E4__003E4044 = (u32)param_2;
  lVar3 = func_003B366C__003E4044(8);
  pvVar11 = (void *)((int)lVar3 + 0x18);
  func_003B44E8__003E4044(pvVar11,((s32)func_003E48DC__p003E4044),1);
  func_003B44E8__003E4044(pvVar11,((s32)func_003E4900__p003E4044),4);
  func_003B44E8__003E4044(pvVar11,((s32)func_003E4DE4__p003E4044),8);
  func_003B44E8__003E4044(pvVar11,((s32)func_003E4FF8__p003E4044),0x20);
  func_003B3FA8__003E4044(pvVar11,1);
  lVar3 = func_003B366C__003E4044(7);
  pvStack_64 = (void *)((int)lVar3 + 0x18);
  func_003B3FA8__003E4044(pvStack_64,1);
  iVar6 = *(int *)((int)param_1 + 0xc);
  if (0 < iVar6) {
    piVar4 = *(int **)param_1;
    do {
      iVar9 = *piVar4;
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0x2c) != 0)) &&
         ((*(u16 *)(iVar9 + 0x60) & 0x2000) != 0)) {
        iVar1 = iVar1 + *(int *)(iVar9 + 0xd8);
      }
      iVar6 = iVar6 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar6 != 0);
  }
  pvVar7 = (void *)((int)param_1 + 0x1c);
  lVar3 = func_003C7EC8__003E4044(8);
  iVar6 = *(int *)((int)param_1 + 0x14);
  puVar8 = (u32 *)lVar3;
  *puVar8 = pvStack_64;
  puVar8[1] = pvVar11;
  func_003B6D5C__003E4044(pvVar7,(s32)(iVar6 + iVar1),2,puVar8,((s32)func_003E5744__p003E4044));
  *(u32 *)((int)param_1 + 0x1c) = 1;
  if (lVar3 != 0) {
    func_003C7F0C__003E4044(lVar3);
  }
  plStack_100 = (s32 *)0x0;
  iVar6 = 0;
  plStack_fc = (s32 *)0x0;
  plStack_f4 = (s32 *)0x0;
  if (0 < *(int *)((int)param_1 + 0x14)) {
    piStack_60 = &iStack_6c;
    piStack_5c = &iStack_68;
    do {
      func_003B2608__003E4044(auStack_e0,(s32)(iVar6 * 0x28 + *(int *)((int)param_1 + 0x10)),0x13);
      plStack_70 = (s32 *)0x0;
      uStack_c0 = 1;
      iStack_bc = iVar6;
      plStack_70 = func_003B6E8C__003E4044(pvVar7,(s32)(int)auStack_e0,(s32)(int)&uStack_c0,
                                 (s32)(int)pvStack_64);
      if (plStack_fc == plStack_f4) {
        iStack_68 = 1;
        iStack_6c = (int)plStack_fc - (int)plStack_100 >> 2;
        piVar4 = piStack_5c;
        if (iStack_6c != 0) {
          piVar4 = piStack_60;
        }
        iVar1 = (iStack_6c + *piVar4) * 4;
        uVar5 = (u32)iVar1;
        if (iStack_6c + *piVar4 == 0) {
          plVar2 = (s32 *)0x0;
          iVar1 = 0;
        }
        else if (uVar5 < 0x81) {
          plVar2 = func_00139810__003E4044(uVar5);
        }
        else {
          plVar2 = (s32 *)func_003C7EA0__003E4044(uVar5);
        }
        if (plStack_fc == plStack_100) {
          plStack_fc = plVar2;
        }
        else {
          iVar9 = func_0058BAD8__003E4044(plVar2,plStack_100,(int)plStack_fc - (int)plStack_100);
          plStack_fc = (s32 *)(iVar9 + ((int)plStack_fc - (int)plStack_100));
        }
        for (iVar9 = iStack_68; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(s32 **)plStack_fc = plStack_70;
          plStack_fc = (s32 *)((int)plStack_fc + 4);
        }
        if ((s32)(int)plStack_100 != 0) {
          uVar5 = (u32)(((int)plStack_f4 - (int)plStack_100 >> 2) << 2);
          if (uVar5 < 0x81) {
            func_001395AC__003E4044(plStack_100,uVar5);
          }
          else {
            func_003C7EF0__003E4044((s32)(int)plStack_100);
          }
        }
        plStack_f4 = (s32 *)(iVar1 + (int)plVar2);
        plStack_100 = plVar2;
      }
      else {
        if (plStack_fc != (s32 *)0x0) {
          *(s32 **)plStack_fc = plStack_70;
        }
        plStack_fc = (s32 *)((int)plStack_fc + 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)param_1 + 0x14));
  }
  if (*(int *)((int)param_1 + 0xc) < 1) {
LAB_003e448c:
    func_003B6F80__003E4044(pvVar7);
    func_003E5724__003E4044(param_1);
    if ((s32)(int)plStack_100 != 0) {
      uVar5 = (u32)(((int)plStack_f4 - (int)plStack_100 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__003E4044(plStack_100,uVar5);
      }
      else {
        func_003C7EF0__003E4044((s32)(int)plStack_100);
      }
    }
    return;
  }
  iVar6 = *(int *)param_1;
  iVar1 = 0;
  do {
    iStack_58 = iVar1 + 1;
    iVar9 = iVar1 * 4;
    iVar6 = *(int *)(iVar9 + iVar6);
    if (iVar6 == 0) {
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    else if ((s32)*(int *)(iVar6 + 0x2c) == 0) {
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
    else {
      if ((*(u16 *)(iVar6 + 0x60) & 0x2000) != 0) {
        func_003B2608__003E4044(auStack_f0,(s32)*(int *)(iVar6 + 0x2c),0x13);
        uStack_b0 = 2;
        iStack_ac = iVar1;
        func_003B6E8C__003E4044(pvVar7,(s32)(int)auStack_f0,(s32)(int)&uStack_b0,(s32)(int)pvVar11);
        if (*(int *)(*(int *)(iVar9 + *(int *)param_1) + 0xd8) < 2) {
          iVar6 = *(int *)((int)param_1 + 0xc);
          goto LAB_003e447c;
        }
        iVar6 = *(int *)param_1;
        iVar10 = 1;
        while( true ) {
          func_00457AD8__003E4044((s32)(int)aiStack_a0,0,((s32)&D_00661470__003E4044),
                        *(u32 *)(*(int *)(iVar9 + iVar6) + 0x2c),iVar10);
          func_003B2608__003E4044(auStack_90,(s32)aiStack_a0[0],0x13);
          uStack_b0 = 2;
          iStack_ac = iVar1;
          func_003B6E8C__003E4044(pvVar7,(s32)(int)auStack_90,(s32)(int)&uStack_b0,(s32)(int)pvVar11);
          func_00457DD0__003E4044((s32)(int)aiStack_a0,2);
          if (*(int *)(*(int *)(iVar9 + *(int *)param_1) + 0xd8) <= iVar10 + 1) break;
          iVar6 = *(int *)param_1;
          iVar10 = iVar10 + 1;
        }
      }
      iVar6 = *(int *)((int)param_1 + 0xc);
    }
LAB_003e447c:
    if (iVar6 <= iStack_58) goto LAB_003e448c;
    iVar6 = *(int *)param_1;
    iVar1 = iStack_58;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4044);
#endif

extern "C" M2C_UNK func_003B6C3C(s32);
extern "C" M2C_UNK func_003E4684();

extern "C" void func_003E4508(s32 arg0) {
    func_003E4684();
    func_003B6C3C(arg0 + 0x1C);
}

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
/* ghidra */
struct code_003E4534 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_003B366C__003E4534(s32) __asm__("func_003B366C");
extern "C" void func_003B4288__003E4534(void *, s32) __asm__("func_003B4288");
extern "C" void func_003B4F18__003E4534(s32, s32) __asm__("func_003B4F18");
extern "C" s32 func_003B51E8__003E4534(void *) __asm__("func_003B51E8");
extern "C" s32 func_003B749C__003E4534(s32, void *) __asm__("func_003B749C");
extern "C" void func_003E5724__003E4534(void *) __asm__("func_003E5724");

extern "C" void func_003D30D0__p003E4534() __asm__("func_003D30D0");
extern "C" void func_003E4534(void *param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  u32 uVar6;
  void *pvVar7;
  
  lVar3 = func_003B366C__003E4534(8);
  pvVar7 = (void *)((int)lVar3 + 0x18);
  lVar4 = func_003B366C__003E4534(7);
  pvVar5 = (void *)((int)lVar4 + 0x18);
  do {
    do {
      func_003B4F18__003E4534((s32)(int)pvVar7,((s32)func_003D30D0__p003E4534));
      func_003B4F18__003E4534((s32)(int)pvVar5,((s32)func_003D30D0__p003E4534));
      lVar4 = func_003B51E8__003E4534(pvVar7);
    } while (lVar4 == 0);
    lVar4 = func_003B51E8__003E4534(pvVar5);
  } while (lVar4 == 0);
  piVar1 = *(int **)((int)lVar3 + 0x20);
  uVar6 = 0;
  if (piVar1[1] - *piVar1 >> 2 == 0) {
    return;
  }
  iVar2 = *piVar1;
  while( true ) {
    iVar2 = *(int *)(iVar2 + (int)uVar6 * 4);
    if (*(int *)(iVar2 + 0x20) == 3) {
      lVar3 = func_003B749C__003E4534((s32)((int)param_1 + 0x1c),(void *)(iVar2 + 0x74));
      if (*(int *)(*(int *)(*(int *)((int)lVar3 + 0x24) * 4 + *(int *)param_1) + 0xd0) == param_2) {
        func_003B4288__003E4534(pvVar7,uVar6);
        func_003B4F18__003E4534((s32)(int)pvVar7,((s32)func_003D30D0__p003E4534));
        func_003E5724__003E4534(param_1);
        return;
      }
      iVar2 = piVar1[1];
    }
    else {
      iVar2 = piVar1[1];
    }
    uVar6 = (u32)((int)uVar6 + 1);
    if ((u32)(s32)(iVar2 - *piVar1 >> 2) <= uVar6) break;
    iVar2 = *piVar1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4534);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003B366C__003E4684(s32) __asm__("func_003B366C");
extern "C" void func_003B4F18__003E4684(s32, s32) __asm__("func_003B4F18");
extern "C" void func_003B7078__003E4684(void *, f32) __asm__("func_003B7078");
extern "C" void func_003B7810__003E4684(void *) __asm__("func_003B7810");
extern "C" void func_003D30D0__003E4684(void) __asm__("func_003D30D0");
extern "C" void func_003E5724__003E4684(void *) __asm__("func_003E5724");
extern "C" s32 func_003B711C__003E4684(void *) __asm__("func_003B711C");

extern "C" void func_003E4684__def(void *arg0) __asm__("func_003E4684");
extern "C" void func_003E4684__def(void *arg0) {
    s32 temp_19;
    s32 temp_20;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    void *temp_17;
    void *temp_2;

    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        do {
            temp_2 = *(s32 *)((var_4 * 4) + M2C_FIELD(arg0, s32 *, 0));
            if (temp_2 != NULL) {
                M2C_FIELD(temp_2, f32 *, 0xB0) = 3.4028235e38f;
            }
            var_4 += 1;
        } while (var_4 < M2C_FIELD(arg0, s32 *, 0xC));
    }
    var_4_2 = 0;
    temp_17 = arg0 + 0x1C;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        var_3 = 0;
        do {
            var_4_2 += 1;
            M2C_FIELD((var_3 + M2C_FIELD(arg0, s32 *, 0x10)), f32 *, 0x24) = 3.4028235e38f;
            var_3 += 0x28;
        } while (var_4_2 < M2C_FIELD(arg0, s32 *, 0x14));
    }
    temp_20 = func_003B366C__003E4684(8) + 0x18;
    temp_19 = func_003B366C__003E4684(7) + 0x18;
    do {
        func_003B4F18__003E4684(temp_20, (s32) func_003D30D0__003E4684);
        func_003B4F18__003E4684(temp_19, (s32) func_003D30D0__003E4684);
        func_003B7810__003E4684(temp_17);
        func_003B7078__003E4684(temp_17, 0.0f);
    } while (func_003B711C__003E4684(temp_17) == 0);
    func_003E5724__003E4684(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003E47A4(...);
extern "C" int D_005E50EC__003E47A4 __asm__("D_005E50EC");
extern "C" s32 * func_00139810__003E47A4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003E47A4(s32) __asm__("func_003C7EA0");

extern "C" void func_003E47A4(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (D_005E50EC__003E47A4 == 0) {
    iVar2 = func_003C7EA0__003E47A4(8);
    *(u32 *)(iVar2 + 4) = 0;
    iVar3 = func_00139810__003E47A4(0xc);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar2 + 4) = iVar3;
    D_005E50EC__003E47A4 = iVar2;
  }
  iVar2 = *(int *)(D_005E50EC__003E47A4 + 4);
  piVar4 = (int *)func_00139810__003E47A4(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = param_2;
  }
  puVar1 = *(u32 **)(iVar2 + 4);
  *piVar4 = iVar2;
  piVar4[1] = (int)puVar1;
  *puVar1 = piVar4;
  *(int **)(iVar2 + 4) = piVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E47A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003E4848(void *, s32) __asm__("func_001395AC");
extern "C" void *D_005E50EC__003E4848 __asm__("D_005E50EC");

extern "C" s32 func_003E4848(s32 arg0, s32 arg1) {
    void *sp0;
    void **sp10;
    void *sp20;
    void *sp30;
    void **temp_2;
    void **temp_2_3;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;

    if (D_005E50EC__003E4848 != NULL) {
        temp_3 = *M2C_FIELD(D_005E50EC__003E4848, void ***, 4);
        sp0 = temp_3;
        temp_2 = M2C_FIELD(D_005E50EC__003E4848, void ***, 4);
        sp10 = temp_2;
        if (temp_3 != temp_2) {
loop_2:
            if (M2C_FIELD(sp0, s32 *, 8) != arg1) {
                temp_2_2 = M2C_FIELD(sp0, void **, 0);
                sp0 = temp_2_2;
                if (temp_2_2 == sp10) {
                    goto block_9;
                }
                goto loop_2;
            }
            sp30 = sp0;
            temp_16 = M2C_FIELD(sp0, void **, 0);
            temp_2_3 = M2C_FIELD(sp0, void ***, 4);
            *temp_2_3 = temp_16;
            M2C_FIELD(temp_16, void ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__003E4848(sp0, 0xC);
            }
            sp0 = temp_16;
            sp20 = temp_16;
            return 1;
        }
block_9:
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4848);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5100__003E48DC __asm__("D_005E5100");

extern "C" s32 func_003E48DC() {
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0x14) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 4) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0xC) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0x10) = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E48DC);
#endif
