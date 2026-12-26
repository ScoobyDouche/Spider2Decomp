#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00419EBC__0033E188(void *, s32, void *) __asm__("func_00419EBC");
extern "C" void func_004F95B0__0033E188(void *, void *) __asm__("func_004F95B0");
extern "C" void func_004F99C4__0033E188(void *, void *) __asm__("func_004F99C4");
extern "C" s32 func_0058B900__0033E188(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0033E188(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0033E188(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0033E188(void *) __asm__("func_0058F980");
extern "C" void func_0033D620__0033E188(void *, void *, void *, void *) __asm__("func_0033D620");
extern "C" void func_0033D9C0__0033E188(void *, void *, void *, void *) __asm__("func_0033D9C0");
extern "C" void func_0033DBD4__0033E188(void *, void *, void *, void *) __asm__("func_0033DBD4");
extern "C" void func_0033DDE8__0033E188(void *, void *, void *, void *) __asm__("func_0033DDE8");
extern "C" u8 D_0064B370__0033E188[] __asm__("D_0064B370");
extern "C" u8 D_0064B450__0033E188[] __asm__("D_0064B450");
extern "C" s8 D_0064A100__0033E188[] __asm__("D_0064A100");
extern "C" s8 D_0064A110__0033E188[] __asm__("D_0064A110");
extern "C" s8 D_0064A118__0033E188[] __asm__("D_0064A118");
extern "C" s8 D_0064A128__0033E188[] __asm__("D_0064A128");
extern "C" s8 D_0064A138__0033E188[] __asm__("D_0064A138");
extern "C" s8 D_0064A148__0033E188[] __asm__("D_0064A148");
extern "C" s8 D_0064A158__0033E188[] __asm__("D_0064A158");
struct Name_0033E188 {
    s8 *text;
    s32 pad;
};
extern "C" Name_0033E188 D_00651A94__0033E188[] __asm__("D_00651A94");

/* a 32-byte key: the name's hash, then the name in lower case */
static inline void name_0033E188(u64 *key, s8 *text) {
    s8 *c;
    key[3] = 0;
    key[2] = 0;
    key[1] = 0;
    key[0] = 0;
    for (c = text; *c != 0; c++) {
        u32 h = *(u32 *)key;
        s32 ch = *c;
        h = (h >> 27) | (h << 5);
        if (func_0058B900__0033E188(ch) != 0) ch = func_0058B948__0033E188(*c);
        *(u32 *)key = h ^ ch;
    }
    func_0058C688__0033E188((u8 *)key + 4, text, 0x1B);
    func_0058F980__0033E188((u8 *)key + 4);
}
extern "C" u8 *func_0033E188(u8 *self, s32 a, u8 *files) {
    struct {
        u64 keys[10];
        u64 *name;
    } f __attribute__((aligned(16)));
    u64 *one = f.keys, *two = f.keys + 4, *kind = f.keys + 6;
    s32 i;

    func_00419EBC__0033E188(self, a, files);
    *(u8 **)(self + 8) = D_0064B370__0033E188;
    for (i = 0; i < 10; i++) *(s32 *)(self + 0xC + i * 16) = 0;
    *(s32 *)(self + 0xAC) = 0;
    *(s32 *)(self + 0xBC) = 0;
    *(s32 *)(self + 0xCC) = 0;
    *(s32 *)(self + 0xDC) = 0;
    for (i = 0; i < 16; i++) *(s32 *)(self + 0xEC + i * 4) = 0;
    *(s32 *)(self + 0x170) = -1;
    *(s32 *)(self + 0x16C) = -1;
    for (i = 15; i >= 0; i--) *(s32 *)(self + 0x12C + i * 4) = 0;
    func_004F95B0__0033E188(self + 0x174, files);
    func_004F95B0__0033E188(self + 0x180, files);
    f.name = f.keys + 2;
    *(s32 *)(self + 0x19C) = 0;
    *(s32 *)(self + 0x1A0) = 0;
    *(s32 *)(self + 0x1A8) = 0;
    *(u8 **)(self + 0x18C) = D_0064B450__0033E188;
    *(u8 **)(self + 0x190) = self;
    *(s32 *)(self + 0x194) = 0;
    *(s32 *)(self + 0x198) = 0;
    func_004F99C4__0033E188(self + 0x174, files + 0xCC);
    func_004F99C4__0033E188(self + 0x180, files + 0xCC);
    for (i = 0; i < 10; i++) {
        u8 *slot = self + 0xC + i * 16;
        name_0033E188(f.name, D_00651A94__0033E188[i].text);
        name_0033E188(kind, D_0064A100__0033E188);
        func_0033D620__0033E188(files, slot, kind, f.name);
        if (*(s32 *)slot == 0) {
            name_0033E188(kind, D_0064A110__0033E188);
            func_0033D620__0033E188(files, slot, kind, f.name);
        }
    }
    name_0033E188(one, D_0064A100__0033E188);
    name_0033E188(two, D_0064A118__0033E188);
    func_0033D9C0__0033E188(files, self + 0xAC, one, two);
    name_0033E188(one, D_0064A100__0033E188);
    name_0033E188(two, D_0064A128__0033E188);
    func_0033DBD4__0033E188(files, self + 0xBC, one, two);
    name_0033E188(one, D_0064A138__0033E188);
    name_0033E188(two, D_0064A148__0033E188);
    func_0033DBD4__0033E188(files, self + 0xCC, one, two);
    name_0033E188(one, D_0064A158__0033E188);
    func_0033DDE8__0033E188(files, self + 0xDC, files + 8, one);
    *(s32 *)(self + 0x1A4) = 1;
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033E188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.92; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_001395AC__0033EA98(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0033EA98(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0033EA98(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0033EA98(void *) __asm__("func_003C7EF0");

extern "C" void func_0033EA98(void *vec, s32 *pos, u32 n, s32 *x)
{
    u8 *self = (u8 *)vec;

    if (n == 0)
        return;

    if ((u32)((*(s32 *)(self + 0xC) - *(s32 *)(self + 0x4)) >> 2) >= n) {
        s32 value = *x;
        s32 *oldFinish = *(s32 **)(self + 0x4);
        u32 elemsAfter = (s32)((u8 *)oldFinish - (u8 *)pos) >> 2;

        if (n < elemsAfter) {
            s32 *src = oldFinish - n;
            s32 *dst = oldFinish;
            while (src != oldFinish) {
                if (dst)
                    *dst = *src;
                src++;
                dst++;
            }
            *(s32 **)(self + 0x4) = *(s32 **)(self + 0x4) + n;

            s32 *from = oldFinish - n;
            s32 *to = oldFinish;
            s32 count = (s32)((u8 *)from - (u8 *)pos) >> 2;
            while (count > 0) {
                --from;
                --to;
                *to = *from;
                count--;
            }

            s32 *end = pos + n;
            for (s32 *p = pos; p != end; p++)
                *p = value;
        } else {
            u32 rest = n - elemsAfter;
            s32 *dst = oldFinish;
            u32 i = rest;
            while (i != 0) {
                if (dst)
                    *dst = value;
                i--;
                dst++;
            }
            *(s32 **)(self + 0x4) = *(s32 **)(self + 0x4) + rest;

            s32 *to = *(s32 **)(self + 0x4);
            s32 *from = pos;
            while (from != oldFinish) {
                if (to)
                    *to = *from;
                from++;
                to++;
            }
            *(s32 **)(self + 0x4) = *(s32 **)(self + 0x4) + elemsAfter;

            for (s32 *p = pos; p != oldFinish; p++)
                *p = value;
        }
    } else {
        u32 oldSize = (*(s32 *)(self + 0x4) - *(s32 *)(self + 0x0)) >> 2;
        u32 len = oldSize + (oldSize < n ? n : oldSize);
        s32 *newStart;
        s32 bytes;

        if (len != 0) {
            bytes = len * 4;
            if ((u32)bytes > 0x80)
                newStart = (s32 *)func_003C7EA0__0033EA98(bytes);
            else
                newStart = (s32 *)func_00139810__0033EA98(bytes);
        } else {
            newStart = 0;
            bytes = 0;
        }

        s32 *cur = newStart;
        s32 *from = *(s32 **)(self + 0x0);
        while (from != pos) {
            if (cur)
                *cur = *from;
            from++;
            cur++;
        }

        u32 i = n;
        while (i != 0) {
            if (cur)
                *cur = *x;
            i--;
            cur++;
        }

        s32 *finish = *(s32 **)(self + 0x4);
        s32 *src = pos;
        while (src != finish) {
            if (cur)
                *cur = *src;
            src++;
            cur++;
        }

        s32 *start = *(s32 **)(self + 0x0);
        if (start) {
            s32 capBytes = ((*(s32 *)(self + 0xC) - (s32)start) >> 2) * 4;
            if ((u32)capBytes > 0x80)
                func_003C7EF0__0033EA98(start);
            else
                func_001395AC__0033EA98(start, capBytes);
        }

        *(s32 **)(self + 0x0) = newStart;
        *(s32 *)(self + 0xC) = bytes + (s32)newStart;
        *(s32 **)(self + 0x4) = cur;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EA98);
#endif

/* m2c --context */
extern "C" void func_001395AC__0033EDF4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033EDF4(void *arg0) {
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
                func_001395AC__0033EDF4(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0033EE5C {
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
extern "C" void func_0030C710__0033EE5C(void *, s32, s32, s32, s32) __asm__("func_0030C710");
extern "C" s32 func_00328940__0033EE5C(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");

extern "C" u32 func_0033EE5C(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0033EE5C(&uStack_30,param_2,auStack_2c,auStack_40,0x60,param_4,param_5,param_6, parg6, parg7);
  *param_1 = (int)uVar1;
  func_0030C710__0033EE5C(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EE5C);
#endif

extern "C" void func_0033EED8(void *arg0)
{
  *((s16 *) (((u8 *) arg0) + 0x80)) = -1;
  *((u16 *) (0x84 + ((u8 *) arg0))) = 0;
  *((s16 *) (((u8 *) arg0) + 0x82)) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s16 func_0033EEEC(void *arg0, s32 *arg1) {
    s16 temp_4;
    u16 temp_2;

    if (M2C_FIELD(arg0, s16 *, 0x84) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    goto block_5;
block_4:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x82) + 1;
    M2C_FIELD(arg0, u16 *, 0x82) = temp_2;
    if ((s16) temp_2 < 0x20) {
        goto block_6;
    }
block_5:
    M2C_FIELD(arg0, u16 *, 0x82) = 0U;
block_6:
    *(s32 *)(arg0 + ((s16) M2C_FIELD(arg0, u16 *, 0x82) * 4)) = *arg1;
    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x84) + 1;
    M2C_FIELD(arg0, s16 *, 0x84) = temp_4;
    return temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EEEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0033EF50(void *arg0) {
    s16 temp_4;
    s32 temp_6;
    u16 temp_2;

    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x80) + 1;
    temp_6 = *(s32 *)(arg0 + (M2C_FIELD(arg0, s16 *, 0x80) * 4));
    M2C_FIELD(arg0, s16 *, 0x80) = temp_4;
    if (temp_4 >= 0x20) {
        M2C_FIELD(arg0, s16 *, 0x80) = 0;
    }
    temp_2 = M2C_FIELD(arg0, u16 *, 0x84) - 1;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_2;
    if ((s16) temp_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x82) = -1;
        M2C_FIELD(arg0, s16 *, 0x80) = -1;
    }
    return temp_6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EF50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_0033EFB0(...);
extern "C" s32 * func_00139810__0033EFB0(s32) __asm__("func_00139810");
extern "C" void func_0013A4D8__0033EFB0(void *, void *) __asm__("func_0013A4D8");
extern "C" void func_003B239C__0033EFB0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0033EFB0(void *, void *) __asm__("func_003B23C4");

extern "C" void *func_0033EFB0(void *param_1, void *param_2, s32 param_3, void *param_4, void *param_5, s32 param_6) {
  bool bVar1;
  void *pvVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  void *pvVar6;
  
  if (param_4 == *(void **)((int)param_2 + 4)) {
LAB_0033f02c:
    pvVar2 = func_00139810__0033EFB0(0x38);
    pvVar6 = (void *)((int)pvVar2 + 0x10);
    if (pvVar6 != (void *)0x0) {
      func_003B239C__0033EFB0(pvVar6);
      if (param_5 != pvVar6) {
        func_003B23C4__0033EFB0(pvVar6,param_5);
      }
      *(u32 *)((int)pvVar2 + 0x30) = *(u32 *)((int)param_5 + 0x20);
    }
    *(void **)((int)param_4 + 8) = pvVar2;
    pvVar6 = *(void **)((int)param_2 + 4);
    if (param_4 == pvVar6) {
      *(void **)((int)param_4 + 4) = pvVar2;
      *(void **)(*(int *)((int)param_2 + 4) + 0xc) = pvVar2;
    }
    else {
      if (param_4 != *(void **)((int)pvVar6 + 8)) {
        *(void **)((int)pvVar2 + 4) = param_4;
        goto LAB_0033f0fc;
      }
      *(void **)((int)pvVar6 + 8) = pvVar2;
    }
  }
  else {
    if (param_6 == 0) {
      uVar5 = 0;
      if (param_3 == 0) {
        puVar4 = (u64 *)((int)param_4 + 0x10);
        puVar3 = param_5;
        do {
          uVar5 = uVar5 + 1;
          if (*puVar3 != *puVar4) {
            bVar1 = *puVar3 < *puVar4;
            goto LAB_0033f024;
          }
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < 4);
        bVar1 = false;
LAB_0033f024:
        if (!bVar1) goto LAB_0033f0a8;
      }
      goto LAB_0033f02c;
    }
LAB_0033f0a8:
    pvVar2 = func_00139810__0033EFB0(0x38);
    pvVar6 = (void *)((int)pvVar2 + 0x10);
    if (pvVar6 != (void *)0x0) {
      func_003B239C__0033EFB0(pvVar6);
      if (param_5 != pvVar6) {
        func_003B23C4__0033EFB0(pvVar6,param_5);
      }
      *(u32 *)((int)pvVar2 + 0x30) = *(u32 *)((int)param_5 + 0x20);
    }
    *(void **)((int)param_4 + 0xc) = pvVar2;
    if (param_4 == *(void **)(*(int *)((int)param_2 + 4) + 0xc)) {
      *(void **)(*(int *)((int)param_2 + 4) + 0xc) = pvVar2;
    }
  }
  *(void **)((int)pvVar2 + 4) = param_4;
LAB_0033f0fc:
  *(u32 *)((int)pvVar2 + 8) = 0;
  *(u32 *)((int)pvVar2 + 0xc) = 0;
  func_0013A4D8__0033EFB0(pvVar2,(void *)(*(int *)((int)param_2 + 4) + 4));
  *(int *)((int)param_2 + 8) = *(int *)((int)param_2 + 8) + 1;
  *(void **)param_1 = pvVar2;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EFB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_0033F14C(...);
extern "C" s32 * func_0013A640__0033F14C(void *) __asm__("func_0013A640");
extern "C" s32 * func_0033EFB0__0033F14C(void *, void *, s32, void *, void *, s32) __asm__("func_0033EFB0");

extern "C" s64 func_0033F14C(void *param_1,void *param_2,void *param_3) {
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
        goto LAB_0033f1b8;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 4);
    bVar1 = false;
LAB_0033f1b8:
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
      func_0033EFB0__0033F14C(apvStack_40,param_2,0,pvVar2,param_3,0);
      goto LAB_0033f294;
    }
    pvStack_60 = func_0013A640__0033F14C(pvVar2);
  }
  uVar6 = 0;
  puVar4 = (u64 *)((int)pvStack_60 + 0x10);
  puVar5 = param_3;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar4 != *puVar5) {
      bVar1 = *puVar4 < *puVar5;
      goto LAB_0033f270;
    }
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 4);
  bVar1 = false;
LAB_0033f270:
  if (!bVar1) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s64)(int)param_1;
  }
  func_0033EFB0__0033F14C(apvStack_50,param_2,0,pvVar2,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0033f294:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s64)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F14C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 136/136 seeds, cover 0.78 */
extern "C" void func_0013A438__0033F2D0(...) __asm__("func_0013A438");
extern "C" void func_0013A488__0033F2D0(...) __asm__("func_0013A488");

extern "C" s32 *func_0033F2D0(s32 *arg0, s32 **arg1, s32 **arg2, s32 **arg3) {
    s32 **var_6;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_4_2;
    s32 *temp_4_3;
    s32 *var_16;
    s32 *var_17;
    s32 *var_18;
    s32 *var_3;
    s32 *var_3_2;
    s32 *var_5;
    s32 temp_4;

    var_6 = arg2;
    var_18 = arg0;
    temp_3 = M2C_FIELD(var_18, s32 **, 8);
    if (temp_3 == NULL) {
        goto block_7;
    }
    temp_2 = M2C_FIELD(var_18, s32 **, 0xC);
    if (temp_2 == NULL) {
        goto block_3;
    }
    var_18 = temp_2;
    goto block_5;
block_3:
    var_17 = temp_3;
    goto block_8;
block_5:
    if (M2C_FIELD(var_18, s32 *, 8) == 0) {
        goto block_7;
    }
loop_6:
    var_18 = M2C_FIELD(var_18, s32 **, 8);
    if (M2C_FIELD(var_18, s32 *, 8) != 0) {
        goto loop_6;
    }
block_7:
    var_17 = M2C_FIELD(var_18, s32 **, 0xC);
block_8:
    if (var_18 == arg0) {
        goto block_22;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 8), s32 **, 4) = var_18;
    M2C_FIELD(var_18, s32 **, 8) = (s32 *) M2C_FIELD(arg0, s32 **, 8);
    var_16 = var_18;
    if (var_18 == M2C_FIELD(arg0, s32 **, 0xC)) {
        goto block_13;
    }
    var_16 = M2C_FIELD(var_18, s32 **, 4);
    if (var_17 == NULL) {
        goto block_12;
    }
    M2C_FIELD(var_17, s32 **, 4) = var_16;
block_12:
    M2C_FIELD(M2C_FIELD(var_18, s32 **, 4), s32 **, 8) = var_17;
    M2C_FIELD(var_18, s32 **, 0xC) = (s32 *) M2C_FIELD(arg0, s32 **, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xC), s32 **, 4) = var_18;
block_13:
    if (*arg1 == arg0) {
        goto block_15;
    }
    temp_3_2 = M2C_FIELD(arg0, s32 **, 4);
    goto block_17;
block_15:
    *arg1 = var_18;
    goto block_21;
block_17:
    if (M2C_FIELD(temp_3_2, s32 **, 8) == arg0) {
        goto block_19;
    }
    M2C_FIELD(temp_3_2, s32 **, 0xC) = var_18;
    goto block_21;
block_19:
    M2C_FIELD(temp_3_2, s32 **, 8) = var_18;
block_21:
    temp_4 = M2C_FIELD(var_18, s32 *, 0);
    M2C_FIELD(var_18, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 4);
    M2C_FIELD(var_18, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = temp_4;
    var_18 = arg0;
    goto block_48;
block_22:
    var_16 = M2C_FIELD(var_18, s32 **, 4);
    if (var_17 == NULL) {
        goto block_24;
    }
    M2C_FIELD(var_17, s32 **, 4) = var_16;
block_24:
    if (*arg1 == var_18) {
        goto block_26;
    }
    temp_3_3 = M2C_FIELD(var_18, s32 **, 4);
    goto block_28;
block_26:
    *arg1 = var_17;
    goto block_32;
block_28:
    if (M2C_FIELD(temp_3_3, s32 **, 8) == var_18) {
        goto block_30;
    }
    M2C_FIELD(temp_3_3, s32 **, 0xC) = var_17;
    goto block_32;
block_30:
    M2C_FIELD(temp_3_3, s32 **, 8) = var_17;
block_32:
    if (*var_6 != arg0) {
        goto block_40;
    }
    if (M2C_FIELD(arg0, s32 **, 0xC) == NULL) {
        goto block_35;
    }
    goto block_37;
block_35:
    *var_6 = M2C_FIELD(arg0, s32 **, 4);
    goto block_40;
block_37:
    var_3 = var_17;
    if (M2C_FIELD(var_17, s32 *, 8) == 0) {
        goto block_39;
    }
loop_38:
    var_3 = M2C_FIELD(var_3, s32 **, 8);
    if (M2C_FIELD(var_3, s32 *, 8) != 0) {
        goto loop_38;
    }
block_39:
    *var_6 = var_3;
block_40:
    if (*arg3 != arg0) {
        goto block_48;
    }
    if (M2C_FIELD(arg0, s32 **, 8) == NULL) {
        goto block_43;
    }
    goto block_45;
block_43:
    *arg3 = M2C_FIELD(arg0, s32 **, 4);
    goto block_48;
block_45:
    var_3_2 = var_17;
    if (M2C_FIELD(var_17, s32 *, 0xC) == 0) {
        goto block_47;
    }
loop_46:
    var_3_2 = M2C_FIELD(var_3_2, s32 **, 0xC);
    if (M2C_FIELD(var_3_2, s32 *, 0xC) != 0) {
        goto loop_46;
    }
block_47:
    *arg3 = var_3_2;
block_48:
    if (*var_18 == 0) {
        goto block_90;
    }
    goto loop_80;
block_50:
    var_5 = M2C_FIELD(var_16, s32 **, 8);
    if (var_17 != M2C_FIELD(var_16, s32 **, 8)) {
        goto block_65;
    }
    var_5 = M2C_FIELD(var_16, s32 **, 0xC);
    if (*var_5 != 0) {
        goto block_53;
    }
    *var_5 = 1;
    M2C_FIELD(var_16, s32 *, 0) = 0;
    func_0013A438__0033F2D0(var_16, arg1, var_6);
    var_5 = M2C_FIELD(var_16, s32 **, 0xC);
block_53:
    var_6 = M2C_FIELD(var_5, s32 ***, 8);
    if (var_6 == NULL) {
        goto block_55;
    }
    if (*var_6 != (s32 *)1) {
        goto block_57;
    }
block_55:
    temp_4_2 = M2C_FIELD(var_5, s32 **, 0xC);
    if (temp_4_2 == NULL) {
        goto block_71;
    }
    if (*temp_4_2 == 1) {
        goto block_71;
    }
block_57:
    if (M2C_FIELD(var_5, s32 **, 0xC) == NULL) {
        goto block_59;
    }
    if (*M2C_FIELD(var_5, s32 **, 0xC) != 1) {
        goto block_62;
    }
block_59:
    if (var_6 == NULL) {
        goto block_61;
    }
    *var_6 = (s32 *)1;
block_61:
    M2C_FIELD(var_5, s32 *, 0) = 0;
    func_0013A488__0033F2D0(var_5, arg1, var_6);
block_62:
    *M2C_FIELD(var_16, s32 **, 0xC) = M2C_FIELD(var_16, s32 *, 0);
    M2C_FIELD(var_16, s32 *, 0) = 1;
    temp_2_2 = M2C_FIELD(M2C_FIELD(var_16, s32 **, 0xC), s32 **, 0xC);
    if (temp_2_2 == NULL) {
        goto block_64;
    }
    *temp_2_2 = 1;
block_64:
    func_0013A438__0033F2D0(var_16, arg1);
    goto block_87;
block_65:
    if (*var_5 != 0) {
        goto block_67;
    }
    *var_5 = 1;
    M2C_FIELD(var_16, s32 *, 0) = 0;
    func_0013A488__0033F2D0(var_16, arg1, var_6);
    var_5 = M2C_FIELD(var_16, s32 **, 8);
block_67:
    var_6 = M2C_FIELD(var_5, s32 ***, 0xC);
    if (var_6 == NULL) {
        goto block_69;
    }
    if (*var_6 != (s32 *)1) {
        goto block_72;
    }
block_69:
    temp_4_3 = M2C_FIELD(var_5, s32 **, 8);
    if (temp_4_3 == NULL) {
        goto block_71;
    }
    if (*temp_4_3 != 1) {
        goto block_72;
    }
block_71:
    *var_5 = 0;
    var_17 = var_16;
    var_16 = M2C_FIELD(var_17, s32 **, 4);
    goto loop_80;
block_72:
    if (M2C_FIELD(var_5, s32 **, 8) == NULL) {
        goto block_74;
    }
    if (*M2C_FIELD(var_5, s32 **, 8) != 1) {
        goto block_77;
    }
block_74:
    if (var_6 == NULL) {
        goto block_76;
    }
    *var_6 = (s32 *)1;
block_76:
    M2C_FIELD(var_5, s32 *, 0) = 0;
    func_0013A438__0033F2D0(var_5, arg1, var_6);
    var_5 = M2C_FIELD(var_16, s32 **, 8);
block_77:
    M2C_FIELD(var_5, s32 *, 0) = M2C_FIELD(var_16, s32 *, 0);
    M2C_FIELD(var_16, s32 *, 0) = 1;
    temp_2_3 = M2C_FIELD(var_5, s32 **, 8);
    if (temp_2_3 == NULL) {
        goto block_79;
    }
    *temp_2_3 = 1;
block_79:
    func_0013A488__0033F2D0(var_16, arg1);
    goto block_87;
loop_80:
    if (var_17 == *arg1) {
        goto block_87;
    }
    if (var_17 != NULL) {
        goto block_83;
    }
    goto block_50;
block_83:
    if (*var_17 != 1) {
        goto block_86;
    }
    goto block_50;
block_86:
block_87:
    if (var_17 == NULL) {
        goto block_89;
    }
    *var_17 = 1;
block_89:
block_90:
    return var_18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F2D0);
#endif

/* m2c --context */
extern "C" void func_001395AC__0033F694(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F694(void *arg0) {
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
                func_001395AC__0033F694(var_4, 0x24);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F6FC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F6FC(void *arg0) {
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
                func_001395AC__0033F6FC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F764(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F764(void *arg0) {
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
                func_001395AC__0033F764(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F7CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F7CC(void *arg0) {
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
                func_001395AC__0033F7CC(var_4, 0x30);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_0033F834(...);
extern "C" void func_003C7F0C__0033F834(s32) __asm__("func_003C7F0C");
extern "C" s32 func_00419D28__0033F834(s32) __asm__("func_00419D28");

extern "C" void func_0033F834(void *param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  u32 *puVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar2 = 0;
  piVar1 = (int *)((int)param_1 + 300);
  do {
    if (*piVar1 != 0) goto LAB_0033f87c;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x10);
  iVar2 = -1;
LAB_0033f87c:
  puVar4 = (u32 *)((int)param_1 + 0xec);
joined_r0x0033f880:
  if (iVar2 != -1) {
    piVar1 = (int *)((int)param_1 + iVar2 * 4 + 300);
    lVar3 = (s32)*piVar1;
    *piVar1 = 0;
    if (lVar3 != 0) {
      func_003C7F0C__0033F834(lVar3);
    }
    iVar2 = 0;
    piVar1 = (int *)((int)param_1 + 300);
    do {
      if (*piVar1 != 0) goto joined_r0x0033f880;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x10);
    iVar2 = -1;
    goto joined_r0x0033f880;
  }
  iVar2 = 0;
  do {
    auStack_40[0] = *puVar4;
    lVar3 = func_00419D28__0033F834((s32)(int)auStack_40);
    if (lVar3 != 0) {
      (**(code_0033F834 **)(*(int *)((int)param_1 + 8) + 0x34))
                ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 8) + 0x30),iVar2);
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  piVar1 = (int *)((int)param_1 + 300);
  do {
    if (*piVar1 != 0) goto joined_r0x0033f954;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x10);
  iVar2 = -1;
joined_r0x0033f954:
  do {
    if (iVar2 == -1) {
      return;
    }
    piVar1 = (int *)((int)param_1 + iVar2 * 4 + 300);
    lVar3 = (s32)*piVar1;
    *piVar1 = 0;
    if (lVar3 != 0) {
      func_003C7F0C__0033F834(lVar3);
    }
    iVar2 = 0;
    piVar1 = (int *)((int)param_1 + 300);
    do {
      if (*piVar1 != 0) goto joined_r0x0033f954;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x10);
    iVar2 = -1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 160/160 seeds, cover 0.91 */
/* ghidra */
struct code_0033F9CC {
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
extern "C" s32 func_003C7EC8__0033F9CC(s32) __asm__("func_003C7EC8");

extern "C" s32 func_0033F9CC(s32 param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = (int)param_1;
  piVar1 = (int *)(iVar5 + 300);
  do {
    if (*piVar1 != 0) goto LAB_0033fa10;
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar3 < 0x10);
  iVar3 = -1;
LAB_0033fa10:
  piVar1 = (int *)(iVar5 + 300);
  if (iVar3 == -1) {
    iVar3 = func_003C7EC8__0033F9CC(0x1ac);
    iVar2 = 0;
    piVar4 = piVar1;
    do {
      if (*piVar4 == 0) goto LAB_0033fa58;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < 0x10);
    iVar2 = -1;
LAB_0033fa58:
    piVar1[iVar2] = iVar3;
  }
  piVar4 = (int *)(iVar5 + 300);
  iVar3 = 0;
  do {
    if (*piVar4 != 0) goto LAB_0033fa8c;
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 0x10);
  iVar3 = -1;
LAB_0033fa8c:
  iVar5 = piVar1[iVar3];
  piVar1[iVar3] = 0;
  return (s32)iVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F9CC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A118);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A128);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A138);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A148);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A158);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A170);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A1D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A210);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A758);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064ACA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064B2D8);
