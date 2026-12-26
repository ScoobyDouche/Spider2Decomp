#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 268/268 seeds, cover 0.83; arm 24/24 states, cover 0.83 (drafted by LLM) */
extern "C" u8 D_00674380__00494C48[] __asm__("D_00674380");
extern "C" s32 D_0060A954__00494C48 __asm__("D_0060A954");
extern "C" s32 D_00609278__00494C48 __asm__("D_00609278");
extern "C" s32 D_005E2990__00494C48 __asm__("D_005E2990");
extern "C" f32 D_00672498__00494C48[] __asm__("D_00672498");
extern "C" f32 D_00609284__00494C48 __asm__("D_00609284");
extern "C" u8 D_005E5B10__00494C48[] __asm__("D_005E5B10");
extern "C" s32 D_0060927C__00494C48 __asm__("D_0060927C");
extern "C" s32 D_00609280__00494C48 __asm__("D_00609280");
extern "C" void func_003DB640__00494C48(void *, void *) __asm__("func_003DB640");
extern "C" void func_00519D08__00494C48(void *) __asm__("func_00519D08");

extern "C" void func_00494C48(u8 *arg0, u8 *arg1)
{
    u8 *volatile *cursor = (u8 *volatile *)arg0;
    s32 start = *(s32 *)(D_00674380__00494C48 + 0x00);
    s32 end = *(s32 *)(D_00674380__00494C48 + 0x04);
    u8 *packet;
    u8 *header;
    u8 *out;
    u8 *list;
    u8 *obj;
    u8 *p;
    s32 remaining;
    s32 batch;
    s32 count;
    s32 index = 0;
    s32 lower;
    u32 size;
    f32 vec[3];
    f32 one;

    if (start != D_0060A954__00494C48) {
        D_0060A954__00494C48 = start;
        *(u32 *)(*cursor + 0x00) = (((u32)end - (u32)start) >> 4) | 0x30000000;
        *(s32 *)(*cursor + 0x04) = start;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    packet = *cursor;
    *cursor = packet + 0x10;
    *(s32 *)(packet + 0x10) = 0x01000101;
    *cursor = packet + 0x14;
    *(s32 *)(packet + 0x14) = 0x11000000;
    *cursor = packet + 0x18;
    one = D_00672498__00494C48[0];
    *(s32 *)(packet + 0x18) = 0x6C02002A;
    *cursor = packet + 0x1C;
    *(s32 *)(packet + 0x1C) = D_00609278__00494C48;
    *cursor = packet + 0x20;
    *(s32 *)(packet + 0x20) = D_005E2990__00494C48;
    *cursor = packet + 0x24;
    *(f32 *)(packet + 0x24) = one - D_00609284__00494C48;
    *cursor = packet + 0x28;
    *(f32 *)(packet + 0x28) = D_00609284__00494C48;
    *cursor = packet + 0x2C;

    vec[2] = *(f32 *)(D_005E5B10__00494C48 + 0x08);
    vec[1] = *(f32 *)(D_005E5B10__00494C48 + 0x04);
    vec[0] = *(f32 *)(D_005E5B10__00494C48 + 0x00);
    *(f32 *)(packet + 0x2C) = vec[0];
    *cursor = packet + 0x30;
    *(f32 *)(packet + 0x30) = vec[1];
    *cursor = packet + 0x34;
    *(f32 *)(packet + 0x34) = vec[2];
    *cursor = packet + 0x38;
    *(s32 *)(packet + 0x38) = 0;
    *cursor = packet + 0x3C;

    remaining = *(s32 *)(arg1 + 0x00);
    list = *(u8 **)(arg1 + 0x04);

    while (remaining != 0) {
        header = *cursor;
        batch = remaining < 10 ? remaining : 10;
        out = header + 0x0C;
        *cursor = out;
        remaining = (s32)((u32)remaining - (u32)batch);
        count = 0;

        while (batch != 0) {
            obj = *(u8 **)list;
            batch = (s32)((u32)batch - 1);
            lower = D_0060927C__00494C48;
            index = (s32)((u32)index + 1);
            list += 4;

            if (lower == -1 || (index >= lower && index <= D_00609280__00494C48)) {
                *(f32 *)(out + 0x00) = *(f32 *)(obj + 0x04);
                *(f32 *)(out + 0x04) = *(f32 *)(obj + 0x08);
                *(f32 *)(out + 0x08) = *(f32 *)(obj + 0x0C);
                p = out + 0x0C;
                out += 0x30;
                count++;
                func_003DB640__00494C48(obj, p);
            }
        }

        if (count != 0) {
            *(s32 *)(header + 0x04) = count;
            *(s32 *)(header + 0x00) = 0x6001002C;
            *(u32 *)(header + 0x08) = 0x6800002D | ((u32)count << 18);
            *cursor = out;
            *(u32 *)(out + 0x00) = 0x14000000 | ((u32)*(s32 *)(D_00674380__00494C48 + 0x08) >> 3);
            *cursor = out + 0x04;
            *(s32 *)(out + 0x04) = 0x11000000;
            *cursor = out + 0x08;
        } else {
            *cursor = header;
        }

        p = *cursor;
        if ((u32)p > 0x70002000) {
            while (((u32)p & 0x0F) != 0) {
                *(s32 *)p = 0;
                p += 4;
                *cursor = p;
            }

            size = (((u32)*cursor - (u32)packet) >> 4) - 1;
            if (size != 0) {
                *(u64 *)(packet + 0x08) = 0;
                *(u64 *)(packet + 0x00) = (u64)size | 0x10000000;
            } else {
                *cursor = packet;
            }

            if ((u32)*cursor != 0x700008C0) {
                func_00519D08__00494C48(arg0);
            }

            packet = *cursor;
            *cursor = packet + 0x10;
        }
    }

    p = *cursor;
    while (((u32)p & 0x0F) != 0) {
        *(s32 *)p = 0;
        p += 4;
        *cursor = p;
    }

    size = (((u32)*cursor - (u32)packet) >> 4) - 1;
    if (size != 0) {
        *(u64 *)(packet + 0x08) = 0;
        *(u64 *)(packet + 0x00) = (u64)size | 0x10000000;
    } else {
        *cursor = packet;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00494C48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00495050 {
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
extern "C" u32 * D_00612008__00495050 __asm__("D_00612008");
extern "C" u32 * D_00609288__00495050 __asm__("D_00609288");
extern "C" void func_0051A0E8__00495050(s32, s32, s32) __asm__("func_0051A0E8");

extern "C" void func_00494C48__p00495050() __asm__("func_00494C48");
extern "C" void func_00495050(s64 param_1) {
  u32 *puVar1;
  u32 *puVar2;
  u64 uVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  uStack_30 = 0;
  uStack_2c = 0;
  uVar3 = (s64)((int)D_00612008__00495050 + 0xf) & 0xfffffffffffffff0;
  D_00609288__00495050 = (u32 *)uVar3;
  D_00612008__00495050 = D_00609288__00495050 + 2;
  func_0051A0E8__00495050(((s32)func_00494C48__p00495050),uVar3,(s64)(int)&uStack_30);
  puVar2 = D_00612008__00495050;
  puVar1 = D_00609288__00495050;
  *D_00609288__00495050 = 0;
  puVar1[1] = puVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00495050);
#endif

/* ghidra */
typedef void code(...);
extern "C" int * D_00609288__004950C0 __asm__("D_00609288");
extern "C" int D_00612008__004950C0 __asm__("D_00612008");

extern "C" void func_004950C0(u32 param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = D_00609288__004950C0;
  iVar1 = *D_00609288__004950C0;
  *(u32 *)(iVar1 * 4 + D_00609288__004950C0[1]) = param_1;
  *piVar2 = iVar1 + 1;
  D_00612008__004950C0 = D_00612008__004950C0 + 4;
  return;
}

extern "C" void func_004950F8(void) {
}

extern "C" void func_00495100(void) {
}

extern "C" void func_00495108(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724B0);
