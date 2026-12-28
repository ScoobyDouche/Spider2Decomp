#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A5B04);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003A5AC0__003A6558(s32, s32, void *, void *, s32, s32, s32) __asm__("func_003A5AC0");
extern "C" s32 func_003E39F8__003A6558(s32, s32, void *, s32, void *) __asm__("func_003E39F8");

extern "C" s32 func_003A6558(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;

    temp_3 = M2C_FIELD(arg4, s32 *, 0);
    if ((temp_3 ^ 2) == 0) {
        return 0;
    }
    if (temp_3 == 0) {
        M2C_FIELD(arg4, s32 *, 8) = arg3;
        M2C_FIELD(arg4, s32 *, 0) = 1;
        M2C_FIELD(arg4, s32 *, 0xC) = 0;
        M2C_FIELD(arg4, s32 *, 0x10) = 0;
        M2C_FIELD(arg4, s32 *, 0x14) = 0;
        if (func_003A5AC0__003A6558(arg1, arg2, arg4 + 0x10, (void *) arg3, (s32) (arg4 + 0xC), 0x200, 9) != 0) {
            temp_5 = M2C_FIELD(arg4, s32 *, 0x14);
            temp_3_2 = *(s32 *)(M2C_FIELD(arg4, s32 *, 0x10) + temp_5);
            M2C_FIELD(arg4, s32 *, 0x18) = temp_3_2;
            if (temp_3_2 != 0xD) {
                M2C_FIELD(arg4, s32 *, 0x14) = (s32) (temp_5 + 4);
                goto block_6;
            }
        }
        goto block_9;
    }
block_6:
    temp_20 = M2C_FIELD(arg4, s32 *, 0x10);
    temp_18 = M2C_FIELD(arg4, s32 *, 0x14);
    temp_19 = M2C_FIELD(arg4, s32 *, 0xC);
    temp_17 = M2C_FIELD(arg4, s32 *, 0x18);
    if (func_003E39F8__003A6558(M2C_FIELD(arg0, s32 *, 0x1C4), temp_20 + temp_18, sp, arg2, arg4 + 0x1C) != 0) {
        M2C_FIELD(arg4, s32 *, 0x18) = temp_17;
        M2C_FIELD(arg4, s32 *, 8) = arg3;
        M2C_FIELD(arg4, s32 *, 0xC) = temp_19;
        M2C_FIELD(arg4, s32 *, 0x10) = temp_20;
        M2C_FIELD(arg4, s32 *, 0x14) = temp_18;
        return 1;
    }
block_9:
    M2C_FIELD(arg4, s32 *, 0) = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6558);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.75 */
