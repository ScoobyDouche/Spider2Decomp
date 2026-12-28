#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001EF30C", D_00632800);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001EF30C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_001F06EC(int param_1) {
  u32 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0xc0) == 4) &&
     (uVar1 = 0, *(char *)(*(int *)(*(int *)(param_1 + 0x100) + 0x32c) + 0x139) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F06EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F071C);

extern "C" s32 func_001E9FC8();

extern "C" s32 func_001F1728(s32, s32 arg1) {
    if (arg1 == 7) {
        goto block_4;
    }
    if (arg1 < 7) {
        goto block_5;
    }
    if (arg1 >= 0xE) {
        goto block_5;
    }
    if (arg1 < 9) {
        goto block_5;
    }
block_4:
    return 1;
block_5:
    return func_001E9FC8();
}

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001E9FEC__001F1770(s32, s32) __asm__("func_001E9FEC");
extern "C" s32 func_001F1770(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    switch (arg1) {
    case 7:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x288), 7) != 0) {
            return 7;
        }
    default:
block_11:
        var_2 = func_001E9FEC__001F1770((s32) arg0, arg1);
        return var_2;
    case 9:
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x288), 9) != 0) {
            return 8;
        }
        goto block_11;
    case 11:
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x288), 0xB) != 0) {
            return 0xA;
        }
        goto block_11;
    case 12:
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x288), 0xC) != 0) {
            return 5;
        }
        goto block_11;
    case 13:
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        var_2 = 6;
        if (M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x288), 0xD) == 0) {
            goto block_11;
        }
        
        return var_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1770);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 623/623 seeds, cover 0.84; arm 24/24 states, cover 0.51 (drafted by LLM) */
extern "C" s32 D_005E0580__001F1890 __asm__("D_005E0580");
extern "C" f32 D_0063292C__001F1890 __asm__("D_0063292C");
extern "C" f32 D_00632930__001F1890 __asm__("D_00632930");
extern "C" f32 D_00632934__001F1890 __asm__("D_00632934");
extern "C" s32 func_001EAB38__001F1890(void *, s32) __asm__("func_001EAB38");
extern "C" s32 func_001EB6A4__001F1890(s32) __asm__("func_001EB6A4");
extern "C" s32 func_00302E54__001F1890(void *) __asm__("func_00302E54");
extern "C" f32 func_0032205C__001F1890(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_00322188__001F1890(void *, s32) __asm__("func_00322188");
extern "C" f32 func_003222CC__001F1890(void *, s32) __asm__("func_003222CC");
extern "C" f32 func_003225EC__001F1890(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_003226F0__001F1890(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" u8 *func_0040FD8C__001F1890(void *) __asm__("func_0040FD8C");

extern "C" s32 func_001F1890(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    f32 limit;
    f32 extra;
    f32 upper;
    f32 value;
    f32 angle;
    s32 count;
    union {
        f32 f;
        u32 u;
    } magnitude;

    if (D_005E0580__001F1890 >= 0) {
        count = func_001EB6A4__001F1890(*(s32 *)(self + 0x100));
        if (count >= D_005E0580__001F1890)
            return 0;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)obj;
    limit = ((f32 (*)(void *))*(u32 *)(vt + 0x4CC))(
        obj + *(s16 *)(vt + 0x4C8));

    extra = 0.0f;
    if (func_0040FD8C__001F1890(*(u8 **)(self + 0x100) + 0x5C)) {
        obj = func_0040FD8C__001F1890(*(u8 **)(self + 0x100) + 0x5C);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(
                obj + *(s16 *)(vt + 0xA8))) {
            obj = func_0040FD8C__001F1890(*(u8 **)(self + 0x100) + 0x5C);
            vt = *(u8 **)obj;
            extra = ((f32 (*)(void *))*(u32 *)(vt + 0x4CC))(
                obj + *(s16 *)(vt + 0x4C8));
        }
    }

    limit = limit + extra;

    vt = *(u8 **)(self + 0x10);
    upper = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(
        self + *(s16 *)(vt + 0x218), arg1);
    upper = upper * D_0063292C__001F1890;
    if (limit < upper)
        limit = upper;

    magnitude.f = func_003222CC__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
    magnitude.u &= 0x7FFFFFFF;
    angle = magnitude.f;

    switch (arg1) {
    case -1:
    case 10:
    case 11:
    case 12:
        return 0;

    case 5:
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));
            if (!func_00302E54__001F1890(obj))
                return 0;
        }
    case 2:
    case 3:
    case 6:
        value = func_0032205C__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
        vt = *(u8 **)(self + 0x10);
        upper = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(
            self + *(s16 *)(vt + 0x218), arg1);
        if (arg1 != 6)
            upper = upper * D_0063292C__001F1890;
        if (!(value <= upper))
            return 0;

        value = func_0032205C__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
        vt = *(u8 **)(self + 0x10);
        if (!(((f32 (*)(void *, s32))*(u32 *)(vt + 0x214))(
                self + *(s16 *)(vt + 0x210), arg1) <= value))
            return 0;
        break;

    case 7:
        value = func_00322188__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
        vt = *(u8 **)(self + 0x10);
        upper = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(
            self + *(s16 *)(vt + 0x218), arg1);
        if (!(value <= upper * D_0063292C__001F1890))
            return 0;
        if (!(angle <= D_00632930__001F1890))
            return 0;
        break;

    case 0:
    case 1:
    case 4:
    case 8:
    case 9:
        value = func_00322188__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
        if (!(value <= limit))
            return 0;
        if (!(angle <= D_00632930__001F1890))
            return 0;
        break;

    default:
        return func_001EAB38__001F1890(self, arg1);
    }

    magnitude.f = func_003225EC__001F1890(*(u8 **)(self + 0x100) + 0x54, 0);
    magnitude.u &= 0x7FFFFFFF;
    if (!(magnitude.f < D_00632934__001F1890))
        return 0;

    return func_003226F0__001F1890(*(u8 **)(self + 0x100) + 0x54, 0x21, 0, 0) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1890);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" s32 func_001E9FF4__001F1DE4(void *, s32) __asm__("func_001E9FF4");
extern "C" s32 func_00302E54__001F1DE4(void *) __asm__("func_00302E54");
extern "C" s32 *func_00304E0C__001F1DE4(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B2608__001F1DE4(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 D_00632660__001F1DE4[] __asm__("D_00632660");
extern "C" u8 D_00632668__001F1DE4[] __asm__("D_00632668");
extern "C" u8 D_00632670__001F1DE4[] __asm__("D_00632670");
extern "C" u8 D_006327E8__001F1DE4[] __asm__("D_006327E8");
extern "C" f32 D_00632978__001F1DE4 __asm__("D_00632978");

extern "C" s32 func_001F1DE4(void *arg0, s32 arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *vt;
    u8 *sub;
    u8 *target;
    u8 *name;
    u8 buf[0x20];
    s32 index;

    if (*(s32 *)(obj + 0xC) != 0)
        return 0;

    if (((*(s32 *)(obj + 0x18) >> 3) & 1) == 0)
        return 0;

    if (*(s32 *)(obj + 0xC8) != -1 || *(s32 *)(obj + 0xC0) != -1)
        return 0;

    switch (arg1) {
    case 3:
        name = D_00632660__001F1DE4;
        break;

    case 4:
        name = D_00632668__001F1DE4;
        break;

    case 5:
        name = D_00632670__001F1DE4;
        break;

    case 7:
        if (!(D_00632978__001F1DE4 < *(f32 *)(*(u8 **)(obj + 0xE8) + 0x1C)))
            return 0;

        vt = *(u8 **)(obj + 0x10);
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            obj + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(sub + 0x0);

        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                sub + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)(obj + 0x10);
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                obj + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(sub + 0x0);
            target = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                sub + *(s16 *)(vt + 0x230));

            if (!func_00302E54__001F1DE4(target))
                return 0;

            vt = *(u8 **)(obj + 0x10);
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                obj + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(sub + 0x0);
            target = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                sub + *(s16 *)(vt + 0x230));

            if (*(s32 *)(target + 0xC) & 0x80000)
                return 0;
        }

        name = D_006327E8__001F1DE4;
        break;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if (arg1 < 12)
            index = arg1 - 1;
        else
            index = arg1 - 7;

        vt = *(u8 **)(obj + 0x10);
        return 0.0f < ((f32 (*)(void *, s32))*(u32 *)(vt + 0x1FC))(
            obj + *(s16 *)(vt + 0x1F8), index);

    default:
        return func_001E9FF4__001F1DE4(obj, arg1);
    }

    vt = *(u8 **)(obj + 0x10);
    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(sub + 0x0);

    if (!((s32 (*)(void *))*(u32 *)(vt + 0x24C))(
            sub + *(s16 *)(vt + 0x248)))
        return 0;

    vt = *(u8 **)(obj + 0x10);
    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(sub + 0x0);
    target = ((u8 *(*)(void *))*(u32 *)(vt + 0x254))(
        sub + *(s16 *)(vt + 0x250));

    func_003B2608__001F1DE4(buf, name, 1);
    return func_00304E0C__001F1DE4(target, buf, 0, 0, 0) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1DE4);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_001EA068__001F2264(void *, s32) __asm__("func_001EA068");

