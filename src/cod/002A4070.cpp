#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0025FB1C__002A4070(s32, f32) __asm__("func_0025FB1C");
extern "C" void func_002A4A54__002A4070(void *, s32) __asm__("func_002A4A54");
extern "C" void func_002A4070(void *arg0, s32 arg1) {
    func_002A4A54__002A4070(arg0, (arg1 != 0) ? 2 : 1);
    s32 x = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_0025FB1C__002A4070(x, 0.7853982f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D20);

#ifdef NON_MATCHING
/* equivalent: eq 306/306 seeds, cover 0.92 */
extern "C" void *func_00108BBC__002A40BC(s32, M2C_UNK *) __asm__("func_00108BBC");
extern "C" s32 func_001E3EB4__002A40BC(s32) __asm__("func_001E3EB4");
extern "C" void func_002ADE08__002A40BC(void *, void *, void *, void *, void *, s32, M2C_UNK) __asm__("func_002ADE08");
extern "C" void func_0030AD58__002A40BC(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__002A40BC(void *) __asm__("func_003108AC");
extern "C" void func_003B239C__002A40BC(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B2608__002A40BC(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0040FD8C__002A40BC(s32 *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__002A40BC(s32, s32, s32, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32 *, s32) __asm__("func_00439C14");
extern "C" s32 D_005E0D98__002A40BC __asm__("D_005E0D98");
extern "C" M2C_UNK D_00643D20__002A40BC __asm__("D_00643D20");
extern "C" M2C_UNK D_00683550__002A40BC __asm__("D_00683550");

extern "C" s32 func_002A40BC(void *arg0, s32 arg1) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 temp_16;
    s32 temp_19;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 var_4;
    s32 var_7;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_8;
    void *var_3;

    sp30 = arg1;
    if (D_005E0D98__002A40BC == 0) {
        func_003B239C__002A40BC(&D_00683550__002A40BC);
        func_003B2608__002A40BC(&D_00683550__002A40BC, &D_00643D20__002A40BC, 0x2F);
        D_005E0D98__002A40BC = 1;
    }
    if (sp30 != 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x48) < 3U) {
            temp_2 = func_0040FD8C__002A40BC(&sp30);
            if (temp_2 != NULL) {
                temp_3 = M2C_FIELD(temp_2, void **, 0);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
                    temp_3_2 = M2C_FIELD(temp_2, void **, 0);
                    temp_2_2 = func_00108BBC__002A40BC(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), &D_00683550__002A40BC);
                    if (temp_2_2 != NULL) {
                        if (M2C_FIELD(temp_2_2, f32 *, 0x50) > 0.0f) {
                            temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x10);
                            if (func_001E3EB4__002A40BC(M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x64)((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x60), temp_2_2)) == 0) {
                                temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
                                sp34 = 0;
                                temp_2_3 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
                                if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                                    func_0030AD58__002A40BC(temp_2_3);
                                }
                                temp_19 = M2C_FIELD(temp_2_3, s32 *, 0x30) + 0x30;
                                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                                    func_0030AD58__002A40BC(temp_2);
                                }
                                temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                                temp_16 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
                                if (((s32) (func_00439C14__002A40BC(temp_19, temp_16, func_003108AC__002A40BC(M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68))), 5, &sp10, &sp20, 0, &sp34, 0)) == (s32) (0)) || ((s32) (sp34) == (s32) (temp_2))) {
                                    var_7 = -1;
                                    var_4 = 0;
                                    var_3 = arg0 + 0x2C;
loop_16:
                                    temp_2_4 = M2C_FIELD(var_3, s32 *, 0);
                                    if (temp_2_4 == sp30) {
                                        return 1;
                                    }
                                    if (temp_2_4 == 0) {
                                        var_7 = (var_7 <= -1) ? var_4 : var_7;
                                    }
                                    var_4 += 1;
                                    var_3 += 4;
                                    if (var_4 >= 4) {
                                        temp_2_5 = var_7 * 4;
                                        if (var_7 >= 0) {
                                            temp_8 = var_7 + arg0;
                                            temp_16_2 = temp_2_5 + arg0;
                                            temp_3_6 = arg0 + temp_2_5;
                                            M2C_FIELD(temp_16_2, s32 *, 0x2C) = sp30;
                                            M2C_FIELD(temp_3_6, s32 *, 0x9C) = 0;
                                            M2C_FIELD(temp_3_6, s32 *, 0xBC) = 0;
                                            *(s32 *)(arg0 + 0xAC + temp_2_5) = 0;
                                            M2C_FIELD(temp_8, s8 *, 0x147) = 0;
                                            M2C_FIELD(temp_8, s8 *, 0x13A) = 0;
                                            func_002ADE08__002A40BC(arg0, temp_2, temp_3_6, temp_8, temp_8, sp30, 0);
                                            if (M2C_FIELD(arg0, u32 *, 0x48) != 1) {
                                                M2C_FIELD(temp_16_2, M2C_UNK32 *, 0xCC) = 0;
                                                return 1;
                                            }
                                            M2C_FIELD(temp_16_2, M2C_UNK32 *, 0xCC) = 0x3E19999A;
                                            return 1;
                                        }
                                        goto block_27;
                                    }
                                    goto loop_16;
                                }
                                
                                return 0;
                            }
                        }
                        
                        return 0;
                    }
                    goto block_27;
                }
            }
        }
        
        return 0;
    }
