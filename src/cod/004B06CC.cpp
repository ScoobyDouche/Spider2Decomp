#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B06CC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B06CC __asm__("D_006516F8");

extern "C" void func_004B06CC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B06CC;
    if (temp_5 != 0) {
        func_003C7EF0__004B06CC(arg0, temp_5);
    }
}

struct E_4B06FC { s32 a, b, c, d, e; };
struct S_4B06FC { s32 x; s32 f4; u32 n; E_4B06FC *arr; };
extern "C" void func_004B06FC(S_4B06FC *arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < arg0->n; i++) {
        arg0->arr[i].d += arg1;
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0740(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B0740 __asm__("D_006516F8");

extern "C" void func_004B0740(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B0740;
    if (temp_5 != 0) {
        func_003C7EF0__004B0740(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct Val_004B0770 {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};

extern "C" u8 D_00673AB8__004B0770[] __asm__("D_00673AB8");
extern "C" u8 D_00673A30__004B0770[] __asm__("D_00673A30");
extern "C" u8 D_006516F8__004B0770[] __asm__("D_006516F8");
extern "C" void func_004ACEF8__004B0770(s32, s32, void *, void *, f32) __asm__("func_004ACEF8");

extern "C" void func_004B0770(void *self, s32 a1, s32 a2, f32 f) {
    u32 buf[0x70 / 4];
    u8 *fr = (u8 *)buf;

    *(u32 *)(fr + 0x30) = (u32)D_00673AB8__004B0770;
    *(void **)(fr + 0x34) = self;
    *(u32 *)(fr + 0x38) = 0;
    *(Val_004B0770 *)(fr + 0x3C) = *(Val_004B0770 *)*(u8 **)((u8 *)self + 0xC);
    *(s32 *)(fr + 0x50) = 0;
    *(u32 *)(fr + 0x30) = (u32)D_00673A30__004B0770;

    *(u32 *)(fr + 0x00) = (u32)D_00673AB8__004B0770;
    *(u32 *)(fr + 0x04) = *(u32 *)(fr + 0x34);
    *(u32 *)(fr + 0x08) = *(u32 *)(fr + 0x38);
    *(Val_004B0770 *)(fr + 0x0C) = *(Val_004B0770 *)(fr + 0x3C);
    *(s32 *)(fr + 0x20) = *(s32 *)(fr + 0x50);

    *(u32 *)(fr + 0x30) = (u32)D_00673AB8__004B0770;
    *(u32 *)(fr + 0x34) = *(u32 *)(fr + 0x04);
    *(u32 *)(fr + 0x38) = *(u32 *)(fr + 0x08);
    *(u32 *)(fr + 0x00) = (u32)D_00673A30__004B0770;
    *(Val_004B0770 *)(fr + 0x3C) = *(Val_004B0770 *)(fr + 0x0C);
    *(u32 *)(fr + 0x30) = (u32)D_00673A30__004B0770;
    *(s32 *)(fr + 0x50) = *(s32 *)(fr + 0x20);
    *(u8 *)(fr + 0x60) = 0;

    func_004ACEF8__004B0770(a1, a2, fr + 0x30, fr + 0x60, f);

    *(u32 *)(fr + 0x08) = 0;
    *(Val_004B0770 *)(fr + 0x0C) = *(Val_004B0770 *)*(u8 **)(*(u8 **)(fr + 0x04) + 0xC);

    while (*(u32 *)(fr + 0x08) < *(u32 *)(*(u8 **)(fr + 0x04) + 0x8) - 1) {
        s32 off = (*(s32 *)(fr + 0x0C) - 2) * 6;
        u32 w5 = *(u32 *)(fr + 0x38);
        u32 w6 = *(u32 *)(fr + 0x48);
        w5 |= 0xFFFFFF80;
        w6 |= 0xFFFFFF80;
        *(u16 *)(fr + 0x30) = *(u16 *)(*(u8 **)(fr + 0x18) + off);
        *(u16 *)(fr + 0x32) = *(u16 *)(*(u8 **)(fr + 0x18) + off + 2);
        u16 h = *(u16 *)(*(u8 **)(fr + 0x18) + off + 4);
        *(u32 *)(fr + 0x38) = w5;
        *(u16 *)(fr + 0x34) = h;

        off = (*(s32 *)(fr + 0x0C) - 1) * 6;
        *(u16 *)(fr + 0x40) = *(u16 *)(*(u8 **)(fr + 0x18) + off);
        *(u16 *)(fr + 0x42) = *(u16 *)(*(u8 **)(fr + 0x18) + off + 2);
        h = *(u16 *)(*(u8 **)(fr + 0x18) + off + 4);
        *(u32 *)(fr + 0x48) = w6;
        *(u16 *)(fr + 0x44) = h;

        s32 i = *(s32 *)(fr + 0x08);
        u8 *cont = *(u8 **)(fr + 0x04);
        i++;
        *(s32 *)(fr + 0x08) = i;
        *(Val_004B0770 *)(fr + 0x0C) = *(Val_004B0770 *)(*(u8 **)(cont + 0xC) + i * 0x14);

        *(u16 *)(*(u8 **)(fr + 0x18) + 0x0) = *(u16 *)(fr + 0x30);
        *(u16 *)(*(u8 **)(fr + 0x18) + 0x2) = *(u16 *)(fr + 0x32);
        *(u16 *)(*(u8 **)(fr + 0x18) + 0x4) = *(u16 *)(fr + 0x34);
        *(u16 *)(*(u8 **)(fr + 0x18) + 0x6) = *(u16 *)(fr + 0x40);
        *(u16 *)(*(u8 **)(fr + 0x18) + 0x8) = *(u16 *)(fr + 0x42);
        *(u16 *)(*(u8 **)(fr + 0x18) + 0xA) = *(u16 *)(fr + 0x44);
    }

    *(u32 *)(fr + 0x00) = (u32)D_006516F8__004B0770;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B06CC", func_004B0770);
#endif

extern "C" M2C_UNK func_003C7EF0__004B0A28(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0A28 __asm__("D_006744A0");

extern "C" void func_004B0A28(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0A28;
    if (temp_5 != 0) {
        func_003C7EF0__004B0A28(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0A58(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0A58 __asm__("D_006744C8");

extern "C" void func_004B0A58(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0A58;
    if (temp_5 != 0) {
        func_003C7EF0__004B0A58(arg0, temp_5);
    }
}
