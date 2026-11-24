#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4008);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4138);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E42D0);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E43AC);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006324A8);

extern "C" s32 func_001D8098__001E4488(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001E4488(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006324A8__001E4488 __asm__("D_006324A8");

extern "C" s32 func_001E4488(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001E4488(sp, &D_006324A8__001E4488, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    temp_2 = M2C_FIELD(arg0, s8 *, 0xF2) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_9;
    }
    var_f1 += 4294967296.0f;
block_9:
    *arg2 = var_f1;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    return func_001D8098__001E4488(arg0, arg1, arg2, arg3);
}

extern "C" void func_001E4560(void) {
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E4568(void) {
    func_001D8494();
}

extern "C" void func_001D84B0__001E4584(void *) __asm__("func_001D84B0");

extern "C" void func_001E4584(void *arg0) {
    func_001D84B0__001E4584(arg0);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_00634BB8;
extern "C" s32 * func_001D54E8__001E45B4() __asm__("func_001D54E8");

extern "C" s32 func_001E45B4(s32 param_1) {
  int iVar1;
  
  func_001D54E8__001E45B4();
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0xc4) = 0;
  *(u32 *)(iVar1 + 0xcc) = 0;
  *(u32 *)(iVar1 + 200) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00634BB8;
  return param_1;
}

extern "C" M2C_UNK func_001D564C__001E45F4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00634BB8__001E45F4 __asm__("D_00634BB8");

extern "C" void func_001E45F4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634BB8__001E45F4;
    func_001D564C__001E45F4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E461C);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E472C);

struct V3_1E { f32 x, y, z;
    V3_1E &operator=(const V3_1E &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern "C" V3_1E D_00681F60__001E4A64 __asm__("D_00681F60");
static inline bool ne1E(const V3_1E &a, const V3_1E &b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct Q1E;
struct QVT1E { char pad[0x220]; s16 off; s16 p; void (*get)(V3_1E *, Q1E *); };
struct Q1E { QVT1E *vt; };
struct O1E;
struct OVT1E { char pad[0x60]; s16 off; s16 p; Q1E *(*q)(O1E *); };
struct O1E { char pad[0x10]; OVT1E *vt; char pad2[0x38]; f32 x4C; char pad3[0x68]; V3_1E pos; };

extern "C" void func_001E4A64(O1E *o) {
    o->x4C = 0.0f;
    Q1E *q = o->vt->q((O1E *)((char *)o + o->vt->off));
    V3_1E t;
    q->vt->get(&t, (Q1E *)((char *)q + q->vt->off));
    o->pos = t;
    if (ne1E(o->pos, D_00681F60__001E4A64)) {
        o->x4C = 0.02f;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001D78F0__001E4B2C(void *, void *) __asm__("func_001D78F0");
extern "C" f32 D_006324E8__001E4B2C __asm__("D_006324E8");

extern "C" void func_001E4B2C(void *arg0, s32 arg1) {
    func_001D78F0__001E4B2C(arg0, (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0xC8) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) D_006324E8__001E4B2C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4B2C);
#endif

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001E4B74(void) {
    func_001D7B8C();
}

extern "C" M2C_UNK func_001D7C90();

extern "C" void func_001E4B90(void) {
    func_001D7C90();
}

extern "C" M2C_UNK func_001D8098();

extern "C" void func_001E4BAC(void) {
    func_001D8098();
}

extern "C" void func_001E4BC8(void) {
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E4BD0(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E4BEC(void) {
    func_001D84B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4C08);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006324E8);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4DB4);

/* m2c --context */
extern "C" void func_00136540__001E51A4(void *, s32) __asm__("func_00136540");
extern "C" void func_00322AF8__001E51A4(s32) __asm__("func_00322AF8");
extern "C" void func_003FC198__001E51A4(s32) __asm__("func_003FC198");
extern "C" M2C_UNK func_001E859C__001E51A4() __asm__("func_001E859C");
extern "C" s32 D_005E1CB8__001E51A4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634088__001E51A4 __asm__("D_00634088");

extern "C" void func_001E51A4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_17;
    void *var_16;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00634088__001E51A4;
    if (D_005E1CB8__001E51A4 == 0) {
        func_001E859C__001E51A4();
    }
    temp_17 = arg0 + 0x54;

    if (temp_17 != NULL) {
        var_16 = (char *)arg0 + 0x288;
        while (temp_17 != var_16) {
            var_16 = (char *)var_16 - 0xBC;
            func_00322AF8__001E51A4((s32) var_16);
            func_003FC198__001E51A4((s32) ((char *)var_16 + 0x54));
        }
    }
    func_00136540__001E51A4(arg0, arg1);
}

extern "C" s32 D_005E0580;

extern "C" void func_001E523C(void) {
    D_005E0580 = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E524C);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E53F0);

/* m2c --context */
extern "C" void func_001E5478(s32 arg0) {
    s32 var_2;
    s8 *var_4;

    var_4 = arg0 + 0x2B8;
    var_2 = 2;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 += 1;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E54A4);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E553C);

extern "C" M2C_UNK func_001E5640__001E55D4(void *, M2C_UNK, s32) __asm__("func_001E5640");

extern "C" void func_001E55D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 0x2000);
    func_001E5640__001E55D4(arg0, 1, arg1);
}

extern "C" M2C_UNK func_001E5640__001E5604(void *, M2C_UNK, M2C_UNK) __asm__("func_001E5640");

extern "C" void func_001E5604(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_5 & 0x2000) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_5 & ~0x2000);
        func_001E5640__001E5604(arg0, 1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5640);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E56F0);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5B50);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0010B3AC__001E5C64(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_0040FD8C__001E5C64(void *) __asm__("func_0040FD8C");
extern "C" void func_001E5C64(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    s32 *temp_16;
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;

    temp_17 = arg1 * 0x38;
    temp_16 = arg0 + 0x2D4 + temp_17;
    *temp_16 = arg2;
    if ((arg2 != 0) && (func_0040FD8C__001E5C64(arg2 + 8) != 0)) {
        func_0010B3AC__001E5C64(sp, func_0040FD8C__001E5C64(*temp_16 + 8), 1);
        temp_2 = temp_17 + arg0;
        temp_2_2 = temp_2 + 0x2D8;
        M2C_FIELD(temp_2, f32 *, 0x2D8) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5C64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001E5CF8(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = arg1 * 0x38;
    M2C_FIELD((arg0 + temp_5), s32 *, 0x2D4) = 0;
    temp_5_2 = temp_5 + arg0;
    temp_5_3 = temp_5_2 + 0x2D8;
    M2C_FIELD(temp_5_2, f32 *, 0x2D8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5CF8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5D2C);

/* m2c --context */
struct func_001E6398_V1B { char pad[16]; };
struct func_001E6398_V1 : func_001E6398_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001E6398(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;
    void *temp_3;
    void *temp_6;

    temp_5 = M2C_FIELD(({ s32 sm2_m = arg1 * 0x38; arg0 + sm2_m; }), s32 *, 0x2BC);
    var_2 = 0;
    if (temp_5 != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x20);
        if (temp_6 != NULL) {
            temp_3 = M2C_FIELD(temp_6, void **, 0x10);
            var_2 = ((func_001E6398_V1 *)temp_6)->f(temp_5) != 0;
        }
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E63E8);

extern "C" s32 func_001599C8(s32, s32);

extern "C" s32 func_001E6934(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_001599C8(temp_2, M2C_FIELD(arg0, s32 *, 0x330));
}

extern "C" s32 func_001599C8(s32, s32);

extern "C" s32 func_001E6964(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_001599C8(temp_2, M2C_FIELD(arg0, s32 *, 0x334));
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6994);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6A5C);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6C54);

/* m2c --context */
extern "C" void func_0030245C__001E7768(void *, s32) __asm__("func_0030245C");
extern "C" void func_001E7768(void *arg0) {
    void **temp_5_3;
    void **temp_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x20000000);
    temp_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x10000000);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x02000000);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x40000000);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x10);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x40);
    temp_4_4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x02000000);
    temp_5 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) | 0x200);
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void ***, 4);
    temp_5_2 = *temp_6;
    if (M2C_FIELD(temp_5_2, s32 (**)(void *), 0x22C)((void *)temp_6 + M2C_FIELD(temp_5_2, s16 *, 0x228)) != 0) {
        temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void ***, 4);
        temp_3_4 = *temp_5_3;
        temp_2 = M2C_FIELD(temp_3_4, void * (**)(void *), 0x234)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x230));
        if (M2C_FIELD(temp_2, s32 *, 0xC) & 0x80000) {
            func_0030245C__001E7768(temp_2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 0x200);
}