/* ghidra */
struct code_003A667C {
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
extern "C" s32 func_003A5AC0__003A667C(s32, s32, void *, void *, s32, s32, s32) __asm__("func_003A5AC0");
extern "C" void func_003E3A40__003A667C(s32, s32, s32, void *) __asm__("func_003E3A40");

extern "C" s32 func_003A667C(void *param_1,s32 param_2,void *param_3,s32 param_4,void *param_5) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  if (*(int *)param_5 != 2) {
    uStack_2c = 0;
    piStack_30 = (int *)0x0;
    lVar1 = func_003A5AC0__003A667C(param_2,(s32)(int)param_3,&piStack_30,(void *)param_4,
                          (s32)(int)&piStack_30 | 4,0x400,0xb);
    if (lVar1 != 0) {
      *(u16 *)((int)param_3 + 0x60) = *(u16 *)((int)param_3 + 0x60) | 0x400;
      if (*piStack_30 != 0xd) {
        func_003E3A40__003A667C((s32)*(int *)((int)param_1 + 0x1c4),(s32)(int)(piStack_30 + 1),
                      (s32)(int)&piStack_30 | 8,param_3);
      }
    }
    *(u32 *)param_5 = 2;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A667C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.80 */
/* ghidra */
struct code__003A672C {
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
extern "C" s32 func_003A5AC0__003A672C(s32, s32, void *, void *, s32, s32, s32) __asm__("func_003A5AC0");
extern "C" void func_003E39D8__003A672C(s32, s32, s32, s32) __asm__("func_003E39D8");

extern "C" s32 func_003A672C(int param_1,s32 param_2,s32 param_3,s32 param_4,int *param_5) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  if (*param_5 != 2) {
    uStack_2c = 0;
    piStack_30 = (int *)0x0;
    lVar1 = func_003A5AC0__003A672C(param_2,param_3,&piStack_30,param_4,(u32)&piStack_30 | 4,0x1000,10);
    if ((lVar1 != 0) && (*piStack_30 != 0xd)) {
      func_003E39D8__003A672C(*(u32 *)(param_1 + 0x1c4),piStack_30 + 1,(u32)&piStack_30 | 8,param_3);
    }
    *param_5 = 2;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A672C);
#endif

/* m2c --context */
extern "C" void * func_003E34E8__003A67D0(void *, s32) __asm__("func_003E34E8");
extern "C" void *func_003C7EA0__003A67D0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003A67D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, void **, 0x1C4) = func_003E34E8__003A67D0(func_003C7EA0__003A67D0(0x54), arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.81; arm 24/24 states, cover 0.70 (structured inputs) */
extern "C" void func_001395AC__003A6814(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003A6814(s32) __asm__("func_00139810");
extern "C" s32 func_003A5B04__003A6814(void *, void *, s32, s32, s32, void *) __asm__("func_003A5B04");
extern "C" s32 func_003A6558__003A6814(void *, void *, s32, s32, void *) __asm__("func_003A6558");
extern "C" s32 func_003A667C__003A6814(void *, void *, s32, s32, void *) __asm__("func_003A667C");
extern "C" s32 func_003A672C__003A6814(void *, void *, s32, s32, void *) __asm__("func_003A672C");
extern "C" void func_003ABCF4__003A6814(void *, void *) __asm__("func_003ABCF4");
extern "C" void func_003B239C__003A6814(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__003A6814(void *, void *) __asm__("func_003B23C4");
extern "C" void *func_003C7EA0__003A6814(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003A6814(void *) __asm__("func_003C7EF0");

struct Pair_003A6814 {
    s32 a;
    s32 b;
};

struct Block_003A6814 {
    s32 words[8];
};

extern "C" s32 func_003A6814(u8 *self, u8 *key, s32 mode, s32 arg3, s32 arg4, s32 value)
{
    u64 frame[0x118 / 8];
    u8 *temp = (u8 *)frame;
    u8 *vec = self + 0x214;
    u8 *begin = *(u8 **)vec;
    u8 *end = *(u8 **)(vec + 4);
    u8 *entry = 0;
    u32 index = 0;
    u32 count = (s32)(((u32)end - (u32)begin) * 0x3E0F83E1U) >> 3;
    u32 i;
    u32 j;
    u8 *p;

    for (i = 0, p = begin; i < count; ++i, p += 0x108) {
        for (j = 0; j < 4; ++j) {
            if (*(s64 *)(p + 8 + j * 8) != *(s64 *)(key + j * 8))
                break;
        }
        if (j == 4) {
            entry = p;
            index = i;
            break;
        }
    }

    if (!entry) {
        *(s32 *)(temp + 0x00) = 0;
        *(s32 *)(temp + 0x04) = 0;
        func_003B239C__003A6814(temp + 8);
        *(s32 *)(temp + 0x28) = 0;
        *(s32 *)(temp + 0x2C) = 0;
        *(s32 *)(temp + 0x50) = 0;
        *(s32 *)(temp + 0x60) = 0;
        *(s32 *)(temp + 0x64) = 0;
        *(s32 *)(temp + 0x68) = 0;
        *(s32 *)(temp + 0x6C) = 0;
        *(s32 *)(temp + 0x70) = 0;
        *(s32 *)(temp + 0x74) = 0;
        *(s32 *)(temp + 0x78) = 0;
        *(s32 *)(temp + 0x7C) = 0;
        *(s32 *)(temp + 0x90) = 0;
        *(s32 *)(temp + 0x94) = 0;
        *(s32 *)(temp + 0xAC) = 0;
        *(s32 *)(temp + 0xB0) = 0;
        *(s32 *)(temp + 0xB4) = 0;
        *(s32 *)(temp + 0xB8) = 0;
        *(s32 *)(temp + 0xBC) = 0;
        *(s32 *)(temp + 0xC0) = 0;
        *(s32 *)(temp + 0xC4) = 0;
        *(s32 *)(temp + 0xC8) = 0;
        *(s32 *)(temp + 0xD8) = 0;
        *(s32 *)(temp + 0xDC) = 0;
        *(s32 *)(temp + 0xE0) = 0;
        *(s32 *)(temp + 0xE4) = 0;
        *(s32 *)(temp + 0xF0) = 0;
        *(s32 *)(temp + 0xF4) = 0;
        *(s32 *)(temp + 0xF8) = 0;
        *(s32 *)(temp + 0xFC) = 0;
        *(s32 *)(temp + 0x100) = 0;
        *(s32 *)(temp + 0x104) = 0;

        if (key != temp + 8)
            func_003B23C4__003A6814(temp + 8, key);

        *(s32 *)(temp + 0x04) = value;
        *(s32 *)(temp + 0x2C) = value;
        *(s32 *)(temp + 0x64) = value;
        *(s32 *)(temp + 0x6C) = value;
        *(s32 *)(temp + 0x74) = value;
        *(s32 *)(temp + 0x7C) = value;
        *(s32 *)(temp + 0x94) = value;
        *(s32 *)(temp + 0xB0) = value;
        *(s32 *)(temp + 0xBC) = value;
        *(s32 *)(temp + 0xF4) = value;
        *(s32 *)(temp + 0xFC) = value;
        *(s32 *)(temp + 0x104) = value;

        end = *(u8 **)(vec + 4);
        if (end != *(u8 **)(vec + 0xC)) {
            if (end) {
                *(Pair_003A6814 *)end = *(Pair_003A6814 *)temp;
                func_003B23C4__003A6814(end + 8, temp + 8);

                for (i = 0x28; i < 0x88; i += 0x20)
                    *(Block_003A6814 *)(end + i) = *(Block_003A6814 *)(temp + i);

                *(Pair_003A6814 *)(end + 0x88) = *(Pair_003A6814 *)(temp + 0x88);

                for (i = 0x90; i < 0xF0; i += 0x20)
                    *(Block_003A6814 *)(end + i) = *(Block_003A6814 *)(temp + i);

                *(Pair_003A6814 *)(end + 0xF0) = *(Pair_003A6814 *)(temp + 0xF0);
                *(Pair_003A6814 *)(end + 0xF8) = *(Pair_003A6814 *)(temp + 0xF8);
                *(Pair_003A6814 *)(end + 0x100) = *(Pair_003A6814 *)(temp + 0x100);
            }
            *(u8 **)(vec + 4) = *(u8 **)(vec + 4) + 0x108;
        } else {
            u8 *oldEnd = end;
            u8 *newBegin;
            u8 *dst;
            u8 *src;
            u32 capacity;
            u32 bytes;
            u32 remaining;

            begin = *(u8 **)vec;
            count = (s32)(((u32)oldEnd - (u32)begin) * 0x3E0F83E1U) >> 3;
            *(u32 *)(temp + 0x114) = 1;
            *(u32 *)(temp + 0x110) = count;
            capacity = count + (count ? count : 1);

            if (capacity) {
                bytes = capacity * 0x108;
                if (bytes > 0x80)
                    newBegin = (u8 *)func_003C7EA0__003A6814(bytes);
                else
                    newBegin = (u8 *)func_00139810__003A6814(bytes);
            } else {
                newBegin = 0;
            }

            src = *(u8 **)vec;
            dst = newBegin;

            while (src != oldEnd) {
                if (dst) {
                    *(Pair_003A6814 *)dst = *(Pair_003A6814 *)src;
                    func_003B23C4__003A6814(dst + 8, src + 8);

                    for (i = 0x28; i < 0x88; i += 0x20)
                        *(Block_003A6814 *)(dst + i) = *(Block_003A6814 *)(src + i);

                    *(Pair_003A6814 *)(dst + 0x88) = *(Pair_003A6814 *)(src + 0x88);

                    for (i = 0x90; i < 0xF0; i += 0x20)
                        *(Block_003A6814 *)(dst + i) = *(Block_003A6814 *)(src + i);

                    *(Pair_003A6814 *)(dst + 0xF0) = *(Pair_003A6814 *)(src + 0xF0);
                    *(Pair_003A6814 *)(dst + 0xF8) = *(Pair_003A6814 *)(src + 0xF8);
                    *(Pair_003A6814 *)(dst + 0x100) = *(Pair_003A6814 *)(src + 0x100);
                }
                src += 0x108;
                dst += 0x108;
            }

            remaining = *(u32 *)(temp + 0x114);
            while (remaining) {
                --remaining;
                if (dst) {
                    *(Pair_003A6814 *)dst = *(Pair_003A6814 *)temp;
                    func_003B23C4__003A6814(dst + 8, temp + 8);

                    for (i = 0x28; i < 0x88; i += 0x20)
                        *(Block_003A6814 *)(dst + i) = *(Block_003A6814 *)(temp + i);

                    *(Pair_003A6814 *)(dst + 0x88) = *(Pair_003A6814 *)(temp + 0x88);

                    for (i = 0x90; i < 0xF0; i += 0x20)
                        *(Block_003A6814 *)(dst + i) = *(Block_003A6814 *)(temp + i);

                    *(Pair_003A6814 *)(dst + 0xF0) = *(Pair_003A6814 *)(temp + 0xF0);
                    *(Pair_003A6814 *)(dst + 0xF8) = *(Pair_003A6814 *)(temp + 0xF8);
                    *(Pair_003A6814 *)(dst + 0x100) = *(Pair_003A6814 *)(temp + 0x100);
                }
                dst += 0x108;
            }

            begin = *(u8 **)vec;
            count = (s32)(((u32)*(u8 **)(vec + 0xC) - (u32)begin) * 0x3E0F83E1U) >> 3;

            if (begin) {
                bytes = count * 0x108;
                if (bytes > 0x80)
                    func_003C7EF0__003A6814(begin);
                else
                    func_001395AC__003A6814(begin, bytes);
            }

            *(u8 **)vec = newBegin;
            *(u8 **)(vec + 4) = dst;
            *(u8 **)(vec + 0xC) = newBegin + capacity * 0x108;
        }

        end = *(u8 **)(vec + 4);
        begin = *(u8 **)vec;
        entry = end - 0x108;
        index = ((s32)(((u32)end - (u32)begin) * 0x3E0F83E1U) >> 3) - 1;
    }

    *(s32 *)(self + 0x22C) = 1;
    *(u8 *)(key + 0x1F) = 8;

    if (func_003A5B04__003A6814(self, key, arg3, arg4, mode, entry + 0x28))
        return 1;

    if (!mode) {
        *(u8 *)(key + 0x1F) = 9;
        if (func_003A6558__003A6814(self, key, arg3, arg4, entry + 0x90)) {
            *(u8 *)(key + 0x1F) = 8;
            return 1;
        }

        *(u8 *)(key + 0x1F) = 0xB;
        if (func_003A667C__003A6814(self, key, arg3, arg4, entry + 0xF0)) {
            *(u8 *)(key + 0x1F) = 8;
            return 1;
        }

        *(u8 *)(key + 0x1F) = 0xA;
        s32 result = func_003A672C__003A6814(self, key, arg3, arg4, entry + 0x100);
        *(u8 *)(key + 0x1F) = 8;
        if (result)
            return 1;
    } else {
        func_003ABCF4__003A6814(self + 0xE0, key);
    }

    begin = *(u8 **)vec;
    end = *(u8 **)(vec + 4);
    count = (s32)(((u32)end - (u32)begin) * 0x3E0F83E1U) >> 3;
    entry = begin + index * 0x108;
    p = begin + (count - 1) * 0x108;

    *(Pair_003A6814 *)entry = *(Pair_003A6814 *)p;
    if (p + 8 != entry + 8)
        func_003B23C4__003A6814(entry + 8, p + 8);

    for (i = 0x28; i < 0x88; i += 0x20)
        *(Block_003A6814 *)(entry + i) = *(Block_003A6814 *)(p + i);

    *(Pair_003A6814 *)(entry + 0x88) = *(Pair_003A6814 *)(p + 0x88);

    for (i = 0x90; i < 0xF0; i += 0x20)
        *(Block_003A6814 *)(entry + i) = *(Block_003A6814 *)(p + i);

    *(Pair_003A6814 *)(entry + 0xF0) = *(Pair_003A6814 *)(p + 0xF0);
    *(Pair_003A6814 *)(entry + 0xF8) = *(Pair_003A6814 *)(p + 0xF8);
    *(Pair_003A6814 *)(entry + 0x100) = *(Pair_003A6814 *)(p + 0x100);

    *(u8 **)(vec + 4) = *(u8 **)(vec + 4) - 0x108;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A6814);
#endif

/* m2c --context */
extern "C" s32 func_003A7590(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8);
}

/* m2c --context */
extern "C" void func_003A75A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x1D8) = arg2;
}

extern "C" M2C_UNK func_0030AD58__003A75B0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044A308__003A75B0(s32) __asm__("func_0044A308");

extern "C" void func_003A75B0(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003A75B0(arg0);
    }
    if (func_0044A308__003A75B0(M2C_FIELD(arg0, s32 *, 0x30)) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            if ((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x3DC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x3D8)) != 0) && (M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
                func_0030AD58__003A75B0(arg0);
            }
        }
    }
}