extern "C" s32 func_001F2264(u8 *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) == 0) {
        return 0;
    }
    u8 *sub = M2C_FIELD(arg0, u8 **, 0x100);
    if (M2C_FIELD(sub, s32 *, 0x38) != arg1) {
        return 0;
    }
    s32 target;
    switch (arg1) {
    case 3:
    case 4:
    case 5:
        return M2C_FIELD(arg0, u32 *, 0xC) != 0;
    case 7:
        return 1;
    case 9:
        target = 8;
        break;
    case 10:
        target = 9;
        break;
    case 11:
        target = 10;
        break;
    case 12:
        target = 5;
        break;
    case 13:
        target = 6;
        break;
    default:
        return func_001EA068__001F2264(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) == target) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) == target && M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2264);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 0.33; arm 24/24 states, cover 0.24 (2026-12-20) */
extern "C" s32 func_001EA0C4__001F235C(void *, s32) __asm__("func_001EA0C4");

extern "C" s32 func_001F235C(u8 *arg0, s32 arg1) {
    if (((M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) == 0) {
        return 1;
    }
    u8 *sub = M2C_FIELD(arg0, u8 **, 0x100);
    if (M2C_FIELD(sub, s32 *, 0x38) != arg1) {
        return 1;
    }
    s32 target;
    switch (arg1) {
    case 7:
        if (M2C_FIELD(arg0, s32 *, 0xC8) == 7 || M2C_FIELD(arg0, s32 *, 0xC0) == 7) {
            return 0;
        }
        return 1;
    case 9:
        target = 8;
        break;
    case 10:
        target = 9;
        break;
    case 11:
        target = 10;
        break;
    case 12:
        target = 5;
        break;
    case 13:
        target = 6;
        break;
    default:
        return func_001EA0C4__001F235C(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) != target) {
        return 0;
    }
    return M2C_FIELD(arg0, u32 *, 0xC) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F235C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_003222CC__001F2458(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__001F2458(void *) __asm__("func_0040FD8C");
extern "C" s32 func_001F2458(void *arg0) {
    s32 var_17;
    s32 var_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    var_17 = 0;
    if (M2C_FIELD(temp_4, u8 *, 0x51) & 1) {
        goto block_3;
    }
    if (func_0040FD8C__001F2458(temp_4 + 0x5C) == 0) {
        goto block_4;
    }
    var_2 = 0;
    if (!(fabsf(func_003222CC__001F2458((s32) (M2C_FIELD(arg0, void **, 0x100) + 0x54), 0)) > 3.0f)) {
        goto block_5;
    }
block_3:
    var_17 = 1;
block_4:
    var_2 = var_17;
block_5:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2458);
#endif

extern "C" void func_001F24D8(void) {
}

extern "C" M2C_UNK (*D_005E05A4)();

extern "C" void func_001F24E0(void) {
    D_005E05A4();
}

extern "C" M2C_UNK (*D_005E05A8)();

extern "C" void func_001F2504(void) {
    D_005E05A8();
}

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_001F2528(void) {
    func_001E9D6C();
}

extern "C" void func_001E9DEC__001F2544(void *, s32, s32, s32, s32) __asm__("func_001E9DEC");

extern "C" void func_001F2544(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_001E9DEC__001F2544(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_001E8720__001F2578(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" M2C_UNK func_004141F0__001F2578(void *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_005E05AC__001F2578 __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F2578 __asm__("D_005E0604");
extern "C" s32 D_005E1CB8__001F2578 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006333E8__001F2578 __asm__("D_006333E8");

extern "C" s32 *func_001F2578(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 sp[4];
    f32 *p;
    s32 var_3;
    s8 *var_2;

    func_001E8720__001F2578(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006333E8__001F2578;
    var_2 = arg0 + 0x125;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    var_3 = 1;
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    if (!(D_005E1CB8__001F2578 == 0)) {
        return (s32 *) arg0;
    }
    func_004141F0__001F2578(sp, &sp[1], D_005E05AC__001F2578);
    p = M2C_FIELD(arg0, f32 **, 0xE8);
    D_005E0604__001F2578 = sp[1];
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, f32 *, 0x110) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    *p = 1000.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = 0.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 2.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = 0.25f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C) = 0.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = 0.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 4) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 8) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x10) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x14) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x1C) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x20) = 2.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 1.5f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 8) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x10) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x14) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x1C) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x20) = 45.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 0.75f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 8) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x10) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x14) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x1C) = 10.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x20) = 10.0f;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2578);
#endif

extern "C" M2C_UNK func_001E8910__001F27C0(void *, s32) __asm__("func_001E8910");
extern "C" M2C_UNK D_006333E8__001F27C0 __asm__("D_006333E8");

extern "C" void func_001F27C0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006333E8__001F27C0;
    func_001E8910__001F27C0(arg0, arg1);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001EAC80 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__001F27E8 {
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
extern "C" s32 func_001EAC80__001F27E8(int) __asm__("func_001EAC80");
extern "C" s32 func_00302E54__001F27E8(void *) __asm__("func_00302E54");

extern "C" u32 func_001F27E8(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  s32 uVar6;
  
  lVar5 = func_001EAC80__001F27E8(param_1);
  uVar4 = 0;
  if (lVar5 != 0) {
    iVar2 = (**(code__001F27E8 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    bVar1 = false;
    if (((*(u32 *)(iVar2 + 0x18) & 0x8000) != 0) || ((*(u32 *)(iVar2 + 0x18) & 0x4000) != 0)) {
      bVar1 = true;
    }
    uVar4 = 0;
    if (!bVar1) {
      piVar3 = (int *)(**(code__001F27E8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      lVar5 = (**(code__001F27E8 **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
      if (lVar5 != 0) {
        piVar3 = (int *)(**(code__001F27E8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                  (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        uVar6 = (**(code__001F27E8 **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
        lVar5 = func_00302E54__001F27E8(uVar6);
        if (lVar5 == 0) {
          return 0;
        }
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F27E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.76; ARM 24/24 states, cover 0.07 */
/* m2c --context */
extern "C" s32 func_0012146C__001F28CC(s32, s32, s32, f32) __asm__("func_0012146C");
extern "C" void func_00123504__001F28CC(void *, s32) __asm__("func_00123504");
extern "C" void func_00123528__001F28CC(s32, void *, void *) __asm__("func_00123528");
extern "C" s32 func_00123734__001F28CC(void *, s32) __asm__("func_00123734");
extern "C" s32 func_001237D4__001F28CC(void *, s32) __asm__("func_001237D4");
extern "C" s32 func_00123D8C__001F28CC(s32, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123F10__001F28CC(s32, s32) __asm__("func_00123F10");
extern "C" f32 func_0032205C__001F28CC(void *, s32) __asm__("func_0032205C");
extern "C" s32 func_0040FFA8__001F28CC(void *) __asm__("func_0040FFA8");
extern "C" f32 func_0011F468__001F28CC(s32, f32) __asm__("func_0011F468");

extern "C" void func_001F28CC(void *arg0, f32 fparg0) {
    s32 r_0;
    f32 r_f;
    f32 temp_f0;
    f32 temp_f20;
    f32 var_2;
    s32 temp_18;
    s32 temp_19;
    s32 temp_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_20;
    s32 var_5;
    s32 var_6;
    s32 var_condition_bit;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        goto block_58;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) != 0) {
        goto block_58;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x118) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x118) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_4;
    }
    M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
block_4:
    if (~M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        goto block_58;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x118) <= 0.0f)) {
        goto block_38;
    }
    var_20 = 0;
    r_f = func_0032205C__001F28CC(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0);
    temp_19 = func_0012146C__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0, 0, r_f);
    r_f = func_0032205C__001F28CC(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0);
    temp_18 = func_0012146C__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1, 0, r_f);
    if (temp_19 == 0) {
        goto block_28;
    }
    temp_17 = temp_19 + 0xC;
    if (temp_18 == 0) {
        goto block_22;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__001F28CC(temp_17), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_16;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__001F28CC(temp_17), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_16;
    }
    if (func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0) == 0) {
        goto block_14;
    }
    if (func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1) == 0) {
        goto block_14;
    }
    r_0 = M2C_FIELD(func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0), s32 *, 0xC);
    if (M2C_FIELD(temp_19, s32 *, 0xC) != r_0) {
        goto block_14;
    }
    r_0 = M2C_FIELD(func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1), s32 *, 0xC);
    if (M2C_FIELD(temp_18, s32 *, 0xC) == r_0) {
        goto block_15;
    }
block_14:
    var_20 = 1;
block_15:
    var_5 = temp_19;
    var_6 = temp_18;
    goto block_27;
block_16:
    temp_f20 = func_0011F468__001F28CC(temp_19, func_0032205C__001F28CC(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0));
    var_20 = 0;
    if (!(func_0011F468__001F28CC(temp_18, func_0032205C__001F28CC(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0)) <= temp_f20)) {
        goto block_18;
    }
    goto block_22;
block_18:
    if (func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1) == 0) {
        goto block_20;
    }
    r_0 = M2C_FIELD(func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1), s32 *, 0xC);
    if (M2C_FIELD(temp_18, s32 *, 0xC) == r_0) {
        goto block_21;
    }
block_20:
    var_20 = 1;
block_21:
    func_00123504__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0);
    var_5 = temp_18;
    goto block_26;
block_22:
    if (func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0) == 0) {
        goto block_24;
    }
    r_0 = M2C_FIELD(func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0), s32 *, 0xC);
    if (M2C_FIELD(temp_19, s32 *, 0xC) == r_0) {
        goto block_25;
    }
block_24:
    var_20 = 1;
block_25:
    func_00123504__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1);
    var_5 = temp_19;
