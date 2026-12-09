#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DF468);

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DFC78);

extern "C" void func_003E0B10(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003E0B10__003E0B18(s32) __asm__("func_003E0B10");
extern "C" M2C_UNK func_0058BBD4__003E0B18(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_00686500__003E0B18 __asm__("D_00686500");

extern "C" s32 func_003E0B18(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    s32 sp0[4];
    u64 temp_5;
    void *temp_2;
    void *temp_6;

    temp_5 = arg1 & 0xFFFF;
    sp0[0] = arg2;
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) temp_5;
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (temp_5 >> 8);
    func_0058BBD4__003E0B18(arg0 + 1, 0, 3);
    temp_2 = arg0 + 4;
    temp_6 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0) = 5;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 1) = (s8) sp0[0];
    M2C_FIELD(arg0, s8 *, 2) = (*(s8 *) ((s8 *) sp0 + 0x1));
    M2C_FIELD(arg0, s8 *, 3) = (*(s8 *) ((s8 *) sp0 + 0x2));
    func_003E0B10__003E0B18((s32) arg0);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0B18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E0BF8 {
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
extern "C" u32 D_00686500__003E0BF8 __asm__("D_00686500");
extern "C" u32 D_00686504__003E0BF8 __asm__("D_00686504");
extern "C" float D_006613FC__003E0BF8 __asm__("D_006613FC");
extern "C" u32 D_00686508__003E0BF8 __asm__("D_00686508");
extern "C" void func_003E0B10__003E0BF8(s32) __asm__("func_003E0B10");
extern "C" s32 func_0058BBD4__003E0BF8(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" s32 func_003E0BF8(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6,
                  s32 param_7) {
  u8 *puVar1;
  u32 *puVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_40 = *(u8 *)(_frame + 0x0);
  u8 &uStack_3f = *(u8 *)(_frame + 0x1);
  u8 &uStack_3e = *(u8 *)(_frame + 0x2);
  
  puVar1 = (u8 *)param_1;
  puVar1[0x14] = (char)(param_2 & 0xffffU);
  puVar1[0x15] = (char)((param_2 & 0xffffU) >> 8);
  func_0058BBD4__003E0BF8(puVar1 + 1,0,3);
  *(u32 *)(puVar1 + 4) = D_00686500__003E0BF8;
  fVar3 = D_006613FC__003E0BF8;
  *(u32 *)(puVar1 + 8) = D_00686504__003E0BF8;
  *(u32 *)(puVar1 + 0xc) = D_00686508__003E0BF8;
  *puVar1 = 7;
  puVar2 = (u32 *)param_4;
  *(u32 *)(puVar1 + 4) = *puVar2;
  *(u32 *)(puVar1 + 8) = puVar2[1];
  *(u32 *)(puVar1 + 0xc) = puVar2[2];
  puVar2 = (u32 *)param_5;
  *(u32 *)(puVar1 + 0x18) = *puVar2;
  *(u32 *)(puVar1 + 0x1c) = puVar2[1];
  *(u32 *)(puVar1 + 0x20) = puVar2[2];
  puVar2 = (u32 *)param_6;
  *(u32 *)(puVar1 + 0x24) = *puVar2;
  *(u32 *)(puVar1 + 0x28) = puVar2[1];
  *(u32 *)(puVar1 + 0x2c) = puVar2[2];
  puVar2 = (u32 *)param_7;
  *(u32 *)(puVar1 + 0x30) = *puVar2;
  *(u32 *)(puVar1 + 0x34) = puVar2[1];
  *(u32 *)(puVar1 + 0x38) = puVar2[2];
  *(float *)(puVar1 + 0x3c) =
       sqrtf(*(float *)(puVar1 + 0x20) * *(float *)(puVar1 + 0x20) +
            *(float *)(puVar1 + 0x1c) * *(float *)(puVar1 + 0x1c) +
            *(float *)(puVar1 + 0x18) * *(float *)(puVar1 + 0x18));
  *(float *)(puVar1 + 0x40) =
       sqrtf(*(float *)(puVar1 + 0x2c) * *(float *)(puVar1 + 0x2c) +
            *(float *)(puVar1 + 0x28) * *(float *)(puVar1 + 0x28) +
            *(float *)(puVar1 + 0x24) * *(float *)(puVar1 + 0x24));
  *(float *)(puVar1 + 0x44) =
       sqrtf(*(float *)(puVar1 + 0x38) * *(float *)(puVar1 + 0x38) +
            *(float *)(puVar1 + 0x34) * *(float *)(puVar1 + 0x34) +
            *(float *)(puVar1 + 0x30) * *(float *)(puVar1 + 0x30));
  fVar4 = fVar3 / *(float *)(puVar1 + 0x3c);
  *(float *)(puVar1 + 0x18) = *(float *)(puVar1 + 0x18) * fVar4;
  *(float *)(puVar1 + 0x1c) = *(float *)(puVar1 + 0x1c) * fVar4;
  *(float *)(puVar1 + 0x20) = *(float *)(puVar1 + 0x20) * fVar4;
  fVar4 = fVar3 / *(float *)(puVar1 + 0x40);
  *(float *)(puVar1 + 0x24) = *(float *)(puVar1 + 0x24) * fVar4;
  *(float *)(puVar1 + 0x28) = *(float *)(puVar1 + 0x28) * fVar4;
  *(float *)(puVar1 + 0x2c) = *(float *)(puVar1 + 0x2c) * fVar4;
  fVar3 = fVar3 / *(float *)(puVar1 + 0x44);
  *(float *)(puVar1 + 0x30) = *(float *)(puVar1 + 0x30) * fVar3;
  *(float *)(puVar1 + 0x34) = *(float *)(puVar1 + 0x34) * fVar3;
  *(float *)(puVar1 + 0x38) = *(float *)(puVar1 + 0x38) * fVar3;
  uStack_40 = (u8)param_3;
  uStack_3f = (u8)((u32)param_3 >> 8);
  uStack_3e = (u8)((u32)param_3 >> 0x10);
  puVar1[1] = uStack_40;
  puVar1[2] = uStack_3f;
  puVar1[3] = uStack_3e;
  func_003E0B10__003E0BF8(param_1);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0BF8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0E78);

INCLUDE_RODATA("asm/nonmatchings/cod/003DF468", D_006613FC);
