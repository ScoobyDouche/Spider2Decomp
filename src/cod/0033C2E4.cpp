#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00313808__0033C2E4(void *, s32, s32) __asm__("func_00313808");
extern "C" M2C_UNK D_0064A210__0033C2E4 __asm__("D_0064A210");

extern "C" M2C_UNK **func_0033C2E4(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    func_00313808__0033C2E4(arg0, arg1, arg2);
    *arg0 = &D_0064A210__0033C2E4;
    return arg0;
}

extern "C" M2C_UNK func_00313884__0033C318(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_0064A210__0033C318 __asm__("D_0064A210");

extern "C" void func_0033C318(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064A210__0033C318;
    func_00313884__0033C318(arg0, arg1);
}

extern "C" int func_0033C340(void) {
    return 0;
}

extern "C" int func_0033C348(void) {
    return 0;
}

extern "C" M2C_UNK func_00319248();

extern "C" void func_0033C350(void) {
    func_00319248();
}

extern "C" M2C_UNK func_003138CC();

extern "C" void func_0033C36C(void) {
    func_003138CC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1 on to func_00316624 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_00611F74;
extern "C" int D_00612008;
extern "C" void func_00316624__0033C388(s32, s32, f32, f32) __asm__("func_00316624");

extern "C" void func_0033C388(s64 param_1, f32 fparg0, f32 fparg1) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  s64* (&apuStack_20)[4] = *(s64* (*)[4])(_frame + 0x0);
  
  apuStack_20[0] = (s64 *)(D_00612008 + 7U & 0xfffffff8);
  D_00612008 = (int)apuStack_20[0] + (D_00611F74 + 2) * 4;
  *apuStack_20[0] = 0;
  func_00316624__0033C388(param_1,apuStack_20, fparg0, fparg1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C388);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0033C3D8(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0033C3D8(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x38);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code_0033C43C(...);
extern "C" int func_00139810__0033C43C(int) __asm__("func_00139810");
extern "C" void func_0013A4D8__0033C43C(u32 *, s32) __asm__("func_0013A4D8");
extern "C" void func_003B23C4__0033C43C(void *, void *) __asm__("func_003B23C4");

extern "C" s64 func_0033C43C(s32 param_1,int param_2,s32 param_3,int param_4,u64 *param_5,s32 param_6) {
  int iVar1;
  bool bVar2;
  s64 uVar3;
  u64 *puVar4;
  u64 *puVar5;
  u32 uVar6;
  int iVar7;
  
  if (param_4 == *(int *)(param_2 + 4)) {
LAB_0033c4b8:
    uVar3 = func_00139810__0033C43C(0x38);
    iVar7 = (int)uVar3;
    if (iVar7 + 0x10 != 0) {
      func_003B23C4__0033C43C(iVar7 + 0x10,param_5);
      *(int *)(iVar7 + 0x30) = (int)param_5[4];
    }
    *(int *)(param_4 + 8) = iVar7;
    iVar1 = *(int *)(param_2 + 4);
    if (param_4 == iVar1) {
      *(int *)(param_4 + 4) = iVar7;
      *(int *)(*(int *)(param_2 + 4) + 0xc) = iVar7;
    }
    else {
      if (param_4 != *(int *)(iVar1 + 8)) {
        *(int *)(iVar7 + 4) = param_4;
        goto LAB_0033c568;
      }
      *(int *)(iVar1 + 8) = iVar7;
    }
  }
  else {
    if (param_6 == 0) {
      uVar6 = 0;
      if (param_3 == 0) {
        puVar5 = (u64 *)(param_4 + 0x10);
        puVar4 = param_5;
        do {
          uVar6 = uVar6 + 1;
          if (*puVar4 != *puVar5) {
            bVar2 = *puVar4 < *puVar5;
            goto LAB_0033c4b0;
          }
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 4);
        bVar2 = false;
LAB_0033c4b0:
        if (!bVar2) goto LAB_0033c524;
      }
      goto LAB_0033c4b8;
    }
LAB_0033c524:
    uVar3 = func_00139810__0033C43C(0x38);
    iVar7 = (int)uVar3;
    if (iVar7 + 0x10 != 0) {
      func_003B23C4__0033C43C(iVar7 + 0x10,param_5);
      *(int *)(iVar7 + 0x30) = (int)param_5[4];
    }
    *(int *)(param_4 + 0xc) = iVar7;
    if (param_4 == *(int *)(*(int *)(param_2 + 4) + 0xc)) {
      *(int *)(*(int *)(param_2 + 4) + 0xc) = iVar7;
    }
  }
  *(int *)((int)uVar3 + 4) = param_4;
LAB_0033c568:
  iVar7 = (int)uVar3;
  *(u32 *)(iVar7 + 8) = 0;
  *(u32 *)(iVar7 + 0xc) = 0;
  func_0013A4D8__0033C43C(uVar3,*(int *)(param_2 + 4) + 4);
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  *(int *)param_1 = iVar7;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C43C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_0033C5B8(...);
extern "C" s32 * func_0013A640__0033C5B8(void *) __asm__("func_0013A640");
extern "C" s32 * func_0033C43C__0033C5B8(void *, void *, s32, void *, void *, s32) __asm__("func_0033C43C");

extern "C" s64 func_0033C5B8(void *param_1,void *param_2,void *param_3) {
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  u64 *puVar4;
  u64 *puVar5;
  u32 uVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar1 = true;
  pvVar2 = *(void **)((int)param_2 + 4);
  pvVar3 = *(void **)((int)*(void **)((int)param_2 + 4) + 4);
  while (pvVar3 != (void *)0x0) {
    uVar6 = 0;
    puVar4 = (u64 *)((int)pvVar3 + 0x10);
    puVar5 = param_3;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar5 != *puVar4) {
        bVar1 = *puVar5 < *puVar4;
        goto LAB_0033c624;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 4);
    bVar1 = false;
LAB_0033c624:
    pvVar2 = pvVar3;
    if (bVar1) {
      pvVar3 = *(void **)((int)pvVar3 + 8);
    }
    else {
      pvVar3 = *(void **)((int)pvVar3 + 0xc);
    }
  }
  pvStack_60 = pvVar2;
  if (bVar1) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar2 == apvStack_50[0]) {
      func_0033C43C__0033C5B8(apvStack_40,param_2,0,pvVar2,param_3,0);
      goto LAB_0033c700;
    }
    pvStack_60 = func_0013A640__0033C5B8(pvVar2);
  }
  uVar6 = 0;
  puVar4 = (u64 *)((int)pvStack_60 + 0x10);
  puVar5 = param_3;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar4 != *puVar5) {
      bVar1 = *puVar4 < *puVar5;
      goto LAB_0033c6dc;
    }
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 4);
  bVar1 = false;