block_26:
    var_6 = 0;
block_27:
    func_00123528__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), (void *) var_5, (void *) var_6);
    goto block_33;
block_28:
    if (temp_18 == 0) {
        goto block_33;
    }
    if (func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1) == 0) {
        goto block_31;
    }
    r_0 = M2C_FIELD(func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 1), s32 *, 0xC);
    if (M2C_FIELD(temp_18, s32 *, 0xC) == r_0) {
        goto block_32;
    }
block_31:
    var_20 = 1;
block_32:
    func_00123504__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), 0);
    func_00123528__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), (void *) temp_18, NULL);
block_33:
    var_2 = 4.0f;
    if (var_20 == 0) {
        goto block_35;
    }
    var_2 = 8.0f;
block_35:
    M2C_FIELD(arg0, f32 *, 0x118) = var_2;
    return;
block_36:
    var_19 = 1;
    func_00123734__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17);
    goto block_50;
block_37:
    func_001237D4__001F28CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17_2);
    return;
block_38:
    var_19 = 0;
    var_17 = 0;
loop_39:
    if (func_00123D8C__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17) != 1) {
        goto block_49;
    }
    temp_2 = func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17);
    if (M2C_FIELD(temp_2, s32 *, 0x18) != 0) {
        goto block_49;
    }
    temp_2_2 = func_0040FFA8__001F28CC(temp_2 + 0xC);
    temp_3 = M2C_FIELD(temp_2_2, s32 *, 0x130);
    if (temp_3 > 0) {
        goto block_43;
    }
    goto block_45;
block_43:
    var_condition_bit = ((f32) M2C_FIELD(temp_2_2, s32 *, 0x134) / (f32) temp_3) <= 0.05f;
    goto block_46;
block_45:
    var_condition_bit = 1.0f <= 0.05f;
block_46:
    if (!var_condition_bit) {
        goto block_48;
    }
    goto block_36;
block_48:
block_49:
    var_17 += 1;
    if (var_17 < 2) {
        goto loop_39;
    }
block_50:
    if (var_19 != 0) {
        goto block_58;
    }
    var_17_2 = 0;
loop_52:
    if (func_00123D8C__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17_2) != 1) {
        goto block_57;
    }
    temp_2_3 = func_00123F10__001F28CC((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_17_2);
    if (M2C_FIELD(temp_2_3, s32 *, 0x18) != 0) {
        goto block_57;
    }
    if (M2C_FIELD(func_0040FFA8__001F28CC(temp_2_3 + 0xC), s8 *, 0x3B0) == 0) {
        goto block_56;
    }
    goto block_37;
block_56:
block_57:
    var_17_2 += 1;
    if (var_17_2 < 2) {
        goto loop_52;
    }
block_58:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F28CC);
#endif