block_27:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A40BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" int func_002A4360(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x2c);
  iVar3 = 0;
  iVar4 = 3;
  do {
    iVar1 = *piVar2;
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + 1;
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
  } while (-1 < iVar4);
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4360);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D30);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_00108BBC__002A4394(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_001E3E44__002A4394(void *) __asm__("func_001E3E44");
extern "C" void func_0025ADC0__002A4394(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_00263494__002A4394(void *, s32, s32) __asm__("func_00263494");
extern "C" s32 func_002B53C4__002A4394(void *) __asm__("func_002B53C4");
extern "C" void func_002B57E0__002A4394(void *, void *, s32, s32, void *, s32, s32, s32, f32) __asm__("func_002B57E0");
extern "C" u8 *func_00302900__002A4394(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__002A4394(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__002A4394(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002A4394(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__002A4394(void *) __asm__("func_0040FD8C");
extern "C" void func_0056AFE8__002A4394(void *) __asm__("func_0056AFE8");
extern "C" s32 D_005E0D9C__002A4394 __asm__("D_005E0D9C");
extern "C" u8 D_00643D30__002A4394[] __asm__("D_00643D30");
extern "C" f32 D_00643D3C__002A4394 __asm__("D_00643D3C");
extern "C" f32 D_00643D40__002A4394 __asm__("D_00643D40");
extern "C" f32 D_00643D44__002A4394 __asm__("D_00643D44");
extern "C" u8 D_00683570__002A4394[] __asm__("D_00683570");
extern "C" f32 D_00683EF0__002A4394[] __asm__("D_00683EF0");

static inline u8 *call_002A4394(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002A4394(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002A4394(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void sub_002A4394(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_002A4394(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002A4394(o);
    return *(f32 **)(o + 0x30);
}
#define IN_002A4394(at) (*(u8 **)(self + (at) + i * 4))
/* lets go of what this arm holds */
static inline void drop_002A4394(u8 *self, s32 i, u8 *held) {
    u8 *o;
    if (IN_002A4394(0xAC) != 0) func_0025ADC0__002A4394(IN_002A4394(0xAC), D_00643D3C__002A4394);
    if (IN_002A4394(0x9C) != 0) {
        IN_002A4394(0x9C)[0x3D] = 1;
        IN_002A4394(0x9C)[0x3E] = 0;
    }
    if (IN_002A4394(0xBC) != 0) {
        IN_002A4394(0xBC)[0x118] = 0;
        o = IN_002A4394(0xBC);
        if ((*(s32 *)(o + 0x18) >> 3 & 1) && func_002B53C4__002A4394(o) == 0) {
            o = mine_002A4394(self, 0x68);
            func_002B57E0__002A4394(IN_002A4394(0xBC), D_00683EF0__002A4394, 0, 0, o, 0, 1, 0, 0.0f);
        }
    }
    if (self[0x147 + i] != 0 && held != 0 && call_002A4394(held, 0x228) != 0 && (*(s32 *)(call_002A4394(held, 0x230) + 0xC) & 0x80000)) {
        o = func_00302900__002A4394(call_002A4394(held, 0x230));
        func_0056AFE8__002A4394(o);
        *(s32 *)(o + 0x1A4C) = 0;
    }
    self[0x147 + i] = 0;
    self[0x13A + i] = 0;
    IN_002A4394(0x2C) = 0;
    IN_002A4394(0x9C) = 0;
    IN_002A4394(0xAC) = 0;
    IN_002A4394(0xBC) = 0;
    ((s32 *)(self + 0xE4 + i * 16))[1] = ((s32 *)(self + 0xE4 + i * 16))[0];
}
/* could an arm take this one? */
static inline s32 fits_002A4394(u8 *self, u8 *mark) {
    u8 *a, *w;
    if (call_002A4394(mark, 0x80) == 0 || call_002A4394(mark, 0x208) == 0) return 0;
    if (with_002A4394(call_002A4394(mark, 0x210), 0x2B8, 0) == 0) return 0;
    a = mine_002A4394(self, 0x60);
    w = *(u8 **)a + 0x2A0;
    a += *(s16 *)w;
    return ((s32 (*)(void *, void *))*(u32 *)(w + 4))(a, call_002A4394(call_002A4394(mark, 0x210), 0x290));
}
static inline s32 rival_002A4394(u8 *a, u8 *b) {
    u32 x = a[0x24], y = *(u32 *)(b + 0x24);
    if (x == (y & 0xFF) && x != 0) return 0;
    return (*(u32 *)(a + 0x28) & 0xFFFFFF00 & y) != 0;
}
/* one of its four arms reaches for the mark; the others let go */
extern "C" void func_002A4394(u8 *self, u8 *mark) {
    f32 d[4] __attribute__((aligned(16)));
    f32 *m;
    u8 *held, *o, *a;
    s32 i, arm = -1;

    if (D_005E0D9C__002A4394 == 0) {
        func_003B239C__002A4394(D_00683570__002A4394);
        func_003B2608__002A4394(D_00683570__002A4394, D_00643D30__002A4394, 0x2F);
        D_005E0D9C__002A4394 = 1;
    }
    for (i = 0; i < 4; i++) {
        held = func_0040FD8C__002A4394(self + 0x2C + i * 4);
        if (held != mark || (IN_002A4394(0xBC) != 0 && *(f32 *)(IN_002A4394(0xBC) + 0x50) <= 0.0f) || func_001E3E44__002A4394(mark) != 0) drop_002A4394(self, i, held);
        else if (fits_002A4394(self, mark)) arm = i;
    }
    if (arm == -1) {
        with_002A4394(mine_002A4394(self, 0x68), 0x470, 0xB);
        o = *(u8 **)(self + 0x40);
        *(s32 *)(self + 0x48) = 5;
        if (o != 0 && (*(s32 *)(o + 0x18C4) == 4 || *(s32 *)(o + 0x18C4) == 5)) {
            (*(u8 **)(self + 0x44))[0x7AF] = 1;
            func_00263494__002A4394(*(void **)(self + 0x40), 5, 1);
        }
        return;
    }
    i = arm;
    o = 0;
    if (call_002A4394(mark, 0x208) != 0) o = func_00108BBC__002A4394(call_002A4394(mark, 0x210), D_00683570__002A4394);
    IN_002A4394(0xBC) = o;
    if (IN_002A4394(0xBC) == 0 || with_002A4394(call_002A4394(mark, 0x210), 0x2B8, 0) == 0) {
        with_002A4394(mine_002A4394(self, 0x68), 0x470, 0xB);
        *(s32 *)(self + 0x48) = 5;
        return;
    }
    m = place_002A4394(mine_002A4394(self, 0x68));
    sub_002A4394(d, m + 12, place_002A4394(mark) + 12);
    o = mine_002A4394(self, 0x68);
    func_002B57E0__002A4394(IN_002A4394(0xBC), d, 0, 0, o, 1, 0, 0, D_00643D40__002A4394);
    *(s32 *)(self + 0x48) = 4;
    *(f32 *)(self + 0x60) = D_00643D44__002A4394;
    *(s32 *)(self + 0x3C) = *(s32 *)(mark + 0x38);
    with_002A4394(mark, 0x2A8, 0x1A);
    a = mine_002A4394(self, 0x60);
    if (rival_002A4394(a, mine_002A4394(IN_002A4394(0xBC), 0x60))) return;
    self[0x144] = 1;
    self[0x145] = (*(s32 *)(mine_002A4394(self, 0x68) + 8) & 0x4000) != 0;
    *(s32 *)(mine_002A4394(self, 0x68) + 8) |= 0x4000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4394);
#endif
