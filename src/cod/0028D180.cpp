#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D180);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0013E0E4__0028D2D0(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0028BC40__0028D2D0(f32 *, void *, f32, f32, f32, f32) __asm__("func_0028BC40");
extern "C" M2C_UNK func_0028CB44__0028D2D0(void *, f32) __asm__("func_0028CB44");
extern "C" M2C_UNK func_0030AD58__0028D2D0(void *) __asm__("func_0030AD58");

extern "C" void func_0028D2D0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_0013E0E4__0028D2D0(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028D2D0(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x10;
    M2C_FIELD(arg0, s8 *, 0x1ED2) = 1;
    M2C_FIELD(arg0, f32 *, 0x1DD8) = fparg0;
    func_0028BC40__0028D2D0(&spv10.x, arg0 + 0x1DB4, M2C_FIELD(arg0, f32 *, 0x1DD0), M2C_FIELD(temp_2_2, f32 *, 0x10), M2C_FIELD(temp_2_3, f32 *, 4), M2C_FIELD(temp_2_3, f32 *, 8));
    func_0028CB44__0028D2D0(arg0, sqrtf((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D2D0);
#endif

extern "C" M2C_UNK func_0028D104();

extern "C" void func_0028D390(void) {
    func_0028D104();
}

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 1.00 */
/* ghidra */
struct code__0028D3AC {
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
extern "C" float D_006422D0__0028D3AC __asm__("D_006422D0");
extern "C" s32 func_00260378__0028D3AC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028EE40__0028D3AC(void *, s32) __asm__("func_0028EE40");
extern "C" s32 func_00457AB0__0028D3AC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028D3AC(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0028D3AC(s32 param_1) {
  s32 lVar1;
  int iVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_0028EE40__0028D3AC(param_1,1);
  iVar2 = (int)param_1;
  if (D_006422D0__0028D3AC < *(float *)(iVar2 + 0x14bc)) {
    *(u32 *)(iVar2 + 0x1de0) = 0;
  }
  else {
    lVar1 = (**(code__0028D3AC **)(*(int *)(iVar2 + 0x150) + 0x21c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x150) + 0x218));
    if (lVar1 == 0) {
      func_00457AB0__0028D3AC(auStack_20,0x640c18,0xffffffffffffffff);
      func_00260378__0028D3AC(param_1,auStack_20,2,0xa05,0,0,0,0, (s32)0);
      func_00457DD0__0028D3AC(auStack_20,2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D3AC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D460);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0028D764 {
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
extern "C" u32 D_006422E4__0028D764 __asm__("D_006422E4");
extern "C" s32 func_0013E0E4__0028D764(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_0028BC40__0028D764(void *, void *, f32) __asm__("func_0028BC40");
extern "C" s32 func_0028BCC4__0028D764(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" s32 func_0028D460__0028D764(void *, f32) __asm__("func_0028D460");
extern "C" void func_0030C9E8__0028D764(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00448F88__0028D764(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" void func_0028D764(void *param_1,float param_2,float param_3) {
  s32 lVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_a0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_9c = *(u32 *)(_frame + 0x4);
  u32 &uStack_98 = *(u32 *)(_frame + 0x8);
  u32 &uStack_94 = *(u32 *)(_frame + 0xC);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  u32 &uStack_84 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u32 &uStack_74 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x30);
  u32 &uStack_6c = *(u32 *)(_frame + 0x34);
  u32 &uStack_68 = *(u32 *)(_frame + 0x38);
  u32 &uStack_64 = *(u32 *)(_frame + 0x3C);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x50);
  
  lVar1 = func_0013E0E4__0028D764(param_1);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_64 = D_006422E4__0028D764;
  uStack_a0 = D_006422E4__0028D764;
  uStack_90 = 0;
  uStack_8c = D_006422E4__0028D764;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = D_006422E4__0028D764;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  func_0028BC40__0028D764(auStack_60,(void *)((int)param_1 + 0x1db4),*(float *)((int)param_1 + 0x1dd0));
  func_0028BCC4__0028D764(auStack_50,(void *)((int)param_1 + 0x1db4),param_2);
  func_00448F88__0028D764(&uStack_a0,auStack_60,(void *)((int)param_1 + 0x1d58),auStack_50);
  func_0030C9E8__0028D764((void *)lVar1,&uStack_a0);
  func_0028D460__0028D764(param_1,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D764);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D874);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028DAD0(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0028DAD0(void *) __asm__("func_0030AD58");
extern "C" void func_0028DAD0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_17;
    s32 var_20;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_4;

    temp_18 = arg0 + 0x1EB0;
    temp_17 = func_0013E0E4__0028DAD0(arg0);
    spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
    spv0.y = M2C_FIELD(temp_18, f32 *, 4);
    spv0.z = M2C_FIELD(temp_18, f32 *, 8);
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DAD0((void *) temp_17);
    }
    temp_4 = M2C_FIELD(temp_17, void **, 0x30);
    temp_2 = arg0 + 0x1EA4;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0x1EA4);
    var_20 = 0;
    temp_3 = temp_4 + 0x30;
    spv20.x = temp_f6;
    temp_f5 = M2C_FIELD(temp_2, f32 *, 4);
    spv20.y = temp_f5;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 8);
    spv20.z = temp_f3;
    temp_f0 = M2C_FIELD(temp_4, f32 *, 0x30) - temp_f6;
    temp_f2 = M2C_FIELD(temp_3, f32 *, 8) - temp_f3;
    temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - temp_f5;
    spv10.x = temp_f0;
    spv10.z = temp_f2;
    spv10.y = temp_f1;
    if (M2C_FIELD(arg0, f32 *, 0x734) < ((spv0.x * temp_f0) + (spv0.y * temp_f1) + (spv0.z * temp_f2))) {
        spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
        spv0.y = M2C_FIELD(temp_18, f32 *, 4);
        spv0.z = M2C_FIELD(temp_18, f32 *, 8);
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__0028DAD0((void *) temp_17);
        }
        temp_2_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x20;
        temp_2_4 = arg0 + 0x1D58;
        if (((spv0.x * M2C_FIELD(temp_2_2, f32 *, 0x20)) + (spv0.y * M2C_FIELD(temp_2_3, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_3, f32 *, 8))) < M2C_FIELD(arg0, f32 *, 0x730)) {
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x1EB0);
            spv30.x = temp_f4;
            temp_f1_2 = M2C_FIELD(temp_18, f32 *, 4);
            temp_f4_2 = temp_f4 - M2C_FIELD(arg0, f32 *, 0x1D58);
            spv30.y = temp_f1_2;
            temp_f0_2 = M2C_FIELD(temp_18, f32 *, 8);
            spv30.z = temp_f0_2;
            temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_2_4, f32 *, 8);
            temp_f1_3 = temp_f1_2 - M2C_FIELD(temp_2_4, f32 *, 4);
            spv10.x = temp_f4_2;
            spv10.z = temp_f0_3;
            spv10.y = temp_f1_3;
            if (((temp_f4_2 * temp_f4_2) + (temp_f1_3 * temp_f1_3) + (temp_f0_3 * temp_f0_3)) > 0.005f) {
                var_20 = 1;
            }
        }
    }
    if (var_20 != 0) {
        M2C_FIELD(arg0, f32 *, 0x1DE0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DE0) + fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DAD0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DCB8);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E0C8);

INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E210);