/* m2c --context */
extern "C" void func_00144D38__001F2D60(void *, f32) __asm__("func_00144D38");
extern "C" void func_001E89D8__001F2D60(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001F2D60(void *arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_3;
    void *temp_3_2;

    func_001E89D8__001F2D60(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x120) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x120) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if ((M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44) != 0) && (M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            func_00144D38__001F2D60(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44), M2C_FIELD(arg0, f32 *, 0x110));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 452/452 seeds, cover 0.84 */
/* ghidra */
struct code__001F2E10 {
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
extern "C" u32 D_00632A34__001F2E10 __asm__("D_00632A34");
extern "C" u32 D_00632A38__001F2E10 __asm__("D_00632A38");
extern "C" u32 D_00632A40__001F2E10 __asm__("D_00632A40");
extern "C" float D_00632A44__001F2E10 __asm__("D_00632A44");
extern "C" float D_00632A48__001F2E10 __asm__("D_00632A48");
extern "C" u32 D_00632A4C__001F2E10 __asm__("D_00632A4C");
extern "C" float D_00632A50__001F2E10 __asm__("D_00632A50");
extern "C" float D_00632A54__001F2E10 __asm__("D_00632A54");
extern "C" float D_00632A58__001F2E10 __asm__("D_00632A58");
extern "C" u32 D_00632A3C__001F2E10 __asm__("D_00632A3C");
extern "C" s32 func_00123D8C__001F2E10(s32, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123F10__001F2E10(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_00123F88__001F2E10(s32, s32) __asm__("func_00123F88");
extern "C" s32 func_00123F98__001F2E10(s32, s32, s32, s32) __asm__("func_00123F98");
extern "C" s32 func_001E7E88__001F2E10(s32, s32) __asm__("func_001E7E88");
extern "C" void func_001F2D60__001F2E10() __asm__("func_001F2D60");
extern "C" s32 func_0040FD8C__001F2E10(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__001F2E10(void *) __asm__("func_0040FFA8");

extern "C" void func_001F2E10(int param_1) {
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  u32 *puVar5;
  int *piVar6;
  s32 lVar7;
  u32 uVar8;
  float fVar9;
  float fVar10;
  
  func_001F2D60__001F2E10();
  iVar3 = *(int *)(param_1 + 0x100);
  if (*(int *)(iVar3 + 0x40) == 1) {
    lVar7 = func_0040FD8C__001F2E10(iVar3 + 0x5c);
    if (lVar7 == 0) {
LAB_001f2eb0:
      *(u32 *)(param_1 + 0x4c) = 0;
      *(u32 *)(param_1 + 0x10c) = D_00632A38__001F2E10;
    }
    else {
      piVar6 = (int *)func_0040FD8C__001F2E10(*(int *)(param_1 + 0x100) + 0x5c);
      lVar7 = (**(code__001F2E10 **)(*piVar6 + 0x84))((int)piVar6 + (int)*(short *)(*piVar6 + 0x80));
      if (lVar7 == 0) goto LAB_001f2eb0;
      *(u32 *)(param_1 + 0x4c) = D_00632A34__001F2E10;
    }
    if ((*(float *)(param_1 + 0x4c) <= 0.0f) || (*(int *)(param_1 + 0xc) == 0)) {
      if (*(float *)(param_1 + 0x4c) <= 0.0f) {
        fVar10 = *(float *)(param_1 + 0x10c);
        goto LAB_001f3210;
      }
      if (0.0f < *(float *)(param_1 + 0x104)) {
        fVar10 = *(float *)(param_1 + 0x10c);
        goto LAB_001f3210;
      }
      uVar8 = 0x3f800000;
      if ((*(int *)(param_1 + 0x18) >> 3 & 1U) != 0) {
        uVar8 = 0x40400000;
      }
      *(u32 *)(param_1 + 0x104) = uVar8;
      bVar2 = false;
      iVar4 = 0;
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        lVar7 = func_00123D8C__001F2E10(*(u32 *)(iVar3 + 0x32c),iVar4);
        if ((int)lVar7 - 1U < 2) {
          if (lVar7 == 1) {
            lVar7 = func_00123F10__001F2E10(*(u32 *)(*(int *)(param_1 + 0x100) + 0x32c),iVar4);
          }
          else {
            lVar7 = func_00123F88__001F2E10(*(u32 *)(*(int *)(param_1 + 0x100) + 0x32c),iVar4);
          }
          if (lVar7 != 0) {
            iVar3 = (int)lVar7;
            bVar1 = false;
            if (*(int *)(iVar3 + 0xc) != 0) {
              lVar7 = func_0040FFA8__001F2E10(iVar3 + 0xc);
              bVar1 = false;
              if (lVar7 != 0) {
                bVar1 = true;
              }
            }
            if ((bVar1) && (*(int *)(iVar3 + 0x18) == 0)) {
              bVar2 = true;
            }
          }
        }
        iVar4 = iVar4 + 1;
        if ((1 < iVar4) || (bVar2)) break;
        iVar3 = *(int *)(param_1 + 0x100);
      }
      if (bVar2) {
        iVar3 = *(int *)(param_1 + 0x100);
LAB_001f3024:
        lVar7 = func_0040FD8C__001F2E10(iVar3 + 0x5c);
        if (lVar7 != 0) {
          fVar10 = 0.0f;
          iVar3 = func_001E7E88__001F2E10(*(u32 *)(param_1 + 0x100),0x3e);
          if (D_00632A44__001F2E10 < (float)iVar3) {
            iVar4 = func_001E7E88__001F2E10(*(u32 *)(param_1 + 0x100),*(u32 *)(param_1 + 0x14));
            fVar10 = (float)iVar4 / (float)iVar3;
            iVar3 = *(int *)(param_1 + 0x18);
          }
          else {
            iVar3 = *(int *)(param_1 + 0x18);
          }
          if ((iVar3 >> 3 & 1U) == 0) {
            fVar9 = D_00632A58__001F2E10 - fVar10 * D_00632A58__001F2E10;
LAB_001f3110:
            *(float *)(param_1 + 0x10c) = fVar9;
          }
          else {
            if (fVar10 <= D_00632A48__001F2E10) {
              fVar9 = D_00632A54__001F2E10;
              if (D_00632A50__001F2E10 <= fVar10) goto LAB_001f3110;
              goto LAB_001f3110;
            }
            *(u32 *)(param_1 + 0x10c) = 0;
            *(u32 *)(param_1 + 0x4c) = D_00632A4C__001F2E10;
          }
          *(u32 *)(param_1 + 0x104) = 0;
          goto LAB_001f3208;
        }
      }
      else {
        lVar7 = func_00123F98__001F2E10(*(u32 *)(*(int *)(param_1 + 0x100) + 0x32c),2,0,1);
        if (lVar7 < 1) {
          *(u32 *)(param_1 + 0x104) = D_00632A40__001F2E10;
        }
        else {
          *(u32 *)(param_1 + 0x118) = 0;
          bVar2 = true;
        }
        if (bVar2) {
          iVar3 = *(int *)(param_1 + 0x100);
          goto LAB_001f3024;
        }
      }
      puVar5 = &D_00632A38__001F2E10;
    }
    else {
      puVar5 = &D_00632A3C__001F2E10;
    }
    *(u32 *)(param_1 + 0x10c) = *puVar5;
  }
  else if (*(int *)(iVar3 + 0x40) == 3) {
    lVar7 = func_00123F98__001F2E10(*(u32 *)(iVar3 + 0x32c),2,0,1);
    if (lVar7 < 1) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x10c) = 0;
      *(u32 *)(param_1 + 0x104) = 0;
      lVar7 = func_0040FD8C__001F2E10(*(int *)(param_1 + 0x100) + 0x5c);
      if (lVar7 == 0) {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
      else {
        piVar6 = (int *)func_0040FD8C__001F2E10(*(int *)(param_1 + 0x100) + 0x5c);
        lVar7 = (**(code__001F2E10 **)(*piVar6 + 0x84))((int)piVar6 + (int)*(short *)(*piVar6 + 0x80));
        if (lVar7 == 0) {
          *(u32 *)(param_1 + 0x4c) = 0;
        }
        else {
          if (*(int *)(param_1 + 0xc) != 0) goto LAB_001f31f4;
          *(float *)(param_1 + 0x4c) = D_00632A44__001F2E10;
        }
      }
    }
  }
  else {
    *(u32 *)(param_1 + 0x10c) = 0;
    *(u32 *)(param_1 + 0x104) = 0;
    lVar7 = func_0040FD8C__001F2E10(iVar3 + 0x5c);
    if (lVar7 == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      piVar6 = (int *)func_0040FD8C__001F2E10(*(int *)(param_1 + 0x100) + 0x5c);
      lVar7 = (**(code__001F2E10 **)(*piVar6 + 0x84))((int)piVar6 + (int)*(short *)(*piVar6 + 0x80));
      if (lVar7 == 0) {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
      else if (*(int *)(param_1 + 0xc) == 0) {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
      else {
LAB_001f31f4:
        *(u32 *)(param_1 + 0x4c) = D_00632A3C__001F2E10;
      }
    }
  }
LAB_001f3208:
  fVar10 = *(float *)(param_1 + 0x10c);
LAB_001f3210:
  if (0.0f <= fVar10) {
    if (*(float *)(param_1 + 0x4c) <= 0.0f) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + fVar10;
    }
  }
  else {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2E10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00123504__001F326C(void *, s32) __asm__("func_00123504");
extern "C" s32 func_00123D8C__001F326C(void *, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123F10__001F326C(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_00123F88__001F326C(s32, s32) __asm__("func_00123F88");
extern "C" void func_001E8B88__001F326C(s32, s32) __asm__("func_001E8B88");
extern "C" s32 func_0040FFA8__001F326C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00457AB0__001F326C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001F326C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__001F326C(s32, void *) __asm__("func_00457E14");
extern "C" M2C_UNK D_006307B8__001F326C __asm__("D_006307B8");

extern "C" void func_001F326C(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 temp_16;
    s32 temp_2;
    s32 var_18;
    s32 var_2;
    s32 var_3;
    s8 *var_19;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    var_18 = 0;
    var_19 = arg0 + 0x125;
    func_001E8B88__001F326C((s32) arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    temp_16 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44);
    func_00457AB0__001F326C((s32) sp, (s32) &D_006307B8__001F326C, -1);
    func_00457E14__001F326C(temp_16 + 0x14, sp);
    func_00457DD0__001F326C((s32) sp, 2);
    do {
        temp_2 = func_00123D8C__001F326C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_18);
        if ((u32) (temp_2 - 1) < 2U) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x100);
            if (temp_2 == 1) {
                var_2 = func_00123F10__001F326C((s32) M2C_FIELD(temp_2_2, void **, 0x32C), var_18);
            } else {
                var_2 = func_00123F88__001F326C((s32) M2C_FIELD(temp_2_2, void **, 0x32C), var_18);
            }
            var_3 = 0;
            if (var_2 != 0) {
                if (M2C_FIELD(var_2, s32 *, 0xC) != 0) {
                    var_3 = (func_0040FFA8__001F326C(var_2 + 0xC) != 0) ? 1 : 0;
                }
                if ((var_3 == 0) || (M2C_FIELD(var_2, s32 *, 0x18) != 0)) {
                    goto block_10;
                }
            } else {
block_10:
                func_00123504__001F326C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_18);
            }
        }
        *var_19 = 0;
        var_18 += 1;
        var_19 += 1;
    } while (var_18 < 2);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x18) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x18) & 0xFFFEFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F326C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code_001F3434(...);
extern "C" void func_00104D80__001F3434(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00123D8C__001F3434(s32, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123F10__001F3434(s32, s32) __asm__("func_00123F10");
extern "C" void func_001E8CC4__001F3434(void *, s32) __asm__("func_001E8CC4");
extern "C" s32 func_0040FFA8__001F3434(void *) __asm__("func_0040FFA8");

extern "C" void func_001F3434(void *param_1,s32 param_2) {
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  s32 lVar5;
  s32 lVar6;
  u8 *puVar7;
  void *pvVar8;
  u8 *puVar9;
  
  iVar3 = (**(code_001F3434 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  if ((*(u32 *)(iVar3 + 8) & 0x40000) == 0) {
    piVar4 = (int *)(**(code_001F3434 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    (**(code_001F3434 **)(*piVar4 + 0x474))((int)piVar4 + (int)*(short *)(*piVar4 + 0x470),0);
  }
  lVar6 = 0;
  puVar9 = (u8 *)((int)param_1 + 0x125);
  do {
    lVar5 = func_00123D8C__001F3434((s32)*(int *)(*(int *)((int)param_1 + 0x100) + 0x32c),lVar6);
    iVar3 = (int)lVar6;
    if (lVar5 == 1) {
      bVar1 = false;
      lVar6 = func_00123F10__001F3434((s32)*(int *)(*(int *)((int)param_1 + 0x100) + 0x32c),lVar6);
      if (lVar6 != 0) {
        pvVar8 = (void *)((int)lVar6 + 0xc);
        bVar2 = false;
        if (*(int *)((int)lVar6 + 0xc) != 0) {
          lVar6 = func_0040FFA8__001F3434(pvVar8);
          bVar2 = false;
          if (lVar6 != 0) {
            bVar2 = true;
          }
        }
        if ((bVar2) &&
           (lVar6 = func_0040FFA8__001F3434(pvVar8),
           (*(int *)(*(int *)((int)lVar6 + 0x110) + 0x88) >> 2 & 1U) == 0)) {
          lVar6 = func_0040FFA8__001F3434(pvVar8);
          bVar1 = (*(int *)(*(int *)((int)lVar6 + 0x110) + 0x88) >> 9 & 1U) == 0;
        }
      }
      puVar7 = (u8 *)(iVar3 * 0x38 + *(int *)((int)param_1 + 0x100) + 0x2f0);
      if (bVar1) {
        *puVar7 = 1;
      }
      else {
        *puVar7 = 0;
      }
    }
    else {
      *(u8 *)(iVar3 * 0x38 + *(int *)((int)param_1 + 0x100) + 0x2f0) = 0;
    }
    *puVar9 = 0;
    lVar6 = (s32)(iVar3 + 1);
    puVar9 = puVar9 + 1;
  } while (lVar6 < 2);
  *(u32 *)((int)param_1 + 0x114) = 0;
  pvVar8 = (void *)(**(code_001F3434 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00104D80__001F3434(pvVar8,0);
  func_001E8CC4__001F3434(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3434);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.91; ARM 24/24 states, cover 0.32 */
/* m2c --context */
extern "C" s32 func_00123F10__001F3614(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_001E6398__001F3614(void *, s32) __asm__("func_001E6398");
extern "C" void func_001E6994__001F3614(void *, s32) __asm__("func_001E6994");
extern "C" s32 func_001E6A5C__001F3614(void *, void *) __asm__("func_001E6A5C");
extern "C" void func_001E94F8__001F3614(void *, f32) __asm__("func_001E94F8");
extern "C" s32 func_0040FD8C__001F3614(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__001F3614(void *) __asm__("func_0040FFA8");
extern "C" void func_001F3614(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_2_2;
    s32 var_16;
    s32 var_17;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    s8 *var_20;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x114) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x114) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x114) = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x264)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x260)) == 0) && (func_0040FD8C__001F3614(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *, f32), 0x2CC)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x2C8), fparg0);
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0) {
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x11C) - fparg0;
        M2C_FIELD(arg0, f32 *, 0x11C) = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x11C) = 0.0f;
        }
        var_19 = 0;
        if (M2C_FIELD(arg0, f32 *, 0x11C) <= 0.0f) {
            var_16 = 0;
            do {
                if ((func_001E6398__001F3614(M2C_FIELD(arg0, void **, 0x100), var_16) != 0) && (func_001E6A5C__001F3614(M2C_FIELD(arg0, void **, 0x100), func_00123F10__001F3614((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_16)) == 0)) {
                    func_001E6994__001F3614(M2C_FIELD(arg0, void **, 0x100), var_16);
                }
                var_16 += 1;
            } while (var_16 < 2);
            M2C_FIELD(arg0, f32 *, 0x11C) = 0.25f;
            var_19 = 0;
        }
        var_20 = arg0 + 0x125;
        do {
            var_17 = 0;
            if ((func_001E6398__001F3614(M2C_FIELD(arg0, void **, 0x100), var_19) != 0) || (*var_20 != 0)) {
                var_17 = 1;
            }
            var_3 = var_19 * 0x38;
            if (var_17 == 0) {
                temp_2_2 = func_00123F10__001F3614((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), var_19);
                var_3 = var_19 * 0x38;
                if (temp_2_2 != 0) {
                    var_3_2 = 0;
                    temp_16 = temp_2_2 + 0xC;
                    if (M2C_FIELD(temp_2_2, s32 *, 0xC) != 0) {
                        var_3_2 = (func_0040FFA8__001F3614(temp_16) != 0) ? 1 : 0;
                    }
                    var_3 = var_19 * 0x38;
                    if (var_3_2 != 0) {
                        if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__001F3614(temp_16), void **, 0x110), s32 *, 0x88) >> 2) & 1)) {
                            var_17 = (((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__001F3614(temp_16), void **, 0x110), s32 *, 0x88) >> 9) & 1) ? 0 : 1;
                        }
                        var_3 = var_19 * 0x38;
                    }
                }
            }
            temp_3_2 = var_3 + M2C_FIELD(arg0, void **, 0x100);
            if (var_17 != 0) {
                M2C_FIELD(temp_3_2, s8 *, 0x2F0) = 1;
            } else {
                M2C_FIELD(temp_3_2, s8 *, 0x2F0) = 0;
            }
            var_19 += 1;
            var_20 += 1;
        } while (var_19 < 2);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    if (M2C_FIELD(temp_4, s32 *, 0x50) & 0x40000) {
        if ((M2C_FIELD(arg0, f32 *, 0xD4) < 0.25f) && (func_0040FD8C__001F3614(temp_4 + 0x5C) != 0)) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = M2C_FIELD(temp_3_3, void **(**)(void *, f32), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60), fparg0);
            temp_3_4 = *temp_2_3;
            temp_5 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x374);
            temp_2_4 = temp_5((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x370), temp_5);
            temp_16_2 = M2C_FIELD(temp_2_4, void **, 0x7C);
            temp_16_3 = temp_16_2 + 0x60;
            temp_17 = (void *)temp_2_4 + M2C_FIELD(temp_16_2, s16 *, 0x60);
            if (M2C_FIELD(temp_16_3, s32 (**)(void *, s32, f32), 4)(temp_17, func_0040FD8C__001F3614(M2C_FIELD(arg0, void **, 0x100) + 0x5C), 0.0f) == 0) {
                M2C_FIELD(arg0, f32 *, 0xD4) = 0.25f;
            }
        }
    }
    func_001E94F8__001F3614(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3614);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.76 (structured inputs) */
