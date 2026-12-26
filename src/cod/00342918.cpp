#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 421/421 seeds, cover 0.99; arm 24/24 states, cover 0.73 (drafted by LLM) */
extern "C" s32 func_004F95B0__00342918(void *, void *) __asm__("func_004F95B0");
extern "C" void func_004F98AC__00342918(void *, s32) __asm__("func_004F98AC");
extern "C" void func_003426B8__00342918(void *, void *, s32, f32, f32) __asm__("func_003426B8");
extern "C" void func_003426D4__00342918(s32, void *, void *, void *) __asm__("func_003426D4");
extern "C" void *func_003428E8__00342918(void *, void *) __asm__("func_003428E8");
extern "C" s32 func_0058B900__00342918(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00342918(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00342918(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00342918(void *) __asm__("func_0058F980");
extern "C" u8 D_0064A110__00342918[] __asm__("D_0064A110");
extern "C" u8 D_0064B430__00342918[] __asm__("D_0064B430");

struct Frame_00342918 {
    s32 obj[4];
    s32 out[4];
    u64 first[4];
    u64 second[4];
};

extern "C" void func_00342918(void *arg0, void *arg1, f32 arg2, f32 arg3)
{
    u8 *self = (u8 *)arg0;
    Frame_00342918 f;
    u8 *s;
    u32 h;
    s32 handle;
    s32 i;

    func_004F95B0__00342918(&f, *(void **)(*(u8 **)(self + 4) + 4));

    {
        u8 *obj = *(u8 **)(*(u8 **)(self + 4) + 4);
        u8 *vt = *(u8 **)obj;
        s32 r = ((s32 (*)(void *, void *, void *))*(u32 *)(vt + 0x54))(obj + *(s16 *)(vt + 0x50), vt, obj);
        func_003426B8__00342918(arg1, &f, r, arg2, arg3);
    }

    f.out[0] = 0;
    handle = *(s32 *)(*(u8 **)((u8 *)arg1 + 0xC) + 0x30);

    for (i = 3; i >= 0; i--) {
        f.first[i] = 0;
    }
    *(u32 *)&f.first[0] = 0;
    for (s = D_0064A110__00342918; *(s8 *)s != 0; s++) {
        h = *(u32 *)&f.first[0];
        h = (h << 5) | (h >> 27);
        if (func_0058B900__00342918(*(s8 *)s) != 0) {
            h ^= func_0058B948__00342918(*(s8 *)s);
        } else {
            h ^= *(s8 *)s;
        }
        *(u32 *)&f.first[0] = h;
    }
    func_0058C688__00342918((u8 *)&f.first[0] + 4, D_0064A110__00342918, 0x1B);
    func_0058F980__00342918((u8 *)&f.first[0] + 4);

    for (i = 3; i >= 0; i--) {
        f.second[i] = 0;
    }
    *(u32 *)&f.second[0] = 0;
    for (s = D_0064B430__00342918; *(s8 *)s != 0; s++) {
        h = *(u32 *)&f.second[0];
        h = (h << 5) | (h >> 27);
        if (func_0058B900__00342918(*(s8 *)s) != 0) {
            h ^= func_0058B948__00342918(*(s8 *)s);
        } else {
            h ^= *(s8 *)s;
        }
        *(u32 *)&f.second[0] = h;
    }
    func_0058C688__00342918((u8 *)&f.second[0] + 4, D_0064B430__00342918, 0x1B);
    func_0058F980__00342918((u8 *)&f.second[0] + 4);

    func_003426D4__00342918(handle, f.out, f.first, f.second);

    if (f.out[0] != 0) {
        s32 old = *(s32 *)(self + 8);
        u8 n = *(u8 *)func_003428E8__00342918(&f, f.out);

        if (n != 0) {
            s32 v = *(s32 *)(self + 8);
            do {
                n--;
                v ^= 1;
            } while (n != 0);
            *(s32 *)(self + 8) = v;
        }

        if (*(s32 *)(self + 8) != 0) {
            if (old == 0) {
                *(f32 *)(self + 0xC) = arg3;
            }
        }

        if (*(s32 *)(self + 8) != 0) {
            u8 *obj = *(u8 **)(*(u8 **)(self + 4) + 4);
            u8 *vt = *(u8 **)obj;
            s32 r = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x54))(obj + *(s16 *)(vt + 0x50), obj);
            func_003426B8__00342918(arg1, &f, r, *(f32 *)(self + 0xC), *(f32 *)(self + 0xC));
        } else if (old != 0) {
            u8 *obj = *(u8 **)(*(u8 **)(self + 4) + 4);
            u8 *vt = *(u8 **)obj;
            s32 r = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x54))(obj + *(s16 *)(vt + 0x50), obj);
            func_003426B8__00342918(arg1, &f, r, arg2, *(f32 *)(self + 0xC));
        }
    }

    {
        u8 *owner = *(u8 **)(self + 4);
        u8 *obj = *(u8 **)(owner + 4);
        u8 *vt = *(u8 **)obj;
        ((void (*)(void *, void *, void *, void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68), owner + 0x174, &f, obj);
    }
    func_004F98AC__00342918(&f, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00342918", func_00342918);
#endif

/* m2c --context */
extern "C" void func_001395AC__00342C54(void *, s32) __asm__("func_001395AC");
extern "C" void func_00342C54(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00342C54(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__00342CBC(void *, s32) __asm__("func_001395AC");
extern "C" void func_00342CBC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00342CBC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__00342D24(void *, s32) __asm__("func_001395AC");
extern "C" void func_00342D24(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00342D24(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_00342D8C(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_00342D8C(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x38);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064B430);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064B450);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064B480);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064B9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064BF18);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064BF78);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064BFE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064C050);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064C5A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064CAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064CB60);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064CFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064D3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064D828);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064E0B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064E4F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064E938);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064E998);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064EEE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064EF48);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064F4C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064F528);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_0064FB48);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006500A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00650678);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00650BC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651000);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651018);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006512D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006512E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651318);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651348);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651378);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006513A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006513D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651680);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_006516F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00342918", D_00651738);
