#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0044B598(void *arg0, void *arg1, void *arg2, s32 arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    s32 var_2;

    temp_f3 = M2C_FIELD(arg0, f32 *, 8);
    temp_f5 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = M2C_FIELD(arg2, f32 *, 8);
    temp_f2 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = M2C_FIELD(arg1, f32 *, 4);
    temp_f6 = M2C_FIELD(arg0, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    temp_f10 = temp_f2 - temp_f0;
    temp_f7 = M2C_FIELD(arg2, f32 *, 4);
    temp_f4_2 = M2C_FIELD(arg2, f32 *, 0);
    spv10.z = temp_f3 - temp_f4;
    spv0.z = temp_f3 - temp_f5;
    spv0.x = temp_f6 - temp_f1;
    spv20.z = temp_f5 - temp_f4;
    spv20.x = temp_f1 - temp_f4_2;
    spv20.y = temp_f0 - temp_f7;
    spv10.x = temp_f6 - temp_f4_2;
    spv10.y = temp_f2 - temp_f7;
    spv0.y = temp_f10;
    if ((arg3 != 0) || (fabsf(temp_f10) < 1.0f)) {
        spv20.y = 0.0f;
        spv0.y = 0.0f;
        spv10.y = 0.0f;
    }
    var_2 = 0;
    if ((((spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z)) <= (fparg0 * fparg0)) || (temp_f3_2 = sqrtf((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)) - fparg0, (temp_f3_2 <= 0.0f)) || ((temp_f3_2 * temp_f3_2) <= ((spv20.x * spv20.x) + (spv20.y * spv20.y) + (spv20.z * spv20.z)))) {
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B598);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_0044B598 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* ghidra */
struct code__0044B6D8 {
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
extern "C" void func_0044B510__0044B6D8(void *) __asm__("func_0044B510");
extern "C" s32 func_0044B520__0044B6D8(void *, void *, void *) __asm__("func_0044B520");
extern "C" s32 func_0044B598__0044B6D8(void *, void *, void *, s32, f32) __asm__("func_0044B598");

extern "C" s32 func_0044B6D8(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, f32 fparg0) {
  int iVar1;
  u32 *puVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  *(u32 *)param_5 = 0;
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x28);
  if ((iVar1 == *(int *)(iVar5 + 0x2c)) ||
     (*(int *)(iVar5 + 0x2c) - iVar1 >> 2 <= *(int *)(iVar5 + 0x3c))) {
    uVar4 = 0;
  }
  else {
    puVar2 = *(u32 **)(iVar1 + *(int *)(iVar5 + 0x3c) * 4);
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    uStack_28 = puVar2[2];
    lVar3 = func_0044B598__0044B6D8(&uStack_30,param_2,param_3,param_6, fparg0);
    if (lVar3 != 0) {
      func_0044B510__0044B6D8(param_1);
    }
    uVar4 = func_0044B520__0044B6D8(param_1,param_4,param_5);
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B6D8);
#endif

struct Unk0044B790_0;
struct Unk0044B790_0 {
    char pad0[0x34];
    int f34;
};

extern "C" void func_0044B790(Unk0044B790_0* a4) {
    a4->f34 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 54/54 seeds, cover 0.89 */
/* ghidra */
struct code_0044B798 {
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
extern "C" u32 D_00608DA8__0044B798 __asm__("D_00608DA8");
extern "C" void func_003C7EF0__0044B798(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0044B798(s32) __asm__("func_003C7F0C");
extern "C" void func_0044B0A4__0044B798(void *, s32) __asm__("func_0044B0A4");
extern "C" void func_0044B384__0044B798(s32, s32) __asm__("func_0044B384");
extern "C" void func_0044BFE8__0044B798(void *) __asm__("func_0044BFE8");

extern "C" void func_0044B798(void *param_1,s32 param_2) {
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  
  piVar2 = &D_00608DA8__0044B798;
  iVar3 = D_00608DA8__0044B798;
  while( true ) {
    if ((s32)iVar3 == (s32)(int)param_1) {
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 6;
    if (((int)&D_00608DA8__0044B798 + 0x47) < (int)piVar2) break;
    iVar3 = *piVar2;
  }
  func_0044BFE8__0044B798(param_1);
  piVar2 = (int *)((int)param_1 + 0x28);
  piVar6 = (int *)((int)param_1 + 0x20);
  if ((*(char *)((int)param_1 + 0x2f) == '\0') &&
     (iVar3 = *(int *)((int)param_1 + 0x28), iVar3 != 0)) {
    iVar4 = iVar3 + *(int *)(iVar3 + -0x10) * 0x14;
    if (iVar3 == iVar4) {
      iVar3 = *piVar2;
    }
    else {
      do {
        iVar4 = iVar4 + -0x14;
        func_0044B384__0044B798((s32)iVar4,0);
      } while ((s32)*piVar2 != (s32)iVar4);
      iVar3 = *piVar2;
    }
    func_003C7F0C__0044B798((s32)(iVar3 + -0x10));
  }
  *(u16 *)((int)param_1 + 0x2c) = 0;
  *piVar2 = 0;
  if (*(char *)((int)param_1 + 0x27) == '\0') {
    pvVar1 = *(void **)((int)param_1 + 0x20);
    if (pvVar1 != (void *)0x0) {
      pvVar5 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0x2c);
      if (pvVar1 == pvVar5) {
        iVar3 = *piVar6;
      }
      else {
        do {
          pvVar5 = (void *)((int)pvVar5 + -0x2c);
          func_0044B0A4__0044B798(pvVar5,0);
        } while ((void *)*piVar6 != pvVar5);
        iVar3 = *piVar6;
      }
      func_003C7F0C__0044B798((s32)(iVar3 + -0x10));
    }
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  else {
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  *piVar6 = 0;
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__0044B798((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B798);
#endif

extern "C" M2C_UNK func_002F2934(s32);
extern "C" M2C_UNK func_002F2A58(s32);

extern "C" void func_0044B8D8(s32 arg0) {
    func_002F2934(arg0 + 0x20);
    func_002F2A58(arg0 + 0x28);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F293C__0044B908(void *, s32, s32, void *, s32) __asm__("func_002F293C");
extern "C" void func_002F2A60__0044B908(void *, s32, s32, void *, s32) __asm__("func_002F2A60");
extern "C" void func_0044B790__0044B908(void *) __asm__("func_0044B790");
extern "C" void func_0044B908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;
    void *temp_4_2;

    temp_4 = arg0 + 0x20;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_002F293C__0044B908(temp_4, arg1, (s32) temp_4, (void *) arg3, (s32) arg0);
    temp_4_2 = arg0 + 0x28;
    func_002F2A60__0044B908(temp_4_2, arg1, (s32) temp_4_2, (void *) arg3, 0);
    func_0044B790__0044B908(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B908);
#endif

extern "C" void func_0044B908(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void func_0044B978(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0044B908(arg0, arg1, arg2, arg3);
}

extern "C" s32 func_0044B994(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x24))) {
        return M2C_FIELD(arg0, s32 *, 0x20) + ((arg1 & 0xFFFF) * 0x2C);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 426/426 seeds, cover 0.98; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" void *func_00139810__0044B9C8(s32) __asm__("func_00139810");
extern "C" s32 func_0044B400__0044B9C8(void *, s32) __asm__("func_0044B400");
extern "C" void *func_0044B994__0044B9C8(void *, s32) __asm__("func_0044B994");

extern "C" s32 func_0044B9C8(void *self_, void *node_, s32 arg2, void *list_)
{
    u8 *self = (u8 *)self_;
    u8 *node = (u8 *)node_;
    u8 *list = (u8 *)list_;

    if (*(u8 **)(node + 0x10) != self)
        return 0;

    u8 *vec = node + 0x20;
    s16 *it = *(s16 **)(node + 0x20);
    s16 *end;
    if (it != 0)
        end = it + *(u16 *)(vec + 4);
    else
        end = 0;

    for (; it != end; it++) {
        s32 idx = *it;
        if (idx < 0)
            continue;
        if (idx >= *(u16 *)(self + 0x2C))
            continue;
        u8 *entry = *(u8 **)(self + 0x28) + (idx & 0xFFFF) * 0x14;
        if ((*(s32 *)entry & 0xFF00) == 0)
            continue;
        if (func_0044B400__0044B9C8(entry, arg2) == 0)
            continue;

        s32 h = *(s16 *)(entry + 0x10);
        if (h >= 0) {
            u8 *r = (u8 *)func_0044B994__0044B9C8(self, *(s16 *)(entry + h * 2 + 0xC));
            s32 same = 0;
            s32 feq = 0;
            if (*(f32 *)(node + 0) == *(f32 *)(r + 0)
                && *(f32 *)(node + 4) == *(f32 *)(r + 4)
                && *(f32 *)(node + 8) == *(f32 *)(r + 8))
                feq = 1;
            if (feq) {
                u8 *other = r + 0x20;
                if (*(u16 *)(vec + 4) == *(u16 *)(other + 4)) {
                    s16 *first = *(s16 **)(node + 0x20);
                    s16 *a = first;
                    s16 *b = *(s16 **)(r + 0x20);
                    while (a != (first != 0 ? first + *(u16 *)(vec + 4) : (s16 *)0)) {
                        if (*a != *b)
                            break;
                        a++;
                        b++;
                    }
                    s16 *aBegin = *(s16 **)(node + 0x20);
                    s16 *aEnd = aBegin != 0 ? aBegin + *(u16 *)(vec + 4) : (s16 *)0;
                    if (a == aEnd) {
                        s16 *bBegin = *(s16 **)(r + 0x20);
                        s16 *bEnd = bBegin != 0 ? bBegin + *(u16 *)(other + 4) : (s16 *)0;
                        same = (b == bEnd);
                    }
                }
            }
            if (same)
                continue;
        }

        if (list == 0)
            return 1;

        u8 *pos = *(u8 **)(list + 4);
        u8 *n = (u8 *)func_00139810__0044B9C8(0xC);
        if (n + 8 != 0)
            *(u8 **)(n + 8) = entry;
        u8 *prev = *(u8 **)(pos + 4);
        *(u8 **)(n + 0) = pos;
        *(u8 **)(n + 4) = prev;
        *(u8 **)prev = n;
        *(u8 **)(pos + 4) = n;
    }

    if (list != 0) {
        u8 *head = *(u8 **)(list + 4);
        if (*(u8 **)head != head)
            return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044B9C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__0044BC80(s32) __asm__("func_003C7F0C");
extern "C" void func_003FC198__0044BC80(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0044BC80(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0044B9C8__0044BC80(void *, void *, s32, void *) __asm__("func_0044B9C8");
extern "C" s32 func_003C7EC8__0044BC80(s32) __asm__("func_003C7EC8");
extern "C" void func_0058DCD8__0044BC80(s32, u16, M2C_UNK, M2C_UNK *) __asm__("func_0058DCD8");
extern "C" f32 D_0066A424__0044BC80 __asm__("D_0066A424");
extern "C" M2C_UNK D_00698498__0044BC80 __asm__("D_00698498");
extern "C" M2C_UNK D_006984A8__0044BC80 __asm__("D_006984A8");
extern "C" M2C_UNK func_0045F038__0044BC80 __asm__("func_0045F038");

extern "C" s32 func_0044BC80(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    struct { f32 x, y, z; } spv20;
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    s32 &sp80 = *(s32 *)(_sm2f + 0x80);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s8 &sp90 = *(s8 *)(_sm2f + 0x90);
    s8 &sp91 = *(s8 *)(_sm2f + 0x91);
    s8 &sp92 = *(s8 *)(_sm2f + 0x92);
    s8 &sp93 = *(s8 *)(_sm2f + 0x93);
    void * &spA0 = *(void * *)(_sm2f + 0xA0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 var_f21;
    s32 temp_21;
    s32 var_18;
    s32 var_19;
    s32 var_22;
    s32 var_4;
    u16 temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *var_3;

    var_f21 = D_0066A424__0044BC80;
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    sp0 = temp_4;
    spA0 = NULL;
    if (temp_4 != NULL) {
        var_3 = temp_4 + (M2C_FIELD((arg0 + 0x20), u16 *, 4) * 0x2C);
    } else {
        var_3 = NULL;
    }
    sp10 = var_3;
    if (arg3 != 0) {
        temp_20 = M2C_FIELD(arg0, u16 *, 0x24);
        temp_21 = func_003C7EC8__0044BC80(temp_20 * 8);
        if (sp0 != sp10) {
            var_4 = temp_21;
            do {
                M2C_FIELD(var_4, void **, 0) = sp0;
                temp_3 = sp0 + 0x2C;
                temp_f2 = M2C_FIELD(sp0, f32 *, 8);
                temp_f0 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(sp0, f32 *, 0);
                temp_f1 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(sp0, f32 *, 4);
                sp0 = temp_3;
                temp_f2_2 = M2C_FIELD(arg1, f32 *, 8) - temp_f2;
                sp20 = temp_f0;
                sp24 = temp_f1;
                sp28 = temp_f2_2;
                spv20.x = temp_f0;
                spv20.y = temp_f1;
                spv20.z = temp_f2_2;
                M2C_FIELD(var_4, f32 *, 4) = (f32) ((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2_2 * temp_f2_2));
                var_4 += 8;
            } while (temp_3 != sp10);
        }
        if ((s32) temp_20 >= 2) {
            func_0058DCD8__0044BC80(temp_21, temp_20, 8, &func_0045F038__0044BC80);
        }
        var_22 = 0;
        if (temp_20 != 0) {
            var_18 = temp_21;
            var_19 = temp_21;
loop_12:
            temp_2 = *(s32 *)var_18;
            if (fparg0 < M2C_FIELD(temp_2, f32 *, 4)) {
                sp30 = M2C_FIELD(arg1, f32 *, 0);
                sp34 = M2C_FIELD(arg1, f32 *, 4);
                sp38 = M2C_FIELD(arg1, f32 *, 8);
                sp3C = M2C_FIELD(temp_2, f32 *, 0);
                sp40 = M2C_FIELD(temp_2, f32 *, 4);
                sp44 = M2C_FIELD(temp_2, f32 *, 8);
                sp60 = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 0);
                sp64 = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 4);
                sp92 = 0;
                sp93 = 0;
                sp90 = 0;
                sp91 = 0;
                sp88 = 0;
                sp8C = 0;
                sp7C = 0;
                sp54 = M2C_FIELD(&D_00698498__0044BC80, f32 *, 0);
                sp58 = M2C_FIELD(&D_00698498__0044BC80, f32 *, 4);
                sp5C = M2C_FIELD(&D_00698498__0044BC80, f32 *, 8);
                sp48 = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 0);
                sp4C = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 4);
                sp50 = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 8);
                sp68 = M2C_FIELD(&D_006984A8__0044BC80, f32 *, 8);
                sp6C = M2C_FIELD(&D_00698498__0044BC80, f32 *, 0);
                sp70 = M2C_FIELD(&D_00698498__0044BC80, f32 *, 4);
                sp74 = M2C_FIELD(&D_00698498__0044BC80, f32 *, 8);
                sp80 = 0;
                sp78 = 0;
                if (func_003FC2C8__0044BC80(&sp30, 0x4003, 0, NULL) == 0) {
                    spA0 = *(s32 *)var_19;
                    func_003FC198__0044BC80((s32) &sp30);
                } else {
                    func_003FC198__0044BC80((s32) &sp30);
                    goto block_17;
                }
            } else {
block_17:
                var_22 += 1;
                var_18 += 8;
                var_19 += 8;
                if (var_22 < (s32) temp_20) {
                    goto loop_12;
                }
            }
        }
        if (temp_21 != 0) {
            func_003C7F0C__0044BC80(temp_21);
        }
    } else if (sp0 != var_3) {
        do {
            temp_f2_3 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(sp0, f32 *, 0);
            temp_f0_2 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(sp0, f32 *, 4);
            temp_f1_2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(sp0, f32 *, 8);
            sp20 = temp_f2_3;
            spv20.x = temp_f2_3;
            spv20.y = temp_f0_2;
            spv20.z = temp_f1_2;
            temp_f20 = (temp_f2_3 * temp_f2_3) + (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2);
            sp24 = temp_f0_2;
            sp28 = temp_f1_2;
            if (temp_f20 < var_f21) {
                if ((arg2 == -1) || (func_0044B9C8__0044BC80(arg0, sp0, arg2, NULL) != 0)) {
                    if (!(M2C_FIELD(sp0, f32 *, 4) <= fparg0)) {
                        var_f21 = temp_f20;
                        spA0 = sp0;
                    }
                }
            }
            temp_2_2 = sp0 + 0x2C;
            sp0 = temp_2_2;
        } while (temp_2_2 != sp10);
    }
    return (s32) spA0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044BC80);
#endif

extern "C" s32 func_0044BFD0(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x14);
}

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
struct code__0044BFE8 {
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
extern "C" void func_003C7F0C__0044BFE8(s32) __asm__("func_003C7F0C");
extern "C" void func_0044B0A4__0044BFE8(void *, s32) __asm__("func_0044B0A4");
extern "C" void func_0044B384__0044BFE8(s32, s32) __asm__("func_0044B384");

extern "C" void func_0044BFE8(int param_1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    piVar3 = (int *)(param_1 + 0x28);
    piVar4 = (int *)(param_1 + 0x20);
    if ((*(char *)(param_1 + 0x2f) == '\0') && (iVar1 = *(int *)(param_1 + 0x28), iVar1 != 0)) {
      iVar2 = iVar1 + *(int *)(iVar1 + -0x10) * 0x14;
      if (iVar1 == iVar2) {
        iVar1 = *piVar3;
      }
      else {
        do {
          iVar2 = iVar2 + -0x14;
          func_0044B384__0044BFE8(iVar2,0);
        } while (*piVar3 != iVar2);
        iVar1 = *piVar3;
      }
      func_003C7F0C__0044BFE8(iVar1 + -0x10);
    }
    *(u16 *)(param_1 + 0x2c) = 0;
    *piVar3 = 0;
    if (*(char *)(param_1 + 0x27) == '\0') {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 != 0) {
        iVar2 = iVar1 + *(int *)(iVar1 + -0x10) * 0x2c;
        if (iVar1 == iVar2) {
          iVar1 = *piVar4;
        }
        else {
          do {
            iVar2 = iVar2 + -0x2c;
            func_0044B0A4__0044BFE8(iVar2,0);
          } while (*piVar4 != iVar2);
          iVar1 = *piVar4;
        }
        func_003C7F0C__0044BFE8(iVar1 + -0x10);
      }
      *(u16 *)(param_1 + 0x24) = 0;
    }
    else {
      *(u16 *)(param_1 + 0x24) = 0;
    }
    *piVar4 = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044BFE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 1.00 */
/* ghidra */
struct code_0044C0E8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" s64 func_0044C0E8(s64 param_1,void *param_2,void *param_3,void *param_4) {
  s64 lVar1;
  
  if ((*(int *)((int)param_2 + 0x10) == param_1) &&
     ((s64)*(int *)((int)param_3 + 0x10) == (s64)*(int *)((int)param_2 + 0x10))) {
    (**(code_0044C0E8 **)(*(int *)((int)param_4 + 0x24) + 0x54))
              ((int)param_4 + (int)*(short *)(*(int *)((int)param_4 + 0x24) + 0x50));
    (**(code_0044C0E8 **)(*(int *)((int)param_4 + 0x24) + 0x4c))
              ((int)param_4 + (int)*(short *)(*(int *)((int)param_4 + 0x24) + 0x48),0);
    lVar1 = (s64)*(int *)((int)param_4 + 0x1c);
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C0E8);
#endif

struct Unk0044C150_0;
struct Unk0044C150_0 {
    char pad0[0x18];
    int f18;
};

extern "C" int func_0044C150(int, Unk0044C150_0* a5, int a6) {
    a5->f18 = a6;
    return 1;
}

struct Unk0044C15C_0;
struct Unk0044C15C_0 {
    char pad0[0x18];
    int f18;
};

extern "C" int func_0044C15C(int, Unk0044C15C_0* a5) {
    return a5->f18;
}

struct Unk0044C164_0;
struct Unk0044C164_0 {
    char pad0[0x1C];
    int f1C;
};

extern "C" int func_0044C164(int, Unk0044C164_0* a5) {
    a5->f1C = 0;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_0044B994__0044C170(s32, s16) __asm__("func_0044B994");
extern "C" void *func_0044BFD0__0044C170(s32, s16) __asm__("func_0044BFD0");

extern "C" s32 func_0044C170(void *arg0, void *arg1) {
    s16 var_5;
    s32 var_4;
    void *temp_2;

    var_4 = 0;
    if (M2C_SFIELD(arg1, s32 *, 0x1C) < (s32) M2C_SFIELD(arg1, u16 *, 0x24)) {
        temp_2 = func_0044BFD0__0044C170(M2C_SFIELD(arg0, s32 *, 0x38), *(s32 *)(M2C_SFIELD(arg1, s32 *, 0x20) + ((u16) M2C_SFIELD(arg1, s32 *, 0x1C) << 1)));
        if ((s32) (func_0044B994__0044C170(M2C_SFIELD(arg0, s32 *, 0x38), M2C_SFIELD(temp_2, s16 *, 0xC))) == (s32) (arg1)) {
            var_5 = M2C_SFIELD(temp_2, s16 *, 0xE);
        } else {
            var_5 = M2C_SFIELD(temp_2, s16 *, 0xC);
        }
        var_4 = func_0044B994__0044C170(M2C_SFIELD(arg0, s32 *, 0x38), var_5);
        M2C_SFIELD(arg1, s32 *, 0x1C) = (s32) (M2C_SFIELD(arg1, s32 *, 0x1C) + 1);
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C170);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct V_0044C214 { s32 pad; f32 a; f32 b; };
struct L_0044C214 { char pad[0x1C]; s32 n; s16 *ids; };
struct O_0044C214 { char pad[0x38]; s32 tbl; };
extern "C" V_0044C214 *func_0044BFD0__0044C214(s32, s16) __asm__("func_0044BFD0");
extern "C" f32 func_0044C214(O_0044C214 *o, L_0044C214 *l) {
    V_0044C214 *v = func_0044BFD0__0044C214(o->tbl, l->ids[(u16)(l->n - 1)]);
    f32 t = v->a * v->b;
    return t * t;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C214);
#endif

struct V3_0044C25C { f32 x, y, z;
  V3_0044C25C() {}
  V3_0044C25C(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0044C25C operator-(const V3_0044C25C &o) const { return V3_0044C25C(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0044C25C(s32 a0, V3_0044C25C *a, V3_0044C25C *b) {
    if (a != b) {
        V3_0044C25C d = *a - *b;
        return d.lenSq();
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* ghidra */
struct code__0044C2B0 {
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
extern "C" s32 func_00217850__0044C2B0(void *, s32) __asm__("func_00217850");

extern "C" u32 func_0044C2B0(int param_1, s32 parg1) {
  u32 uVar1;
  s32 lVar2;
  u32 *puVar3;
  u32 *puVar4;
  
  lVar2 = func_00217850__0044C2B0((void *)param_1, (s32)parg1);
  uVar1 = 0;
  if (lVar2 != 0) {
    puVar4 = *(u32 **)(param_1 + 0x2c);
    puVar3 = *(u32 **)(param_1 + 0x28);
    uVar1 = 1;
    if (puVar3 < puVar4) {
      uVar1 = *puVar3;
      while( true ) {
        puVar4 = puVar4 + -1;
        *puVar3 = *puVar4;
        *puVar4 = uVar1;
        puVar3 = puVar3 + 1;
        if (puVar4 <= puVar3) break;
        uVar1 = *puVar3;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C2B0);
#endif

/* m2c --context */
extern "C" s32 func_0044B994__0044C318(void *, s32) __asm__("func_0044B994");
extern "C" void func_0044C318(s32 arg0, void *arg1, s32 arg2) {
    s16 var_17;

    var_17 = M2C_FIELD(arg1, s16 *, 0xC);
    if (func_0044B994__0044C318((void *) arg0, (s32) var_17) == arg2) {
        var_17 = M2C_FIELD(arg1, s16 *, 0xE);
    }
    func_0044B994__0044C318((void *) arg0, (s32) var_17);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044B598", D_0066A424);

#ifdef NON_MATCHING
/* equivalent: eq 181/181 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__0044C378(M2C_UNK *, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK *func_00139810__0044C378(M2C_UNK) __asm__("func_00139810");
extern "C" s32 func_0044B9C8__0044C378(s32, s32, s32, void *) __asm__("func_0044B9C8");
extern "C" s32 func_0044C318__0044C378(s32, s32, s32) __asm__("func_0044C318");
extern "C" M2C_UNK func_0045C600__0044C378(void *) __asm__("func_0045C600");
extern "C" s32 func_0058E6C8__0044C378() __asm__("func_0058E6C8");

extern "C" s32 func_0044C378(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    M2C_UNK * &sp4 = *(M2C_UNK * *)(_sm2f + 0x4);
    M2C_UNK * &sp10 = *(M2C_UNK * *)(_sm2f + 0x10);
    M2C_UNK * &sp30 = *(M2C_UNK * *)(_sm2f + 0x30);
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    f32 var_f20;
    s32 temp_2_2;
    s32 var_2;

    sp4 = NULL;
    temp_2 = func_00139810__0044C378(0xC);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = temp_2;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = temp_2;
    sp4 = temp_2;
    if (func_0044B9C8__0044C378(arg0, arg2, arg4, sp) != 0) {
        *arg3 = arg1;
        var_f20 = 1.0f;
        temp_3 = M2C_FIELD(temp_2, M2C_UNK **, 0);
        sp30 = temp_2;
        sp10 = temp_3;
        if (temp_3 != temp_2) {
            do {
                temp_2_2 = func_0044C318__0044C378(arg0, M2C_FIELD(sp10, s32 *, 8), arg2);
                if (temp_2_2 != arg1) {
                    if (((f32) func_0058E6C8__0044C378() * 4.656613e-10f) <= (1.0f / var_f20)) {
                        *arg3 = temp_2_2;
                    }
                    var_f20 += 1.0f;
                }
                temp_3_2 = M2C_FIELD(sp10, M2C_UNK **, 0);
                sp10 = temp_3_2;
            } while (temp_3_2 != sp30);
        }
        func_0045C600__0044C378(sp);
        var_2 = 1;
        if (sp4 != NULL) {
            func_001395AC__0044C378(sp4, 0xC);
            return 1;
        }
        
        return var_2;
    }
    func_0045C600__0044C378(sp);
    var_2 = 0;
    if (sp4 != NULL) {
        func_001395AC__0044C378(sp4, 0xC);
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C378);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct A_0044C4F0 { char *data; u16 count; };
struct It_0044C4F0 { char *p; It_0044C4F0(char *q) : p(q) {} It_0044C4F0(const It_0044C4F0 &o) : p(o.p) {} };
static inline It_0044C4F0 last_0044C4F0(A_0044C4F0 *a) {
    return It_0044C4F0((a->data != 0 && a->count != 0) ? a->data + (a->count * 0x2C - 0x2C) : 0);
}
extern "C" s32 func_0044C4F0(char *arg0, char *arg1) {
    It_0044C4F0 it = last_0044C4F0((A_0044C4F0 *)(arg0 + 0x20));
    return it.p == arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C4F0);
#endif

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_0066A434\n"
        "    .float -3.402823466e+38\n"
        "enddlabel D_0066A434\n"
        ".section .text");
#endif
/* ghidra */
typedef void code_0044C534(...);
extern "C" float D_0066A434;
extern "C" s32 func_0044BC80__0044C534(void *, void *, s32, s32, f32) __asm__("func_0044BC80");

extern "C" void func_0044C534(void *param_1,s32 param_2,s32 param_3) {
  func_0044BC80__0044C534(param_1,(void *)param_2,param_3,0,D_0066A434);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 287/287 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" f32 D_0066A438__0044C558 __asm__("D_0066A438");
extern "C" f32 D_0066A43C__0044C558 __asm__("D_0066A43C");
extern "C" f32 D_00608DF0__0044C558 __asm__("D_00608DF0");
extern "C" s32 func_004397A8__0044C558(void *, void *, void *, void *) __asm__("func_004397A8");

extern "C" u8 *func_0044C558(u8 *out, u8 *obj, u8 *point, u8 *cache)
{
    u8 frame[0x80];
    f32 best = D_0066A438__0044C558;
    s32 cached = 0;
    u8 *cur;
    u8 *base;
    u8 *end;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 dist;

    *(s32 *)(frame + 0x30) = 0;
    *(s32 *)(frame + 0x34) = 0;
    *(s32 *)(frame + 0x38) = 0;

    if (cache)
        cached = *(s32 *)(cache + 0x10) != 0;

    if (cached) {
        *(u8 **)(frame + 0x20) = *(u8 **)(cache + 0x08);
    } else {
        *(u8 **)(frame + 0x20) = *(u8 **)(obj + 0x28);
        *(u8 **)(frame + 0x40) = *(u8 **)(obj + 0x28);
    }

    *(u8 **)(frame + 0x00) = *(u8 **)(frame + 0x20);

    do {
        cur = *(u8 **)(frame + 0x00);
        base = *(u8 **)(obj + 0x20);

        func_004397A8__0044C558(point,
                      base + *(u16 *)(cur + 0x0C) * 0x2C,
                      base + *(u16 *)(cur + 0x0E) * 0x2C,
                      frame + 0x50);

        x = *(f32 *)(frame + 0x50);
        y = *(f32 *)(frame + 0x54);
        z = *(f32 *)(frame + 0x58);

        dx = x - *(f32 *)(point + 0x00);
        dy = y - *(f32 *)(point + 0x04);
        dz = z - *(f32 *)(point + 0x08);

        *(f32 *)(frame + 0x60) = dx;
        *(f32 *)(frame + 0x64) = dy;
        *(f32 *)(frame + 0x68) = dz;

        dist = dx * dx + dy * dy + dz * dz;

        if (dist < best) {
            best = dist;
            *(f32 *)(frame + 0x30) = x;
            *(f32 *)(frame + 0x34) = y;
            *(f32 *)(frame + 0x38) = z;
            *(u8 **)(frame + 0x10) = *(u8 **)(frame + 0x00);

            if (best < D_0066A43C__0044C558)
                break;
        } else if (cached) {
            cached = 0;
            if (!(D_00608DF0__0044C558 < best))
                break;
            *(s32 *)(cache + 0x14) = 0;
        }

        cur = *(u8 **)(frame + 0x00);
        base = *(u8 **)(obj + 0x28);
        *(u8 **)(frame + 0x40) = cur;
        *(u8 **)(frame + 0x00) = cur + 0x14;
        *(u8 **)(frame + 0x70) = cur;

        if (base)
            end = base + *(u16 *)(obj + 0x2C) * 0x14;
        else
            end = 0;

        *(u8 **)(frame + 0x40) = end;

        if (*(u8 **)(frame + 0x00) == end) {
            base = *(u8 **)(obj + 0x28);
            *(u8 **)(frame + 0x00) = base;
            *(u8 **)(frame + 0x60) = base;
        }
    } while (*(u8 **)(frame + 0x00) != *(u8 **)(frame + 0x20));

    if (cache) {
        *(u8 **)(cache + 0x08) = *(u8 **)(frame + 0x10);
        *(s32 *)(cache + 0x10) = 1;
    }

    *(f32 *)(out + 0x00) = *(f32 *)(frame + 0x30);
    *(f32 *)(out + 0x04) = *(f32 *)(frame + 0x34);
    *(f32 *)(out + 0x08) = *(f32 *)(frame + 0x38);

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C558);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.90; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" s32 func_004386D8__0044C75C(void *, void *, void *, void *, f32) __asm__("func_004386D8");
extern "C" void *func_003C7EA0__0044C75C(u32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__0044C75C(u32) __asm__("func_00139810");
extern "C" void func_003C7EF0__0044C75C(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0044C75C(void *, s32) __asm__("func_001395AC");
extern "C" f32 D_0066A440__0044C75C __asm__("D_0066A440");

struct Vec_0044C75C {
    f32 x, y, z;
};
struct Edge_0044C75C {
    u8 pad[0xC];
    u16 from, to;
    u8 pad2[4];
};
struct Found_0044C75C {
    Vec_0044C75C *first, *last;
    s32 pad;
    Vec_0044C75C *room;
};
static inline void set_0044C75C(Vec_0044C75C *to, Vec_0044C75C *from) {
    f32 x, y, z;
    if (to == 0) return;
    x = from->x;
    y = from->y;
    z = from->z;
    to->x = x;
    to->y = y;
    to->z = z;
}
static inline void add_0044C75C(Found_0044C75C *v, Vec_0044C75C *e) {
    Vec_0044C75C *old = v->last, *from, *to, *all;
    s32 n, room;
    if (old != v->room) {
        set_0044C75C(old, e);
        v->last++;
        return;
    }
    n = old - v->first;
    room = n + (n == 0 ? 1 : n);
    all = 0;
    if (room != 0) {
        u32 size = room * 0xC;
        all = (Vec_0044C75C *)(size < 0x81 ? func_00139810__0044C75C(size) : func_003C7EA0__0044C75C(size));
    }
    to = all;
    for (from = v->first; from != old; from++, to++) set_0044C75C(to, from);
    set_0044C75C(to, e);
    to++;
    if (v->first != 0) {
        u32 size = (v->room - v->first) * 0xC;
        if (size < 0x81) func_001395AC__0044C75C(v->first, size);
        else func_003C7EF0__0044C75C(v->first);
    }
    v->first = all;
    v->last = to;
    v->room = all + room;
}
/* the next edge, round the loop */
static inline Edge_0044C75C *next_0044C75C(u8 *self, Edge_0044C75C *e) {
    Edge_0044C75C *all = *(Edge_0044C75C **)(self + 0x28);
    e++;
    if (e == (all != 0 ? all + *(u16 *)(self + 0x2C) : 0)) e = *(Edge_0044C75C **)(self + 0x28);
    return e;
}
static inline s32 cut_0044C75C(u8 *self, Edge_0044C75C *e, f32 *centre, Vec_0044C75C *hit, f32 radius) {
    u8 *points = *(u8 **)(self + 0x20);
    return func_004386D8__0044C75C(points + e->from * 0x2C, points + e->to * 0x2C, centre, hit, radius);
}
/* where a circle crosses the outline: up to two points, and how many */
extern "C" s32 func_0044C75C(u8 *self, f32 *centre, Found_0044C75C *found, u8 *resume, f32 radius) {
    Vec_0044C75C hit[2];
    Edge_0044C75C *start, *e;
    Vec_0044C75C *v, *last;
    f32 *p;
    f32 x, y, z;
    s32 going, n, i, twin;

    going = resume != 0 && *(s32 *)(resume + 0x14) != 0;
    start = going ? *(Edge_0044C75C **)(resume + 0xC) : *(Edge_0044C75C **)(self + 0x28);
    e = start;
    do {
        if (!going) {
            p = (f32 *)(*(u8 **)(self + 0x20) + e->to * 0x2C);
            z = p[2] - centre[2];
            x = p[0] - centre[0];
            y = p[1] - centre[1];
            if (radius * radius < x * x + y * y + z * z) {
                start = e;
                going = 1;
            }
        }
        if (going && (n = cut_0044C75C(self, e, centre, hit, radius)) > 0) {
            if (resume != 0) {
                *(s32 *)(resume + 0x14) = 1;
                *(Edge_0044C75C **)(resume + 0xC) = e;
            }
            add_0044C75C(found, &hit[0]);
            if (n >= 2) {
                add_0044C75C(found, &hit[1]);
                return 2;
            }
            start = e;
            for (;;) {
                e = next_0044C75C(self, e);
                if (e == start) return 1;
                n = cut_0044C75C(self, e, centre, hit, radius);
                for (i = 0; i < n; i++) {
                    twin = 0;
                    last = found->last;
                    for (v = found->first; v != last; v++) {
                        x = v->x - hit[i].x;
                        y = v->y - hit[i].y;
                        z = v->z - hit[i].z;
                        if (x * x + y * y + z * z <= D_0066A440__0044C75C) twin = 1;
                    }
                    if (!twin) {
                        add_0044C75C(found, &hit[i]);
                        return 2;
                    }
                }
            }
        }
        e = next_0044C75C(self, e);
    } while (e != start);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044C75C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D074);

/* m2c --context */
extern "C" void func_003C7F0C__0044D844(s32) __asm__("func_003C7F0C");
extern "C" void func_0044D844(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x6E) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 != 0) {
            func_003C7F0C__0044D844(temp_4);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0044D8A4(...);

extern "C" void func_0044D8A4(int param_1,int *param_2,int *param_3,s32 param_4,int *param_5) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_2 = (int)(param_2 + 0x1c);
  iVar2 = 0x13;
  piVar1 = param_2 + 3;
  do {
    piVar3 = piVar1;
    iVar2 = iVar2 + -1;
    piVar1 = piVar3 + 1;
  } while (-1 < iVar2);
  *(u32 *)(param_1 + 0x5c) = *(u32 *)(piVar3[1] * 4 + *param_5);
  *(u32 *)(param_1 + 0x60) = *(u32 *)(piVar3[2] * 4 + *param_5);
  *param_3 = (int)piVar3 + ((*(int *)(param_1 + 4) * 0xc + 0x18) - (int)param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D8A4);
#endif

extern "C" s32 func_0044D92C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 4) * 0xC) + 0x70;
}

/* m2c --context */
extern "C" void func_003C7F0C__0044D940(s32) __asm__("func_003C7F0C");
extern "C" void func_0044D940(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;

    if (M2C_FIELD(arg0, u8 *, 0x16) & 1) {
        goto block_2;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return;
block_4:
    if (temp_4 == 0) {
        goto block_6;
    }
    func_003C7F0C__0044D940(temp_4);
block_6:
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4_2 == 0) {
        goto block_8;
    }
    func_003C7F0C__0044D940(temp_4_2);
block_8:
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_3 == 0) {
        goto block_10;
    }
    func_003C7F0C__0044D940(temp_4_3);
block_10:
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0044D92C__0044D9C4(void *) __asm__("func_0044D92C");
extern "C" s32 func_0044F0CC__0044D9C4(void *, s32) __asm__("func_0044F0CC");

extern "C" void func_0044D9C4(u8 *self, u8 *buf, s32 *size, u8 *ctx)
{
    if (buf != 0) {
        u8 *data = buf + 0x18;
        *(u8 **)(buf + 0x0) = data;
        s32 n1 = *(s32 *)(self + 0x4);
        s32 base1 = *(s32 *)(self + 0x0);
        *(s32 *)(buf + 0x8) = base1 + (n1 << 2);
        s32 n2 = *(s32 *)(self + 0xC);
        s32 base2 = *(s32 *)(self + 0x8);
        *(s32 *)(buf + 0x10) = base2 + (n2 << 2);
        s32 c = *(s32 *)(self + 0xC);
        s32 b = *(s32 *)(self + 0x4);
        *size = (s32)(data + ((b + c) << 3)) - (s32)buf;
        return;
    }

    s32 i;
    s32 j;

    for (i = 0; i < *(s32 *)(self + 0x4); i++) {
        s32 v = *(s32 *)(*(u8 **)(self + 0x0) + i * 4);
        u8 *p = **(u8 ***)(ctx + 0x8);
        if (v < 0) {
            v = -v;
            p = **(u8 ***)(ctx + 0x0);
        }
        for (j = v - 1; j > 0; j--) {
            p += func_0044D92C__0044D9C4(p);
        }
        *(u8 **)(*(u8 **)(self + 0x0) + i * 4) = p;
        u8 **r = (u8 **)func_0044F0CC__0044D9C4(*(u8 **)(*(u8 **)(self + 0x0) + i * 4), 1);
        s32 k = 0;
        if (r[0] != self) {
            for (k = 1; k < 4; k++) {
                if (r[k] == self) {
                    break;
                }
            }
        }
        if (k < 4) {
            *(u8 **)(*(u8 **)(*(u8 **)(self + 0x0) + i * 4) + 0x68) = self;
        }
    }

    for (i = 0; i < *(s32 *)(self + 0xC); i++) {
        s32 v = *(s32 *)(*(u8 **)(self + 0x8) + i * 4);
        u8 *p = **(u8 ***)(ctx + 0x8);
        if (v < 0) {
            v = -v;
            p = **(u8 ***)(ctx + 0x0);
        }
        for (j = v - 1; j > 0; j--) {
            p += func_0044D92C__0044D9C4(p);
        }
        *(u8 **)(*(u8 **)(self + 0x8) + i * 4) = p;
    }

    s32 total = *(s32 *)(self + 0x4) + *(s32 *)(self + 0xC);
    for (i = 0; i < total; i++) {
        s32 v = *(s32 *)(*(u8 **)(self + 0x10) + i * 4);
        u8 *p = **(u8 ***)(ctx + 0x8);
        if (v < 0) {
            v = -v;
            p = **(u8 ***)(ctx + 0x0);
        }
        for (j = v - 1; j > 0; j--) {
            p += func_0044D92C__0044D9C4(p);
        }
        *(u8 **)(*(u8 **)(self + 0x10) + i * 4) = p;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044D9C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00608DF8;
extern "C" void func_00453C68__0044DC38(void *, s32) __asm__("func_00453C68");

extern "C" void func_0044DC38(int param_1) {
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &D_00608DF8;
  do {
    if (1 < iVar1) {
      *(u32 *)(param_1 + 0x10) = 0;
LAB_0044dc8c:
      *(u32 *)(param_1 + 0x4c) = 0;
      return;
    }
    if (*piVar2 == param_1) {
      func_00453C68__0044DC38(param_1,0);
      *piVar2 = 0;
      *(u32 *)(param_1 + 0x10) = 0;
      goto LAB_0044dc8c;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044B598", func_0044DC38);
#endif