extern "C" s32 func_00103540__001F3938(u8 *, s32) __asm__("func_00103540");
extern "C" void func_001037B4__001F3938(u8 *, f32 *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00104D80__001F3938(u8 *, s32) __asm__("func_00104D80");
extern "C" void func_00104E0C__001F3938(u8 *, f32 *) __asm__("func_00104E0C");
extern "C" s32 func_00104F7C__001F3938(u8 *) __asm__("func_00104F7C");
extern "C" void func_00105170__001F3938(u8 *, f32 *, f32) __asm__("func_00105170");
extern "C" u8 *func_00123F10__001F3938(s32, s32) __asm__("func_00123F10");
extern "C" f32 *func_00159C28__001F3938(u8 *) __asm__("func_00159C28");
extern "C" f32 *func_00159D2C__001F3938(u8 *) __asm__("func_00159D2C");
extern "C" void func_0030AD58__001F3938(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__001F3938(u8 *) __asm__("func_003108AC");
extern "C" f32 func_0032205C__001F3938(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_00322188__001F3938(void *, s32) __asm__("func_00322188");
extern "C" f32 func_003222CC__001F3938(void *, s32) __asm__("func_003222CC");
extern "C" void func_003FC198__001F3938(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001F3938(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__001F3938(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001F3938(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00439C14__001F3938(f32 *, f32 *, s32, s32, f32 *, f32 *, s32, s32, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__001F3938(void) __asm__("func_0058E6C8");
extern "C" f32 D_00681F50__001F3938[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001F3938[] __asm__("D_00681F60");
static inline void ready_001F3938(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__001F3938(n); }
#define I_001F3938(o) (*(s32 *)(self + (o)))
#define WHO_001F3938 (*(u8 **)(self + 0x100))
#define MOVE_001F3938 ask_001F3938(self, 0x10, 0x60)
#define BODY_001F3938 world_001F3938(ask_001F3938(self, 0x10, 0x68))
static inline u8 *ask_001F3938(u8 *n, s32 t, s32 at) { u8 *vt = *(u8 **)(n + t); return (*(u8 *(**)(u8 *))(vt + at + 4))(n + *(s16 *)(vt + at)); }
static inline f32 *world_001F3938(u8 *n) { ready_001F3938(n); return *(f32 **)(n + 0x30); }
static inline void set_001F3938(f32 *d, f32 *s) { f32 x = s[0], y = s[1], z = s[2]; d[0] = x; d[1] = y; d[2] = z; }
static inline f32 even_001F3938(void) { return (f32)func_0058E6C8__001F3938() * 9.31322575e-10f - 1.0f; }      /* -1 to 1 */
/* `p`, or the nearest place to it inside the circle `who` is kept to */
static inline void leash_001F3938(f32 *o, f32 *p, u8 *who, f32 more) {
    f32 *home = (f32 *)(who + 0x3A4), x = p[0], y = p[1], z = p[2];
    if (0.0001f < home[3]) {
        f32 dx = x - home[0], dy = home[1] - home[1], dz = z - home[2], r = home[3], d = (dx * dx + dy * dy) + dz * dz;
        if (r * r < d) {
            d = EE_RSQRT(r + more, d);
            x = home[0] + d * dx;
            z = home[2] + d * dz;
        }
    }
    o[0] = x;
    o[1] = y;
    o[2] = z;
}
/* how far the thing held in `slot` reaches */
static inline f32 reach_001F3938(u8 *slot) {
    u8 *g = *(u8 **)(func_0040FFA8__001F3938(slot) + 0x110) + 0x80;
    s32 kind = *(s32 *)(g + 8);
    f32 lo = *(f32 *)g, part = kind & 0x40 ? 0.15f : kind & 0x100 ? 0.85f : 0.5f;
    return lo + (*(f32 *)(g + 4) - lo) * part;
}
/* step `by` along the way it faces */
static inline void step_001F3938(u8 *self, f32 *to, f32 by) {
    u8 *mover = MOVE_001F3938, *who = WHO_001F3938;
    f32 *from = BODY_001F3938, *look = BODY_001F3938, p[3];
    s32 i;
    for (i = 0; i < 3; i++) p[i] = from[12 + i] + by * look[8 + i];
    leash_001F3938(to, p, who, 0.0f);
    func_00104E0C__001F3938(mover, to);
}
/* where to stand in a fight: come closer, back off or shuffle about */
extern "C" void func_001F3938(u8 *self) {
    struct { f32 a[4], b[4], c[4], d[4], line[32], to[4]; } f __attribute__((aligned(16)));
    f32 dist, want, off, part, j, k, *m;
    u8 *who, *mover, *one, *two, *q;
    s32 i, has1, has2;
    if (*(s8 *)(self + 0x124) == 0 || I_001F3938(0xC8) == 5 || I_001F3938(0xC0) == 5 || I_001F3938(0xC8) == 3 || I_001F3938(0xC0) == 3) {
        if (func_00103540__001F3938(MOVE_001F3938, 0) == 0 || func_00104F7C__001F3938(MOVE_001F3938) != 0) func_00104D80__001F3938(MOVE_001F3938, 0);
        goto end;
    }
    dist = func_0032205C__001F3938(WHO_001F3938 + 0x54, 0);
    func_00322188__001F3938(WHO_001F3938 + 0x54, 0);
    func_003222CC__001F3938(WHO_001F3938 + 0x54, 0);
    who = WHO_001F3938;
    m = world_001F3938(*(u8 **)(*(u8 **)(who + 0x1C) + 4)) + 12;
    k = *(f32 *)(who + 0x3B0);
    if (0.0001f < k) {
        f32 x = m[0] - *(f32 *)(who + 0x3A4), z = m[2] - *(f32 *)(who + 0x3AC);
        k = k + 2.0f;
        if (!(x * x + z * z < k * k)) {                  /* strayed: go home */
            mover = MOVE_001F3938;
            who = WHO_001F3938;
            m = 0.0001f < *(f32 *)(who + 0x3B0) ? (f32 *)(who + 0x3A4) : world_001F3938(*(u8 **)(*(u8 **)(who + 0x1C) + 4)) + 12;
            func_001037B4__001F3938(mover, m, 1, 1, 0, *(f32 *)(WHO_001F3938 + 0x3B0) * 0.5f);
            goto end;
        }
    }
    if (*(s32 *)(WHO_001F3938 + 0x50) & 0x40000 && func_0040FD8C__001F3938(WHO_001F3938 + 0x5C) != 0) {
        u8 *ways;
        q = ask_001F3938(MOVE_001F3938, 0, 0x370);
        ways = *(u8 **)(q + 0x7C) + 0x60;
        q = q + *(s16 *)ways;
        two = func_0040FD8C__001F3938(WHO_001F3938 + 0x5C);
        if ((*(s32 (**)(u8 *, u8 *, f32))(ways + 4))(q, two, 0.0f) == 0) {
            mover = MOVE_001F3938;
            who = WHO_001F3938;
            m = world_001F3938(func_0040FD8C__001F3938(who + 0x5C));
            leash_001F3938(f.a, m + 12, who, 5.0f);
            func_001037B4__001F3938(mover, f.a, 1, 1, 0, 5.0f);
            goto end;
        }
    }
    if (func_00104F7C__001F3938(MOVE_001F3938) == 0 && func_00103540__001F3938(MOVE_001F3938, 0) != 0) {
        set_001F3938(f.a, BODY_001F3938 + 12);
        m = BODY_001F3938;
        for (i = 0; i < 3; i++) f.c[i] = m[i] * 4.0f;
        j = even_001F3938();
        for (i = 0; i < 3; i++) f.a[i] = f.a[i] + j * f.c[i];
        m = BODY_001F3938;
        for (i = 0; i < 3; i++) f.c[i] = m[8 + i] * 4.0f;
        j = even_001F3938();
        for (i = 0; i < 3; i++) f.a[i] = f.a[i] + j * f.c[i];
        mover = MOVE_001F3938;
        leash_001F3938(f.b, f.a, WHO_001F3938, 0.0f);
        func_00104E0C__001F3938(mover, f.b);
        goto end;
    }
    if (func_00104F7C__001F3938(MOVE_001F3938) == 0 && func_00103540__001F3938(MOVE_001F3938, 0) == 0) goto end;
    one = func_00123F10__001F3938(*(s32 *)(WHO_001F3938 + 0x32C), 0);
    two = func_00123F10__001F3938(*(s32 *)(WHO_001F3938 + 0x32C), 1);
    has1 = one != 0 && *(s32 *)(one + 0xC) != 0 && func_0040FFA8__001F3938(one + 0xC) != 0;
    has2 = two != 0 && *(s32 *)(two + 0xC) != 0 && func_0040FFA8__001F3938(two + 0xC) != 0;
    if (!has1 && !has2) goto end;
    want = has1 ? reach_001F3938(one + 0xC) : 0.0f;
    if (has2) want = want + reach_001F3938(two + 0xC);
    if (has1 && has2) want = want * 0.5f;
    want = want + 2.0f;
    off = dist - want;
    if (6.0f <= __builtin_fabsf(off) && want < dist) {   /* far away: run */
        mover = MOVE_001F3938;
        who = WHO_001F3938;
        leash_001F3938(f.a, (f32 *)(who + 0x288), who, want);
        func_001037B4__001F3938(mover, f.a, 1, 1, 0, want);
        goto end;
    }
    if (!(3.0f < off) && !(off < -1.0f)) goto end;
    if (off < 0.0f && func_00103540__001F3938(MOVE_001F3938, 0) == 0 && func_00104F7C__001F3938(MOVE_001F3938) == 0) func_00104D80__001F3938(MOVE_001F3938, 0);
    if (!(off < 0.0f)) {
        if (func_00103540__001F3938(MOVE_001F3938, 0) != 0) step_001F3938(self, f.a, off);
        goto end;
    }
    part = 1.0f;
    if (dist < 4.0f && *(f32 *)(self + 0x120) <= 0.0f) {
        part = 0.35f;
        *(f32 *)(self + 0x120) = even_001F3938() + 2.0f;
    }
    m = BODY_001F3938;
    for (i = 0; i < 3; i++) f.a[i] = m[8 + i] + m[8 + i];
    m = BODY_001F3938;
    for (i = 0; i < 3; i++) f.b[i] = m[12 + i] - f.a[i];
    if ((f32)func_0058E6C8__001F3938() * 4.65661287e-10f < part) {
        m = BODY_001F3938 + 12;
        i = func_003108AC__001F3938(ask_001F3938(self, 0x10, 0x68));
        if (func_00439C14__001F3938(m, f.b, i, 1, f.c, f.d, 0, 0, 0) == 0) {       /* room behind */
            step_001F3938(self, f.line, off);
            goto end;
        }
    }
    if (!(dist < 4.0f) && !(part < 1.0f)) goto end;
    set_001F3938(f.line + 12, D_00681F60__001F3938);
    set_001F3938(f.line + 15, D_00681F50__001F3938);
    set_001F3938(f.line, D_00681F60__001F3938);
    set_001F3938(f.line + 3, D_00681F60__001F3938);
    set_001F3938(f.line + 9, D_00681F50__001F3938);
    set_001F3938(f.line + 6, D_00681F60__001F3938);
    *(s32 *)(f.line + 24) = 0;
    *(s32 *)(f.line + 22) = 0;
    *(s32 *)(f.line + 23) = 0;
    *(s32 *)(f.line + 19) = 0;
    *(s32 *)(f.line + 18) = 0;
    *(s32 *)(f.line + 20) = 0;
    set_001F3938(f.line, (f32 *)(WHO_001F3938 + 0x288));
    m = func_00159D2C__001F3938(self);
    j = (f32)func_0058E6C8__001F3938() * 4.65661287e-10f;
    j = (j + j) + 8.0f;
    for (i = 0; i < 3; i++) f.to[i] = f.line[i] + j * m[i];
    m = func_00159C28__001F3938(self);
    j = even_001F3938() * 6.0f;
    for (i = 0; i < 3; i++) f.line[3 + i] = f.line[28 + i] = f.to[i] + j * m[i];
    if (func_003FC2C8__001F3938(f.line, 0x4003, 0, 0) != 0)
        for (i = 0; i < 3; i++) f.line[28 + i] = f.line[6 + i] + f.line[9 + i];
    mover = MOVE_001F3938;
    leash_001F3938(f.to, f.line + 28, WHO_001F3938, 2.0f);
    func_001037B4__001F3938(mover, f.to, 1, 1, 0, 2.0f);
    func_003FC198__001F3938(f.line);
end:
    if (func_00103540__001F3938(MOVE_001F3938, 0) != 0 || func_00104F7C__001F3938(MOVE_001F3938) != 0) {
        mover = MOVE_001F3938;
        m = world_001F3938(func_0040FD8C__001F3938(WHO_001F3938 + 0x5C));
        func_00105170__001F3938(mover, m + 12, I_001F3938(0xC8) != -1 || I_001F3938(0xC0) != -1 ? 1.5f : 0.5f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3938);
#endif

/* m2c --context */
extern "C" s32 func_001E9FC8__001F50AC(s32, s32) __asm__("func_001E9FC8");
extern "C" s32 func_001F50AC(void *arg0, s32 arg1) {
    s32 var_2;

    if (!((arg1 >= 0xE) || (var_2 = 1, ((arg1 < 0xC) != 0)))) {
        return var_2;
    }
    var_2 = func_001E9FC8__001F50AC((s32) arg0, arg1);
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__001F50DC(...);
extern "C" s32 func_001E9FEC__001F50DC(s32, s32) __asm__("func_001E9FEC");

extern "C" s32 func_001F50DC(s32 param_1,s32 param_2) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  if (param_2 == 0xc) {
    lVar1 = (**(code__001F50DC **)(*(int *)(iVar3 + 0x10) + 0x28c))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x288),0xc);
    uVar2 = 3;
  }
  else {
    if (param_2 != 0xd) goto LAB_001f5158;
    lVar1 = (**(code__001F50DC **)(*(int *)(iVar3 + 0x10) + 0x28c))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x288),0xd);
    uVar2 = 1;
  }
  if (lVar1 != 0) {
    return uVar2;
  }
LAB_001f5158:
  uVar2 = func_001E9FEC__001F50DC(param_1,param_2);
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F50DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 1.00; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" s32 func_00123D8C__001F5174(void *, s32) __asm__("func_00123D8C");
extern "C" u8 *func_00123F10__001F5174(void *, s32) __asm__("func_00123F10");
extern "C" s32 func_0012425C__001F5174(void *, void *, void *) __asm__("func_0012425C");
extern "C" f32 func_001EAB30__001F5174(void *, s32) __asm__("func_001EAB30");
extern "C" void func_0030AD58__001F5174(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__001F5174(void *, s32) __asm__("func_0032205C");
extern "C" u8 *func_0040FD8C__001F5174(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001F5174(void *) __asm__("func_0040FFA8");

extern "C" f32 func_001F5174(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    u8 *v;
    u8 *vt;
    f32 extraDist;
    f32 vret;
    u8 *p100;
    s32 inRange;
    s32 i;

    if (func_0040FD8C__001F5174(*(u8 **)(p + 0x100) + 0x5C) == 0) {
        return 0.0f;
    }

    v = *(u8 **)(*(u8 **)(p + 0x100) + 0x32C);
    if (*(s32 *)(v + 0xC) != 0) {
        return 0.0f;
    }
    if (arg1 != 0 && *(s8 *)(v + 0x138) == 0) {
        return 0.0f;
    }

    if (func_0040FD8C__001F5174(*(u8 **)(p + 0x100) + 0x5C) != 0) {
        u8 *obj = func_0040FD8C__001F5174(*(u8 **)(p + 0x100) + 0x5C);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208)) != 0) {
            u8 *obj2 = func_0040FD8C__001F5174(*(u8 **)(p + 0x100) + 0x5C);
            u8 *sub;
            vt = *(u8 **)obj2;
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj2 + *(s16 *)(vt + 0x210));
            vt = *(u8 **)sub;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x28C))(sub + *(s16 *)(vt + 0x288)) != 0) {
                u8 *res;
                vt = *(u8 **)(p + 0x10);
                res = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
                if (*(u8 *)(res + 0x27) == 0) {
                    return 0.0f;
                }
            }
        }
    }

    extraDist = 0.0f;
    vt = *(u8 **)(p + 0x10);
    vret = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(p + *(s16 *)(vt + 0x218), arg1);
    if (arg1 != 0) {
        extraDist = vret;
    }

    p100 = *(u8 **)(p + 0x100);
    inRange = 0;
    if (func_0040FD8C__001F5174(p100 + 0x5C) != 0) {
        u8 *target = func_0040FD8C__001F5174(p100 + 0x5C);
        f32 radius;
        u8 *mat;

        if ((*(u32 *)(target + 0x8) & 0x10000000) != 0) {
            func_0030AD58__001F5174(target);
        }
        radius = *(f32 *)(p100 + 0x3B0);
        mat = *(u8 **)(target + 0x30);
        if (0.0001f < radius) {
            f32 dx = *(f32 *)(mat + 0x30) - *(f32 *)(p100 + 0x3A4);
            f32 dz = *(f32 *)(mat + 0x38) - *(f32 *)(p100 + 0x3AC);
            f32 r = radius + extraDist;
            inRange = (dx * dx + dz * dz < r * r) ? 1 : 0;
        } else {
            inRange = 1;
        }
    }

    if (inRange == 0) {
        return 0.0f;
    }

    switch (arg1) {
    case 0:
        if (func_0032205C__001F5174(*(u8 **)(p + 0x100) + 0x54, 0) < 2.0f) {
            return 1.0f;
        }
        return 0.0f;

    case 1:
    case 5:
        for (i = 0; i < 2; i++) {
            if (func_00123D8C__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i) == 1) {
                u8 *item = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i);
                if (*(s32 *)(item + 0x18) == 0) {
                    return 1.0f;
                }
            }
        }
        return 0.0f;

    case 2:
        for (i = 0; i < 2; i++) {
            u8 *item;
            if (func_00123D8C__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i) != 1) {
                return 0.0f;
            }
            item = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i);
            if (*(s32 *)(item + 0x18) != 0) {
                return 0.0f;
            }
            if (i > 0) {
                u8 *prev = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i - 1);
                u8 *curr = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i);
                if (func_0012425C__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), prev, curr) == 0) {
                    return 0.0f;
                }
            }
        }
        return 1.0f;

    case 3:
    case 4:
        for (i = 0; i < 2; i++) {
            if (func_00123D8C__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i) == 1) {
                u8 *item = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i);
                if (*(s32 *)(item + 0x18) == 0) {
                    u8 *item2 = func_00123F10__001F5174(*(u8 **)(*(u8 **)(p + 0x100) + 0x32C), i);
                    u8 *ent = func_0040FFA8__001F5174(item2 + 0xC);
                    u8 *ent110 = *(u8 **)(ent + 0x110);
                    if (((*(s32 *)(ent110 + 0x88) >> 5) & 1) != 0) {
                        return 1.0f;
                    }
                }
            }
        }
        return 0.0f;

    case 6:
    case 7:
    case 8:
        return 0.0f;

    default:
        return func_001EAB30__001F5174(p, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F5174);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 0.91; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" f32 func_00104244__001F556C(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00123D8C__001F556C(void *, s32) __asm__("func_00123D8C");
