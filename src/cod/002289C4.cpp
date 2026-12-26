#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
extern "C" M2C_UNK func_00161018__002289C4(void *, f32) __asm__("func_00161018");
extern "C" M2C_UNK func_001C09C8__002289C4(void *, void *) __asm__("func_001C09C8");
extern "C" void *func_003C7EA0__002289C4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__002289C4() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_0062DDB8__002289C4 __asm__("D_0062DDB8");

extern "C" void func_002289C4(void *arg0) {
    M2C_UNK *temp_2_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;

    M2C_FIELD(arg0, s32 *, 0x168) = 3;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x200);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x64)(arg0 + M2C_FIELD(temp_5_2, s16 *, 0x60), temp_5_2);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) | 0x02000000);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x18));
    temp_2_5 = func_003C7EA0__002289C4(0x38);
    func_001C09C8__002289C4(temp_2_5, arg0);
    M2C_FIELD(temp_2_5, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2_5, M2C_UNK **, 0x10) = &D_0062DDB8__002289C4;
    M2C_FIELD(&D_0062DDB8__002289C4, void (**)(void *, void *, M2C_UNK), 0x94)(temp_2_5 + M2C_FIELD(&D_0062DDB8__002289C4, s16 *, 0x90), arg0, M2C_FIELD(&D_0062DDB8__002289C4, void (**)(void *, void *, M2C_UNK), 0x94));
    temp_2_6 = M2C_FIELD(temp_2_5, M2C_UNK **, 0x10);
    M2C_FIELD(temp_2_6, void (**)(void *), 0xB4)(temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
    func_00161018__002289C4(temp_2_5, ((f32) func_0058E6C8__002289C4() * 2.7939677e-9f) + 6.0f);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_2, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x38), temp_2_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_002289C4);
#endif

extern "C" M2C_UNK func_00228274();

extern "C" void func_00228B18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_00228274();
    }
}