/* m2c --context */
extern "C" s32 func_003FBE1C__003A7654(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003A7654(void *, s32) __asm__("func_003FBE30");
extern "C" s32 func_003FC164__003A7654(void *, s32) __asm__("func_003FC164");
extern "C" s32 func_003DD78C__003A7654(s32, s32, f32) __asm__("func_003DD78C");

extern "C" void func_003A7654(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 var_17;

    if (arg1 != NULL) {
        if ((arg0 != NULL) && (func_003FC164__003A7654(arg0, (s32) arg1) == 0)) {
            if ((arg3 == 0) || (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1)) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0x78);
                if (temp_3 < 0x1E) {
                    *(s32 *)(arg0 + (temp_3 << 2)) = arg1;
                    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (temp_3 + 1);
                }
            }
            var_17 = 0;
            temp_2 = func_003FBE1C__003A7654(arg1);
            if (temp_2 > 0) {
                do {
                    temp_16 = func_003FBE30__003A7654(arg1, var_17);
                    if (((arg3 == 0) || (((u16) M2C_FIELD(temp_16, u16 *, 0x60) >> 3) & 1)) && (func_003DD78C__003A7654(M2C_FIELD(temp_16, s32 *, 0x70), arg2, fparg0) != 0)) {
                        func_003A7654(arg0, (void *) temp_16, arg2, arg3, fparg0);
                    }
                    var_17 += 1;
                } while (var_17 < temp_2);
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.99 */
/* ghidra */
struct code__003A7790 {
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
extern "C" s32 func_003DC470__003A7790(s32, s32, s32) __asm__("func_003DC470");
extern "C" s32 func_003FBE1C__003A7790(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003A7790(int, int) __asm__("func_003FBE30");
extern "C" s32 func_003FC164__003A7790(void *, s32) __asm__("func_003FC164");

extern "C" void func_003A7790(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  float *pfVar7;
  float *pfVar8;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  if (param_1 != 0) {
    pvVar5 = (void *)param_1;
    lVar2 = func_003FC164__003A7790(pvVar5,param_2);
    if ((lVar2 == 0) && (param_2 != 0)) {
      iVar1 = *(int *)((int)pvVar5 + 0x78);
      if (iVar1 < 0x1e) {
        *(void **)((int)pvVar5 + iVar1 * 4) = (void *)param_2;
        *(int *)((int)pvVar5 + 0x78) = iVar1 + 1;
      }
      lVar6 = 0;
      lVar2 = func_003FBE1C__003A7790((void *)param_2);
      if (0 < lVar2) {
        do {
          uVar3 = func_003FBE30__003A7790(param_2,lVar6);
          pfVar8 = (float *)param_4;
          pfVar7 = (float *)param_3;
          fStack_50 = *pfVar7 + *pfVar8;
          fStack_4c = pfVar7[1] + pfVar8[1];
          fStack_48 = pfVar7[2] + pfVar8[2];
          lVar4 = func_003DC470__003A7790(*(u32 *)((int)uVar3 + 0x70),param_3,&fStack_50);
          if (lVar4 != 0) {
            func_003A7790(param_1,uVar3,param_3,param_4);
          }
          lVar6 = (s32)((int)lVar6 + 1);
        } while (lVar6 < lVar2);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A7790);
#endif

extern "C" void func_003A78B8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" u8 *func_0040FEB8__003A78C0(void *) __asm__("func_0040FEB8");
extern "C" void func_0030B168__003A78C0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003A78C0(void *) __asm__("func_0030B1E4");
extern "C" void func_00314594__003A78C0(void *, f32) __asm__("func_00314594");
extern "C" void func_003D89B8__003A78C0(s32) __asm__("func_003D89B8");
extern "C" s32 func_003108AC__003A78C0(void *) __asm__("func_003108AC");
extern "C" void func_0031DE24__003A78C0(void *) __asm__("func_0031DE24");
extern "C" s32 func_003A8EE4__003A78C0(void *, void *) __asm__("func_003A8EE4");
extern "C" s32 D_005E2728__003A78C0 __asm__("D_005E2728");
extern "C" u8 ***D_005E195C__003A78C0 __asm__("D_005E195C");
extern "C" u8 *D_005E2710__003A78C0 __asm__("D_005E2710");
extern "C" f32 D_00685CC0__003A78C0[] __asm__("D_00685CC0");
extern "C" u8 D_005DECF8__003A78C0[] __asm__("D_005DECF8");
extern "C" f32 D_0065A7A4__003A78C0 __asm__("D_0065A7A4");
extern "C" f32 D_0065A7A8__003A78C0 __asm__("D_0065A7A8");

static inline u8 *ask_003A78C0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 world_003A78C0(void) {
    f32 *w = (f32 *)(D_005E2710__003A78C0 + 0x1A4);
    return w[0] * w[1] * w[2];
}
/* how fast time runs for o: the world's rate, unless its own clock overrides or scales it */
static inline f32 rate_003A78C0(u8 *o, f32 *one) {
    u8 *c;
    s32 kind, own;
    f32 r;
    if (ask_003A78C0(o, 0x1F8) == 0) return world_003A78C0();
    c = ask_003A78C0(o, 0x200);
    kind = *(s32 *)(c + 0x2C);
    own = *(s32 *)(c + 0x30);
    own = own != 0 && own != 2;
    if (kind == 1) r = *(f32 *)(c + 0xC);
    else if (kind == 0) r = world_003A78C0();
    else if (kind == 2) r = world_003A78C0() * *(f32 *)(c + 0xC);
    else return own ? *(f32 *)(c + 0x10) : *one;
    return own ? r * *(f32 *)(c + 0x10) : r;
}
extern "C" void func_003A78C0(u8 *self, f32 dt) {
    s32 many;
    u8 *late[203];
    u8 **p;
    u8 **end;
    u8 *vt;
    s32 i;

    D_005E2728__003A78C0 = 0;
    many = 0;
    {
        u8 **q = *(u8 ***)(self + 0x28);
        u8 **last = *(u8 ***)(self + 0x2C);
        if (D_005E195C__003A78C0 != 0) {
            end = D_005E195C__003A78C0[1];
            for (p = D_005E195C__003A78C0[0]; p != end; p++) {
                u8 *e = *p;
                u8 *o;
                f32 *to;
                if (*(s32 *)(e + 4) <= 0) continue;
                o = func_0040FEB8__003A78C0(e + 8);
                if (o == 0) continue;
                to = *(f32 **)(o + 0xC);
                for (i = 0; i < 16; i++) to[i] = D_00685CC0__003A78C0[i];
                func_0030B168__003A78C0(o, 0);
                func_0030B1E4__003A78C0(o);
                ask_003A78C0(o, 0x58);
                ask_003A78C0(o, 0x520);
                vt = *(u8 **)o;
                if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), 0) != 0) {
                    vt = *(u8 **)o;
                    ((void (*)(void *, s32, s32, s32, s32, f32, f32))*(u32 *)(vt + 0x44C))(o + *(s16 *)(vt + 0x448), 0, *(s32 *)e, 0x205, -1, 0.0f, D_0065A7A4__003A78C0);
                }
                func_00314594__003A78C0(o, dt * rate_003A78C0(o, &D_0065A7A8__003A78C0));
            }
        }
        for (; q != last; q++) {
            u8 *h = *q;
            u8 *o;
            s32 on;
            f32 r;
            if (h == 0) continue;
            func_003D89B8__003A78C0(*(s32 *)(*(u8 **)h + 0x38));
            o = *(u8 **)h;
            if ((*(s32 *)(o + 0x68) & 1) || *(s32 *)(o + 0x64) < 0 || func_003108AC__003A78C0(o) == 0) continue;
            o = *(u8 **)h;
            if (*(s32 *)(o + 4) & 1) continue;
            if (ask_003A78C0(o, 0x208) != 0) {
                u8 *c = ask_003A78C0(*(u8 **)h, 0x210);
                if (c != 0 && *(u8 **)(c + 0x14) == D_005DECF8__003A78C0) continue;
            }
            if (ask_003A78C0(*(u8 **)h, 0xC0) != 0 && *(s32 *)(*(u8 **)h + 0xE4) != 0) {
                func_0031DE24__003A78C0(*(u8 **)h);
                continue;
            }
            on = func_003A8EE4__003A78C0(self, *(u8 **)h);
            if (on == 0 && ask_003A78C0(*(u8 **)h, 0x208) == 0) continue;
            if (ask_003A78C0(*(u8 **)h, 0x228) != 0 && (*(s32 *)(ask_003A78C0(*(u8 **)h, 0x230) + 0xC) & 0x80000)) continue;
            vt = *(u8 **)(h + 8);
            o = h + *(s16 *)(vt + 0x48);
            r = dt * rate_003A78C0(*(u8 **)h, &D_0065A7A8__003A78C0);
            ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x4C))(o, on ^ 1, 0, r);
            if (on == 0) late[many++] = h;
        }
    }
    for (i = 0; i < many; i++) {
        u8 *h = late[i];
        u8 *o;
        f32 r;
        vt = *(u8 **)(h + 8);
        o = h + *(s16 *)(vt + 0x40);
        r = dt * rate_003A78C0(*(u8 **)h, &D_0065A7A8__003A78C0);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(o, r);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A78C0);
#endif

extern "C" M2C_UNK func_00306C84(f32);
extern "C" M2C_UNK func_0031E954(f32);
extern "C" M2C_UNK func_00329B5C(f32);
extern "C" M2C_UNK func_0033A910(f32);
extern "C" M2C_UNK func_003914B0(f32);
extern "C" M2C_UNK func_00398D3C(f32);
extern "C" M2C_UNK func_0039E194(f32);
extern "C" M2C_UNK func_003F6D04(f32);
extern "C" M2C_UNK func_003FCCB0(M2C_UNK);

extern "C" void func_003A810C(f32 fparg0) {
    func_003FCCB0(4);
    func_003914B0(fparg0);
    func_0033A910(fparg0);
    func_0039E194(fparg0);
    func_00306C84(fparg0);
    func_0031E954(fparg0);
    func_003F6D04(fparg0);
    func_00329B5C(fparg0);
    func_00398D3C(fparg0);
}

extern "C" void func_003A8174(void) {
}

extern "C" void func_003A817C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq pass, cover 0.91; two byte-index stride fixes by hand (2026-12-19) */
extern "C" M2C_UNK func_00310698__003A8184(void *, void *, s32) __asm__("func_00310698");
extern "C" void *func_003108AC__003A8184(void *) __asm__("func_003108AC");
extern "C" M2C_UNK func_00310BC0__003A8184(void *, M2C_UNK) __asm__("func_00310BC0");
extern "C" M2C_UNK func_00312714__003A8184(void *, void *, s32) __asm__("func_00312714");
extern "C" M2C_UNK func_003A817C__003A8184() __asm__("func_003A817C");
extern "C" M2C_UNK func_003D6840__003A8184(s32, void *, void *, f32) __asm__("func_003D6840");
extern "C" M2C_UNK func_003D6BF8__003A8184(s32, void *, void *) __asm__("func_003D6BF8");
extern "C" M2C_UNK func_003D7E80__003A8184(void *) __asm__("func_003D7E80");
extern "C" M2C_UNK func_003D8BB0__003A8184(M2C_UNK *) __asm__("func_003D8BB0");
extern "C" s32 func_003D8BBC__003A8184(M2C_UNK *) __asm__("func_003D8BBC");
extern "C" s32 func_003D8C14__003A8184(M2C_UNK *) __asm__("func_003D8C14");
extern "C" M2C_UNK func_003E2380__003A8184() __asm__("func_003E2380");
extern "C" M2C_UNK func_003E23F0__003A8184() __asm__("func_003E23F0");
extern "C" M2C_UNK func_003E2EF8__003A8184() __asm__("func_003E2EF8");
extern "C" M2C_UNK func_003FB348__003A8184(void *, void *, M2C_UNK *, f32) __asm__("func_003FB348");
extern "C" s32 func_003FB41C__003A8184(void *, f32) __asm__("func_003FB41C");
extern "C" void *func_0040FD8C__003A8184(s32 *) __asm__("func_0040FD8C");
extern "C" void *D_005E2710__003A8184 __asm__("D_005E2710");
extern "C" M2C_UNK D_005F2A40__003A8184 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003A8184 __asm__("D_0060A4E4");
extern "C" M2C_UNK D_0065C638__003A8184 __asm__("D_0065C638");

extern "C" void func_003A8184(void *arg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    s64 (&sp)[8] = *(s64 (*)[8])(_sm2f + 0x0);
    u32 &sp0 = *(u32 *)(_sm2f + 0x0);
    M2C_UNK &sp40 = *(M2C_UNK *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    void * &sp48 = *(void * *)(_sm2f + 0x48);
    s32 &sp4C = *(s32 *)(_sm2f + 0x4C);
    s32 *var_4_2;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_7;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_17_2;
    s32 var_18_2;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_5;
    s32 var_5_2;
    u16 temp_3_3;
    u32 var_3;
    void **temp_23;
    void **var_16;
    void **var_17_3;
    void **var_17_4;
    void **var_18;
    void **var_4_3;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_22;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4_2;
    void *temp_6_3;
    void *var_17;
    void *var_19_2;
    void *var_4;

    sp48 = arg0;
    func_003D7E80__003A8184(arg0);
    func_003D8BB0__003A8184(&sp40);
    if (M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 1;
    }
    var_21 = 0;
    temp_2 = (M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4) + 0x95F) & -M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4);
    temp_3 = M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_3;
    temp_23 = temp_3 - temp_2;
    var_16 = temp_23;
loop_7:
    if (func_003D8C14__003A8184(&sp40) == 0) {
        sp44 = func_003D8BBC__003A8184(&sp40);
        temp_2_2 = func_0040FD8C__003A8184(&sp44);
        if ((temp_2_2 != NULL) && (!(M2C_FIELD(temp_2_2, s32 *, 4) & 4) || !(((s32) M2C_FIELD(temp_2_2, s32 *, 0x11C) >> 6) & 1))) {
            *var_16 = temp_2_2;
            var_21 += 1;
            var_16 += 1;
        }
        goto loop_7;
    }
    func_003E2EF8__003A8184();
    if (M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 1;
    }
    sp4C = var_21 * 0x10;
    temp_7 = -M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4);
    temp_2_3 = (M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4) + 0x47) & temp_7;
    temp_4 = M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) + temp_2_3;
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_4;
    temp_22 = temp_4 - temp_2_3;
    if (temp_4 == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 1;
    }
    temp_2_4 = ((sp4C + M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4)) - 1) & temp_7;
    temp_3_2 = temp_4 + temp_2_4;
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_3_2;
    temp_20 = temp_3_2 - temp_2_4;
    if (var_21 > 0) {
        var_19 = temp_20 + 0xC;
        var_18 = temp_23;
        var_17 = temp_20;
        var_16_2 = var_21;
        do {
            var_16_2 -= 1;
            func_00312714__003A8184(*var_18, var_17, var_19);
            var_19 += 0x10;
            var_18 += 1;
            var_17 += 0x10;
        } while (var_16_2 != 0);
    }
    var_17_2 = 0;
    if (var_21 > 0) {
        var_2 = 0 * 4;
        do {
            temp_18 = temp_20 + (var_17_2 * 0x10);
            temp_19 = *(void **)((u8 *)temp_23 + var_2);
            temp_3_3 = M2C_FIELD(temp_19, u16 *, 0x58);
            var_4 = NULL;
            if ((temp_3_3 ^ 0xFFFF) != 0) {
                var_4 = *(s32 *)((temp_3_3 * 4) + *M2C_FIELD(sp48, s32 **, 0x1C4));
            }
            if (temp_22 != NULL) {
                M2C_FIELD(temp_22, s32 *, 0) = 0;
                M2C_FIELD(temp_22, M2C_UNK **, 4) = &D_0065C638__003A8184;
                if (var_4 != NULL) {
                    M2C_FIELD(temp_22, void **, 0xC) = var_4;
                    M2C_FIELD(temp_22, s32 *, 8) = 1;
                } else {
                    M2C_FIELD(temp_22, s32 *, 8) = 0;
                }
            }
            sp0 = 0;
            temp_4_2 = temp_18;
            var_17_2 += 1;
            func_003FB348__003A8184(temp_4_2, sp, &D_0065C638__003A8184, M2C_FIELD(temp_18, f32 *, 0xC));
            var_3 = 0;
            if (sp0 != 0) {
                var_2_3 = 0 * 4;
                do {
                    temp_6 = M2C_FIELD(temp_22, s32 *, 8);
                    temp_7_2 = *(s32 *)((u8 *)sp + var_2_3 + 4);
                    var_5 = 0;
                    if (temp_6 > 0) {
                        var_4_2 = temp_22 + 0xC;
loop_27:
                        if (temp_7_2 != *var_4_2) {
                            var_5 += 1;
                            var_4_2 += 1;
                            if (var_5 >= temp_6) {
                                goto block_29;
                            }
                            goto loop_27;
                        }
                    } else {
block_29:
                        if (temp_6 < 0xF) {
                            *(s32 *)(temp_22 + 0xC + (temp_6 * 4)) = temp_7_2;
                            M2C_FIELD(temp_22, s32 *, 8) = (s32) (temp_6 + 1);
                        }
                    }
                    var_3 += 1;
                    var_2_3 = var_3 * 4;
                } while (var_3 < sp0);
            }
            if (sp0 == 0) {
                func_003E2380__003A8184();
                func_003D6BF8__003A8184(M2C_FIELD(M2C_FIELD(D_005E2710__003A8184, void **, 0x1C4), s32 *, 4), temp_18, temp_22);
                func_003D6840__003A8184(M2C_FIELD(M2C_FIELD(D_005E2710__003A8184, void **, 0x1C4), s32 *, 4), temp_18, temp_22, M2C_FIELD(temp_18, f32 *, 0xC));
                func_003E23F0__003A8184();
                temp_4_3 = M2C_FIELD(temp_22, s32 *, 8);
                var_2_2 = var_17_2 < var_21;
                if (temp_4_3 != 0) {
                    if (!(((u16) M2C_FIELD(M2C_FIELD(temp_22, void **, 0xC), u16 *, 0x60) >> 3) & 1)) {
                        var_5_2 = 1;
                        if (temp_4_3 > 1) {
                            var_4_3 = temp_22 + 0x10;
                            do {
                                temp_3_4 = *var_4_3;
                                if (((u16) M2C_FIELD(temp_3_4, u16 *, 0x60) >> 3) & 1) {
                                    temp_2_5 = M2C_FIELD(temp_22, void **, 0xC);
                                    M2C_FIELD(temp_22, void **, 0xC) = temp_3_4;
                                    *var_4_3 = temp_2_5;
                                }
                                var_5_2 += 1;
                                var_4_3 += 1;
                            } while (var_5_2 < M2C_FIELD(temp_22, s32 *, 8));
                        }
                    }
                    goto block_42;
                }
            } else {
block_42:
                temp_6_2 = M2C_FIELD(temp_22, s32 *, 8);
                if (temp_6_2 != 0) {
                    func_00310698__003A8184(temp_19, temp_22 + 0xC, temp_6_2);
                }
                var_2_2 = var_17_2 < var_21;
            }
            var_2 = var_17_2 * 4;
        } while (var_2_2 != 0);
    }
    func_003A817C__003A8184();
    if (var_21 > 0) {
        var_19_2 = temp_20;
        var_17_3 = temp_23;
        var_20 = var_21;
        do {
            temp_16 = *var_17_3;
            var_18_2 = 0;
            if (func_003108AC__003A8184(temp_16) == NULL) {
                var_18_2 = 1;
            } else if (!(((u16) M2C_FIELD(func_003108AC__003A8184(temp_16), u16 *, 0x60) >> 7) & 1)) {
                var_18_2 = (func_003FB41C__003A8184(var_19_2, M2C_FIELD(var_19_2, f32 *, 0xC)) != 0) ? 1 : 0;
            }
            if (var_18_2 != 0) {
                temp_6_3 = *var_17_3;
                temp_2_6 = M2C_FIELD(temp_6_3, void **, 0);
                M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, void *), 0x2AC)((void *)temp_6_3 + M2C_FIELD(temp_2_6, s16 *, 0x2A8), 0x1F, temp_6_3);
            } else {
                temp_3_5 = *var_17_3;
                M2C_FIELD(temp_3_5, s32 *, 0x68) = (s32) (M2C_FIELD(temp_3_5, s32 *, 0x68) & ~1);
            }
            var_17_3 += 1;
            var_20 -= 1;
            var_19_2 += 0x10;
        } while (var_20 != 0);
    }
    temp_6_4 = -M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4);
    temp_3_6 = M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) - (((sp4C + M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4)) - 1) & temp_6_4);
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_3_6;
    if (temp_3_6 == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 0;
    }
    temp_2_7 = temp_3_6 - ((M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4) + 0x47) & temp_6_4);
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_2_7;
    if (temp_2_7 == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 0;
    }
    var_17_4 = temp_23;
    if (var_21 > 0) {
        var_16_3 = var_21;
        do {
            var_16_3 -= 1;
            func_00310BC0__003A8184(*var_17_4, 0);
            var_17_4 += 1;
        } while (var_16_3 != 0);
    }
    temp_3_7 = M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4) + 0x95F) & -M2C_FIELD(&D_005F2A40__003A8184, s32 *, 4));
    M2C_FIELD(&D_005F2A40__003A8184, s32 *, 0xC) = temp_3_7;
    if (temp_3_7 == M2C_FIELD(&D_005F2A40__003A8184, s32 *, 8)) {
        D_0060A4E4__003A8184 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8184);
