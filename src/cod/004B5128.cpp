#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" u8 D_0065D840__004B5128[] __asm__("D_0065D840");

extern "C" void **func_004B5128(void **out, u8 *owner) {
    struct Iterator {
        u8 *vtable;
        u8 *owner;
        u32 index;
        u8 data[16];
        u32 offset;
    } it;

    it.vtable = D_0065D840__004B5128;
    it.owner = owner;
    it.index = 0;
    M2C_UCOPY(it.data, 0, *(u8 **)(owner + 0xC), 0, 16);
    it.offset = 0;
    s16 adjust = *(s16 *)(it.vtable + 0x10);
    void *(*clone)(void *) = *(void *(**)(void *))(it.vtable + 0x14);
    *out = clone((u8 *)&it + adjust);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5128);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
extern "C" void *func_004D34D4__004B51BC(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_0058BA2C__004B51BC(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 D_00672B10__004B51BC __asm__("D_00672B10");

struct E_4B51BC { s32 a, b, c, d; };
struct T_4B51BC { void *vt; s32 *base; u32 n; E_4B51BC *e; };

extern "C" T_4B51BC *func_004B51BC(T_4B51BC *src, s32 *nb) {
    T_4B51BC *t = (T_4B51BC *)func_004D34D4__004B51BC(0x10, 4, 0);
    t->n = src->n;
    t->e = (E_4B51BC *)func_004D34D4__004B51BC(src->n * 0x10, 4, 0);
    func_0058BA2C__004B51BC(t->e, src->e, src->n * 0x10);
    if (t != 0) t->vt = &D_00672B10__004B51BC;
    u32 i;
    s32 d = *nb - *src->base;
    for (i = 0; i < t->n; i++) {
        t->e[i].b += d;
        t->e[i].c += d;
        t->e[i].d += d;
    }
    t->base = nb;
    return t;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B51BC);
#endif

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B52C0(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

extern "C" s32 func_004D34D4__004B52F0(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0058BA2C__004B52F0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_004B52F0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;
    u32 var_6;
    void *temp_3;
    void *temp_4;
    void *temp_5_2;

    temp_2 = func_004D34D4__004B52F0(M2C_FIELD(arg0, u32 *, 8) * 0x10, 4, 0);
    func_0058BA2C__004B52F0(temp_2, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u32 *, 8) * 0x10);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        do {
            temp_5 = var_6 * 0x10;
            var_6 += 1;
            temp_3 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
            temp_4 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
            temp_5_2 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_5_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0xC) + arg1);
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003C7EA0__004B53B4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00673120__004B53B4 __asm__("D_00673120");
extern "C" M2C_UNK D_00673180__004B53B4 __asm__("D_00673180");

extern "C" s32 *func_004B53B4(void *arg0) {
    s32 *temp_2;

    temp_2 = func_003C7EA0__004B53B4(0x28);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_00673180__004B53B4;
    M2C_UCOPY(temp_2, 0xC, arg0, 0xC, 24);
    M2C_FIELD(temp_2, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_00673120__004B53B4;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B53B4);
#endif

extern "C" s32 func_004B5444(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

#ifdef NON_MATCHING
/* equivalent: eq 340/340 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_004B5470(u8 *arg0, u32 delta) {
    u8 *list = M2C_FIELD(arg0, u8 **, 0x4);
    u32 off = M2C_FIELD(arg0, u32 *, 0x24) + delta;
    M2C_FIELD(arg0, u32 *, 0x24) = off;
    u32 idx = M2C_FIELD(arg0, u32 *, 0x8);
    if (idx >= M2C_FIELD(list, u32 *, 0x8)) {
        return;
    }
    u32 curLen = M2C_FIELD(arg0, u32 *, 0xC);
    if (off < curLen) {
        return;
    }
    idx++;
    M2C_FIELD(arg0, u32 *, 0x8) = idx;
    off = (off + 2) - curLen;
    M2C_FIELD(arg0, u32 *, 0x24) = off;
    while (idx < M2C_FIELD(list, u32 *, 0x8)) {
        u8 *entry = M2C_FIELD(list, u8 **, 0xC) + idx * 0x18;
        u32 len = M2C_FIELD(entry, u32 *, 0x0);
        if (off < len) {
            break;
        }
        idx++;
        off = (off + 2) - len;
        M2C_FIELD(arg0, u32 *, 0x8) = idx;
        M2C_FIELD(arg0, u32 *, 0x24) = off;
    }
    u8 *src = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4), u8 **, 0xC) + M2C_FIELD(arg0, u32 *, 0x8) * 0x18;
    M2C_UCOPY(arg0, 0xC, src, 0, 8);
    M2C_UCOPY(arg0, 0x14, src, 8, 8);
    M2C_UCOPY(arg0, 0x1C, src, 0x10, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5470);
#endif

extern "C" void func_004B558C(void) {
}

extern "C" void func_004B5594(void) {
}

extern "C" void func_004B559C(void) {
}

extern "C" void func_004B55A4(void) {
}

extern "C" void func_004B55AC(void) {
}

extern "C" void func_004B55B4(void) {
}

/* m2c --context */
extern "C" void func_004B55BC(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_7;
    u32 var_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    var_8 = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1);
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        var_7 = 0;
        do {
            temp_3 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
            temp_4 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
            temp_3_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            temp_2 = M2C_FIELD(temp_3_2, s32 *, 0xC);
            if (temp_2 != 0) {
                M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) (temp_2 + arg1);
            }
            var_8 += 1;
            temp_3_3 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x10) + arg1);
            temp_4_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x14) + arg1);
            var_7 += 0x18;
        } while (var_8 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}