struct Unk001E7884_0;
struct Unk001E7884_0 {
    char pad0[0x20];
    int f20;
};

extern "C" void func_001E7884(Unk001E7884_0* a4, int a5) {
    a4->f20 = a5;
}

/* m2c --context */
extern "C" void func_001E788C(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 1;
    var_2 = arg0 + 0x2F4;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 14;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
}

/* m2c --context */
extern "C" void func_001E5B50__001E78C0(void *) __asm__("func_001E5B50");
extern "C" M2C_UNK func_001E5D2C__001E78C0(s32, f32) __asm__("func_001E5D2C");

extern "C" void func_001E78C0(s32 arg0, f32 fparg0) {
    func_001E5B50__001E78C0((void *) arg0);
    func_001E5D2C__001E78C0(arg0, fparg0);
}

extern "C" M2C_UNK func_00137158__001E78FC(s32, void *) __asm__("func_00137158");
extern "C" M2C_UNK func_00137360__001E78FC(s32, void *) __asm__("func_00137360");
extern "C" s32 D_005DED14__001E78FC __asm__("D_005DED14");
extern "C" M2C_UNK D_005DED18__001E78FC __asm__("D_005DED18");

extern "C" void func_001E78FC(void *arg0, s32 arg1) {
    s32 temp_4;

    if (arg1 == 0) {
        if ((*((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_005DED18__001E78FC; sm2_s + (D_005DED14__001E78FC * 4); }))) != 0) {
            func_001E78FC(arg0, (*((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_005DED18__001E78FC; sm2_s + (D_005DED14__001E78FC * 4); }))));
            return;
        }
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (arg1 != temp_4) {
        if (temp_4 != 0) {
            func_00137158__001E78FC(temp_4, arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = arg1;
        if (arg1 != 0) {
            func_00137360__001E78FC(arg1, arg0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7990);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7B18);

extern "C" s32 func_001E7C84(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x28);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x7C) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7CA0);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7E88);