#endif

#ifdef NON_MATCHING
extern "C" void func_003D8BB0__003A86B8(s32*) __asm__("func_003D8BB0");
extern "C" s32 func_003D8C14__003A86B8(s32*) __asm__("func_003D8C14");
extern "C" s32 func_003D8BBC__003A86B8(s32*) __asm__("func_003D8BBC");
extern "C" s32 func_0040FD8C__003A86B8(s32*) __asm__("func_0040FD8C");
extern "C" void func_003D73B8__003A86B8(s32, s32) __asm__("func_003D73B8");

extern "C" void func_003A86B8(void) {
    struct {
        s32 iter;
        s32 handle;
    } st;
    func_003D8BB0__003A86B8(&st.iter);
    while (func_003D8C14__003A86B8(&st.iter) == 0) {
        st.handle = func_003D8BBC__003A86B8(&st.iter);
        s32 obj = func_0040FD8C__003A86B8(&st.handle);
        if (obj == 0) {
            continue;
        }
        s32 vt = *(s32*)obj;
        if (((s32(*)(s32))(*(s32*)(vt + 0x314)))(obj + *(s16*)(vt + 0x310)) == 0) {
            continue;
        }
        s32 slot = *(s32*)(obj + 0x70);
        if (slot == 0) {
            continue;
        }
        s32 idx = 0;
        while (slot != 0) {
            func_003D73B8__003A86B8(*(s32*)slot, obj);
            idx++;
            if (idx < 2) {
                slot = *(s32*)(obj + 0x70 + idx * 4);
            } else {
                s32 arr = *(s32*)(obj + 0x78);
                u32 k = (u32)(idx - 2);
                if (arr != 0 && k < *(u32*)arr) {
                    slot = *(s32*)(arr + 4 + k * 4);
                } else {
                    slot = 0;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A86B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 0.87 */
extern "C" void func_00102918__003A87AC(f32) __asm__("func_00102918");
extern "C" void func_00102D68__003A87AC(f32) __asm__("func_00102D68");
extern "C" void func_001114A0__003A87AC(f32) __asm__("func_001114A0");
extern "C" void func_001265E4__003A87AC(s32, f32) __asm__("func_001265E4");
extern "C" void func_0021C014__003A87AC(f32) __asm__("func_0021C014");
extern "C" void func_002F5380__003A87AC(f32) __asm__("func_002F5380");
extern "C" void func_002F7F04__003A87AC(f32) __asm__("func_002F7F04");
extern "C" void func_002F9B84__003A87AC(f32) __asm__("func_002F9B84");
extern "C" void func_002FB414__003A87AC(f32) __asm__("func_002FB414");
extern "C" void func_003026B8__003A87AC(f32) __asm__("func_003026B8");
extern "C" void func_00303F28__003A87AC(f32) __asm__("func_00303F28");
extern "C" void func_00304134__003A87AC() __asm__("func_00304134");
extern "C" void func_003A3808__003A87AC(s32, s32, s32, s32, s32) __asm__("func_003A3808");
extern "C" void func_003A78B8__003A87AC(void *) __asm__("func_003A78B8");
extern "C" void func_003A78C0__003A87AC(void *, f32, f32) __asm__("func_003A78C0");
extern "C" void func_003A810C__003A87AC(void *, f32) __asm__("func_003A810C");
extern "C" void func_003A8174__003A87AC(void *, f32) __asm__("func_003A8174");
extern "C" void func_003A8184__003A87AC(void *, f32) __asm__("func_003A8184");
extern "C" void func_003A86B8__003A87AC(void *, f32) __asm__("func_003A86B8");
extern "C" void func_003A89F0__003A87AC(void *, f32) __asm__("func_003A89F0");
extern "C" void func_003AB350__003A87AC(s32, f32) __asm__("func_003AB350");
extern "C" void func_003AB80C__003A87AC(s32, f32) __asm__("func_003AB80C");
extern "C" void func_003AF9A8__003A87AC(s32, f32) __asm__("func_003AF9A8");
extern "C" void func_003AFA30__003A87AC(s32, f32) __asm__("func_003AFA30");
extern "C" void func_003AFC5C__003A87AC(s32, f32) __asm__("func_003AFC5C");
extern "C" void func_003AFE2C__003A87AC(s32, f32) __asm__("func_003AFE2C");
extern "C" void func_003C6D40__003A87AC(f32) __asm__("func_003C6D40");
extern "C" void func_003D8AD0__003A87AC() __asm__("func_003D8AD0");
extern "C" void func_003E3850__003A87AC(s32, f32) __asm__("func_003E3850");
extern "C" void func_00403408__003A87AC(f32) __asm__("func_00403408");
extern "C" void func_0040AC40__003A87AC(f32) __asm__("func_0040AC40");
extern "C" void func_004216FC__003A87AC(M2C_UNK, f32) __asm__("func_004216FC");
extern "C" void func_004316FC__003A87AC(s32, f32, void *, f32) __asm__("func_004316FC");
extern "C" void func_00431994__003A87AC(s32, f32) __asm__("func_00431994");
extern "C" void func_0043ED28__003A87AC(f32) __asm__("func_0043ED28");
extern "C" s32 D_005E2700__003A87AC __asm__("D_005E2700");
extern "C" void *D_005E2710__003A87AC __asm__("D_005E2710");
extern "C" s32 D_005E2724__003A87AC __asm__("D_005E2724");

extern "C" void func_003A87AC(void *arg0, f32 fparg0) {
    s32 temp_16;
    s32 temp_18;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;

    D_005E2724__003A87AC = 1;
    temp_16 = arg0 + 0x58;
    temp_18 = arg0 + 0xA8;
    func_003AB350__003A87AC(arg0 + 0x1A4, (f32)fparg0);
    func_003AFC5C__003A87AC(temp_16, fparg0);
    func_003AF9A8__003A87AC(arg0 + 0x54, fparg0);
    func_003AFA30__003A87AC(arg0 + 0x190, fparg0);
    func_003AB80C__003A87AC(arg0 + 0xE0, fparg0);
    func_00403408__003A87AC(fparg0);
    func_003C6D40__003A87AC(fparg0);
    func_004316FC__003A87AC(temp_18, fparg0, (void *)0, (f32)fparg0);
    func_003A78B8__003A87AC(arg0);
    func_003A8184__003A87AC(arg0, fparg0);
    func_003D8AD0__003A87AC();
    func_004216FC__003A87AC(0, fparg0);
    func_00102918__003A87AC(fparg0);
    func_003AFE2C__003A87AC(temp_16, fparg0);
    func_003A78C0__003A87AC(arg0, fparg0, (f32)fparg0);
    func_002F5380__003A87AC(fparg0);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        goto block_2;
    }
    func_003A89F0__003A87AC(arg0, fparg0);
block_2:
    func_0021C014__003A87AC(fparg0);
    func_001114A0__003A87AC(fparg0);
    temp_2 = D_005E2710__003A87AC + 0x1A4;
    func_001265E4__003A87AC(M2C_FIELD(arg0, s32 *, 0x50), fparg0 * (M2C_FIELD(D_005E2710__003A87AC, f32 *, 0x1A4) * M2C_FIELD(temp_2, f32 *, 4) * M2C_FIELD(temp_2, f32 *, 8)));
    temp_3 = arg0 + 0x1F4;
    var_16 = M2C_FIELD(arg0, u32 *, 0x1F4);
    if (var_16 >= (u32) M2C_FIELD(temp_3, u32 *, 4)) {
        goto block_6;
    }
loop_3:
    temp_5 = *(s32 *)var_16;
    temp_3_2 = M2C_FIELD(temp_5, void **, 4);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x14)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x10), temp_5) == 0) {
        goto block_5;
    }
    temp_5_2 = *(s32 *)var_16;
    temp_2_2 = M2C_FIELD(temp_5_2, void **, 4);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, f32), 0x24)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), temp_5_2, fparg0);
