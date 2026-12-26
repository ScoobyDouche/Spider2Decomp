#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 0.98; arm 24/24 states, cover 0.97 */
extern "C" void func_0034CE64__0034ED54(void *, s32) __asm__("func_0034CE64");
extern "C" void func_003C7F0C__0034ED54(void *) __asm__("func_003C7F0C");
extern "C" u8 *func_003C7EC8__0034ED54(u32) __asm__("func_003C7EC8");
extern "C" void func_0034CDFC__0034ED54(void *) __asm__("func_0034CDFC");
extern "C" u32 func_0058F910__0034ED54(void *, void *) __asm__("func_0058F910");
extern "C" void func_0058C688__0034ED54(void *, void *, u32) __asm__("func_0058C688");
extern "C" void func_00457AB0__0034ED54(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_0034CEB8__0034ED54(void *, void *, u32, f32, f32) __asm__("func_0034CEB8");
extern "C" void func_00457E14__0034ED54(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__0034ED54(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0034FA44__0034ED54(void *) __asm__("func_0034FA44");
extern "C" s8 D_00651CE8__0034ED54[] __asm__("D_00651CE8");

extern "C" void func_0034ED54(u8 *a0, s8 *a1) {
    u8 line_buf[0x100];
    u8 str_tmp[0x10];
    *(s32 *)(a0 + 0xC8) = 1;
    for (s32 i = 0; a1[i] != 0; i++) {
        if (a1[i] == 0xA) {
            *(s32 *)(a0 + 0xC8) = *(s32 *)(a0 + 0xC8) + 1;
        }
    }
    u8 *old = *(u8 **)(a0 + 0xD0);
    if (old != 0) {
        s32 old_n = *(s32 *)(old - 0x10);
        u8 *p = old + old_n * 0x24;
        while (p != old) {
            p -= 0x24;
            func_0034CE64__0034ED54(p, 0);
            old = *(u8 **)(a0 + 0xD0);
        }
        func_003C7F0C__0034ED54(*(u8 **)(a0 + 0xD0) - 0x10);
    }
    s32 n = *(s32 *)(a0 + 0xC8);
    u8 *mem = func_003C7EC8__0034ED54((u32)(n * 0x24 + 0x10));
    *(s32 *)mem = n;
    u8 *arr = mem + 0x10;
    for (s32 i = 0; i < n; i++) {
        func_0034CDFC__0034ED54(arr + i * 0x24);
    }
    *(u8 **)(a0 + 0xD0) = arr;
    *(s32 *)(a0 + 0xCC) = *(s32 *)(a0 + 0xC8);
    for (s32 i = 0; i < *(s32 *)(a0 + 0xC8); i++) {
        u32 len = func_0058F910__0034ED54(a1, D_00651CE8__0034ED54);
        func_0058C688__0034ED54(line_buf, a1, len);
        line_buf[len] = 0;
        func_00457AB0__0034ED54(str_tmp, line_buf, -1);
        func_0034CEB8__0034ED54(*(u8 **)(a0 + 0xD0) + i * 0x24, str_tmp, *(u32 *)(a0 + 0x54), *(f32 *)(a0 + 0x78), *(f32 *)(a0 + 0xB4));
    }
    func_00457AB0__0034ED54(str_tmp, *(void **)(*(u8 **)(a0 + 0xD0) + 0x10), -1);
    func_00457E14__0034ED54(a0 + 0x58, str_tmp);
    func_00457DD0__0034ED54(str_tmp, 2);
    func_0034FA44__0034ED54(a0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034ED54);
#endif

/* m2c --context */
extern "C" s32 func_0038D450__0034EF44(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034EF44(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0034EF44(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034EF44(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_00608314__0034EF44 __asm__("D_00608314");

extern "C" void func_0034EF44(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    M2C_UNK sp10;
    void *temp_2;

    func_00457AB0__0034EF44((s32) sp, func_0038D450__0034EF44(M2C_FIELD(D_00608314__0034EF44, void **, 0x100), arg1), -1);
    func_00457CF8__0034EF44(&sp10, sp);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK *, s32, f32), 0x2B4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2B0), &sp10, arg2, fparg0);
    func_00457DD0__0034EF44((s32) sp, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 77/77 seeds, cover 1.00 */
/* ghidra */
struct code_0034EFE0 {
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
extern "C" float D_0065208C__0034EFE0 __asm__("D_0065208C");
extern "C" s32 func_0034CDFC__0034EFE0(void *) __asm__("func_0034CDFC");
extern "C" void func_0034CE64__0034EFE0(void *, s32) __asm__("func_0034CE64");
extern "C" s32 func_0034F54C__0034EFE0(void *, void *, s32, s32, s32, f32, f32) __asm__("func_0034F54C");
extern "C" void func_0034FA44__0034EFE0(void *) __asm__("func_0034FA44");
extern "C" s32 func_003C7EC8__0034EFE0(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__0034EFE0(s32) __asm__("func_003C7F0C");
extern "C" s32 func_00457AB0__0034EFE0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034EFE0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034EFE0(s32, void *) __asm__("func_00457E14");

extern "C" void func_0034EFE0(void *param_1,void *param_2,s32 param_3,float param_4) {
  void *pvVar1;
  bool bVar2;
  int *piVar3;
  s32 lVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  fVar9 = *(float *)((int)param_1 + 0x78);
  bVar2 = param_4 != D_0065208C__0034EFE0;
  *(int *)((int)param_1 + 0xc4) = (int)param_3;
  fVar10 = *(float *)((int)param_1 + 0x7c);
  if (bVar2) {
    fVar9 = param_4;
    fVar10 = param_4;
  }
  lVar4 = func_0034F54C__0034EFE0(param_1,*(void **)param_2,(s32)*(int *)((int)param_2 + 4),param_3,0,fVar9,
                        fVar10);
  pvVar1 = *(void **)((int)param_1 + 0xd0);
  *(int *)((int)param_1 + 200) = (int)lVar4;
  if (pvVar1 != (void *)0x0) {
    pvVar6 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0x24);
    if (pvVar1 == pvVar6) {
      iVar5 = *(int *)((int)param_1 + 0xd0);
    }
    else {
      do {
        pvVar6 = (void *)((int)pvVar6 + -0x24);
        func_0034CE64__0034EFE0(pvVar6,0);
      } while (*(void **)((int)param_1 + 0xd0) != pvVar6);
      iVar5 = *(int *)((int)param_1 + 0xd0);
    }
    func_003C7F0C__0034EFE0((s32)(iVar5 + -0x10));
  }
  iVar5 = *(int *)((int)param_1 + 200);
  iVar8 = iVar5 + -1;
  piVar3 = (int *)func_003C7EC8__0034EFE0(iVar5 * 0x24 + 0x10);
  *piVar3 = iVar5;
  piVar7 = piVar3 + 4;
  if (iVar5 != 0) {
    do {
      iVar8 = iVar8 + -1;
      func_0034CDFC__0034EFE0(piVar7);
      piVar7 = piVar7 + 9;
    } while (iVar8 != -1);
  }
  *(int **)((int)param_1 + 0xd0) = piVar3 + 4;
  *(u32 *)((int)param_1 + 0xcc) = *(u32 *)((int)param_1 + 200);
  func_0034F54C__0034EFE0(param_1,*(void **)param_2,(s32)*(int *)((int)param_2 + 4),param_3,1,fVar9,fVar10);
  func_00457AB0__0034EFE0((s32)(int)auStack_60,(s32)*(int *)(*(int *)((int)param_1 + 0xd0) + 0x10),-1);
  func_00457E14__0034EFE0((s32)((int)param_1 + 0x58),auStack_60);
  func_00457DD0__0034EFE0((s32)(int)auStack_60,2);
  func_0034FA44__0034EFE0(param_1);
  func_00457DD0__0034EFE0((s32)(int)param_2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034EFE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034F194(...);
extern "C" void func_003B2514__0034F194(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__0034F194(s32, s32, s32) __asm__("func_003B2A8C");
extern "C" void func_00446A60__0034F194(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__0034F194(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__0034F194(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0034F194(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034F194(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0034F194(int param_1,s32 param_2) {
  s32 lVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[12] = *(u8 (*)[12])(_frame + 0x0);
  u32 (&auStack_94)[3] = *(u32 (*)[3])(_frame + 0xC);
  u8 (&auStack_88)[24] = *(u8 (*)[24])(_frame + 0x18);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x40);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x60);
  
  func_00457AB0__0034F194(auStack_70,param_2,0xffffffffffffffff);
  func_00457A7C__0034F194(auStack_a0);
  func_00457A7C__0034F194(auStack_94);
  func_00457A7C__0034F194(auStack_88);
  func_00446A60__0034F194(auStack_a0,auStack_70);
  func_00457DD0__0034F194(auStack_70,2);
  func_00457CF8__0034F194(auStack_70,auStack_94);
  func_003B2514__0034F194(auStack_60,auStack_94[0]);
  lVar1 = func_003B2A8C__0034F194(auStack_60,aiStack_40,0);
  if (lVar1 == 0) {
    func_00457DD0__0034F194(auStack_70,2);
    func_00457DD0__0034F194(auStack_88,2);
    func_00457DD0__0034F194(auStack_94,2);
    func_00457DD0__0034F194(auStack_a0,2);
  }
  else {
    *(u8 *)((int)lVar1 + aiStack_40[0]) = 0;
    (**(code__0034F194 **)(*(int *)(param_1 + 0x4c) + 0x2a4))
              (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x2a0),lVar1,aiStack_40[0]);
    func_00457DD0__0034F194(auStack_70,2);
    func_00457DD0__0034F194(auStack_88,2);
    func_00457DD0__0034F194(auStack_94,2);
    func_00457DD0__0034F194(auStack_a0,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_00457AB0__0034F2D4(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457A7C__0034F2D4(void *) __asm__("func_00457A7C");
extern "C" void func_00446A60__0034F2D4(void *, void *) __asm__("func_00446A60");
extern "C" void func_00457DD0__0034F2D4(void *, s32) __asm__("func_00457DD0");
extern "C" void *func_00457CF8__0034F2D4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_003B2514__0034F2D4(void *, s32) __asm__("func_003B2514");
extern "C" u8 *func_003B2A8C__0034F2D4(void *, void *, s32) __asm__("func_003B2A8C");
extern "C" s32 func_0034F54C__0034F2D4(void *, void *, u32, s32, s32, f32, f32) __asm__("func_0034F54C");
extern "C" void func_0034CE64__0034F2D4(void *, s32) __asm__("func_0034CE64");
extern "C" void func_003C7F0C__0034F2D4(void *) __asm__("func_003C7F0C");
extern "C" u8 *func_003C7EC8__0034F2D4(s32) __asm__("func_003C7EC8");
extern "C" void func_0034CDFC__0034F2D4(void *) __asm__("func_0034CDFC");
extern "C" void func_0034FA44__0034F2D4(void *) __asm__("func_0034FA44");

struct Locals_0034F2D4 {
    s32 a[3];
    s32 b[3];
    s32 c[3];
    s32 pad[3];
    s32 d[4];
    u8 stream[0x20];
    u32 len;
};

extern "C" void func_0034F2D4(u8 *self, s32 name, s32 arg2, s32 arg3)
{
    Locals_0034F2D4 l;
    u8 *data;

    func_00457AB0__0034F2D4(l.d, name, -1);
    func_00457A7C__0034F2D4(l.a);
    func_00457A7C__0034F2D4(l.b);
    func_00457A7C__0034F2D4(l.c);
    func_00446A60__0034F2D4(l.a, l.d);
    func_00457DD0__0034F2D4(l.d, 2);
    func_00457CF8__0034F2D4(l.d, l.b);
    *(s32 *)(self + 0xC4) = arg2;
    func_003B2514__0034F2D4(l.stream, l.b[0]);
    l.stream[0x1F] = 15;
    data = func_003B2A8C__0034F2D4(l.stream, &l.len, 0);
    if (data == 0) {
        func_00457DD0__0034F2D4(l.d, 2);
        func_00457DD0__0034F2D4(l.c, 2);
        func_00457DD0__0034F2D4(l.b, 2);
        func_00457DD0__0034F2D4(l.a, 2);
        return;
    }

    if (arg3 != 0) {
        u32 i;
        for (i = 0; i < l.len; i++) {
            if (((s8 *)data)[i] == 10) {
                data[i] = 0x20;
            }
        }
    }

    *(s32 *)(self + 0xC8) = func_0034F54C__0034F2D4(self, data, l.len, arg2, 0, *(f32 *)(self + 0x78), *(f32 *)(self + 0x7C));

    if (*(u8 **)(self + 0xD0) != 0) {
        u8 *end = *(u8 **)(self + 0xD0) + *(s32 *)(*(u8 **)(self + 0xD0) - 0x10) * 0x24;
        while (*(u8 **)(self + 0xD0) != end) {
            end -= 0x24;
            func_0034CE64__0034F2D4(end, 0);
        }
        func_003C7F0C__0034F2D4(*(u8 **)(self + 0xD0) - 0x10);
    }

    {
        s32 count = *(s32 *)(self + 0xC8);
        u8 *block = func_003C7EC8__0034F2D4(count * 0x24 + 0x10);
        u8 *elems;
        u8 *p;
        s32 n;

        *(s32 *)block = count;
        elems = block + 0x10;
        p = elems;
        for (n = count - 1; n != -1; n--) {
            func_0034CDFC__0034F2D4(p);
            p += 0x24;
        }
        s32 total = *(s32 *)(self + 0xC8);
        *(u8 **)(self + 0xD0) = elems;
        *(s32 *)(self + 0xCC) = total;
    }

    func_0034F54C__0034F2D4(self, data, l.len, arg2, 1, *(f32 *)(self + 0x78), *(f32 *)(self + 0x7C));
    func_0034FA44__0034F2D4(self);

    func_00457DD0__0034F2D4(l.d, 2);
    func_00457DD0__0034F2D4(l.c, 2);
    func_00457DD0__0034F2D4(l.b, 2);
    func_00457DD0__0034F2D4(l.a, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F2D4);
#endif