extern "C" u8 *func_00123F10__001F556C(void *, s32) __asm__("func_00123F10");
extern "C" s32 func_001E6398__001F556C(void *, s32) __asm__("func_001E6398");
extern "C" s32 func_001E6A5C__001F556C(void *, void *) __asm__("func_001E6A5C");
extern "C" s32 func_001EAB38__001F556C(void *, s32) __asm__("func_001EAB38");
extern "C" f32 func_0032205C__001F556C(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_003225EC__001F556C(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_003226F0__001F556C(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" s32 func_0040FD8C__001F556C(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001F556C(void *) __asm__("func_0040FFA8");
extern "C" f32 D_005E05AC__001F556C __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F556C __asm__("D_005E0604");

extern "C" s32 func_001F556C(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;

    if (*(s32 *)(*(u8 **)(*(u8 **)(self + 0x100) + 0x32C) + 0xC) != 0) {
        return 0;
    }

    switch (arg1) {
    case 0: {
        s32 result = 0;
        f32 dist = func_0032205C__001F556C(*(u8 **)(self + 0x100) + 0x54, 0);
        u8 *vt = *(u8 **)(self + 0x10);
        f32 range = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(self + *(s16 *)(vt + 0x218), arg1);
        if (dist <= range * 1.25f) {
            if (__builtin_fabsf(func_003225EC__001F556C(*(u8 **)(self + 0x100) + 0x54, 0)) < 0.7853981853f) {
                result = func_003226F0__001F556C(*(u8 **)(self + 0x100) + 0x54, 0x21, 0, 0) != 0;
            }
        }
        return result;
    }
    case 1:
    case 2:
    case 3:
    case 4:
    case 5: {
        s32 i;
        for (i = 0; i < 2; i++) {
            s32 state;
            u8 *item;
            s32 valid;
            u8 *target;
            s32 alive;

            if (*(s8 *)(self + 0x125 + i) == 0) {
                continue;
            }
            state = func_00123D8C__001F556C(*(u8 **)(*(u8 **)(self + 0x100) + 0x32C), i);
            if (state != 1) {
                continue;
            }
            item = func_00123F10__001F556C(*(u8 **)(*(u8 **)(self + 0x100) + 0x32C), i);
            if (item == 0) {
                continue;
            }
            valid = 0;
            if (*(s32 *)(item + 0xC) != 0) {
                if (func_0040FFA8__001F556C(item + 0xC) != 0) {
                    valid = state;
                }
            }
            if (valid == 0) {
                continue;
            }
            if (*(s32 *)(item + 0x18) != 0) {
                continue;
            }
            if (*(s8 *)(func_0040FFA8__001F556C(item + 0xC) + 0x3B0) != 0) {
                continue;
            }
            target = *(u8 **)(*(u8 **)(self + 0x100) + i * 0x38 + 0x2D4);
            alive = 0;
            if (target != 0) {
                alive = func_0040FD8C__001F556C(target + 8);
            }
            if (alive == 0) {
                continue;
            }
            if (arg1 != 3) {
                u8 *other = *(u8 **)(item + 0x10);
                if (other != 0) {
                    if (!(D_005E0604__001F556C <= *(f32 *)(other + 0x78))) {
                        continue;
                    }
                } else {
                    u8 *aim = *(u8 **)(*(u8 **)(self + 0x100) + i * 0x38 + 0x2D4);
                    if (aim != 0 && func_003225EC__001F556C(aim, 0) <= D_005E05AC__001F556C) {
                        goto check;
                    }
                    if (*(s32 *)(item + 0x10) != 0) {
                        continue;
                    }
                    if (*(s32 *)(*(u8 **)(self + 0x100) + i * 0x38 + 0x2D4) != 0) {
                        continue;
                    }
                    {
                        u8 *vt = *(u8 **)(self + 0x10);
                        void *pos = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                        if (!(func_00104244__001F556C(pos, *(u8 **)(self + 0x100) + i * 0x38 + 0x2D8, 0) <= D_005E05AC__001F556C)) {
                            continue;
                        }
                    }
                }
            }
        check:
            if (func_001E6398__001F556C(*(u8 **)(self + 0x100), i) != 0) {
                continue;
            }
            if (func_001E6A5C__001F556C(*(u8 **)(self + 0x100), item) != 0) {
                if (*(f32 *)(self + 0x114) <= 0.0f) {
                    return 1;
                }
                return 0;
            }
        }
        return 0;
    }
    case 6:
    case 7:
    case 8:
        return 0;
    default:
        return func_001EAB38__001F556C(self, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F556C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 394/394 seeds, cover 0.97; arm 24/24 states, cover 0.21 (drafted by LLM) */
extern "C" f32 func_0011F468__001F5898(void *, f32) __asm__("func_0011F468");
extern "C" s32 func_00123D8C__001F5898(void *, s32) __asm__("func_00123D8C");
extern "C" u8 *func_00123F10__001F5898(void *, s32) __asm__("func_00123F10");
extern "C" void func_001EA8B8__001F5898(void *) __asm__("func_001EA8B8");
extern "C" f32 func_0032205C__001F5898(void *, s32) __asm__("func_0032205C");
extern "C" u8 *func_0040FFA8__001F5898(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__001F5898(void) __asm__("func_0058E6C8");

extern "C" void func_001F5898(u8 *a0, s32 a1) {
    s32 i;

    func_001EA8B8__001F5898(a0);

    for (i = 0; i < 2; i++) {
        *(u8 *)(a0 + 0x125 + i) = 0;
    }

    if (a1 != 0) {
        *(f32 *)(a0 + 0x114) = 0.1f;
    } else {
        *(f32 *)(a0 + 0x114) = 0.0f;
    }

    switch (a1) {
    case 1:
    case 3:
    case 4:
    case 5: {
        f32 weights[2];
        s32 require_flag = ((u32)(a1 - 3) < 2) ? 1 : 0;
        s32 all_flagged = 1;
        f32 sum;
        s32 selected;

        for (i = 0; i < 2; i++) {
            if (func_00123D8C__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i) != 1) {
                weights[i] = 0.0f;
                continue;
            }

            if (*(s32 *)(func_00123F10__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i) + 0x18) == 0) {
                u8 *item = func_00123F10__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i);
                u8 *info = func_0040FFA8__001F5898(item + 0xC);
                s32 bit5 = (*(s32 *)(*(u8 **)(info + 0x110) + 0x88) >> 5) & 1;

                if (bit5 == 0) {
                    all_flagged = 0;
                    if (require_flag != 0) {
                        weights[i] = 0.0f;
                        continue;
                    }
                }

                {
                    u8 *item2 = func_00123F10__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i);
                    f32 val = func_0032205C__001F5898(*(u8 **)(a0 + 0x100) + 0x54, 0);
                    f32 w = func_0011F468__001F5898(item2, val);
                    if (w < 0.0f) {
                        weights[i] = 0.01f;
                    } else {
                        weights[i] = w;
                    }
                }
            } else {
                if (*(s32 *)(func_00123F10__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i) + 0x18) != 3) {
                    weights[i] = 0.0f;
                } else {
                    weights[i] = 1.0f;
                }
            }
        }

        if (a1 == 3 && all_flagged != 0) {
            if ((f32)func_0058E6C8__001F5898() * 4.656612873e-10f < 0.5f) {
                for (i = 0; i < 2; i++) {
                    *(u8 *)(a0 + 0x125 + i) = 1;
                }
                break;
            }
        }

        sum = 0.0f;
        for (i = 0; i < 2; i++) {
            if (weights[i] > 0.0f) {
                sum += weights[i];
            }
        }

        selected = -1;
        if (sum > 0.0f) {
            f32 r = (f32)func_0058E6C8__001F5898() * 4.656612873e-10f;
            f32 target = sum * r;
            f32 acc = 0.0f;

            for (i = 0; i < 2; i++) {
                if (weights[i] > 0.0f) {
                    acc += weights[i];
                    if (target <= acc) {
                        selected = i;
                        break;
                    }
                }
            }
        }

        if ((u32)selected < 2) {
            *(u8 *)(a0 + 0x125 + selected) = 1;
            if (a1 == 3) {
                *(f32 *)(a0 + 0x114) = 0.1f;
            } else if (a1 == 5) {
                *(f32 *)(a0 + 0x114) = 1.5f;
            } else {
                *(f32 *)(a0 + 0x114) = 0.5f;
            }
        }
        break;
    }

    case 2:
        for (i = 0; i < 2; i++) {
            if (func_00123D8C__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i) == 1) {
                if (*(s32 *)(func_00123F10__001F5898(*(void **)(*(u8 **)(a0 + 0x100) + 0x32C), i) + 0x18) == 0) {
                    *(u8 *)(a0 + 0x125 + i) = 1;
                }
            }
        }
        *(f32 *)(a0 + 0x114) = 0.5f;
        break;

    default:
        break;
    }

    *(f32 *)(a0 + 0xFC) = *(f32 *)(a0 + 0xFC) + *(f32 *)(a0 + 0x114);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F5898);
#endif

extern "C" s32 func_001F5C88(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0;
    }
    return var_3;
}