block_5:
    var_16 += 4;
    if (var_16 < (u32) M2C_FIELD(temp_3, u32 *, 4)) {
        goto loop_3;
    }
block_6:
    func_002FB414__003A87AC(fparg0);
    func_00303F28__003A87AC(fparg0);
    func_00304134__003A87AC();
    func_0040AC40__003A87AC(fparg0);
    func_003026B8__003A87AC(fparg0);
    func_003A810C__003A87AC(arg0, fparg0);
    func_002F7F04__003A87AC(fparg0);
    func_002F9B84__003A87AC(fparg0);
    func_003A86B8__003A87AC(arg0, fparg0);
    func_00431994__003A87AC(temp_18, fparg0);
    func_003A8174__003A87AC(arg0, fparg0);
    func_0043ED28__003A87AC(fparg0);
    func_003E3850__003A87AC(M2C_FIELD(arg0, s32 *, 0x1C4), fparg0);
    func_003A3808__003A87AC(D_005E2700__003A87AC, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00102D68__003A87AC(fparg0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A87AC);
#endif

struct N_003A89F0;
extern "C" N_003A89F0 *func_0033D2E8__003A89F0(N_003A89F0 *) __asm__("func_0033D2E8");
struct S_003A89F0 { s32 x0; s32 flags; char p[0x34]; f32 f3c; };
struct P_003A89F0 { S_003A89F0 *s; s32 x4, x8; f32 fC;
    bool ok() { if ((s->flags >> 1) & 1) return 0; return s->f3c <= fC; } };
struct O_003A89F0 { P_003A89F0 *p; s32 x4, x8, xC, x10; s32 id; s32 x18, x1c, x20; u16 h24; u16 h26; s32 x28; s32 x2c;
    bool active() { return p && (x28 || p->ok()); } };
extern "C" void func_0041B2E4__003A89F0(O_003A89F0 *, f32) __asm__("func_0041B2E4");
struct N_003A89F0 { s32 c; N_003A89F0 *a; N_003A89F0 *next; s32 r; s32 x10, x14, x18; O_003A89F0 *val; };
struct It_003A89F0 {
    N_003A89F0 *n;
    It_003A89F0(N_003A89F0 *p) : n(p) {}
    It_003A89F0(const It_003A89F0 &o) : n(o.n) {}
    bool operator!=(const It_003A89F0 &o) const { return n != o.n; }
    It_003A89F0 &operator++() { n = func_0033D2E8__003A89F0(n); return *this; }
    void operator++(int) { It_003A89F0 t(*this); ++*this; }
    N_003A89F0 *operator*() const { return n; }
};
struct L_003A89F0 { s32 x; N_003A89F0 *h;
    It_003A89F0 begin() { return It_003A89F0(h->next); } It_003A89F0 end() { return It_003A89F0(h); } };
struct M_003A89F0;
extern "C" void func_003AA3C0__003A89F0(M_003A89F0 *, s32) __asm__("func_003AA3C0");
struct M_003A89F0 { s32 x0; L_003A89F0 l; };
extern "C" void func_003A89F0(M_003A89F0 *m, f32 f) {
    for (It_003A89F0 i = m->l.begin(), e = m->l.end(); i != e; ) {
        O_003A89F0 *o = (*i)->val;
        i++;
        func_0041B2E4__003A89F0(o, f);
        if (o->active() && ((o->h24 >> 3) & 1))
            o->x2c = 1;
        if (o->x2c)
            func_003AA3C0__003A89F0(m, o->id);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.80 */
/* ghidra */
struct code__003A8B08 {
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
extern "C" s32 func_003C7EA0__003A8B08(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_003C8860__003A8B08(void *, void *, void *, void *) __asm__("func_003C8860");
extern "C" void func_0041A8A4__003A8B08(s32, s32) __asm__("func_0041A8A4");
extern "C" void func_00446A60__003A8B08(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__003A8B08(s32) __asm__("func_00457A7C");
extern "C" void * func_00457CF8__003A8B08(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003A8B08(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458168__003A8B08(void *) __asm__("func_00458168");
extern "C" s32 func_00458454__003A8B08(void *, s32) __asm__("func_00458454");

extern "C" void func_003A8B08(int param_1,s32 param_2) {
  bool bVar1;
  s32 uVar2;
  s32 lVar3;
  int iVar4;
  u32 *puVar5;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_c0)[12] = *(u8 (*)[12])(_frame + 0x0);
  u32 (&auStack_b4)[3] = *(u32 (*)[3])(_frame + 0xC);
  u8 (&auStack_a8)[24] = *(u8 (*)[24])(_frame + 0x18);
  int &iStack_90 = *(int *)(_frame + 0x30);
  int &iStack_80 = *(int *)(_frame + 0x40);
  int (&aiStack_70)[4] = *(int (*)[4])(_frame + 0x50);
  int &iStack_60 = *(int *)(_frame + 0x60);
  u8 (&auStack_50)[12] = *(u8 (*)[12])(_frame + 0x70);
  u32 &uStack_44 = *(u32 *)(_frame + 0x7C);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x80);
  
  uVar2 = func_003C7EA0__003A8B08(0x30);
  puVar5 = (u32 *)uVar2;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[4] = 0;
  func_00457A7C__003A8B08(puVar5 + 6);
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  func_0041A8A4__003A8B08(uVar2,param_2);
  func_00457A7C__003A8B08(auStack_c0);
  func_00457A7C__003A8B08(auStack_b4);
  func_00457A7C__003A8B08(auStack_a8);
  func_00446A60__003A8B08(auStack_c0,param_2);
  func_00458168__003A8B08(auStack_b4);
  iStack_90 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iStack_90 + 4);
  if (iVar4 != 0) {
    do {
      lVar3 = func_00458454__003A8B08(iVar4 + 0x10,auStack_b4[0]);
      if (lVar3 == 1) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iStack_90 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
    } while (iVar4 != 0);
  }
  bVar1 = false;
  iStack_80 = *(int *)(param_1 + 8);
  if ((iStack_90 == iStack_80) ||
     (lVar3 = func_00458454__003A8B08(auStack_b4,*(u32 *)(iStack_90 + 0x10)), lVar3 == 1)) {
    bVar1 = true;
  }
  if (bVar1) {
    iStack_60 = iStack_90;
    func_00457CF8__003A8B08(auStack_50,auStack_b4);
    uStack_44 = 0;
    aiStack_40[0] = iStack_60;
    func_003C8860__003A8B08(aiStack_70,param_1 + 4,aiStack_40,auStack_50);
    iStack_90 = aiStack_70[0];
    func_00457DD0__003A8B08(auStack_50,2);
  }
  *(u32 **)(iStack_90 + 0x1c) = puVar5;
  func_00457DD0__003A8B08(auStack_a8,2);
  func_00457DD0__003A8B08(auStack_b4,2);
  func_00457DD0__003A8B08(auStack_c0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8B08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 0.88 */
/* equivalent: eq 131/131 seeds, cover 0.88 */
/* ghidra */
struct code__003A8C8C {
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
extern "C" void func_001395AC__003A8C8C(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003A8C8C(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003A8C8C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003A8C8C(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003A8C8C(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_003A8C8C(int param_1,u32 param_2) {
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
  
  piVar9 = (int *)(param_1 + 0x28);
  puVar8 = *(u32 **)(param_1 + 0x2c);
  if (puVar8 == *(u32 **)(param_1 + 0x34)) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar8 - *(int *)(param_1 + 0x28) >> 2;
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
      puVar5 = (u32 *)func_00139810__003A8C8C(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003A8C8C(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar8 == puVar1) {
      puVar8 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003A8C8C(puVar5,puVar1,(int)puVar8 - (int)puVar1);
      puVar8 = (u32 *)(iVar6 + ((int)puVar8 - (int)puVar1));
    }
    iVar6 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar6 = *(int *)(param_1 + 0x34);
    }
    else {
      do {
        iVar6 = iVar6 + -1;
        *puVar8 = param_2;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param_1 + 0x34);
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
      if (uVar7 < 0x81) {
        func_001395AC__003A8C8C(pvVar2,uVar7);
      }
      else {
        func_003C7EF0__003A8C8C((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x34) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x2c) = puVar8;
  }
  else {
    if (puVar8 != (u32 *)0x0) {
      *puVar8 = param_2;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8C8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_003A8E04(...);
extern "C" s32 * func_003C8B10__003A8E04(void *, void *, void *) __asm__("func_003C8B10");
extern "C" s32 func_0058BAD8__003A8E04(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003A8E04(void *param_1,s32 param_2) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = (u32)param_2;
  pvVar2 = func_003C8B10__003A8E04(*(void **)((int)param_1 + 0x28),*(void **)((int)param_1 + 0x2c),auStack_20)
  ;
  pvVar1 = *(void **)((int)param_1 + 0x2c);
  pvVar4 = (void *)((int)pvVar2 + 4);
  if (pvVar2 != pvVar1) {
    if (pvVar4 == pvVar1) {
      iVar3 = *(int *)((int)param_1 + 0x2c);
    }
    else {
      if (pvVar1 != pvVar4) {
        func_0058BAD8__003A8E04(pvVar2,pvVar4,(int)pvVar1 - (int)pvVar4);
      }
      iVar3 = *(int *)((int)param_1 + 0x2c);
    }
    *(int *)((int)param_1 + 0x2c) = iVar3 + -4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8E04);
#endif

extern "C" void func_003C8C44(void *, s32 *);
extern "C" void func_003A8E6C(void *arg0, s32 arg1) { func_003C8C44(M2C_FIELD(arg0, void **, 0x24), &arg1); }

/* m2c --context */
extern "C" void func_003C8CB0__003A8E90(...) __asm__("func_003C8CB0");
extern "C" void func_003A8E90(void *arg0, s32 arg1) {
    func_003C8CB0__003A8E90(M2C_FIELD(arg0, void **, 0x24), &arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 *func_003C8D4C__003A8EB4(s32, void *) __asm__("func_003C8D4C");

extern "C" s32 func_003A8EB4(void *arg0, s32 arg1) {
    s32 sp[4];
    s32 *temp_2;

    sp[0] = arg1;
    temp_2 = func_003C8D4C__003A8EB4(M2C_FIELD(arg0, s32 *, 0x24), sp);
    if (!(temp_2 == NULL)) {
        return *temp_2;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A5B04", func_003A8EB4);
#endif