LAB_0033c6dc:
  if (!bVar1) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s64)(int)param_1;
  }
  func_0033C43C__0033C5B8(apvStack_50,param_2,0,pvVar2,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0033c700:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s64)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C5B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 180/180 seeds, cover 0.95; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" void func_001395AC__0033C73C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0033C73C(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0033C73C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0033C73C(void *) __asm__("func_003C7EF0");

extern "C" s32 *func_0033C73C(void *self, void *other) {
    u8 *t = (u8 *)self;
    u8 *x = (u8 *)other;

    if (x != t) {
        s32 *xstart = *(s32 **)(x + 0x0);
        s32 *start = *(s32 **)(t + 0x0);
        s32 *xfinish = *(s32 **)(x + 0x4);
        s32 n = (s32)((u8 *)xfinish - (u8 *)xstart) >> 2;
        u32 cap = (u32)((s32)(*(u8 **)(t + 0xC) - (u8 *)start) >> 2);
        u32 bytes;

        if (cap < (u32)n) {
            s32 *mem;
            s32 *d;
            s32 *s;
            s32 *old;
            u8 *oldEnd;

            if (n != 0) {
                bytes = (u32)n << 2;
                if (bytes > 0x80) {
                    mem = (s32 *)func_003C7EA0__0033C73C(bytes);
                } else {
                    mem = (s32 *)func_00139810__0033C73C(bytes);
                }
            } else {
                mem = 0;
                bytes = 0;
            }

            d = mem;
            for (s = xstart; s != xfinish; s++) {
                if (d != 0) {
                    *d = *s;
                }
                d++;
            }

            old = *(s32 **)(t + 0x0);
            oldEnd = *(u8 **)(t + 0xC);
            if (old != 0) {
                u32 oldBytes = (u32)((s32)(oldEnd - (u8 *)old) >> 2) << 2;
                if (oldBytes > 0x80) {
                    func_003C7EF0__0033C73C(old);
                } else {
                    func_001395AC__0033C73C(old, oldBytes);
                }
            }

            *(s32 **)(t + 0x0) = mem;
            *(u8 **)(t + 0xC) = (u8 *)mem + bytes;
        } else {
            s32 size = (s32)(*(u8 **)(t + 0x4) - (u8 *)start) >> 2;
            bytes = (u32)n << 2;

            if ((u32)size >= (u32)n) {
                s32 *d = start;
                s32 *s = xstart;
                s32 i;
                for (i = n; i > 0; i--) {
                    *d = *s;
                    s++;
                    d++;
                }
            } else {
                s32 *d = start;
                s32 *s = xstart;
                s32 *src;
                s32 *srcEnd;
                u8 *finish;
                u8 *begin;
                s32 i;

                for (i = size; i > 0; i--) {
                    *d = *s;
                    s++;
                    d++;
                }

                finish = *(u8 **)(t + 0x4);
                begin = *(u8 **)(t + 0x0);
                src = *(s32 **)(x + 0x0);
                d = (s32 *)finish;
                srcEnd = *(s32 **)(x + 0x4);
                src = (s32 *)((u8 *)src + (((s32)(finish - begin) >> 2) << 2));

                for (; src != srcEnd; src++) {
                    if (d != 0) {
                        *d = *src;
                    }
                    d++;
                }
            }
        }

        *(u8 **)(t + 0x4) = *(u8 **)(t + 0x0) + ((u32)n << 2);
    }

    return (s32 *)t;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C73C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 261/261 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_001395AC__0033C990(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0033C990(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__0033C990(s32) __asm__("func_003C7EF0");
extern "C" s32 *func_003C7EA0__0033C990(u32) __asm__("func_003C7EA0");

extern "C" void func_0033C990(void *arg0, u32 arg1) {
    s32 *temp_17;
    s32 *temp_4;
    s32 *var_17;
    s32 *var_2;
    s32 *var_3;
    s32 *var_3_2;
    s32 *var_4;
    s32 *var_5;
    s32 temp_20;
    s32 var_20;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_16;
    void *temp_19;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 **, 0);
    if ((u32) ((s32) ((u8 *) M2C_FIELD(arg0, void **, 0xC) - (u8 *) temp_17) >> 2) < arg1) {
        temp_19 = M2C_FIELD(arg0, void **, 4);
        temp_20 = (s32) ((u8 *) temp_19 - (u8 *) temp_17) >> 2;
        if (temp_17 != NULL) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_16 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_5 = func_003C7EA0__0033C990(var_16);
                } else {
                    var_5 = func_00139810__0033C990((s32) var_16);
                }
            } else {
                var_5 = NULL;
                var_16 = 0;
            }
            var_4 = temp_17;
            var_20 = temp_20 * 4;
            var_3 = var_5;
            if (var_4 != temp_19) {
                do {
                    if (var_3 != NULL) {
                        *var_3 = *var_4;
                    }
                    var_4 += 1;
                    var_3 += 1;
                } while (var_4 != temp_19);
            }
            var_3_2 = M2C_FIELD(arg0, s32 **, 0);
            var_17 = var_5;
            temp_5 = M2C_FIELD(arg0, void **, 4);
            temp_4 = var_3_2;
            if (temp_4 != temp_5) {
                do {
                    var_3_2 += 1;
                } while (var_3_2 != temp_5);
            }
            if (temp_4 != NULL) {
                temp_5_2 = ((s32) ((u8 *) M2C_FIELD(arg0, void **, 0xC) - (u8 *) temp_4) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__0033C990((s32) temp_4);
                } else {
                    func_001395AC__0033C990(temp_4, (s32) temp_5_2);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_16 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0033C990(var_16);
                } else {
                    var_2 = func_00139810__0033C990((s32) var_16);
                }
            } else {
                var_2 = NULL;
                var_16 = 0;
            }
            var_17 = var_2;
            var_20 = temp_20 * 4;
        }
        M2C_FIELD(arg0, s32 **, 0) = var_17;
        M2C_FIELD(arg0, void **, 4) = (void *) ((u8 *) var_17 + var_20);
        M2C_FIELD(arg0, void **, 0xC) = (void *) ((u8 *) var_17 + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C990);
#endif

/* m2c --context */
extern "C" void func_001395AC__0033CB38(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CB38(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033CB38(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033CBA0(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CBA0(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033CBA0(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
static inline s32 key_lt_0033CC08(const u64* a, const u64* b) {
    for (u32 i = 0; i < 4; i++) {
        if (a[i] != b[i]) {
            return a[i] < b[i];
        }
    }
    return 0;
}

extern "C" s32 func_0033CC08(const u64* key, const u8* arr, s32 count, s32* out_idx) {
    s32 lo = 0;
    s32 hi = count;
    s32 found = 0;
    while (lo < hi) {
        s32 mid = (lo + hi) / 2;
        const u64* elem = (const u64*)(arr + mid * 0x28);
        if (key_lt_0033CC08(key, elem)) {
            hi = mid;
        } else if (key_lt_0033CC08(elem, key)) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out_idx != 0) {
                *out_idx = mid;
            }
            break;
        }
    }
    if (!found && out_idx != 0) {
        if (hi == count - 1) {
            const u64* elem = (const u64*)(arr + hi * 0x28);
            if (key_lt_0033CC08(elem, key)) {
                hi = count;
            }
        }
        *out_idx = hi;
    }
    return found;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CC08);
#endif

extern "C" s32 func_0033CD50(s32 key, s32 base, s32 lo, s32 hi, s32 *out, s32 (*cmp)(s32, s32)) {
    s32 found = 0;
    while (lo < hi) {
        s32 mid = (lo + hi) / 2;
        s32 c = cmp(key, base + mid * 4);
        if (c < 0) {
            hi = mid;
        } else if (c > 0) {
            lo = mid + 1;
        } else {
            found = 1;
            if (out != NULL) *out = mid;
            break;
        }
    }
    if (!found && out != NULL) *out = hi;
    return found;
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_0033CE20(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CE20);
#endif

/* m2c --context */
extern "C" void func_001395AC__0033CEEC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CEEC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033CEEC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033CF54(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CF54(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033CF54(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__0033CFBC {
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

extern "C" s32 func_0033CFBC(s32 param_1,int *param_2,int *param_3,int *param_4) {
  int *piVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_20 = *(int* *)(_frame + 0x0);
  
  piVar1 = (int *)*param_2;
  if ((piVar1 != (int *)*param_3) && (piVar1[2] != *param_4)) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)*param_3) break;
    } while (piVar1[2] != *param_4);
  }
  *(int *)param_1 = (int)piVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CFBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0033D018(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0033D018(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0033D018(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0033D018(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0033D018(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0033D018(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0033D018(var_17);
                } else {
                    var_16 = func_00139810__0033D018(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0033D018(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0033D018(temp_4, temp_5);
                } else {
                    func_001395AC__0033D018(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0033D018(var_17);
                } else {
                    var_2 = func_00139810__0033D018(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D018);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__0033D180(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__0033D180(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0033D180(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__0033D180(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__0033D180(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0033D180(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__0033D180(var_17);
                } else {
                    var_16 = func_00139810__0033D180(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__0033D180(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__0033D180(temp_4, temp_5);
                } else {
                    func_001395AC__0033D180(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__0033D180(var_17);
                } else {
                    var_2 = func_00139810__0033D180(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code_0033D2E8(...);

extern "C" s32 func_0033D2E8(void *param_1) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  lVar2 = (s32)iVar1;
  if (lVar2 == 0) {
    iVar1 = *(int *)((int)param_1 + 4);
    lVar2 = (s32)(int)param_1;
    while (lVar3 = (s32)iVar1, lVar2 == *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(iVar1 + 4);
      lVar2 = lVar3;
    }
    if (*(int *)((int)lVar2 + 0xc) != iVar1) {
      lVar2 = lVar3;
    }
  }
  else if (*(int *)(iVar1 + 8) != 0) {
    for (iVar1 = *(int *)(iVar1 + 8); *(int *)(iVar1 + 8) != 0; iVar1 = *(int *)(iVar1 + 8)) {
    }
    return (s32)iVar1;
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D2E8);
#endif

extern "C" void *func_00139810__0033D360(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0033D360(void *, void *) __asm__("func_0013A4D8");
extern "C" s32 func_0058BF5C__0033D360(s32, s32) __asm__("func_0058BF5C");
extern "C" void **func_0033D360(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_5;
  void *temp_5_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (func_0058BF5C__0033D360(*((s32 *) (((s8 *) arg4) + 0)), *((s32 *) (((s8 *) arg3) + 0x10))) >= 0)
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0033D360(0x18);

  temp_5 = temp_2 + 0x10;
  if (temp_5 == NULL)
  {
    goto block_6;
  }
  *((s32 *) (((s8 *) temp_2) + 0x10)) = (s32) (*((s32 *) (((s8 *) arg4) + 0)));
  *((u16 *) (((s8 *) temp_5) + 4)) = (u16) (*((u16 *) (((s8 *) arg4) + 4)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0033D360(0x18);

  temp_5_2 = temp_2_2 + 0x10;
  if (temp_5_2 == NULL)
  {
    goto block_16;
  }
  *((s32 *) (((s8 *) temp_2_2) + 0x10)) = (s32) (*((s32 *) (((s8 *) arg4) + 0)));
  *((u16 *) (((s8 *) temp_5_2) + 4)) = (u16) (*((u16 *) (((s8 *) arg4) + 4)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0033D360(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_0033D49C(...);
extern "C" s32 * func_0013A640__0033D49C(void *) __asm__("func_0013A640");
extern "C" s32 func_0033D360__0033D49C(s32, s32, s32, s32, s32, s32) __asm__("func_0033D360");
extern "C" s32 func_0058BF5C__0033D49C(s32, s32) __asm__("func_0058BF5C");

extern "C" void * func_0033D49C(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  iVar3 = 1;
  pvVar1 = *(void **)((int)param_2 + 4);
  pvVar2 = *(void **)((int)*(void **)((int)param_2 + 4) + 4);
  while (pvVar2 != (void *)0x0) {
    iVar3 = func_0058BF5C__0033D49C(*(u32 *)param_3,*(u32 *)((int)pvVar2 + 0x10));
    iVar3 = -(iVar3 >> 0x1f);
    pvVar1 = pvVar2;
    if (iVar3 == 0) {
      pvVar2 = *(void **)((int)pvVar2 + 0xc);
    }
    else {
      pvVar2 = *(void **)((int)pvVar2 + 8);
    }
  }
  pvStack_60 = pvVar1;
  if (iVar3 != 0) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar1 == apvStack_50[0]) {
      func_0033D360__0033D49C(apvStack_40,param_2,0,pvVar1,param_3,0);
      goto LAB_0033d57c;
    }
    pvStack_60 = func_0013A640__0033D49C(pvVar1);
  }
  lVar4 = func_0058BF5C__0033D49C(*(u32 *)((int)pvStack_60 + 0x10),*(u32 *)param_3);
  if (-1 < lVar4) {
    *(u32 *)((int)param_1 + 4) = 0;
    *(void **)param_1 = pvStack_60;
    return param_1;
  }
  func_0033D360__0033D49C(apvStack_50,param_2,0,pvVar1,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0033d57c:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D49C);
#endif

/* m2c --context */
extern "C" void func_001395AC__0033D5B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033D5B8(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033D5B8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__0033D620[] __asm__("D_00680634");

extern "C" void func_0033D620(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    volatile s32 result[4];
    s32 index = 0;
    s32 pass;
    s32 i;
    s32 j;
    s32 k;

    result[0] = 0;
    *(s32 *)(out + 0x0) = result[0];
    *(s32 *)(out + 0x4) = result[1];
    *(s32 *)(out + 0x8) = result[2];
    *(s32 *)(out + 0xC) = result[3];

    for (pass = 0; pass < 2; pass++) {
        s32 offset = pass * 0x1C;

        for (i = 0; i < *(s32 *)(self + 0x88 + offset); i++) {
            s32 groupOffset = i * 0x30;

            for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C + offset) + groupOffset + 0x28); j++, index++) {
                u8 *entry = *(u8 **)(self + 0x84) + index * 0x28;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                        break;
                }

                if (k != 4)
                    continue;

                u8 *record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                        break;
                }

                if (k != 4)
                    continue;

                u8 *group = *(u8 **)(self + 0x8C + offset) + groupOffset;
                u8 *obj = *(u8 **)(group + 0x20);
                u8 *vt = *(u8 **)(obj + 0x0);

                if (((u8 *(*)(void *))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8)) != D_00680634__0033D620)
                    continue;

                group = *(u8 **)(self + 0x8C + offset) + groupOffset;
                result[0] = (s32)self;
                result[2] = j;
                result[1] = (s32)group;
                result[3] = pass;

                *(s32 *)(out + 0x0) = result[0];
                *(s32 *)(out + 0x4) = result[1];
                *(s32 *)(out + 0x8) = result[2];
                *(s32 *)(out + 0xC) = result[3];
                return;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__0033D9C0[] __asm__("D_00680634");

extern "C" void func_0033D9C0(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    volatile s32 result[4];
    s32 i;
    s32 j;
    s32 k;
    s32 index;
    u8 *entry;
    u8 *record;
    u8 *group;
    u8 *obj;
    u8 *vt;

    result[0] = 0;
    *(s32 *)(out + 0x00) = result[0];
    *(s32 *)(out + 0x04) = result[1];
    *(s32 *)(out + 0x08) = result[2];
    *(s32 *)(out + 0x0C) = result[3];

    index = 0;
    for (i = 0; i < *(s32 *)(self + 0x88); i++) {
        for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C) + i * 0x30 + 0x28); j++, index++) {
            entry = *(u8 **)(self + 0x84) + index * 0x28;

            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;

            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            group = *(u8 **)(self + 0x8C) + i * 0x30;
            obj = *(u8 **)(group + 0x20);
            vt = *(u8 **)obj;

            if (((u8 *(*)(void *))*(u32 *)(vt + 0x0C))
                    (obj + *(s16 *)(vt + 0x08)) != D_00680634__0033D9C0 + 1)
                continue;

            result[0] = (s32)self;
            result[2] = j;
            result[1] = (s32)(*(u8 **)(self + 0x8C) + i * 0x30);

            *(s32 *)(out + 0x00) = result[0];
            *(s32 *)(out + 0x04) = result[1];
            *(s32 *)(out + 0x08) = result[2];
            *(s32 *)(out + 0x0C) = result[3];
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D9C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__0033DBD4[] __asm__("D_00680634");

extern "C" void func_0033DBD4(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    volatile s32 result[4];
    s32 i, j, k;
    s32 index = 0;
    u8 *group;
    u8 *entry;
    u8 *record;
    u8 *obj;
    u8 *vt;

    result[0] = 0;
    *(s32 *)(out + 0x00) = result[0];
    *(s32 *)(out + 0x04) = result[1];
    *(s32 *)(out + 0x08) = result[2];
    *(s32 *)(out + 0x0C) = result[3];

    for (i = 0; i < *(s32 *)(self + 0x88); i++) {
        for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C) + i * 0x30 + 0x28); j++, index++) {
            entry = *(u8 **)(self + 0x84) + index * 0x28;

            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;

            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            group = *(u8 **)(self + 0x8C) + i * 0x30;
            obj = *(u8 **)(group + 0x20);
            vt = *(u8 **)obj;

            if (((u8 *(*)(void *))*(u32 *)(vt + 0x0C))(obj + *(s16 *)(vt + 0x08)) != D_00680634__0033DBD4 + 2)
                continue;

            group = *(u8 **)(self + 0x8C) + i * 0x30;
            result[0] = (s32)self;
            result[2] = j;
            result[1] = (s32)group;

            *(s32 *)(out + 0x00) = result[0];
            *(s32 *)(out + 0x04) = result[1];
            *(s32 *)(out + 0x08) = result[2];
            *(s32 *)(out + 0x0C) = result[3];
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DBD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__0033DDE8[] __asm__("D_00680634");

extern "C" void func_0033DDE8(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    s32 result[4];
    s32 index = 0;
    s32 pass;
    s32 i;
    s32 j;
    s32 k;

    result[0] = 0;
    ((s32 *)out)[0] = result[0];
    ((s32 *)out)[1] = result[1];
    ((s32 *)out)[2] = result[2];
    ((s32 *)out)[3] = result[3];

    for (pass = 0; pass < 2; pass++) {
        s32 offset = pass * 0x1C;

        for (i = 0; i < *(s32 *)(self + 0x88 + offset); i++) {
            for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C + offset) + i * 0x30 + 0x28); j++, index++) {
                u8 *entry = *(u8 **)(self + 0x84) + index * 0x28;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                        break;
                }
                if (k != 4)
                    continue;

                u8 *record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;

                for (k = 0; k < 4; k++) {
                    if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                        break;
                }
                if (k != 4)
                    continue;

                u8 *group = *(u8 **)(self + 0x8C + offset) + i * 0x30;
                u8 *obj = *(u8 **)(group + 0x20);
                u8 *vt = *(u8 **)obj;

                if (((u8 *(*)(void *))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8)) != D_00680634__0033DDE8 + 3)
                    continue;

                result[0] = (s32)self;
                result[1] = (s32)(*(u8 **)(self + 0x8C + offset) + i * 0x30);
                result[2] = j;
                result[3] = pass;

                ((s32 *)out)[0] = result[0];
                ((s32 *)out)[1] = result[1];
                ((s32 *)out)[2] = result[2];
                ((s32 *)out)[3] = result[3];
                return;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DDE8);
#endif