extern "C" M2C_UNK func_00228280__00228B40(void *) __asm__("func_00228280");
extern "C" M2C_UNK func_002285CC__00228B40(void *) __asm__("func_002285CC");
extern "C" M2C_UNK func_00228B18__00228B40(void *) __asm__("func_00228B18");
extern "C" void func_00228B40(void *arg0)
{
  s32 temp_3;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0x168));
  switch (temp_3)
  {
    case 1:
      func_00228280__00228B40(arg0);
      return;

    case 2:
      func_002285CC__00228B40(arg0);
      break;

    case 3:
      func_00228B18__00228B40(arg0);
      break;

  }

}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0040FD8C__00228BB8(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__00228BB8(void *) __asm__("func_0030AD58");
extern "C" f32 *func_00159BD0__00228BB8(void *) __asm__("func_00159BD0");
extern "C" s32 func_0058E6C8__00228BB8(void) __asm__("func_0058E6C8");

extern "C" u8 D_0063A238__00228BB8[] __asm__("D_0063A238");
extern "C" u8 D_0063A23C__00228BB8[] __asm__("D_0063A23C");
extern "C" u8 D_0063A240__00228BB8[] __asm__("D_0063A240");
extern "C" u8 D_0063A244__00228BB8[] __asm__("D_0063A244");
extern "C" u8 D_0063A248__00228BB8[] __asm__("D_0063A248");
extern "C" u8 D_0063A24C__00228BB8[] __asm__("D_0063A24C");
extern "C" u8 D_0063A250__00228BB8[] __asm__("D_0063A250");
extern "C" u8 D_0063A254__00228BB8[] __asm__("D_0063A254");
extern "C" u8 D_0063A258__00228BB8[] __asm__("D_0063A258");

extern "C" f32 func_00228BB8(void *arg0, s32 arg1) {
    u8 *obj = (u8 *)arg0;

    if (*(s64 *)(obj + 0x168) != 1) {
        return 0.0f;
    }
    if (*(s32 *)(obj + 0xC) != 0) {
        return 0.0f;
    }

    switch (arg1) {
    case 0xE: {
        u8 *r = func_0040FD8C__00228BB8(*(u8 **)(obj + 0x100) + 0x5C);
        if (*(s32 *)(r + 8) & 0x10000000) {
            func_0030AD58__00228BB8(r);
        }
        r = *(u8 **)(r + 0x30);
        f32 *v = func_00159BD0__00228BB8(obj);
        f32 *t = (f32 *)(r + 0x30);
        f32 d[3];
        d[0] = t[0] - v[0];
        d[2] = t[2] - v[2];
        d[1] = t[1] - v[1];
        f32 dist = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
        if (dist < *(f32 *)D_0063A238__00228BB8) {
            return *(f32 *)D_0063A23C__00228BB8;
        }
        if (0.0f < dist && dist < *(f32 *)D_0063A240__00228BB8 && *(f32 *)(obj + 0x188) <= 0.0f) {
            return EE_DIV(*(f32 *)D_0063A244__00228BB8, dist);
        }
        return *(f32 *)D_0063A248__00228BB8;
    }
    case 0xF: {
        u8 *r = func_0040FD8C__00228BB8(*(u8 **)(obj + 0x100) + 0x5C);
        if (*(s32 *)(r + 8) & 0x10000000) {
            func_0030AD58__00228BB8(r);
        }
        r = *(u8 **)(r + 0x30);
        f32 *v = func_00159BD0__00228BB8(obj);
        f32 *t = (f32 *)(r + 0x30);
        f32 d[3];
        d[2] = t[2] - v[2];
        d[0] = t[0] - v[0];
        d[1] = t[1] - v[1];
        f32 dist = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
        if (0.0f < dist) {
            s32 rnd = func_0058E6C8__00228BB8();
            if (*(f32 *)D_0063A250__00228BB8 < (f32)rnd * *(f32 *)D_0063A24C__00228BB8) {
                if (*(f32 *)(obj + 0x184) <= 0.0f) {
                    return EE_DIV(*(f32 *)D_0063A244__00228BB8, dist);
                }
            }
        }
        return *(f32 *)D_0063A250__00228BB8;
    }
    case 0x10:
        if (*(f32 *)(obj + 0x18C) <= 0.0f) {
            f32 f = (f32)func_0058E6C8__00228BB8() * *(f32 *)D_0063A24C__00228BB8;
            return f + f + *(f32 *)D_0063A254__00228BB8;
        }
        return *(f32 *)D_0063A258__00228BB8;
    }
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228BB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" f32 func_0032205C__00228EC8(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__00228EC8(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__00228EC8(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");

extern "C" void func_00228EC8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    f32 temp_f20;
    s32 var_17;
    s32 var_17_2;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    if (fabsf(func_003225EC__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.7853982f) {
        var_17 = func_003226F0__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) != 0;
    }
    *arg2 = var_17;
    var_17_2 = 0;
    temp_f20 = func_0032205C__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x214)(arg0 + M2C_FIELD(temp_2, s16 *, 0x210), arg1) <= temp_f20) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_f20 <= (M2C_FIELD(temp_2_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x218), arg1) * 1.25f)) {
            var_17_2 = 1;
        }
    }
    *arg3 = var_17_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228EC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 248/248 seeds, cover 0.74; arm 24/24 states, cover 0.36 (2026-12-20) */
extern "C" void func_00228EC8__00228FE4(void *, s32, s32 *, s32 *) __asm__("func_00228EC8");

extern "C" s32 func_00228FE4(u8 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return 0;
    }
    s32 state = M2C_FIELD(arg0, s32 *, 0x168);
    if (state != 1) {
        return 0;
    }
    s32 a, b;
    func_00228EC8__00228FE4(arg0, arg1, &a, &b);
    switch (arg1) {
    case 14:
        return b;
    case 15:
        if (a != 0) {
            return b != 0 ? state : 0;
        }
        return 0;
    case 16:
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228FE4);
#endif
