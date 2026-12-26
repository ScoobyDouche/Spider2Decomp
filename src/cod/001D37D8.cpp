#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.95 */
extern "C" void *func_001C0B54__001D37D8(s32, void *) __asm__("func_001C0B54");
extern "C" M2C_UNK func_001C12CC__001D37D8(void *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32) __asm__("func_001C12CC");
extern "C" f32 func_001C88E0__001D37D8(void *) __asm__("func_001C88E0");
extern "C" s32 func_003C7EA0__001D37D8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_00457A7C__001D37D8(M2C_UNK *) __asm__("func_00457A7C");
extern "C" M2C_UNK func_00457AB0__001D37D8(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001D37D8(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457E60__001D37D8(M2C_UNK *, M2C_UNK *) __asm__("func_00457E60");
extern "C" M2C_UNK D_006307B8__001D37D8 __asm__("D_006307B8");
extern "C" M2C_UNK D_00631CC0__001D37D8 __asm__("D_00631CC0");
extern "C" M2C_UNK D_00631CD8__001D37D8 __asm__("D_00631CD8");

extern "C" f32 func_001D37D8(void *arg0) {
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    f32 temp_f20;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    temp_f20 = func_001C88E0__001D37D8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x66) != 0) {
        goto block_9;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        goto block_8;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
    M2C_FIELD(arg0, s8 *, 0x66) = 1;
    func_00457A7C__001D37D8(sp10);
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    func_00457E60__001D37D8(sp10, &D_00631CC0__001D37D8);
    goto block_7;
block_6:
    func_00457E60__001D37D8(sp10, &D_00631CD8__001D37D8);
block_7:
    temp_2_2 = func_001C0B54__001D37D8(func_003C7EA0__001D37D8(0x74), arg0);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
    func_00457AB0__001D37D8(sp20, &D_006307B8__001D37D8, -1);
    func_001C12CC__001D37D8(temp_2_2, sp10, 9, sp20, 0, 0, 1, 1, 1.0f, 0);
    func_00457DD0__001D37D8(sp20, 2);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2_2);
    func_00457DD0__001D37D8(sp10, 2);
block_8:
    if (M2C_FIELD(arg0, s8 *, 0x66) == 0) {
        goto block_17;
    }
block_9:
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        goto block_17;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    temp_4 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        goto block_12;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4, s32 *, 0x18) | 0x8000);
    goto block_13;
block_12:
    M2C_FIELD(temp_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4, s32 *, 0x18) & 0xFFFF7FFF);
block_13:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x65) == 0) {
        goto block_15;
    }
    var_2 = M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x4000;
    goto block_16;
block_15:
    var_2 = M2C_FIELD(temp_4_2, s32 *, 0x18) & ~0x4000;
block_16:
    M2C_FIELD(temp_4_2, s32 *, 0x18) = var_2;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_4, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x18) | 0x10000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0x1C) & ~0x100);
block_17:
    return temp_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D37D8", func_001D37D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_003B239C__001D3A28(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001D3A28(void *, void *) __asm__("func_003B23C4");
extern "C" f32 D_00631DC0__001D3A28 __asm__("D_00631DC0");
extern "C" f32 D_00631DC4__001D3A28 __asm__("D_00631DC4");
extern "C" f32 D_00631DC8__001D3A28 __asm__("D_00631DC8");

static inline u8 *get_001D3A28(u8 *self) {
    u8 *vt = (u8 *)*(u32 *)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
}