extern "C" M2C_UNK (*D_005E0590)();

extern "C" void func_001E7FC4(void) {
    D_005E0590();
}

extern "C" M2C_UNK (*D_005E0594)();

extern "C" void func_001E7FE8(void) {
    D_005E0594();
}

extern "C" M2C_UNK func_003B2608__001E800C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006325B8__001E800C __asm__("D_006325B8");

extern "C" s32 func_001E800C(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__001E800C(sp, &D_006325B8__001E800C, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x3A4;
    M2C_FIELD(arg0, f32 *, 0x3A4) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006325A4);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006325B8);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E80B8);

extern "C" M2C_UNK func_001E859C();

extern "C" void func_001E81C0(void) {
    func_001E859C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E81DC);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E831C);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E859C);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8720);

extern "C" M2C_UNK func_001D564C(void *, s32);
extern "C" M2C_UNK func_001E53F0(s32, void *);
extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00633DB8;

extern "C" void func_001E8910(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633DB8;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
        if (temp_4 != 0) {
            func_001E53F0(temp_4, arg0);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xE8);
        if (temp_4_2 != 0) {
            func_003C7F0C(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0xEC);
        if (temp_4_3 != 0) {
            func_003C7F0C(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0xF0);
        if (temp_4_4 != 0) {
            func_003C7F0C(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (temp_4_5 != 0) {
            func_003C7F0C(temp_4_5);
        }
        temp_4_6 = M2C_FIELD(arg0, s32 *, 0xF8);
        if (temp_4_6 != 0) {
            func_003C7F0C(temp_4_6);
        }
    }
    func_001D564C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001E6C54__001E89D8(s32, void *) __asm__("func_001E6C54");

extern "C" void func_001E89D8(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    void *temp_3;
    void *temp_3_2;

    func_001E6C54__001E89D8(M2C_FIELD(arg0, s32 *, 0x100), arg0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) == 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x264)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x260)) != 0) {
                goto block_3;
            }
        } else {
            goto block_3;
        }
    } else {
block_3:
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xD4) - fparg0;
        M2C_FIELD(arg0, f32 *, 0xD4) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
        }
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x104) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x104) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8A9C);

extern "C" M2C_UNK func_001E89D8__ext() __asm__("func_001E89D8");

extern "C" void func_001E8B60(void *arg0) {
    func_001E89D8__ext();
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8B88);

/* m2c --context */
extern "C" void func_001D7B8C__001E8CC4(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001E788C__001E8CC4(void *) __asm__("func_001E788C");
extern "C" void func_001E8CC4(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    func_001E788C__001E8CC4(M2C_FIELD(arg0, void **, 0x100));
    func_001D7B8C__001E8CC4(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x1A4);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x1A0), 0);
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    temp_3_3 = arg0 + 0xBC;
    if (M2C_FIELD(arg0, s32 *, 0xC0) != -1) {
        M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_3_3, s32 *, 4);
        M2C_FIELD(temp_3_3, s32 *, 4) = -1;
    }
    temp_3_4 = arg0 + 0xC4;
    if (M2C_FIELD(arg0, s32 *, 0xC8) != -1) {
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_3_4, s32 *, 4);
        M2C_FIELD(temp_3_4, s32 *, 4) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
}

