#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 1.00 */
/* ghidra */
struct code_0030F508 {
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
extern "C" int func_0033D2E8__0030F508(int) __asm__("func_0033D2E8");
extern "C" s32 func_00457AB0__0030F508(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0030F508(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0030F508(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0030F508(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__0030F508(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_004583F4__0030F508(void *, s32, s32) __asm__("func_004583F4");
extern "C" s32 func_0058C4C0__0030F508(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00647668__0030F508 __asm__("D_00647668");
extern "C" u8 D_006475F8__0030F508 __asm__("D_006475F8");
extern "C" u8 D_00648A28__0030F508 __asm__("D_00648A28");
extern "C" s32 func_0030F508(s32 param_1,int param_2,s32 param_3) {
  short sVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(iVar2 + 8);
  func_00457AB0__0030F508(auStack_80,((s32)&D_00647668__0030F508),0xffffffffffffffff);
  if (iVar3 != iVar2) {
    sVar1 = *(short *)(iVar3 + 0x14);
    while( true ) {
      if ((u16)sVar1 == (u16)param_3) {
        lVar4 = func_0058C4C0__0030F508(auStack_80[0],((s32)&D_00647668__0030F508),0x400);
        if (lVar4 == 0) {
          func_0045801C__0030F508(auStack_80,*(u32 *)(iVar3 + 0x10));
        }
        else {
          func_00457AB0__0030F508(auStack_60,((s32)&D_006475F8__0030F508),0xffffffffffffffff);
          func_004583F4__0030F508(auStack_70,auStack_60,*(u32 *)(iVar3 + 0x10));
          func_00457FF4__0030F508(auStack_80,auStack_70);
          func_00457DD0__0030F508(auStack_70,2);
          func_00457DD0__0030F508(auStack_60,2);
        }
      }
      iVar3 = func_0033D2E8__0030F508(iVar3);
      if (iVar3 == iVar2) break;
      sVar1 = *(short *)(iVar3 + 0x14);
    }
  }
  lVar4 = func_0058C4C0__0030F508(auStack_80[0],((s32)&D_00647668__0030F508),0x400);
  if (lVar4 == 0) {
    func_00457AB0__0030F508(param_1,((s32)&D_00648A28__0030F508),0xffffffffffffffff);
    func_00457DD0__0030F508(auStack_80,2);
  }
  else {
    func_00457CF8__0030F508(param_1,auStack_80);
    func_00457DD0__0030F508(auStack_80,2);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030F508);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0030F674 {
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
extern "C" void * func_0033D49C__0030F674(void *, void *, void *) __asm__("func_0033D49C");

extern "C" s32 func_0030F674(s32 param_1,s32 param_2,s32 param_3) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s32 (&alStack_30)[2] = *(s32 (*)[2])(_frame + 0x0);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  u16 &uStack_1c = *(u16 *)(_frame + 0x14);
  
  uStack_1c = (u16)param_3;
  uStack_20 = (u32)param_2;
  func_0033D49C__0030F674(alStack_30,(void *)((int)param_1 + 4),&uStack_20);
  return alStack_30[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030F674);
#endif

#ifdef NON_MATCHING
/* eq 255/255 (0.97), arm 24/24 (0.23) */
extern "C" s32 func_0030E0D4__0030F6C0(s32, s32) __asm__("func_0030E0D4");
extern "C" s32 func_003C7EA0__0030F6C0(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0030EB2C__0030F6C0(s32, s32, s32, s32) __asm__("func_0030EB2C");
extern "C" s32 func_00139810__0030F6C0(s32) __asm__("func_00139810");
extern "C" s32 func_0058BAD8__0030F6C0(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__0030F6C0(s32, s32) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0030F6C0(s32, s32) __asm__("func_001395AC");
extern "C" void func_0030DF94__0030F6C0(s32, s32) __asm__("func_0030DF94");

extern "C" s32 func_0030F6C0(s32 a0, s32 a1, s32 a2) {
    s32 res = func_0030E0D4__0030F6C0(a1, a2);
    if (res != 0) {
        return res;
    }
    s32 vec = a0 + 0x24;
    res = func_0030EB2C__0030F6C0(func_003C7EA0__0030F6C0(0x24), 0, a1, a2);
    s32 end = *(s32*)(vec + 4);
    if (end != *(s32*)(vec + 0xC)) {
        if (end != 0) {
            *(s32*)end = res;
        }
        *(s32*)(vec + 4) = *(s32*)(vec + 4) + 4;
    } else {
        s32 old_begin = *(s32*)(vec + 0);
        s32 old_len = (end - old_begin) >> 2;
        s32 add = (old_len != 0) ? old_len : 1;
        s32 new_cap = old_len + add;
        s32 new_bytes = new_cap << 2;
        s32 new_buf = 0;
        if (new_cap != 0) {
            if ((u32)new_bytes < 0x81U) {
                new_buf = func_00139810__0030F6C0(new_bytes);
            } else {
                new_buf = func_003C7EA0__0030F6C0(new_bytes);
            }
        }
        s32 cur_begin = *(s32*)(vec + 0);
        s32 dst = new_buf;
        if (end != cur_begin) {
            s32 copy_bytes = end - cur_begin;
            dst = func_0058BAD8__0030F6C0(new_buf, cur_begin, copy_bytes) + copy_bytes;
        }
        *(s32*)dst = res;
        dst += 4;
        s32 old_cap_bytes = ((*(s32*)(vec + 0xC) - *(s32*)(vec + 0)) >> 2) << 2;
        if (*(s32*)(vec + 0) != 0) {
            if ((u32)old_cap_bytes < 0x81U) {
                func_001395AC__0030F6C0(*(s32*)(vec + 0), old_cap_bytes);
            } else {
                func_003C7EF0__0030F6C0(*(s32*)(vec + 0), old_cap_bytes);
            }
        }
        *(s32*)(vec + 0) = new_buf;
        *(s32*)(vec + 0xC) = new_buf + new_bytes;
        *(s32*)(vec + 4) = dst;
    }
    func_0030DF94__0030F6C0(a1, res);
    func_0030DF94__0030F6C0(a2, res);
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030F6C0);
#endif

#ifdef NON_MATCHING
/* eq 255/255 (0.97), arm 24/24 (0.23) */
extern "C" s32 func_0030E184__0030F8A0(s32, s32) __asm__("func_0030E184");
extern "C" s32 func_003C7EA0__0030F8A0(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0030EB2C__0030F8A0(s32, s32, s32, s32) __asm__("func_0030EB2C");
extern "C" s32 func_00139810__0030F8A0(s32) __asm__("func_00139810");
extern "C" s32 func_0058BAD8__0030F8A0(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__0030F8A0(s32, s32) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0030F8A0(s32, s32) __asm__("func_001395AC");
extern "C" void func_0030DF94__0030F8A0(s32, s32) __asm__("func_0030DF94");

extern "C" s32 func_0030F8A0(s32 a0, s32 a1, s32 a2) {
    s32 res = func_0030E184__0030F8A0(a1, a2);
    if (res != 0) {
        return res;
    }
    s32 vec = a0 + 0x24;
    res = func_0030EB2C__0030F8A0(func_003C7EA0__0030F8A0(0x24), 1, a1, a2);
    s32 end = *(s32*)(vec + 4);
    if (end != *(s32*)(vec + 0xC)) {
        if (end != 0) {
            *(s32*)end = res;
        }
        *(s32*)(vec + 4) = *(s32*)(vec + 4) + 4;
    } else {
        s32 old_begin = *(s32*)(vec + 0);
        s32 old_len = (end - old_begin) >> 2;
        s32 add = (old_len != 0) ? old_len : 1;
        s32 new_cap = old_len + add;
        s32 new_bytes = new_cap << 2;
        s32 new_buf = 0;
        if (new_cap != 0) {
            if ((u32)new_bytes < 0x81U) {
                new_buf = func_00139810__0030F8A0(new_bytes);
            } else {
                new_buf = func_003C7EA0__0030F8A0(new_bytes);
            }
        }
        s32 cur_begin = *(s32*)(vec + 0);
        s32 dst = new_buf;
        if (end != cur_begin) {
            s32 copy_bytes = end - cur_begin;
            dst = func_0058BAD8__0030F8A0(new_buf, cur_begin, copy_bytes) + copy_bytes;
        }
        *(s32*)dst = res;
        dst += 4;
        s32 old_cap_bytes = ((*(s32*)(vec + 0xC) - *(s32*)(vec + 0)) >> 2) << 2;
        if (*(s32*)(vec + 0) != 0) {
            if ((u32)old_cap_bytes < 0x81U) {
                func_001395AC__0030F8A0(*(s32*)(vec + 0), old_cap_bytes);
            } else {
                func_003C7EF0__0030F8A0(*(s32*)(vec + 0), old_cap_bytes);
            }
        }
        *(s32*)(vec + 0) = new_buf;
        *(s32*)(vec + 0xC) = new_buf + new_bytes;
        *(s32*)(vec + 4) = dst;
    }
    func_0030DF94__0030F8A0(a1, res);
    func_0030DF94__0030F8A0(a2, res);
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030F8A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.84 */
/* ghidra */
struct code__0030FA80 {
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

extern "C" void func_0030FA80(int param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != *(int **)(param_1 + 0x28)) {
    iVar1 = *piVar2;
    while( true ) {
      if (iVar1 != 0) {
        (**(code__0030FA80 **)(*(int *)(iVar1 + 0x14) + 0xc))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 8),3);
      }
      piVar2 = piVar2 + 1;
      if (piVar2 == *(int **)(param_1 + 0x28)) break;
      iVar1 = *piVar2;
    }
  }
  *(u32 *)(param_1 + 0x28) = *(u32 *)(param_1 + 0x24);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FA80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 0.88 */
/* equivalent: eq 145/145 seeds, cover 0.96 */
/* ghidra */
struct code__0030FAFC {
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
extern "C" void func_001395AC__0030FAFC(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0030FAFC(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0030FAFC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0030FAFC(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__0030FAFC(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_0030FAFC(int param_1,u32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  u32 *puVar8;
  int *piVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar9 = (int *)(param_1 + 0x14);
  puVar8 = *(u32 **)(param_1 + 0x18);
  if (puVar8 == *(u32 **)(param_1 + 0x20)) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar8 - *(int *)(param_1 + 0x14) >> 2;
    piVar3 = aiStack_38;
    if (iStack_3c != 0) {
      piVar3 = &iStack_3c;
    }
    uVar4 = (iStack_3c + *piVar3) * 4;
    if (iStack_3c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      puVar5 = (u32 *)func_00139810__0030FAFC(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__0030FAFC(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar8 == puVar1) {
      puVar8 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__0030FAFC(puVar5,puVar1,(int)puVar8 - (int)puVar1);
      puVar8 = (u32 *)(iVar6 + ((int)puVar8 - (int)puVar1));
    }
    iVar6 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        *puVar8 = param_2;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param_1 + 0x20);
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
      if (uVar7 < 0x81) {
        func_001395AC__0030FAFC(pvVar2,uVar7);
      }
      else {
        func_003C7EF0__0030FAFC((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x20) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x18) = puVar8;
  }
  else {
    if (puVar8 != (u32 *)0x0) {
      *puVar8 = param_2;
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FAFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 262/262 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void *func_0058BAD8__0030FC74(void *, void *, u32) __asm__("func_0058BAD8");

extern "C" void func_0030FC74(u8 *self, u32 *item) {
    if (!item || !(*item & 2)) return;
    u32 **begin = *(u32 ***)(self + 0x14);
    u32 **&end = *(u32 ***)(self + 0x18);
    for (u32 **it = begin; it != end; ++it) {
        if (*it == item) {
            if (it + 1 != end) {
                func_0058BAD8__0030FC74(it, it + 1, (u32)end - (u32)(it + 1));
            }
            --end;
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FC74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030FCFC(u8 *self) {
    u8 **it = *(u8 ***)(self + 0x14);
    u8 **end = *(u8 ***)(self + 0x18);
    while (it != end) {
        u8 *item = *it++;
        u8 *vt = *(u8 **)(item + 0x14);
        void (*release)(void *) = *(void (**)(void *))(vt + 0x1C);
        release(item + *(s16 *)(vt + 0x18));
    }
    *(u8 ***)(self + 0x18) = *(u8 ***)(self + 0x14);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FCFC);
#endif

extern "C" void func_0030FD68(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
}

extern "C" s32 func_002F5284(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_0030FD74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x80) = func_002F5284(func_003C7EA0(0x34), arg0);
}

/* m2c --context */
struct func_0030FDAC_V1 { virtual ~func_0030FDAC_V1(); };
struct func_0030FDAC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_0030FDAC(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x80);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_0030FDAC_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_0030FDAC_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x80) = NULL;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0030FE14(...);
extern "C" s32 func_00443914__0030FE14() __asm__("func_00443914");

extern "C" bool func_0030FE14(int *param_1) {
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = func_00443914__0030FE14();
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar1 < iVar2) {
    bVar3 = false;
    if (iVar1 <= iVar4) {
      bVar3 = iVar4 <= iVar2 + param_1[2];
    }
  }
  else if (((-1 < iVar4) && (iVar4 <= iVar2 + param_1[2])) || (bVar3 = false, iVar1 <= iVar4)) {
    bVar3 = true;
  }
  return bVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FE14);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_00443914__0030FEA0() __asm__("func_00443914");

extern "C" bool func_0030FEA0(int *param_1) {
  int iVar1;
  bool bVar2;
  
  iVar1 = func_00443914__0030FEA0();
  bVar2 = false;
  if (*param_1 <= iVar1) {
    bVar2 = iVar1 <= *param_1 + param_1[2];
  }
  return bVar2;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_00443914__0030FEEC() __asm__("func_00443914");

extern "C" bool func_0030FEEC(int param_1) {
  int iVar1;
  bool bVar2;
  
  iVar1 = func_00443914__0030FEEC();
  bVar2 = false;
  if (*(int *)(param_1 + 4) <= iVar1) {
    bVar2 = iVar1 <= *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
  }
  return bVar2;
}

/* m2c --context */
extern "C" s32 func_00443914__0030FF38(void) __asm__("func_00443914");
extern "C" f32 func_0030FF38(void *arg0) {
    return (f32) (func_00443914__0030FF38() - M2C_FIELD(arg0, s32 *, 0)) / (f32) M2C_FIELD(arg0, s32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00443914__0030FF80(void) __asm__("func_00443914");
extern "C" f32 func_0030FF80(void *arg0) {
    return 1.0f - ((f32) (func_00443914__0030FF80() - M2C_FIELD(arg0, s32 *, 4)) / (f32) M2C_FIELD(arg0, s32 *, 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FF80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0030FFD8 {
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
extern "C" u8 D_00650BC0__0030FFD8 __asm__("D_00650BC0");
extern "C" s32 func_0030ECE0__0030FFD8(s32, s32, s32, s32) __asm__("func_0030ECE0");
extern "C" void func_003100C4__0030FFD8(void *) __asm__("func_003100C4");

extern "C" s32 * func_0030FFD8(void *param_1,s32 param_2,s32 param_3) {
  func_0030ECE0__0030FFD8((s32)(int)param_1,param_2,param_3,0);
  *(u32 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x8c) = 0;
  *(u32 *)((int)param_1 + 0x88) = 0;
  *(u8 **)param_1 = &D_00650BC0__0030FFD8;
  *(u32 *)((int)param_1 + 0x84) = 0;
  func_003100C4__0030FFD8(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0030FFD8);
#endif

extern "C" void func_0030ED1C__00310028(void *, s32) __asm__("func_0030ED1C");
extern "C" void func_003100F4__00310028(void *) __asm__("func_003100F4");
extern "C" void func_003C7EF0__00310028(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00650BC0__00310028 __asm__("D_00650BC0");

extern "C" void func_00310028(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00650BC0__00310028;
    if (temp_4 != 0) {
        func_003C7EF0__00310028(temp_4);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x20);
    }
    func_003100F4__00310028(arg0);
    func_0030ED1C__00310028(arg0, arg1);
}

extern "C" M2C_UNK func_0030ED64(s32);
extern "C" M2C_UNK func_003100F4__ext() __asm__("func_003100F4");

extern "C" M2C_UNK func_003100F4__00310098(s32) __asm__("func_003100F4");
extern "C" void func_00310098(s32 arg0) {
    func_003100F4__00310098(arg0);
    func_0030ED64(arg0);
}

/* m2c --context */
extern "C" void func_003100C4(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 1;
    var_2 = arg0 + 0x74;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

/* m2c --context */
extern "C" void func_0030FDAC__003100F4(void *) __asm__("func_0030FDAC");
extern "C" void func_003108F0__003100F4(void *) __asm__("func_003108F0");
extern "C" void func_003D7DD8__003100F4(void *) __asm__("func_003D7DD8");
extern "C" void func_003100F4(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_003108F0__003100F4(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1FC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1F8)) != 0) {
        func_0030FDAC__003100F4(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x2AC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2A8), 0x2A);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x02000000) {
        func_003D7DD8__003100F4(arg0);
    }
}

extern "C" int func_00310170(void) {
    return 0;
}

extern "C" int func_00310178(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00310180(...);

extern "C" u32 func_00310180(int param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x70);
    iVar5 = -8;
    iVar4 = 0;
    do {
      if (iVar2 == param_2) {
        return 1;
      }
      piVar3 = piVar3 + 1;
      if (iVar4 + 1 < 2) {
        iVar2 = *piVar3;
      }
      else {
        puVar1 = *(u32 **)(param_1 + 0x78);
        if ((puVar1 == (u32 *)0x0) || (*puVar1 <= iVar4 - 1U)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((int)puVar1 + iVar5 + 8);
        }
      }
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar2 != 0);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_00310180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 0.97 */
/* ghidra */
struct code__003101F4 {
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
extern "C" u32 * D_005E1ADC__003101F4 __asm__("D_005E1ADC");
extern "C" int D_005E1AF0__003101F4 __asm__("D_005E1AF0");
extern "C" int D_005E1AE8__003101F4 __asm__("D_005E1AE8");
extern "C" int D_005E1AEC__003101F4 __asm__("D_005E1AEC");
extern "C" int D_005E1AE0__003101F4 __asm__("D_005E1AE0");
extern "C" int D_005E1AF4__003101F4 __asm__("D_005E1AF4");
extern "C" int D_005E1AE4__003101F4 __asm__("D_005E1AE4");
extern "C" u32 * D_005E1AD8__003101F4 __asm__("D_005E1AD8");
extern "C" s32 func_00310180__003101F4(s32, s32) __asm__("func_00310180");
extern "C" s32 func_003FA818__003101F4(s32, s32) __asm__("func_003FA818");
extern "C" s32 func_0058BBD4__003101F4(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_003101F4(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  u32 *puVar3;
  int *piVar4;
  s32 lVar5;
  u32 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  lVar5 = func_00310180__003101F4((s32)param_1, (s32)param_2);
  if (lVar5 != 0) {
    return;
  }
  iVar9 = (int)param_2;
  piVar8 = (int *)param_1;
  if ((*(u16 *)(iVar9 + 0x60) >> 3 & 1) == 0) {
    (**(code__003101F4 **)(*piVar8 + 0x2ac))((int)piVar8 + (int)*(short *)(*piVar8 + 0x2a8),0x1f);
    return;
  }
  iVar7 = 0;
  if (piVar8[0x1c] == 0) {
    piVar8[0x1c] = iVar9;
  }
  else {
    for (iVar7 = 1; iVar7 < 2; iVar7 = iVar7 + 1) {
      if (piVar8[iVar7 + 0x1c] == 0) {
        piVar8[iVar7 + 0x1c] = iVar9;
        break;
      }
    }
  }
  if (iVar7 != 2) goto LAB_0031039c;
  piVar4 = (int *)piVar8[0x1e];
  if (piVar4 == (int *)0x0) {
    if (D_005E1ADC__003101F4 == (u32 *)0x0) {
      if ((D_005E1AF0__003101F4 != 0) || (puVar6 = (u32 *)0x0, D_005E1AEC__003101F4 < 1)) {
        puVar1 = (u32 *)
                 (**(code__003101F4 **)(*(int *)(D_005E1AF4__003101F4 + 4) + 0xc))
                           (D_005E1AF4__003101F4 + *(short *)(*(int *)(D_005E1AF4__003101F4 + 4) + 8),
                            D_005E1AE0__003101F4 * D_005E1AE8__003101F4 + D_005E1AE4__003101F4 + 4);
        *puVar1 = D_005E1AD8__003101F4;
        iVar7 = D_005E1AE0__003101F4;
        iVar2 = D_005E1AE8__003101F4 + -1;
        puVar6 = (u32 *)(((u32)(puVar1 + 1) & -D_005E1AE4__003101F4) + D_005E1AE4__003101F4);
        puVar3 = puVar6;
        D_005E1AD8__003101F4 = puVar1;
        if (0 < iVar2) {
          puVar1 = puVar6;
          do {
            puVar3 = (u32 *)((int)puVar1 + iVar7);
            iVar2 = iVar2 + -1;
            *puVar1 = puVar3;
            puVar1 = puVar3;
          } while (iVar2 != 0);
        }
        *puVar3 = D_005E1ADC__003101F4;
        D_005E1AEC__003101F4 = D_005E1AEC__003101F4 + 1;
        goto LAB_00310354;
      }
    }
    else {
      puVar6 = D_005E1ADC__003101F4;
LAB_00310354:
      D_005E1ADC__003101F4 = (u32 *)*puVar6;
    }
    *puVar6 = 0;
    func_0058BBD4__003101F4(puVar6,0,0x20);
    piVar8[0x1e] = (int)puVar6;
    piVar4 = (int *)piVar8[0x1e];
    iVar7 = *piVar4;
  }
  else {
    iVar7 = *piVar4;
  }
  piVar4[iVar7 + 1] = iVar9;
  *piVar4 = *piVar4 + 1;
LAB_0031039c:
  func_003FA818__003101F4(param_2,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_003101F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 169/169 seeds, cover 0.88 */
/* ghidra */
struct code_003103DC {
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
extern "C" int * D_005E1ADC__003103DC __asm__("D_005E1ADC");
extern "C" void func_003FAAA8__003103DC(void *, void *) __asm__("func_003FAAA8");

extern "C" void func_003103DC__def(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5) __asm__("func_003103DC");
extern "C" void func_003103DC__def(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5) {
  u32 *puVar1;
  int *piVar2;
  u32 uVar3;
  int iVar4;
  u32 *puVar5;
  u32 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  if ((*(u16 *)((int)param_2 + 0x60) >> 3 & 1) != 0) {
    func_003FAAA8__003103DC(param_2,param_1);
  }
  piVar9 = (int *)((int)param_1 + 0x70);
  iVar4 = 1;
  piVar2 = piVar9;
  do {
    if ((void *)*piVar2 == param_2) {
      *piVar2 = 0;
    }
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar4);
  do {
    iVar4 = 1;
    piVar7 = (int *)((int)param_1 + 0x74);
    piVar2 = piVar9;
    while( true ) {
      iVar4 = iVar4 + 1;
      if ((*piVar7 != 0) && (*piVar2 == 0)) break;
      piVar2 = piVar2 + 1;
      piVar7 = piVar7 + 1;
      if (1 < iVar4) {
        puVar1 = *(u32 **)((int)param_1 + 0x78);
        if (puVar1 == (u32 *)0x0) {
          iVar4 = *(int *)((int)param_1 + 0x70);
          goto LAB_003105b4;
        }
        uVar3 = 0;
        if (*puVar1 == 0) goto LAB_00310500;
        iVar4 = 4;
        puVar5 = puVar1;
        goto LAB_00310498;
      }
    }
    *piVar2 = *piVar7;
    *piVar7 = 0;
  } while( true );
LAB_00310498:
  puVar5 = puVar5 + 1;
  if ((void *)*puVar5 == param_2) {
    puVar6 = (u32 *)(iVar4 + (int)puVar1);
    if ((int)uVar3 < (int)(*puVar1 - 1)) {
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = puVar6[1];
        puVar6 = puVar6 + 1;
      } while ((int)uVar3 < (int)(*puVar1 - 1));
    }
    *puVar1 = *puVar1 - 1;
LAB_00310500:
    iVar8 = 0;
    iVar4 = 0;
    do {
      iVar8 = iVar8 + 1;
      if ((*(int *)((int)piVar9 + iVar4) == 0) && (**(int **)((int)param_1 + 0x78) != 0)) {
        *(int *)((int)piVar9 + iVar4) = (*(int **)((int)param_1 + 0x78))[1];
        piVar2 = *(int **)((int)param_1 + 0x78);
        iVar4 = 0;
        if (0 < *piVar2 + -1) {
          piVar7 = piVar2;
          do {
            iVar4 = iVar4 + 1;
            piVar7[1] = piVar7[2];
            piVar7 = piVar7 + 1;
          } while (iVar4 < *piVar2 + -1);
        }
        *piVar2 = *piVar2 + -1;
      }
      iVar4 = iVar8 * 4;
    } while (iVar8 < 2);
    piVar2 = *(int **)((int)param_1 + 0x78);
    if (*piVar2 == 0) {
      *piVar2 = (int)D_005E1ADC__003103DC;
      D_005E1ADC__003103DC = piVar2;
      *(u32 *)((int)param_1 + 0x78) = 0;
      iVar4 = *(int *)((int)param_1 + 0x70);
    }
    else {
      iVar4 = *(int *)((int)param_1 + 0x70);
    }
LAB_003105b4:
    if (iVar4 == 0) {
      (**(code_003103DC **)(*(int *)param_1 + 0x2ac))
                ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2a8),0x1f);
    }
    return;
  }
  uVar3 = uVar3 + 1;
  iVar4 = iVar4 + 4;
  if (*puVar1 <= uVar3) goto LAB_00310500;
  goto LAB_00310498;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_003103DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 203/203 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
struct code_003105E8 {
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
extern "C" void func_003103DC__003105E8(void *, void *, s32, s32, s32) __asm__("func_003103DC");

extern "C" void func_003105E8(void *param_1,s32 param_2) {
  u32 *puVar1;
  s32 lVar2;
  int *piVar3;
  s32 lVar4;
  int iVar5;
  s32 lVar6;
  int iVar7;
  s32 lVar8;

  lVar6 = 0;
  lVar8 = -8;
  lVar2 = (s32)*(int *)((int)param_1 + 0x70);
  lVar4 = (s32)((int)param_1 + 0x70);
  do {
    if (lVar2 == 0) {
      iVar5 = *(int *)((int)param_1 + 0x70);
LAB_00310668:
      if (iVar5 == 0) {
        (**(code_003105E8 **)(*(int *)param_1 + 0x2ac))
                  ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2a8),0x1f);
      }
      return;
    }
    iVar5 = (int)lVar6;
    lVar6 = (s32)(iVar5 + 1);
    if (lVar2 == param_2) {
      func_003103DC__003105E8(param_1,(void *)param_2,lVar4,lVar6,lVar8);
      iVar5 = *(int *)((int)param_1 + 0x70);
      goto LAB_00310668;
    }
    iVar7 = (int)lVar8;
    lVar8 = (s32)(iVar7 + 4);
    piVar3 = (int *)((int)lVar4 + 4);
    lVar4 = (s32)(int)piVar3;
    if (lVar6 < 2) {
      lVar2 = (s32)*piVar3;
    }
    else {
      puVar1 = *(u32 **)((int)param_1 + 0x78);
      if ((puVar1 == (u32 *)0x0) || (*puVar1 <= iVar5 - 1U)) {
        lVar2 = 0;
      }
      else {
        lVar2 = (s32)*(int *)((int)puVar1 + iVar7 + 8);
      }
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_003105E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 354/354 seeds, cover 0.94 */
/* ghidra */
struct code_00310698 {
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
extern "C" s32 func_00310180__00310698(s32, s32) __asm__("func_00310180");
extern "C" void func_003101F4__00310698(void *, void *) __asm__("func_003101F4");
extern "C" void func_003103DC__00310698(void *, void *, s32, s32, s32) __asm__("func_003103DC");

extern "C" void func_00310698(void *param_1,void *param_2,s64 param_3) {
  u32 uVar1;
  u32 uVar2;
  bool bVar3;
  int *piVar4;
  u32 *puVar5;
  u32 *puVar6;
  void *pvVar7;
  int iVar8;
  u32 uVar9;
  s64 lVar10;
  u32 *puVar11;
  u32 *puVar12;
  s64 lVar13;
  int iVar14;
  
  pvVar7 = *(void **)((int)param_1 + 0x70);
LAB_003106c4:
  lVar13 = 0;
  if (pvVar7 == (void *)0x0) {
LAB_00310764:
    if (0 < param_3) {
      lVar13 = param_3;
      piVar4 = param_2;
      do {
        lVar10 = func_00310180__00310698((s64)(int)param_1,(s64)*piVar4);
        if (lVar10 == 0) {
          func_003101F4__00310698(param_1,(void *)*piVar4);
        }
        lVar13 = (s64)((int)lVar13 + -1);
        piVar4 = piVar4 + 1;
      } while (lVar13 != 0);
      if (((0 < param_3) && (uVar1 = *(u32 *)param_2, (*(u16 *)(uVar1 + 0x60) >> 3 & 1) != 0))
         && (uVar2 = *(u32 *)((int)param_1 + 0x70), uVar2 != uVar1)) {
        puVar5 = (u32 *)((int)param_1 + 0x70);
        iVar8 = 1;
        iVar14 = 0;
        while( true ) {
          puVar5 = puVar5 + 1;
          if (1 < iVar8) break;
          if (*puVar5 == uVar1) {
            puVar5 = (u32 *)((int)param_1 + iVar14 + 0x74);
            *(u32 *)((int)param_1 + 0x70) = *puVar5;
            *puVar5 = uVar2;
            return;
          }
          iVar8 = iVar8 + 1;
          iVar14 = iVar14 + 4;
        }
        puVar5 = *(u32 **)((int)param_1 + 0x78);
        if (puVar5 != (u32 *)0x0) {
          uVar9 = 0;
          if (*puVar5 != 0) {
            puVar12 = puVar5 + 1;
            puVar6 = puVar12;
            do {
              uVar9 = uVar9 + 1;
              if (*puVar6 == uVar1) {
                *(u32 *)((int)param_1 + 0x70) = *puVar6;
                *puVar12 = uVar2;
                return;
              }
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar9 < *puVar5);
          }
        }
      }
    }
    return;
  }
  puVar11 = (u32 *)((int)param_1 + 0x70);
  iVar14 = -8;
  do {
    iVar8 = (int)param_3 + -1;
    lVar10 = (s64)iVar8;
    if (-1 < lVar10) {
      piVar4 = (int *)(iVar8 * 4 + (int)param_2);
      do {
        lVar10 = (s64)((int)lVar10 + -1);
        if ((void *)*piVar4 == pvVar7) {
          bVar3 = true;
          goto LAB_003106fc;
        }
        piVar4 = piVar4 + -1;
      } while (-1 < lVar10);
    }
    bVar3 = false;
LAB_003106fc:
    iVar8 = (int)lVar13;
    lVar13 = (s64)(iVar8 + 1);
    if (!bVar3) break;
    puVar11 = puVar11 + 1;
    if (lVar13 < 2) {
      pvVar7 = (void *)*puVar11;
    }
    else {
      puVar5 = *(u32 **)((int)param_1 + 0x78);
      if ((puVar5 == (u32 *)0x0) || (*puVar5 <= iVar8 - 1U)) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = *(void **)((int)puVar5 + iVar14 + 8);
      }
    }
    iVar14 = iVar14 + 4;
    if (pvVar7 == (void *)0x0) goto LAB_00310764;
  } while( true );
  func_003103DC__00310698(param_1,pvVar7,lVar10,(s64)(int)puVar11,lVar13);
  pvVar7 = *(void **)((int)param_1 + 0x70);
  goto LAB_003106c4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_00310698);
#endif

extern "C" M2C_UNK func_003D89B8(s32);

extern "C" void func_0031087C(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10000000)) {
        func_003D89B8(M2C_FIELD(arg0, s32 *, 0x38));
    }
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0030B618__003108AC(int) __asm__("func_0030B618");

extern "C" u32 func_003108AC(int param_1)
{
  s32 lVar2;
  s32 uVar1;
  if (!(0 == (0x8000 & (*((u32 *) (4 + param_1))))))
  {
    lVar2 = func_0030B618__003108AC(param_1);
    if (!(lVar2 == 0))
    {
      uVar1 = func_003108AC(lVar2);
    }
    else
    {
      uVar1 = 0;
    }
  }
  else
  {
    uVar1 = *((u32 *) (0x70 + param_1));
  }
  return uVar1;
}

extern "C" M2C_UNK func_003103DC(void *, s32);
extern "C" s32 D_005E2710;

extern "C" void func_003108F0(void *arg0) {
    s32 temp_5;

    if (D_005E2710 != 0) {
loop_1:
        temp_5 = M2C_FIELD(arg0, s32 *, 0x70);
        if (temp_5 != 0) {
            func_003103DC(arg0, temp_5);
            goto loop_1;
        }
    }
}

/* m2c --context */
extern "C" s32 func_00310180__00310938(void *, s32) __asm__("func_00310180");
extern "C" void func_003101F4__00310938(void *, void *) __asm__("func_003101F4");
extern "C" void func_003108F0__00310938(void *) __asm__("func_003108F0");
extern "C" void func_00310938(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x10000000)) {
        func_003108F0__00310938(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
    if ((arg1 != 0) && (func_00310180__00310938(arg0, arg1) == 0)) {
        func_003101F4__00310938(arg0, (void *) arg1);
    }
}

extern "C" M2C_UNK func_003108F0__003109B4(void *) __asm__("func_003108F0");
extern "C" void func_003109B4(void *arg0)
{
  if ((*((s32 *) (((s8 *) arg0) + 4))) & 0x10000000)
  {
    func_003108F0__003109B4(arg0);
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) ((*((s32 *) (((s8 *) arg0) + 4))) & 0xEFFFFFFF);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 1.00 */
/* ghidra */
struct code__00310A04 {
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
extern "C" void func_00310698__00310A04(void *, void *, s32) __asm__("func_00310698");

extern "C" void func_00310A04(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_50 = *(int *)(_frame + 0x0);
  int (&aiStack_4c)[15] = *(int (*)[15])(_frame + 0x4);
  
  iStack_50 = 0;
  *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_1 + 4) | 0x10000000;
  iVar2 = *(int *)(param_2 + 0x70);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_2 + 0x70);
    iVar4 = 0;
    iVar5 = -8;
    do {
      piVar3 = piVar3 + 1;
      aiStack_4c[iStack_50] = iVar2;
      iStack_50 = iStack_50 + 1;
      if (iVar4 + 1 < 2) {
        iVar2 = *piVar3;
      }
      else {
        puVar1 = *(u32 **)(param_2 + 0x78);
        if ((puVar1 == (u32 *)0x0) || (*puVar1 <= iVar4 - 1U)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)((int)puVar1 + iVar5 + 8);
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar2 != 0);
  }
  func_00310698__00310A04(param_1,aiStack_4c,iStack_50);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_00310A04);
#endif

extern "C" void * func_0030B618__00310AC8(void *) __asm__("func_0030B618");
#define G func_0030B618__00310AC8
typedef f32 code_00310AC8(...);
extern "C" f32 func_00310AC8(void *param_1) {
int *p;
if ((*(u32 *)((int)param_1 + 4) & 0x8004) == 0 || (p = (int *)G(param_1)) == 0) return 0.0f; return (**(code_00310AC8 **)(*p + 0x364))((int)p + (int)*(short *)(*p + 0x360));
}
#undef G

/* m2c --context */
extern "C" void func_0030AD58__00310B18(void *) __asm__("func_0030AD58");
extern "C" void * func_0030B618__00310B18(void *) __asm__("func_0030B618");
extern "C" s32 *func_00310B18(void *arg0, void *arg1) {
    void **temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if ((M2C_FIELD(arg1, s32 *, 4) & 0x8004) && (temp_2 = func_0030B618__00310B18(arg1), (temp_2 != NULL))) {
        temp_2_2 = *temp_2;
        M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x36C)(arg0, (char *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x368));
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00310B18(arg1);
        }
        temp_2_3 = M2C_FIELD(arg1, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
        temp_2_4 = temp_2_3 + 0x30;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    }
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0030B618 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code__00310BC0(...);
extern "C" s32 func_0030B618__00310BC0(s32) __asm__("func_0030B618");
extern "C" s32 func_003D7158__00310BC0(s32, s32) __asm__("func_003D7158");
extern "C" void func_003D73B8__00310BC0(void *, s32) __asm__("func_003D73B8");

extern "C" void func_00310BC0(s32 param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  lVar5 = param_1;
  if (param_2 != 0) {
    lVar5 = param_2;
  }
  if ((*(u32 *)((int)param_1 + 4) & 0x8000) != 0) {
    lVar5 = func_0030B618__00310BC0(param_1);
  }
  if (lVar5 != 0) {
    piVar7 = (int *)lVar5;
    lVar6 = (**(code__00310BC0 **)(*piVar7 + 0x30c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x308));
    if (lVar6 == 0) {
      iVar4 = piVar7[0x1c];
    }
    else {
      iVar4 = piVar7[0x1c];
      if ((piVar7[1] & 0x2000000U) == 0) {
        if (iVar4 == 0) {
          return;
        }
        piVar8 = piVar7 + 0x1c;
        uVar1 = *(u32 *)(iVar4 + 4);
        iVar4 = -8;
        iVar9 = 0;
        while( true ) {
          func_003D73B8__00310BC0(uVar1,lVar5);
          piVar8 = piVar8 + 1;
          if (iVar9 + 1 < 2) {
            iVar3 = *piVar8;
          }
          else {
            puVar2 = (u32 *)piVar7[0x1e];
            if ((puVar2 == (u32 *)0x0) || (*puVar2 <= iVar9 - 1U)) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)((int)puVar2 + iVar4 + 8);
            }
          }
          if (iVar3 == 0) break;
          uVar1 = *(u32 *)(iVar3 + 4);
          iVar4 = iVar4 + 4;
          iVar9 = iVar9 + 1;
        }
        return;
      }
    }
    if (iVar4 != 0) {
      piVar8 = piVar7 + 0x1c;
      uVar1 = *(u32 *)(iVar4 + 4);
      iVar4 = -8;
      iVar9 = 0;
      while( true ) {
        func_003D7158__00310BC0(uVar1,lVar5);
        piVar8 = piVar8 + 1;
        if (iVar9 + 1 < 2) {
          iVar3 = *piVar8;
        }
        else {
          puVar2 = (u32 *)piVar7[0x1e];
          if ((puVar2 == (u32 *)0x0) || (*puVar2 <= iVar9 - 1U)) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)((int)puVar2 + iVar4 + 8);
          }
        }
        if (iVar3 == 0) break;
        uVar1 = *(u32 *)(iVar3 + 4);
        iVar4 = iVar4 + 4;
        iVar9 = iVar9 + 1;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_00310BC0);
#endif

struct Obj310 {
    s32 f0;
    u32 flags;
    char pad[0x11C - 8];
    s32 f11C;
    int test(u32 m) { return (flags & m) != 0; }
    void set(u32 m, int v) {
        if (v) {
            flags |= m;
        } else {
            flags &= ~m;
        }
    }
};
extern "C" Obj310 *func_0030B618__00310D24(Obj310 *) __asm__("func_0030B618");
extern "C" void func_0030EDE8__00310D24(Obj310 *, s32) __asm__("func_0030EDE8");
extern "C" void func_00310BC0__00310D24(Obj310 *, void *) __asm__("func_00310BC0");

extern "C" void func_00310D24(Obj310 *arg0, s32 arg1, s32 arg2) {
    Obj310 *o;

    if (arg0->test(0x200) != arg1) {
        arg0->set(0x200, arg1);
        if (!arg0->test(0x200)) {
            func_0030EDE8__00310D24(arg0, 1);
        }
        if (arg0->flags & 0x8000) {
            o = func_0030B618__00310D24(arg0);
            if (o != NULL) {
                if (arg2 == 0) {
                    func_00310BC0__00310D24(o, NULL);
                }
                o->f11C = (o->f11C & ~0x10) | 1;
            }
        } else {
            if (arg0->flags & 4) {
                arg0->f11C = (arg0->f11C & ~0x10) | 1;
            }
            func_00310BC0__00310D24(arg0, NULL);
        }
    }
}

/* m2c --context */
extern "C" void func_00310E04(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_16;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *, s32, s32), 0x7C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x78), arg1, 0);
    var_16 = M2C_FIELD(arg0, void **, 0x40);
    if (var_16 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_16, void **, 0);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)(var_16 + M2C_FIELD(temp_3, s16 *, 0xA0)) != 0) {
                temp_2_2 = M2C_FIELD(var_16, void **, 0);
                M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x304)(var_16 + M2C_FIELD(temp_2_2, s16 *, 0x300), arg1);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x44);
        } while (var_16 != NULL);
    }
}

/* m2c --context */
extern "C" void func_003FAB48__00310E90(void *, void *) __asm__("func_003FAB48");
extern "C" void func_00310E90(void *arg0) {
    s32 var_18;
    s32 var_19;
    u32 *temp_4;
    void **var_17;
    void *var_4;

    if (!(!(M2C_FIELD(arg0, s32 *, 4) & 0x8000))) {
        return;
    }
    var_4 = M2C_FIELD(arg0, void **, 0x70);
    var_18 = 0;
    if (var_4 != NULL) {
        var_19 = -8;
        var_17 = arg0 + 0x70;
        do {
            var_18 += 1;
            func_003FAB48__00310E90(var_4, arg0);
            var_19 += 4;
            var_17 += 1;
            if (var_18 < 2) {
                var_4 = *var_17;
            } else {
                temp_4 = M2C_FIELD(arg0, u32 **, 0x78);
                if ((temp_4 != NULL) && ((u32) (var_18 - 2) < (u32) *temp_4)) {
                    var_4 = M2C_FIELD(((char *)temp_4 + var_19), void **, 4);
                } else {
                    var_4 = NULL;
                }
            }
        } while (var_4 != NULL);
    }
}

extern "C" s32 func_00310F40(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x33C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x338)) != 0) {
        var_2 = M2C_FIELD(arg0, u8 *, 5) & 1;
    }
    return var_2;
}

/* m2c --context */
extern "C" s32 func_00310F94(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != 0) {
        s32 sm2_b = M2C_FIELD(arg0, s32 *, 4) & 0x4000;
        var_2 = sm2_b != 0;
    }
    return var_2;
}

extern "C" s32 func_00310FEC(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    var_2 = 0;
    if (M2C_FIELD(temp_3, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != NULL) {
        var_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            var_2 = ((s32) M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)), s32 *, 8) >> 4) & 1;
        }
    }
    return var_2;
}

extern "C" s32 func_00311068(void *arg0) {
    s32 temp_3_2;
    s32 var_17;
    void *temp_3;

    var_17 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != 0) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_3_2 & 0x4000) {
            var_17 = ({ s32 sm2_b = temp_3_2 & 0x80; sm2_b; }) != 0;
        }
    }
    return var_17;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
typedef s32 code__003110C8(...);

extern "C" s32 func_003110C8(int *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  s32 uVar2;
  s32 lVar3;

  if ((**(code__003110C8 **)(*param_1 + 0x1fc))((int)param_1 + (int)*(short *)(*param_1 + 0x1f8)) == 0) {
    return 0;
  }
  piVar1 = (int *)(**(code__003110C8 **)(*param_1 + 0x204))((int)param_1 + (int)*(short *)(*param_1 + 0x200));
  lVar3 = (**(code__003110C8 **)(*piVar1 + 0x14))((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),param_2,param_3,param_4);
  uVar2 = 1;
  if (({ s32 sm2_b = lVar3; sm2_b; }) == 0) {
    uVar2 = 0;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_003110C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0031116C(void **arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 (*temp_7)(void *, s32, s32, M2C_UNK, f32);
    s32 var_2;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg0;
    if (!((M2C_FIELD(temp_3, s32 (**)(void *), 0x1FC)((char *)arg0 + M2C_FIELD(temp_3, s16 *, 0x1F8)) == 0) || (temp_3_2 = *arg0, temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x204)((char *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x200)), temp_3_3 = *temp_2, temp_7 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, s32, M2C_UNK, f32), 0x1C), var_2 = 1, (temp_7((char *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x18), arg1, arg2, temp_7, fparg0) == 0)))) {
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F508", func_0031116C);
#endif

extern "C" int func_00311210(void) {
    return 0;
}

extern "C" int func_00311218(void) {
    return 0;
}

extern "C" int func_00311220(void) {
    return 0;
}

extern "C" int func_00311228(void) {
    return 0;
}

/* m2c --context */
extern "C" void func_0030F1D0__00311230(s32, s32, s32, s32) __asm__("func_0030F1D0");
extern "C" void func_003100C4__00311230(void *) __asm__("func_003100C4");
extern "C" void func_00311230(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_5;
    u32 temp_2;

    func_003100C4__00311230(arg0);
    func_0030F1D0__00311230((s32) arg0, arg1, arg2, (s32) arg3);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x20) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

extern "C" M2C_UNK func_0030F674__003112D4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__003112D4 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_005E1B00__003112D4 __asm__("D_005E1B00");

extern "C" void func_003112D4(void) {
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0), 0);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 4), 1);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 8), 2);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0xC), 3);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x10), 4);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x14), 5);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x18), 6);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x1C), 7);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x20), 8);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x24), 9);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x28), 0xA);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x2C), 0xB);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x30), 0xC);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x34), 0xD);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x38), 0xE);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x3C), 0xF);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x40), 0x10);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x44), 0x11);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x48), 0x12);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x4C), 0x13);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x50), 0x14);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x54), 0x15);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x58), 0x16);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x5C), 0x17);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x60), 0x18);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x64), 0x19);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x68), 0x1A);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x6C), 0x1B);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x70), 0x1C);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x74), 0x1D);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x78), 0x1E);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x7C), 0x1F);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x80), 0x20);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x84), 0x21);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x88), 0x22);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x8C), 0x23);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x90), 0x24);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x94), 0x25);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x98), 0x26);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0x9C), 0x27);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0xA0), 0x28);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0xA4), 0x29);
    func_0030F674__003112D4(D_005E1AC0__003112D4, M2C_FIELD(&D_005E1B00__003112D4, s32 *, 0xA8), 0x2A);
}

/* m2c --context */
extern "C" M2C_UNK D_005E1B00__003115B4 __asm__("D_005E1B00");

extern "C" s32 func_003115B4(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005E1B00__003115B4 + ((arg1 & 0xFFFF) * 4)));
}

extern "C" M2C_UNK func_00457AB0__003115D0(void *, s32, M2C_UNK) __asm__("func_00457AB0");

extern "C" s32 func_003115D0(s32 arg0, s32 arg1) {
    func_00457AB0__003115D0(arg0, arg1 + 0x10, -1);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648A60);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648A80);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648A90);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B08);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B20);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B30);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B48);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B60);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B78);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648B90);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648BC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648BE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C00);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C20);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C40);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C60);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C78);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648C98);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648CB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648CC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648CF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D10);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D28);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D40);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D58);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D70);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648D88);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648E00);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648E40);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648E68);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648E88);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648EA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0030F508", D_00648EC8);
