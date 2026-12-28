#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 0.83 */
/* ghidra */
struct code__002F6288 {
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
extern "C" u32 D_00608940__002F6288 __asm__("D_00608940");
extern "C" u32 D_005E38E0__002F6288 __asm__("D_005E38E0");
extern "C" void func_003B2514__002F6288(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003B27A0__002F6288(s32, s32, s32) __asm__("func_003B27A0");
extern "C" void func_003BAB5C__002F6288(s32, s32) __asm__("func_003BAB5C");
extern "C" s32 func_003BB67C__002F6288(void *) __asm__("func_003BB67C");
extern "C" s32 func_003BB75C__002F6288(void *) __asm__("func_003BB75C");
extern "C" s32 func_003BDA7C__002F6288(s32) __asm__("func_003BDA7C");
extern "C" s32 func_004326F8__002F6288(s32, s32) __asm__("func_004326F8");

extern "C" u8 D_00647AC8__002F6288 __asm__("D_00647AC8");
extern "C" u8 D_00647B08__002F6288 __asm__("D_00647B08");
extern "C" u32 func_002F6288(int param_1,s32 param_2) {
  s32 lVar1;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x10);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x30);
  
  auStack_70[0] = 0xffffffff;
  if ((*(u16 *)((int)param_2 + 0x2e) & 4) == 0) {
    auStack_70[0] = func_003BDA7C__002F6288(param_2);
  }
  else {
    if ((*(char *)(param_1 + 0x18) == '\0') && (lVar1 = func_004326F8__002F6288(D_00608940__002F6288,9), lVar1 == 0))
    {
      func_003BAB5C__002F6288(((s32)&D_00647AC8__002F6288),param_2);
      return D_005E38E0__002F6288;
    }
    func_003B2514__002F6288(auStack_40,param_2);
    func_003B27A0__002F6288(auStack_60,param_1 + 0x18,auStack_40);
    auStack_70[0] = func_003BDA7C__002F6288(auStack_60);
    lVar1 = func_003BB75C__002F6288(auStack_70);
    if (lVar1 != 0) {
      func_003BB67C__002F6288(auStack_70);
    }
  }
  lVar1 = func_003BB75C__002F6288(auStack_70);
  if ((lVar1 == 0) && (lVar1 = func_004326F8__002F6288(D_00608940__002F6288,9), lVar1 == 0)) {
    func_003BAB5C__002F6288(((s32)&D_00647B08__002F6288),param_2);
  }
  return auStack_70[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6288);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 0.99 */
extern "C" M2C_UNK func_002F6028__002F63A4(void *) __asm__("func_002F6028");
extern "C" s32 func_003BAB84__002F63A4(void *) __asm__("func_003BAB84");
extern "C" s32 func_003BABC0__002F63A4(s32 *) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BB9F8__002F63A4(s32, s32) __asm__("func_003BB9F8");
extern "C" M2C_UNK func_003BBF94__002F63A4(s32, s32) __asm__("func_003BBF94");
extern "C" M2C_UNK func_003BC37C__002F63A4(s32, f32) __asm__("func_003BC37C");
extern "C" M2C_UNK func_003BC4EC__002F63A4(s32, f32) __asm__("func_003BC4EC");
extern "C" M2C_UNK func_003BC550__002F63A4(s32, f32) __asm__("func_003BC550");
extern "C" M2C_UNK func_003BC614__002F63A4(s32, f32) __asm__("func_003BC614");
extern "C" M2C_UNK func_003BC6D8__002F63A4(s32, f32) __asm__("func_003BC6D8");
extern "C" s32 func_003BDA7C__002F63A4(s32) __asm__("func_003BDA7C");
extern "C" M2C_UNK func_00446A60__002F63A4(M2C_UNK *, s32 *) __asm__("func_00446A60");
extern "C" M2C_UNK func_00457A7C__002F63A4(M2C_UNK *) __asm__("func_00457A7C");
extern "C" M2C_UNK func_00457DD0__002F63A4(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_005E10F0__002F63A4 __asm__("D_005E10F0");

extern "C" void func_002F63A4(void *arg0, s32 arg1, s32 *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    s32 (&sp)[3] = *(s32 (*)[3])(_sm2f + 0x0);
    M2C_UNK &spC = *(M2C_UNK *)(_sm2f + 0xC);
    M2C_UNK &sp18 = *(M2C_UNK *)(_sm2f + 0x18);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 temp_16;
    s32 var_2;

    sp40 = arg1;
    func_00457A7C__002F63A4(sp);
    func_00457A7C__002F63A4(&spC);
    func_00457A7C__002F63A4(&sp18);
    func_00446A60__002F63A4(sp, arg2);
    if (func_003BABC0__002F63A4(&sp40) != 0) {
        temp_16 = func_003BABC0__002F63A4(&sp40);
        func_003BBF94__002F63A4(temp_16, func_003BDA7C__002F63A4(*arg2));
        func_003BC4EC__002F63A4(func_003BABC0__002F63A4(&sp40), fparg0);
        func_003BC37C__002F63A4(func_003BABC0__002F63A4(&sp40), fparg1);
        func_003BC6D8__002F63A4(func_003BABC0__002F63A4(&sp40), fparg2);
        func_003BC550__002F63A4(func_003BABC0__002F63A4(&sp40), fparg3);
        func_003BC614__002F63A4(func_003BABC0__002F63A4(&sp40), fparg4);
        func_002F6028__002F63A4(arg0);
        func_003BB9F8__002F63A4(func_003BAB84__002F63A4(arg0 + 0x38), sp40);
        var_2 = 0;
        if (arg0 != NULL) {
            var_2 = M2C_FIELD(arg0, s32 *, 0x14) == (s32) &D_005E10F0__002F63A4;
        }
        if (var_2 == 0) {
            if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 4) != NULL) {
                M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 4), void **, 0xC) = arg0;
                sp30 = arg0;
                M2C_FIELD(arg0, void **, 0xC) = NULL;
                M2C_FIELD(arg0, void **, 0x10) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 4);
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 4) = arg0;
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) &D_005E10F0__002F63A4;
            } else {
                M2C_FIELD(arg0, void **, 0x10) = NULL;
                M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 0);
                if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 0) != NULL) {
                    M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 0), void **, 0x10) = arg0;
                }
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 0) = arg0;
                if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
                    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), void **, 4) = arg0;
                }
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) &D_005E10F0__002F63A4;
                sp30 = arg0;
            }
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), s32 *, 8) = (s32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E10F0__002F63A4; sm2_s; }), s32 *, 8) + 1);
        }
    }
    func_00457DD0__002F63A4(&sp18, 2);
    func_00457DD0__002F63A4(&spC, 2);
    func_00457DD0__002F63A4(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F63A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.90 */
/* ghidra */
struct code_002F65B8 {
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
extern "C" float D_00647B24__002F65B8 __asm__("D_00647B24");
extern "C" s32 func_002F6288__002F65B8(void *, void *) __asm__("func_002F6288");
extern "C" void func_003994F4__002F65B8(void *, void *, s32) __asm__("func_003994F4");
extern "C" void * func_003BABC0__002F65B8(void *) __asm__("func_003BABC0");
extern "C" void func_003BBF94__002F65B8(void *, s32) __asm__("func_003BBF94");
extern "C" void func_003BC37C__002F65B8(void *, f32) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__002F65B8(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__002F65B8(void *, f32) __asm__("func_003BC550");
extern "C" void func_003BC614__002F65B8(void *, f32) __asm__("func_003BC614");
extern "C" void func_003BC6D8__002F65B8(void *, f32) __asm__("func_003BC6D8");
extern "C" void func_003BC7E8__002F65B8(void *, f32) __asm__("func_003BC7E8");

extern "C" void func_002F65B8(s32 param_1,s32 param_2,void *param_3,float param_4,float param_5,float param_6 ,float param_7,float param_8) {
  void *pvVar1;
  s32 lVar2;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[4] = *(int (*)[4])(_frame + 0x0);
  float &fStack_70 = *(float *)(_frame + 0x10);
  float &fStack_6c = *(float *)(_frame + 0x14);
  float &fStack_68 = *(float *)(_frame + 0x18);
  float &fStack_64 = *(float *)(_frame + 0x1C);
  float &fStack_60 = *(float *)(_frame + 0x20);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x30);
  
  auStack_50[0] = (u32)param_2;
  if (param_3 != (void *)0x0) {
    pvVar1 = func_003BABC0__002F65B8(auStack_50);
    if (pvVar1 != (void *)0x0) {
      lVar2 = func_002F6288__002F65B8((void *)param_1,param_3);
      aiStack_80[0] = (int)lVar2;
      func_003994F4__002F65B8(param_3,&fStack_70,(s32)(int)aiStack_80);
      pvVar1 = func_003BABC0__002F65B8(auStack_50);
      func_003BBF94__002F65B8(pvVar1,(s32)aiStack_80[0]);
      if (param_4 < 0.0f) {
        param_4 = D_00647B24__002F65B8;
      }
      pvVar1 = func_003BABC0__002F65B8(auStack_50);
      func_003BC4EC__002F65B8(pvVar1,fStack_6c * param_4);
      if (param_5 < 0.0f) {
        param_5 = D_00647B24__002F65B8;
      }
      pvVar1 = func_003BABC0__002F65B8(auStack_50);
      func_003BC37C__002F65B8(pvVar1,fStack_70 * param_5);
      if (param_6 < 0.0f) {
        param_6 = D_00647B24__002F65B8;
      }
      pvVar1 = func_003BABC0__002F65B8(auStack_50);
      func_003BC6D8__002F65B8(pvVar1,fStack_60 * param_6);
      if (0.0f <= fStack_68) {
        pvVar1 = func_003BABC0__002F65B8(auStack_50);
        func_003BC550__002F65B8(pvVar1,fStack_68);
      }
      if (0.0f <= param_7) {
        pvVar1 = func_003BABC0__002F65B8(auStack_50);
        func_003BC550__002F65B8(pvVar1,param_7);
      }
      if (0.0f <= fStack_64) {
        pvVar1 = func_003BABC0__002F65B8(auStack_50);
        func_003BC614__002F65B8(pvVar1,fStack_64);
      }
      if (0.0f <= param_8) {
        pvVar1 = func_003BABC0__002F65B8(auStack_50);
        func_003BC614__002F65B8(pvVar1,param_8);
      }
      pvVar1 = func_003BABC0__002F65B8(auStack_50);
      func_003BC7E8__002F65B8(pvVar1,*(float *)((int)param_3 + 0x24));
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F65B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 0.92 */
/* ghidra */
struct code__002F67B8 {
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
extern "C" float D_00647B28__002F67B8 __asm__("D_00647B28");
extern "C" int D_005E10F4__002F67B8 __asm__("D_005E10F4");
extern "C" u32 D_005E10F0__002F67B8 __asm__("D_005E10F0");
extern "C" int D_005E10F8__002F67B8 __asm__("D_005E10F8");
extern "C" s32 func_002F6028__002F67B8(int) __asm__("func_002F6028");
extern "C" s32 func_002F6288__002F67B8(int, s32) __asm__("func_002F6288");
extern "C" void func_002F7414__002F67B8(s32, int) __asm__("func_002F7414");
extern "C" void func_003994F4__002F67B8(int, float *, s32) __asm__("func_003994F4");
extern "C" int func_003BAB84__002F67B8(u32 *) __asm__("func_003BAB84");
extern "C" int func_003BABC0__002F67B8(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BB9F8__002F67B8(int *, int) __asm__("func_003BB9F8");
extern "C" void func_003BBF94__002F67B8(int, u32) __asm__("func_003BBF94");
extern "C" void func_003BC37C__002F67B8(float, int) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__002F67B8(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__002F67B8(float, int) __asm__("func_003BC550");
extern "C" void func_003BC614__002F67B8(float, int) __asm__("func_003BC614");
extern "C" void func_003BC6D8__002F67B8(float, int) __asm__("func_003BC6D8");
extern "C" void func_003BC7E8__002F67B8(void *, f32) __asm__("func_003BC7E8");

extern "C" void func_002F67B8(float param_1,float param_2,float param_3,float param_4,float param_5, s32 param_6,u32 param_7,s32 param_8) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x0);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_74 = *(float *)(_frame + 0x1C);
  float &fStack_70 = *(float *)(_frame + 0x20);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x40);
  
  if (param_8 != 0) {
    auStack_50[0] = param_7;
    lVar4 = func_003BABC0__002F67B8(auStack_50);
    if (lVar4 != 0) {
      auStack_90[0] = func_002F6288__002F67B8(param_6,param_8);
      func_003994F4__002F67B8(param_8,&fStack_80,auStack_90);
      uVar5 = func_003BABC0__002F67B8(auStack_50);
      func_003BBF94__002F67B8(uVar5,auStack_90[0]);
      if (param_1 < 0.0f) {
        param_1 = D_00647B28__002F67B8;
      }
      pvVar3 = (void *)func_003BABC0__002F67B8(auStack_50);
      func_003BC4EC__002F67B8(pvVar3,fStack_7c * param_1);
      if (param_2 < 0.0f) {
        param_2 = D_00647B28__002F67B8;
      }
      uVar5 = func_003BABC0__002F67B8(auStack_50);
      func_003BC37C__002F67B8(fStack_80 * param_2,uVar5);
      if (param_3 < 0.0f) {
        param_3 = D_00647B28__002F67B8;
      }
      uVar5 = func_003BABC0__002F67B8(auStack_50);
      func_003BC6D8__002F67B8(fStack_70 * param_3,uVar5);
      if (0.0f <= fStack_78) {
        uVar5 = func_003BABC0__002F67B8(auStack_50);
        func_003BC550__002F67B8(fStack_78,uVar5);
      }
      if (0.0f <= param_4) {
        uVar5 = func_003BABC0__002F67B8(auStack_50);
        func_003BC550__002F67B8(param_4,uVar5);
      }
      if (0.0f <= fStack_74) {
        uVar5 = func_003BABC0__002F67B8(auStack_50);
        func_003BC614__002F67B8(fStack_74,uVar5);
      }
      if (0.0f <= param_5) {
        uVar5 = func_003BABC0__002F67B8(auStack_50);
        func_003BC614__002F67B8(param_5,uVar5);
      }
      pvVar3 = (void *)func_003BABC0__002F67B8(auStack_50);
      func_003BC7E8__002F67B8(pvVar3,*(float *)((int)param_8 + 0x24));
      func_002F6028__002F67B8(param_6);
      iVar6 = (int)param_6;
      uVar5 = func_003BAB84__002F67B8(iVar6 + 0x38);
      func_003BB9F8__002F67B8(uVar5,auStack_50[0]);
      if ((*(u16 *)((int)param_8 + 0x2e) & 2) != 0) {
        func_002F7414__002F67B8(param_6,auStack_50[0]);
      }
      iVar2 = D_005E10F0__002F67B8;
      bVar1 = false;
      if (param_6 != 0) {
        bVar1 = *(u32 **)(iVar6 + 0x14) == &D_005E10F0__002F67B8;
      }
      if (!bVar1) {
        if (D_005E10F4__002F67B8 == 0) {
          *(u32 *)(iVar6 + 0x10) = 0;
          *(int *)(iVar6 + 0xc) = iVar2;
          if (D_005E10F0__002F67B8 != 0) {
            *(int *)(D_005E10F0__002F67B8 + 0x10) = iVar6;
          }
          if (*(int *)(iVar6 + 0xc) == 0) {
            D_005E10F4__002F67B8 = iVar6;
          }
          D_005E10F0__002F67B8 = iVar6;
          *(int **)(iVar6 + 0x14) = &D_005E10F0__002F67B8;
        }
        else {
          *(int *)(D_005E10F4__002F67B8 + 0xc) = iVar6;
          *(u32 *)(iVar6 + 0xc) = 0;
          *(int *)(iVar6 + 0x10) = D_005E10F4__002F67B8;
          D_005E10F4__002F67B8 = iVar6;
          *(int **)(iVar6 + 0x14) = &D_005E10F0__002F67B8;
        }
        D_005E10F8__002F67B8 = D_005E10F8__002F67B8 + 1;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F67B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 0.92 */
/* ghidra */
struct code__002F6A78 {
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
extern "C" float D_00647B2C__002F6A78 __asm__("D_00647B2C");
extern "C" int D_005E10F4__002F6A78 __asm__("D_005E10F4");
extern "C" u32 D_005E10F0__002F6A78 __asm__("D_005E10F0");
extern "C" int D_005E10F8__002F6A78 __asm__("D_005E10F8");
extern "C" s32 func_002F6028__002F6A78(int) __asm__("func_002F6028");
extern "C" s32 func_002F6288__002F6A78(int, s32) __asm__("func_002F6288");
extern "C" void func_002F7414__002F6A78(s32, int) __asm__("func_002F7414");
extern "C" void func_003994F4__002F6A78(int, float *, s32) __asm__("func_003994F4");
extern "C" int func_003BAB84__002F6A78(u32 *) __asm__("func_003BAB84");
extern "C" int func_003BABC0__002F6A78(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BB9F8__002F6A78(int *, int) __asm__("func_003BB9F8");
extern "C" void func_003BBF94__002F6A78(int, u32) __asm__("func_003BBF94");
extern "C" void func_003BC37C__002F6A78(float, int) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__002F6A78(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__002F6A78(float, int) __asm__("func_003BC550");
extern "C" void func_003BC614__002F6A78(float, int) __asm__("func_003BC614");
extern "C" void func_003BC6D8__002F6A78(float, int) __asm__("func_003BC6D8");
extern "C" void func_003BC7E8__002F6A78(void *, f32) __asm__("func_003BC7E8");

extern "C" void func_002F6A78(float param_1,float param_2,float param_3,float param_4,float param_5, s32 param_6,u32 param_7,s32 param_8) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x0);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_74 = *(float *)(_frame + 0x1C);
  float &fStack_70 = *(float *)(_frame + 0x20);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x40);
  
  if (param_8 != 0) {
    auStack_50[0] = param_7;
    lVar4 = func_003BABC0__002F6A78(auStack_50);
    if (lVar4 != 0) {
      auStack_90[0] = func_002F6288__002F6A78(param_6,param_8);
      func_003994F4__002F6A78(param_8,&fStack_80,auStack_90);
      uVar5 = func_003BABC0__002F6A78(auStack_50);
      func_003BBF94__002F6A78(uVar5,auStack_90[0]);
      if (param_1 < 0.0f) {
        param_1 = D_00647B2C__002F6A78;
      }
      pvVar3 = (void *)func_003BABC0__002F6A78(auStack_50);
      func_003BC4EC__002F6A78(pvVar3,fStack_7c * param_1);
      if (param_2 < 0.0f) {
        param_2 = D_00647B2C__002F6A78;
      }
      uVar5 = func_003BABC0__002F6A78(auStack_50);
      func_003BC37C__002F6A78(fStack_80 * param_2,uVar5);
      if (param_3 < 0.0f) {
        param_3 = D_00647B2C__002F6A78;
      }
      uVar5 = func_003BABC0__002F6A78(auStack_50);
      func_003BC6D8__002F6A78(fStack_70 * param_3,uVar5);
      if (0.0f <= fStack_78) {
        uVar5 = func_003BABC0__002F6A78(auStack_50);
        func_003BC550__002F6A78(fStack_78,uVar5);
      }
      if (0.0f <= param_4) {
        uVar5 = func_003BABC0__002F6A78(auStack_50);
        func_003BC550__002F6A78(param_4,uVar5);
      }
      if (0.0f <= fStack_74) {
        uVar5 = func_003BABC0__002F6A78(auStack_50);
        func_003BC614__002F6A78(fStack_74,uVar5);
      }
      if (0.0f <= param_5) {
        uVar5 = func_003BABC0__002F6A78(auStack_50);
        func_003BC614__002F6A78(param_5,uVar5);
      }
      pvVar3 = (void *)func_003BABC0__002F6A78(auStack_50);
      func_003BC7E8__002F6A78(pvVar3,*(float *)((int)param_8 + 0x24));
      func_002F6028__002F6A78(param_6);
      iVar6 = (int)param_6;
      uVar5 = func_003BAB84__002F6A78(iVar6 + 0x38);
      func_003BB9F8__002F6A78(uVar5,auStack_50[0]);
      if ((*(u16 *)((int)param_8 + 0x2e) & 2) != 0) {
        func_002F7414__002F6A78(param_6,auStack_50[0]);
      }
      iVar2 = D_005E10F0__002F6A78;
      bVar1 = false;
      if (param_6 != 0) {
        bVar1 = *(u32 **)(iVar6 + 0x14) == &D_005E10F0__002F6A78;
      }
      if (!bVar1) {
        if (D_005E10F4__002F6A78 == 0) {
          *(u32 *)(iVar6 + 0x10) = 0;
          *(int *)(iVar6 + 0xc) = iVar2;
          if (D_005E10F0__002F6A78 != 0) {
            *(int *)(D_005E10F0__002F6A78 + 0x10) = iVar6;
          }
          if (*(int *)(iVar6 + 0xc) == 0) {
            D_005E10F4__002F6A78 = iVar6;
          }
          D_005E10F0__002F6A78 = iVar6;
          *(int **)(iVar6 + 0x14) = &D_005E10F0__002F6A78;
        }
        else {
          *(int *)(D_005E10F4__002F6A78 + 0xc) = iVar6;
          *(u32 *)(iVar6 + 0xc) = 0;
          *(int *)(iVar6 + 0x10) = D_005E10F4__002F6A78;
          D_005E10F4__002F6A78 = iVar6;
          *(int **)(iVar6 + 0x14) = &D_005E10F0__002F6A78;
        }
        D_005E10F8__002F6A78 = D_005E10F8__002F6A78 + 1;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6A78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002F6D38(...);
extern "C" void func_002F63A4__002F6D38(void *, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F63A4");
extern "C" s32 func_003BABC0__002F6D38(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F6D38(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD80C__002F6D38(s32) __asm__("func_003BD80C");

extern "C" s32 func_002F6D38(s32 param_1,s32 param_2,float param_3,float param_4,float param_5,float param_6 ,float param_7) {
  s32 lVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  lVar1 = func_003BD80C__002F6D38(0x14);
  aiStack_40[0] = (int)lVar1;
  func_002F63A4__002F6D38((void *)param_1,lVar1,(void *)param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = func_003BABC0__002F6D38(aiStack_40);
  if (lVar1 != 0) {
    lVar1 = func_003BABC0__002F6D38(aiStack_40);
    func_003BC164__002F6D38((void *)lVar1);
  }
  return (s32)aiStack_40[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6D38);
#endif

#ifdef NON_MATCHING
/* eq 230/230 (1.00), arm 24/24 (0.69) */
extern "C" s32 func_00399968__002F6DF4(s32) __asm__("func_00399968");
extern "C" s32 func_003BD80C__002F6DF4(s32) __asm__("func_003BD80C");
extern "C" void func_002F67B8__002F6DF4(s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F67B8");
extern "C" s32 func_003BABC0__002F6DF4(s32*) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F6DF4(s32) __asm__("func_003BC164");

extern "C" s32 func_002F6DF4(s32 a0, u64* key, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    s32 map = *(s32*)(a0 + 0x3C);
    s32 res = 0;
    if (map != 0) {
        s32 tree = *(s32*)(map + 0x10);
        s32 end = *(s32*)(tree + 4);
        s32 cur = *(s32*)(end + 4);
        while (cur != 0) {
            s32 lt = 0;
            u64* node_key = (u64*)(cur + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = node_key[i];
                u64 b = key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                cur = *(s32*)(cur + 0xC);
            } else {
                end = cur;
                cur = *(s32*)(cur + 8);
            }
        }
        s32 head = *(s32*)(tree + 4);
        if (end != head) {
            s32 lt = 0;
            u64* node_key = (u64*)(end + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = key[i];
                u64 b = node_key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                end = head;
            }
        }
        s32 head2 = *(s32*)(*(s32*)(map + 0x10) + 4);
        if (end != head2) {
            res = func_00399968__002F6DF4(*(s32*)(end + 0x30));
        }
    }
    if (res == 0) {
        return 0;
    }
    s32 h = func_003BD80C__002F6DF4(0x18);
    func_002F67B8__002F6DF4(a0, h, res, f0, f1, f2, f3, f4);
    if (func_003BABC0__002F6DF4(&h) != 0) {
        func_003BC164__002F6DF4(func_003BABC0__002F6DF4(&h));
    }
    return h;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6DF4);
#endif

#ifdef NON_MATCHING
/* eq 230/230 (1.00), arm 24/24 (0.69) */
extern "C" s32 func_00399968__002F6FB4(s32) __asm__("func_00399968");
extern "C" s32 func_003BD80C__002F6FB4(s32) __asm__("func_003BD80C");
extern "C" void func_002F65B8__002F6FB4(s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F65B8");
extern "C" s32 func_003BABC0__002F6FB4(s32*) __asm__("func_003BABC0");
extern "C" void func_003BC1F0__002F6FB4(s32, s32) __asm__("func_003BC1F0");

extern "C" s32 func_002F6FB4(s32 a0, u64* key, s32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    s32 map = *(s32*)(a0 + 0x3C);
    s32 res = 0;
    if (map != 0) {
        s32 tree = *(s32*)(map + 0x10);
        s32 end = *(s32*)(tree + 4);
        s32 cur = *(s32*)(end + 4);
        while (cur != 0) {
            s32 lt = 0;
            u64* node_key = (u64*)(cur + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = node_key[i];
                u64 b = key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                cur = *(s32*)(cur + 0xC);
            } else {
                end = cur;
                cur = *(s32*)(cur + 8);
            }
        }
        s32 head = *(s32*)(tree + 4);
        if (end != head) {
            s32 lt = 0;
            u64* node_key = (u64*)(end + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = key[i];
                u64 b = node_key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                end = head;
            }
        }
        s32 head2 = *(s32*)(*(s32*)(map + 0x10) + 4);
        if (end != head2) {
            res = func_00399968__002F6FB4(*(s32*)(end + 0x30));
        }
    }
    if (res == 0) {
        return 0;
    }
    s32 h = func_003BD80C__002F6FB4(0x19);
    func_002F65B8__002F6FB4(a0, h, res, f0, f1, f2, f3, f4);
    if (func_003BABC0__002F6FB4(&h) != 0) {
        func_003BC1F0__002F6FB4(func_003BABC0__002F6FB4(&h), a2);
    }
    return h;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6FB4);
#endif

#ifdef NON_MATCHING
/* eq 230/230 (1.00), arm 24/24 (0.68) */
extern "C" s32 func_00399B54__002F7184(s32, s32) __asm__("func_00399B54");
extern "C" s32 func_003BD80C__002F7184(s32) __asm__("func_003BD80C");
extern "C" void func_002F6A78__002F7184(s32, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6A78");
extern "C" s32 func_003BABC0__002F7184(s32*) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F7184(s32) __asm__("func_003BC164");

extern "C" s32 func_002F7184(s32 a0, u64* key, s32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    s32 map = *(s32*)(a0 + 0x3C);
    s32 res = 0;
    if (map != 0) {
        s32 tree = *(s32*)(map + 0x10);
        s32 end = *(s32*)(tree + 4);
        s32 cur = *(s32*)(end + 4);
        while (cur != 0) {
            s32 lt = 0;
            u64* node_key = (u64*)(cur + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = node_key[i];
                u64 b = key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                cur = *(s32*)(cur + 0xC);
            } else {
                end = cur;
                cur = *(s32*)(cur + 8);
            }
        }
        s32 head = *(s32*)(tree + 4);
        if (end != head) {
            s32 lt = 0;
            u64* node_key = (u64*)(end + 0x10);
            for (s32 i = 0; i < 4; i++) {
                u64 a = key[i];
                u64 b = node_key[i];
                if (a != b) {
                    lt = (a < b) ? 1 : 0;
                    break;
                }
            }
            if (lt != 0) {
                end = head;
            }
        }
        s32 head2 = *(s32*)(*(s32*)(map + 0x10) + 4);
        if (end != head2) {
            res = func_00399B54__002F7184(*(s32*)(end + 0x30), a2);
        }
    }
    if (res == 0) {
        return 0;
    }
    s32 h = func_003BD80C__002F7184(0x1A);
    func_002F6A78__002F7184(a0, h, res, a2, f0, f1, f2, f3, f4);
    if (func_003BABC0__002F7184(&h) != 0) {
        func_003BC164__002F7184(func_003BABC0__002F7184(&h));
    }
    return h;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7184);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002F7358(...);
extern "C" void func_002F67B8__002F7358(void *, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F67B8");
extern "C" s32 func_003BABC0__002F7358(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F7358(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD80C__002F7358(s32) __asm__("func_003BD80C");

extern "C" s32 func_002F7358(s32 param_1,s32 param_2,float param_3,float param_4,float param_5,float param_6 ,float param_7) {
  s32 lVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  lVar1 = func_003BD80C__002F7358(0x1a);
  aiStack_40[0] = (int)lVar1;
  func_002F67B8__002F7358((void *)param_1,lVar1,(void *)param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = func_003BABC0__002F7358(aiStack_40);
  if (lVar1 != 0) {
    lVar1 = func_003BABC0__002F7358(aiStack_40);
    func_003BC164__002F7358((void *)lVar1);
  }
  return (s32)aiStack_40[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7358);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.32 */
/* ghidra */
struct code__002F7414 {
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
extern "C" int D_005E10F4__002F7414 __asm__("D_005E10F4");
extern "C" u32 D_005E10F0__002F7414 __asm__("D_005E10F0");
extern "C" int D_005E10F8__002F7414 __asm__("D_005E10F8");
extern "C" void func_001395AC__002F7414(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__002F7414(int) __asm__("func_00139810");
extern "C" int func_003BABC0__002F7414(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__002F7414(u32 *) __asm__("func_003BC34C");
extern "C" s32 func_003C7EA0__002F7414(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__002F7414(s32) __asm__("func_003C7EF0");

extern "C" void func_002F7414(s32 param_1,int param_2) {
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  int *piVar6;
  int *piVar7;
  s32 lVar8;
  s32 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x10);
  int &iStack_5c = *(int *)(_frame + 0x14);
  int &iStack_58 = *(int *)(_frame + 0x18);
  int &iStack_54 = *(int *)(_frame + 0x1C);
  
  iVar12 = (int)param_1;
  if (0 < *(int *)(iVar12 + 0x54)) {
    piVar11 = *(int **)(iVar12 + 0x58);
    iStack_5c = param_2;
    if (*(int *)(iVar12 + 0x54) <= piVar11[1] - *piVar11 >> 2) {
      do {
        piVar1 = (int *)*piVar11;
        if (piVar1 == (int *)piVar11[1]) {
          piVar11 = *(int **)(iVar12 + 0x58);
        }
        else {
          piVar11 = piVar1 + 1;
          iStack_60 = *piVar1;
          while( true ) {
            iVar4 = *(int *)(iVar12 + 0x58);
            piVar3 = *(int **)(iVar4 + 4);
            if (piVar11 != piVar3) {
              iVar10 = (int)piVar3 - (int)piVar11 >> 2;
              piVar3 = piVar1;
              piVar6 = piVar11;
              for (; 0 < iVar10; iVar10 = iVar10 + -1) {
                *piVar3 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar3 = piVar3 + 1;
              }
              piVar3 = *(int **)(iVar4 + 4);
            }
            *(int **)(iVar4 + 4) = piVar3 + -1;
            lVar8 = func_003BABC0__002F7414(&iStack_60);
            if (lVar8 == 0) {
              iVar4 = *(int *)(iVar12 + 0x58);
            }
            else {
              if (iStack_60 != iStack_5c) {
                uVar9 = func_003BABC0__002F7414(&iStack_60);
                func_003BC34C__002F7414(uVar9);
                piVar11 = *(int **)(iVar12 + 0x58);
                goto LAB_002f7528;
              }
              iVar4 = *(int *)(iVar12 + 0x58);
            }
            if (piVar1 == *(int **)(iVar4 + 4)) break;
            iStack_60 = *piVar1;
          }
          piVar11 = *(int **)(iVar12 + 0x58);
        }
LAB_002f7528:;
      } while (*(int *)(iVar12 + 0x54) <= piVar11[1] - *piVar11 >> 2);
    }
    piVar1 = (int *)piVar11[1];
    if (piVar1 == (int *)piVar11[3]) {
      iStack_54 = 1;
      iStack_58 = (int)piVar1 - *piVar11 >> 2;
      piVar3 = &iStack_54;
      if (iStack_58 != 0) {
        piVar3 = &iStack_58;
      }
      uVar5 = (iStack_58 + *piVar3) * 4;
      if (iStack_58 + *piVar3 == 0) {
        piVar6 = (int *)0x0;
        uVar5 = 0;
        piVar3 = (int *)*piVar11;
        piVar7 = piVar6;
      }
      else if (uVar5 < 0x81) {
        piVar6 = (int *)func_00139810__002F7414(uVar5);
        piVar3 = (int *)*piVar11;
        piVar7 = piVar6;
      }
      else {
        piVar6 = (int *)func_003C7EA0__002F7414(uVar5);
        piVar3 = (int *)*piVar11;
        piVar7 = piVar6;
      }
      for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
        if (piVar6 != (int *)0x0) {
          *piVar6 = *piVar3;
        }
        piVar6 = piVar6 + 1;
      }
      iVar4 = iStack_54;
      if (iStack_54 == 1) {
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x4;
        }
        else {
          *piVar6 = iStack_5c;
          piVar6 = piVar6 + 1;
        }
      }
      else {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          if (piVar6 != (int *)0x0) {
            *piVar6 = iStack_5c;
          }
          piVar6 = piVar6 + 1;
        }
      }
      iVar4 = *piVar11;
      for (iVar10 = iVar4; iVar10 != piVar11[1]; iVar10 = iVar10 + 4) {
      }
      if (iVar4 != 0) {
        u32 size = (piVar11[3] - iVar4 >> 2) << 2;
        if (size < 0x81) {
          func_001395AC__002F7414((void *)iVar4, size);
        }
        else {
          func_003C7EF0__002F7414(iVar4);
        }
      }
      *piVar11 = (int)piVar7;
      piVar11[3] = uVar5 + (int)piVar7;
      piVar11[1] = (int)piVar6;
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = iStack_5c;
      }
      piVar11[1] = piVar11[1] + 4;
    }
    iVar4 = D_005E10F0__002F7414;
    bVar2 = false;
    if (param_1 != 0) {
      bVar2 = *(u32 **)(iVar12 + 0x14) == &D_005E10F0__002F7414;
    }
    if (!bVar2) {
      if (D_005E10F4__002F7414 == 0) {
        *(u32 *)(iVar12 + 0x10) = 0;
        *(int *)(iVar12 + 0xc) = iVar4;
        if (D_005E10F0__002F7414 != 0) {
          *(int *)(D_005E10F0__002F7414 + 0x10) = iVar12;
        }
        if (*(int *)(iVar12 + 0xc) == 0) {
          D_005E10F4__002F7414 = iVar12;
        }
        D_005E10F0__002F7414 = iVar12;
        *(int **)(iVar12 + 0x14) = &D_005E10F0__002F7414;
      }
      else {
        *(int *)(D_005E10F4__002F7414 + 0xc) = iVar12;
        *(int *)(iVar12 + 0x10) = D_005E10F4__002F7414;
        *(u32 *)(iVar12 + 0xc) = 0;
        D_005E10F4__002F7414 = iVar12;
        *(int **)(iVar12 + 0x14) = &D_005E10F0__002F7414;
      }
      D_005E10F8__002F7414 = D_005E10F8__002F7414 + 1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7414);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_003BABC0__002F7784(s32 *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__002F7784(void *) __asm__("func_003BC34C");
extern "C" void func_002F7784(s32 arg0, s32 arg1) {
    s32 t = arg1;
    void *r = func_003BABC0__002F7784(&t);
    if (r) func_003BC34C__002F7784(r);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7784);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002F6288", D_00647B2C);

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 1.00; arm 24/24 states, cover 0.70 (drafted by LLM) */
extern "C" s32 func_002F6028__002F77B4(void *) __asm__("func_002F6028");
extern "C" s32 func_002F6DF4__002F77B4(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__002F77B4(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003BABC0__002F77B4(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__002F77B4(void *) __asm__("func_003BC34C");
extern "C" u8 D_00647B38__002F77B4[] __asm__("D_00647B38");
extern "C" u8 D_00647B48__002F77B4[] __asm__("D_00647B48");
extern "C" f32 D_00647B54__002F77B4 __asm__("D_00647B54");

extern "C" void func_002F77B4(void *arg0, s32 index, s32 type, f32 value)
{
    u8 *self = (u8 *)arg0;
    u8 frame[0x40];
    u8 *data;
    u8 *entry;
    u8 *end;
    u8 *fallback;
    u8 *slot;
    void *handle;
    f32 def;
    s32 id;

    if (*(s32 *)(self + 0x3C) == 0)
        return;

    func_002F6028__002F77B4(self);

    if (type == -1)
        return;

    slot = self + ((u32)index << 2) + 0x5C;
    handle = func_003BABC0__002F77B4(slot);
    if (handle != 0)
        func_003BC34C__002F77B4(handle);

    data = *(u8 **)(self + 0x3C);
    fallback = 0;
    def = D_00647B54__002F77B4;
    entry = *(u8 **)(data + 0x14);

    for (;;) {
        *(u8 **)(frame + 0x00) = entry;
        data = *(u8 **)(self + 0x3C);
        end = *(u8 **)(data + 0x14);
        if (end != 0)
            end += *(u16 *)(data + 0x18) * 0x28;
        *(u8 **)(frame + 0x10) = end;
        entry = *(u8 **)(frame + 0x00);

        if (entry == end)
            break;

        if (*(s32 *)(entry + 0x24) == index) {
            id = *(s32 *)(entry + 0x20);
            if (id == 0)
                fallback = entry;
            if (id != type)
                break;

            *(s32 *)slot = func_002F6DF4__002F77B4(self, entry, value, def, def, def, def);
            return;
        }

        entry += 0x28;
    }

    if (fallback != 0) {
        def = D_00647B54__002F77B4;
        *(s32 *)slot = func_002F6DF4__002F77B4(self, fallback, value, def, def, def, def);
    } else if ((u32)index < 6) {
        func_003B2608__002F77B4(frame + 0x20, D_00647B38__002F77B4, 0x18);
        def = D_00647B54__002F77B4;
        *(s32 *)slot = func_002F6DF4__002F77B4(self, frame + 0x20, value, def, def, def, def);
    } else if (index == 6) {
        func_003B2608__002F77B4(frame + 0x10, D_00647B48__002F77B4, 0x18);
        def = D_00647B54__002F77B4;
        *(s32 *)(self + 0x74) = func_002F6DF4__002F77B4(self, frame + 0x10, value, def, def, def, def);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F77B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
typedef struct { u32 *begin, *end; } List_002F799C;
extern "C" void func_0030AD58__002F799C(void *) __asm__("func_0030AD58");
extern "C" void func_00302924__002F799C(f32 *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__002F799C(void *) __asm__("func_00302E54");
extern "C" void *func_003BAB84__002F799C(void *) __asm__("func_003BAB84");
extern "C" void *func_003BABC0__002F799C(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BBC58__002F799C(void *, f32 *) __asm__("func_003BBC58");
extern "C" void func_003BBC98__002F799C(void *, f32 *) __asm__("func_003BBC98");
extern "C" void func_003BBD80__002F799C(void *, f32) __asm__("func_003BBD80");
extern "C" s64 func_0059F300__002F799C(s64, s64) __asm__("func_0059F300");
extern "C" s64 func_0059F368__002F799C(s64, s64) __asm__("func_0059F368");
extern "C" s32 func_0059F890__002F799C(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__002F799C(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__002F799C(f32) __asm__("func_0059FDF0");
extern "C" f32 D_006852C8__002F799C[] __asm__("D_006852C8");
extern "C" u8 *D_005E2710, *D_005E10FC__002F799C __asm__("D_005E10FC");
static inline void ready_002F799C(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__002F799C(n); }
static inline void *ask_002F799C(u8 *n, s32 at) { u8 *vt = *(u8 **)n; return (*(void *(**)(u8 *))(vt + at + 4))(n + *(s16 *)(vt + at)); }
static inline s32 sane_002F799C(f32 v) { return -1.000000015e+30f < v && v < 1.000000015e+30f; }
/* keep a sound with the thing that makes it: place, smoothed speed, and pitch from the speed of time */
extern "C" void func_002F799C(u8 *self, f32 dt) {
    struct { f32 v[4], out[4], old[4]; } f __attribute__((aligned(16)));
    void *sound = self + 0x38, *h;
    u8 *node;
    f32 *smooth = (f32 *)(self + 0x44), *c, rate;
    s32 i;
    if (func_003BAB84__002F799C(sound) != 0 && func_003BAB84__002F799C(sound) != 0) {
#ifdef __mips__
        if (self == D_005E10FC__002F799C) __asm__ volatile("break 1");
#endif
        h = func_003BAB84__002F799C(sound);
        node = *(u8 **)(self + 4);
        ready_002F799C(node);
        func_003BBC58__002F799C(h, (f32 *)(*(u8 **)(node + 0x30) + 0x30));
        if (ask_002F799C(*(u8 **)(self + 4), 0x228) != 0 && func_00302E54__002F799C(ask_002F799C(*(u8 **)(self + 4), 0x230)) == 0) {
            func_00302924__002F799C(f.out, ask_002F799C(*(u8 **)(self + 4), 0x230));
            for (i = 0; i < 3; i++) f.v[i] = f.out[i];
        } else if (9.999999747e-05f < dt) {
            u8 *vt;
            f32 *m, inv;
            node = *(u8 **)(self + 4);
            ready_002F799C(node);
            m = *(f32 **)(node + 0x30);
            node = *(u8 **)(self + 4);
            vt = *(u8 **)node;
            (*(void (**)(f32 *, u8 *))(vt + 0x54))(f.old, node + *(s16 *)(vt + 0x50));
            inv = 1.0f / dt;
            for (i = 0; i < 3; i++) f.v[i] = (m[12 + i] - f.old[i]) * inv;
        } else for (i = 0; i < 3; i++) f.v[i] = D_006852C8__002F799C[i];
        if (!(sane_002F799C(f.v[0]) && sane_002F799C(f.v[1]) && sane_002F799C(f.v[2])))
            for (i = 0; i < 3; i++) f.v[i] = D_006852C8__002F799C[i];
        rate = smooth[3];
        for (i = 0; i < 3; i++) smooth[i] = rate * f.v[i] + (1.0f - rate) * smooth[i];
        h = func_003BAB84__002F799C(sound);
        func_003BBC98__002F799C(h, smooth);
    }
    if (*(s32 *)(self + 0x54) > 0) {                     /* forget the ones that have ended */
        u32 *it = (*(List_002F799C **)(self + 0x58))->begin;
        while (it != (*(List_002F799C **)(self + 0x58))->end) {
            if (func_003BABC0__002F799C(it) != 0) it++;
            else {
                List_002F799C *list = *(List_002F799C **)(self + 0x58);
                u32 *to = it, *from;
                for (from = it + 1; from < list->end; from++) *to++ = *from;
                list->end--;
            }
        }
    }
    if (func_003BAB84__002F799C(sound) != 0) {
        f32 speed;
        s64 d;
        c = (f32 *)(D_005E2710 + 0x1A4);
        if (ask_002F799C(*(u8 **)(self + 4), 0x1F8) != 0) {
            u8 *own = (u8 *)ask_002F799C(*(u8 **)(self + 4), 0x200);
            s32 kind = *(s32 *)(own + 0x2C);
            c = (f32 *)(D_005E2710 + 0x1A4);
            if (kind == 1) speed = *(f32 *)(own + 0xC);
            else if (kind == 2) speed = c[0] * c[1] * c[2] * *(f32 *)(own + 0xC);
            else if (kind == 0) speed = c[0] * c[1] * c[2];
            else speed = 1.0f;
        } else speed = c[0] * c[1] * c[2];
        d = func_0059FDF0__002F799C(1.0f - speed);
        if (func_0059F890__002F799C(d, 0) < 0) d = func_0059F300__002F799C(0, d);
        rate = func_0059FB00__002F799C(func_0059F368__002F799C(d, func_0059FDF0__002F799C(*(f32 *)(self + 0x40))));
        speed = 1.0f < speed ? rate + 1.0f : 1.0f - rate;
        h = func_003BAB84__002F799C(sound);
        func_003BBD80__002F799C(h, speed);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F799C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 352/352 seeds, cover 0.77; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" u8 *D_005E10F0__002F7F04 __asm__("D_005E10F0");
extern "C" u8 *D_005E2710__002F7F04 __asm__("D_005E2710");
extern "C" f32 D_00647B68__002F7F04[] __asm__("D_00647B68");
extern "C" void *func_003BAB84__002F7F04(void *) __asm__("func_003BAB84");
extern "C" u8 *func_003BBCD8__002F7F04(void *) __asm__("func_003BBCD8");

extern "C" void func_002F7F04(f32 dt)
{
    u8 *cur = D_005E10F0__002F7F04;

    while (cur != 0) {
        u8 *obj = *(u8 **)(cur + 4);
        u8 *vt = *(u8 **)obj;

        if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8)) != 0) {
            obj = *(u8 **)(cur + 4);
            vt = *(u8 **)obj;
            u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
            s32 type = *(s32 *)(p + 0x2C);
            f32 scale;

            if (type == 0 || type == 1 || type == 2) {
                f32 value;
                s32 mode;
                if (type == 1) {
                    value = *(f32 *)(p + 0xC);
                    mode = *(s32 *)(p + 0x30);
                } else if (type == 0) {
                    mode = *(s32 *)(p + 0x30);
                    f32 *f = (f32 *)(D_005E2710__002F7F04 + 0x1A4);
                    value = f[0] * f[1] * f[2];
                } else {
                    f32 m = *(f32 *)(p + 0xC);
                    f32 *f = (f32 *)(D_005E2710__002F7F04 + 0x1A4);
                    mode = *(s32 *)(p + 0x30);
                    value = f[0] * f[1] * f[2] * m;
                }
                if (mode != 0 && mode != 2) {
                    scale = value * *(f32 *)(p + 0x10);
                } else {
                    scale = value;
                }
            } else {
                s32 mode = *(s32 *)(p + 0x30);
                if (mode != 0 && mode != 2) {
                    scale = *(f32 *)(p + 0x10);
                } else {
                    scale = D_00647B68__002F7F04[0];
                }
            }

            vt = *(u8 **)cur;
            ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x5C))(cur + *(s16 *)(vt + 0x58), cur, 1, dt * scale);
        } else {
            f32 *f = (f32 *)(D_005E2710__002F7F04 + 0x1A4);
            f32 scale = f[0] * f[1] * f[2];

            vt = *(u8 **)cur;
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x5C))(cur + *(s16 *)(vt + 0x58), cur, dt * scale);
        }

        s32 remove = 1;
        if (func_003BAB84__002F7F04(cur + 0x38) != 0) {
            u8 *r = func_003BBCD8__002F7F04(func_003BAB84__002F7F04(cur + 0x38));
            u8 *q = *(u8 **)(r + 4);
            if (*(u8 **)q != q) {
                remove = 0;
            }
        }
        if (remove) {
            s32 *l = *(s32 **)(cur + 0x58);
            if (l[0] != l[1]) {
                remove = 0;
            }
        }

        if (remove) {
            u8 *next = 0;
            if (cur != 0) {
                u8 *prev = *(u8 **)(cur + 0x10);
                next = *(u8 **)(cur + 0xC);
                if (prev != 0) {
                    *(u8 **)(prev + 0xC) = next;
                } else {
                    u8 *owner = *(u8 **)(cur + 0x14);
                    *(u8 **)owner = next;
                }
                u8 *n = *(u8 **)(cur + 0xC);
                if (n != 0) {
                    *(u8 **)(n + 0x10) = *(u8 **)(cur + 0x10);
                } else {
                    u8 *owner = *(u8 **)(cur + 0x14);
                    *(u8 **)(owner + 4) = *(u8 **)(cur + 0x10);
                }
                u8 *owner = *(u8 **)(cur + 0x14);
                *(s32 *)(owner + 8) = *(s32 *)(owner + 8) - 1;
                *(s32 *)(cur + 0x14) = 0;
                *(s32 *)(cur + 0xC) = 0;
                *(s32 *)(cur + 0x10) = 0;
            }
            cur = next;
        } else if (cur != 0) {
            cur = *(u8 **)(cur + 0xC);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7F04);
#endif

/* m2c --context */
extern "C" void func_002F5C4C__002F81A0(void *, s32, s32, s32) __asm__("func_002F5C4C");
extern "C" void func_002F5E1C__002F81A0(void *) __asm__("func_002F5E1C");
extern "C" M2C_UNK func_0033C990__002F81A0(s32, s32) __asm__("func_0033C990");

extern "C" void func_002F81A0(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;

    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    func_002F5E1C__002F81A0(arg0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_5 > 0) {
        func_0033C990__002F81A0(M2C_FIELD(arg0, s32 *, 0x58), temp_5 + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x10) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 4);
        temp_2 = 4 - (temp_5_2 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5_2 + temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x1C);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x3C);
        func_002F5C4C__002F81A0((void *) temp_4, (s32) arg1, temp_4, (s32) arg4);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + 1);
    }
}

extern "C" s32 D_005E1100__002F8260 __asm__("D_005E1100");
extern "C" s32 D_005E1104__002F8260 __asm__("D_005E1104");
extern "C" s32 D_005E1108__002F8260 __asm__("D_005E1108");
extern "C" void func_002F8260(s32 arg0)
{
  D_005E1100__002F8260 = 0;
  D_005E1104__002F8260 = 0;
  D_005E1108__002F8260 = 0;
  if (arg0 == 1)
  {
    D_005E1100__002F8260 = 1;
    return;
  }
  if (2 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1104__002F8260 = 1;
    return;
  }
  if (3 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1108__002F8260 = 1;
    return;
  }
  if (arg0 == 4)
  {
    D_005E1104__002F8260 = 1;
    return;
  }
  if (5 == arg0)
  {
    D_005E1108__002F8260 = 1;
  }
}

/* m2c --context */
extern "C" void func_003B239C__002F82D4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK D_006852B8__002F82D4 __asm__("D_006852B8");
extern "C" M2C_UNK D_006852C8__002F82D4 __asm__("D_006852C8");

extern "C" void func_002F82D4(void *arg0) {
    void *temp_2;
    void *temp_7;
    void *temp_8;

    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_7 = arg0 + 0x20;
    temp_8 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 0);
    temp_2 = arg0 + 0x2C;
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_003B239C__002F82D4(arg0);
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_002F82D4__002F8380(void *) __asm__("func_002F82D4");
extern "C" void func_002F874C__002F8380(s32) __asm__("func_002F874C");
extern "C" void func_003B239C__002F8380(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002F8380(void *, void *) __asm__("func_003B23C4");
extern "C" M2C_UNK D_005E1110__002F8380 __asm__("D_005E1110");
extern "C" s32 D_005E1CB8__002F8380 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064F4C0__002F8380 __asm__("D_0064F4C0");

extern "C" s32 *func_002F8380(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_2;
    void *temp_4;

    temp_17 = arg0 + 0x50;
    temp_21 = arg0 + 0x30;
    temp_22 = arg0 + 0x10;
    temp_18 = arg0 + 0xB0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_20 = arg0 + 0x110;
    M2C_FIELD(arg0, s8 *, 8) = 1;
    temp_16 = arg0 + 0x130;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064F4C0__002F8380;
    func_003B239C__002F8380(temp_22);
    func_003B239C__002F8380(temp_21);
    func_003B239C__002F8380(temp_17);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    func_002F82D4__002F8380(temp_17);
    func_003B239C__002F8380(temp_18);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    M2C_FIELD(arg0, s8 *, 0x10A) = 0;
    M2C_FIELD(arg0, s8 *, 0x10B) = 0;
    func_002F82D4__002F8380(temp_18);
    func_003B239C__002F8380(temp_20);
    func_003B239C__002F8380(temp_16);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s8 *, 0x174) = 0;
    M2C_FIELD(temp_20, s32 *, 0x44) = 0;
    M2C_FIELD(temp_20, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_20, s32 *, 0x48) = 0;
    func_003B239C__002F8380(temp_16);
    M2C_FIELD(temp_16, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_20, s32 *, 0x4C) = 0;
    func_003B239C__002F8380(temp_20);
    M2C_FIELD(temp_20, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_20, s16 *, 0x5E) = 0;
    temp_4 = arg0 + 0x178;
    M2C_FIELD(temp_20, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(temp_20, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x174) = 0;
    M2C_FIELD(temp_20, s32 *, 0x60) = 5;
    M2C_FIELD(temp_4, s32 *, 8) = 0x3E8;
    M2C_FIELD(temp_4, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0x3E8;
    temp_3 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_3 < 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3;
    }
    temp_3_2 = M2C_FIELD(temp_4, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_2) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_2;
    }
    temp_2 = arg0 + 0x184;
    M2C_FIELD(temp_2, s32 *, 8) = 0x3E8;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    temp_3_3 = M2C_FIELD(temp_2, s32 *, 8);
    if (temp_3_3 < 0) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_3;
    }
    temp_3_4 = M2C_FIELD(temp_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_4) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_4;
    }
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = -1;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (D_005E1CB8__002F8380 == 0) {
        M2C_FIELD(arg0, s16 *, 0x1AE) = 0;
        M2C_FIELD(arg0, f32 *, 0x190) = 1.0f;
        func_003B239C__002F8380(temp_21);
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
        M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
        M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
        func_002F874C__002F8380((s32) arg0);
        M2C_FIELD(arg0, f32 *, 0x1A8) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1A4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.2f;
        if (temp_20 != &D_005E1110__002F8380) {
            func_003B23C4__002F8380(temp_20, &D_005E1110__002F8380);
        }
        func_003B239C__002F8380(temp_22);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F8380);
#endif