extern "C" s32 func_00123D8C(s32, s32);
extern "C" M2C_UNK func_001E5C64(void *, s32, void *);

extern "C" void func_001E8D70(void *arg0) {
    s32 var_16;
    void *temp_4;

    var_16 = 0;
    do {
        if (func_00123D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), var_16) == 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0x100);
            func_001E5C64(temp_4, var_16, temp_4 + 0x54);
        } else {
            func_001E5C64(M2C_FIELD(arg0, void **, 0x100), var_16, NULL);
        }
        var_16 += 1;
    } while (var_16 < 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8DF4);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9344);

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E94F8);

extern "C" void func_001E9C3C(void) {
}

extern "C" M2C_UNK (*D_005E0598)();

extern "C" void func_001E9C44(void) {
    D_005E0598();
}

extern "C" M2C_UNK (*D_005E059C)();

extern "C" void func_001E9C68(void) {
    D_005E059C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_001C8B70__001E9C8C(s32, s32, s32, s32) __asm__("func_001C8B70");
extern "C" s32 func_001E800C__001E9C8C(void *) __asm__("func_001E800C");

extern "C" s32 func_001E9C8C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_001E800C__001E9C8C(*(u32 *)((int)param_1 + 0x100));
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001C8B70__001E9C8C(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9C8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_001C8B78__001E9CFC(s32, s32, s32, s32) __asm__("func_001C8B78");
extern "C" s32 func_001E80B8__001E9CFC(void *) __asm__("func_001E80B8");

extern "C" s32 func_001E9CFC(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_001E80B8__001E9CFC(*(u32 *)((int)param_1 + 0x100));
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001C8B78__001E9CFC(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9CFC);
#endif

extern "C" M2C_UNK func_0018A4B4(s32, M2C_UNK);

extern "C" void func_001E9D6C(void *arg0) {
    s32 temp_4;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), u8 *, 0x27) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        func_0018A4B4(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 0x38), 1);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_4 != 0) {
        func_001E53F0(temp_4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_001D8494(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9DEC);

extern "C" s32 func_001E9FC8(s32, s32 arg1) {
    if ((arg1 == 6) || (arg1 == 8)) {
        return 1;
    }
    return 0;
}

extern "C" int func_001E9FEC(void) {
    return -4294967297;
}

struct O1E9 { char p[0xC]; s32 c; char p2[0x18-0x10]; s32 f18; char p3[0xC0-0x1C]; s32 c0; char p4[4]; s32 c8; };
extern "C" s32 func_001E9FF4(O1E9 *arg0, s32 arg1) {
    if (arg0->c != 0 || ((arg0->f18 >> 3) & 1) == 0) return 0;
    s32 v = 0;
    if (~arg0->c8 != 0 || ~arg0->c0 != 0) v = 1;
    if (v) return 0;
    if (arg1 == 6 || arg1 == 8) return 1;
    return 0;
}

extern "C" s32 func_001EA068(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_6;

    if ((arg1 == 6) || (arg1 == 8)) {
        var_6 = 0;
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == arg1) && ((temp_3 = M2C_FIELD(arg0, s32 *, 0xC0), (temp_3 != -1)) || ((M2C_FIELD(arg0, s32 *, 0xC8) != temp_3) && (M2C_FIELD(arg0, s32 *, 0xC) != 0)))) {
            var_6 = 1;
        }
        return var_6;
    }
    return 0;
}

extern "C" s32 func_001EA0C4(void *arg0, s32 arg1) {
    s32 var_3;
    s32 var_6;

    if ((arg1 == 6) || (arg1 == 8)) {
        var_6 = 0;
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == arg1) && (M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
            var_3 = 0;
            if ((~M2C_FIELD(arg0, s32 *, 0xC8) != 0) || (~M2C_FIELD(arg0, s32 *, 0xC0) != 0)) {
                var_3 = 1;
            }
            if (var_3 == 0) {
                goto block_8;
            }
        } else {
block_8:
            var_6 = 1;
        }
        return var_6;
    }
    return 1;
}

extern "C" s32 func_001EA134(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

extern "C" void func_001EA140(void) {
}

extern "C" int func_001EA148(void) {
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632650);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632660);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632668);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632670);