extern "C" void func_001D3A28(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *p;
    s32 flags;
    s32 flag;
    s32 buf[24];
    u8 *s = (u8 *)buf;

    if (*(s8 *)(self + 0x64) != 0) goto set_value;

    obj = get_001D3A28(self);
    vt = (u8 *)*(u32 *)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x28C))(obj + *(s16 *)(vt + 0x288)) != 0) goto clear_value;

    obj = get_001D3A28(self);
    if ((*(s32 *)(obj + 0x18) & 0x2000000) == 0) goto clear_value;

    obj = get_001D3A28(self);
    flags = *(s32 *)(obj + 0x18);
    flag = 0;
    if ((flags & 0x8000) || (flags & 0x4000)) flag = 1;
    if (flag != 0) goto clear_value;

    obj = get_001D3A28(self);
    if ((*(s32 *)(obj + 0x18) & 0x800) == 0) goto clear_value;

    obj = get_001D3A28(self);
    vt = (u8 *)*(u32 *)obj;
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));
    if (*(s32 *)(p + 0x44) != 8) goto clear_value;

    if (*(s8 *)(self + 0x64) != 0) goto set_value;

    obj = get_001D3A28(self);
    vt = (u8 *)*(u32 *)obj;
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));

    func_003B239C__001D3A28(s);
    *(s32 *)(s + 0x50) = 0;
    *(s32 *)(s + 0x54) = 0;
    *(u8 *)(s + 0x58) = 0;
    *(u8 *)(s + 0x59) = 0;
    *(u8 *)(s + 0x5A) = 0;
    *(u8 *)(s + 0x5B) = 0;

    *(s32 *)(s + 0x4C) = *(s32 *)(p + 0x4C);
    *(f32 *)(s + 0x20) = *(f32 *)(p + 0x20);
    *(f32 *)(s + 0x24) = *(f32 *)(p + 0x24);
    *(f32 *)(s + 0x28) = *(f32 *)(p + 0x28);
    *(f32 *)(s + 0x2C) = *(f32 *)(p + 0x2C);
    *(f32 *)(s + 0x30) = *(f32 *)(p + 0x30);
    *(f32 *)(s + 0x34) = *(f32 *)(p + 0x34);
    *(f32 *)(s + 0x38) = *(f32 *)(p + 0x38);
    *(f32 *)(s + 0x3C) = *(f32 *)(p + 0x3C);
    *(f32 *)(s + 0x40) = *(f32 *)(p + 0x40);
    *(s32 *)(s + 0x44) = *(s32 *)(p + 0x44);
    *(s32 *)(s + 0x48) = *(s32 *)(p + 0x48);
    *(s32 *)(s + 0x50) = *(s32 *)(p + 0x50);
    *(s32 *)(s + 0x54) = *(s32 *)(p + 0x54);
    if (*(u8 *)(p + 0x58) != *(u8 *)(s + 0x58)) *(u8 *)(s + 0x58) = *(u8 *)(p + 0x58);
    if (*(u8 *)(p + 0x59) != *(u8 *)(s + 0x59)) *(u8 *)(s + 0x59) = *(u8 *)(p + 0x59);
    if (*(u8 *)(p + 0x5A) != *(u8 *)(s + 0x5A)) *(u8 *)(s + 0x5A) = *(u8 *)(p + 0x5A);
    if (*(u8 *)(p + 0x5B) != *(u8 *)(s + 0x5B)) *(u8 *)(s + 0x5B) = *(u8 *)(p + 0x5B);
    if (p != s) func_003B23C4__001D3A28(s, p);

    {
        f32 a = *(f32 *)(s + 0x2C);
        f32 b = *(f32 *)(s + 0x30);
        f32 x;
        f32 y;
        f32 z;
        f32 len;

        *(f32 *)(self + 0x58) = a;
        *(f32 *)(self + 0x5C) = b;
        *(f32 *)(self + 0x60) = *(f32 *)(s + 0x34);
        *(s32 *)(self + 0x5C) = 0;
        x = *(f32 *)(self + 0x58);
        y = *(f32 *)(self + 0x5C);
        z = *(f32 *)(self + 0x60);
        len = x * x + y * y + z * z;
        if (D_00631DC0__001D3A28 < len) {
            f32 inv = EE_DIV(D_00631DC4__001D3A28, EE_SQRT(len));
            *(f32 *)(self + 0x58) = x * inv;
            y = *(f32 *)(self + 0x5C);
            z = *(f32 *)(self + 0x60);
            y = y * inv;
            z = z * inv;
            *(f32 *)(self + 0x5C) = y;
            *(f32 *)(self + 0x60) = z;
        }
    }

set_value:
    *(f32 *)(self + 0x4C) = D_00631DC8__001D3A28;
    goto done;

clear_value:
    *(s32 *)(self + 0x4C) = 0;

done:
    if (((*(s32 *)(self + 0x18) >> 3) & 1) == 0) {
        *(u8 *)(self + 0x64) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D37D8", func_001D3A28);
#endif
