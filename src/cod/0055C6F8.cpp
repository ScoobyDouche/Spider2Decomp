#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0055C6F8__ext(M2C_UNK, M2C_UNK) __asm__("func_0055C6F8");

/* m2c --context */
extern "C" s32 func_0055C33C__0055C6F8(s32, s32) __asm__("func_0055C33C");
extern "C" u8 D_00619518__0055C6F8 __asm__("D_00619518");
extern "C" M2C_UNK D_00619578__0055C6F8 __asm__("D_00619578");
extern "C" M2C_UNK D_0067CD18__0055C6F8 __asm__("D_0067CD18");
extern "C" u8 D_006A1441__0055C6F8 __asm__("D_006A1441");

extern "C" void func_0055C6F8(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_006A1441__0055C6F8 = D_00619518__0055C6F8;
        func_0055C33C__0055C6F8((s32) &D_00619578__0055C6F8, (s32) &D_0067CD18__0055C6F8);
    }
}

extern "C" M2C_UNK func_0055C6F8__ext(M2C_UNK, M2C_UNK) __asm__("func_0055C6F8");

extern "C" void func_0055C73C(void) {
    func_0055C6F8__ext(1, 0xFFFF);
}

struct Unk0055C75C_0;
struct Unk0055C75C_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
};

extern "C" Unk0055C75C_0* func_0055C75C(Unk0055C75C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->fC = 0;
    a4->f10 = 0;
    a4->f14 = 0;
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
    a4->f24 = 0;
    a4->f28 = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055C790);

extern "C" M2C_UNK func_0055C790();

extern "C" void *func_0055C7E8(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    func_0055C790();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}

extern "C" M2C_UNK func_0056C220();

extern "C" void func_0055C820(void) {
    func_0056C220();
}

extern "C" M2C_UNK func_0056C2B0();

extern "C" void func_0055C83C(void) {
    func_0056C2B0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D0E8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055C858);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D22C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D3D8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D41C);

struct Unk0055D5D4_0;
struct Unk0055D5D4_0 {
    int f0;
};
extern "C" Unk0055D5D4_0 D_0061980C;

extern "C" int func_0055D5D4(void) {
    return (&D_0061980C)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00562718__0055D5E0(void *) __asm__("func_00562718");
extern "C" s32 func_0055D5E0(void *arg0) {
    s32 temp_3;
    void *temp_16;
    void *temp_4;

    temp_4 = arg0 + 0x7C;
    if (M2C_FIELD(temp_4, s32 *, 0x10) >= M2C_FIELD(temp_4, s32 *, 0xC)) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_16 = *(s32 *)((temp_3 * 4) + M2C_FIELD(temp_4, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (temp_3 + 1);
    if (temp_16 == NULL) {
        goto block_6;
    }
    func_00562718__0055D5E0(temp_16);
block_6:
    return (s32) temp_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D5E0);
#endif

struct E_55D6 { char pad[0x5C]; };
struct Pool_55D6 { E_55D6 *arr; s32 cap; s32 n; };
extern "C" char *D_0061980C__0055D648 __asm__("D_0061980C");
extern "C" E_55D6 *func_0055D648(s32 arg0) {
    Pool_55D6 *q = (Pool_55D6 *)(D_0061980C__0055D648 + 0x160);
    E_55D6 *e;
    s32 *p;
    s32 i;
    if (q->n >= q->cap) return 0;
    e = &q->arr[q->n++];
    if (e != 0) {
        p = (s32 *)((char *)e + 0x44);
        i = 1;
        do {
            *p = -1;
            i--;
            p += 3;
        } while (i != -1);
    }
    return e;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E_0055D6BC { s32 id; s32 a; s32 b; };
struct I_0055D6BC { char pad[0x24]; E_0055D6BC e[3]; };
struct P_0055D6BC { s32 pad; I_0055D6BC **items; s32 pad2; s32 cap; s32 count; };
extern "C" I_0055D6BC *func_0055D6BC(char *self) {
    P_0055D6BC *p = (P_0055D6BC *)(self + 0x90);
    if (!(p->count < p->cap)) return 0;
    I_0055D6BC *it = p->items[p->count++];
    if (it) { E_0055D6BC *e = it->e; s32 i = 2; do { e->id = -1; i--; e++; } while (i != -1); }
    return it;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D6BC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D72C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D79C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D818);

struct Unk0055D938_0;
struct Unk0055D938_0 {
    char pad0[0xC];
    int fC;
    int f10;
};

extern "C" void func_0055D938(Unk0055D938_0* a4, int a5, int a6) {
    a4->fC = a5;
    a4->f10 = a6;
}

struct Unk0055D944_0;
struct Unk0055D944_0 {
    char pad0[0x14];
    float f14;
};

extern "C" void func_0055D944(Unk0055D944_0* a4, float f12) {
    a4->f14 = f12;
}

struct Unk0055D94C_0;
struct Unk0055D94C_0 {
    char pad0[0x18];
    float f18;
};

extern "C" void func_0055D94C(Unk0055D94C_0* a4, float f12) {
    a4->f18 = f12;
}

struct Unk0055D954_0;
struct Unk0055D954_0 {
    char pad0[0x1C];
    int f1C;
    int f20;
    float f24;
};

extern "C" void func_0055D954(Unk0055D954_0* a4, int a5, int a6, float f12) {
    a4->f1C = a5;
    a4->f20 = a6;
    a4->f24 = f12;
}

struct Unk0055D964_0;
struct Unk0055D964_0 {
    char pad0[0x28];
    int f28;
    int f2C;
    float f30;
};

extern "C" void func_0055D964(Unk0055D964_0* a4, int a5, int a6, float f12) {
    a4->f28 = a5;
    a4->f2C = a6;
    a4->f30 = f12;
}

struct Unk0055D974_0;
struct Unk0055D974_0 {
    char pad0[0x34];
    int f34;
    int f38;
    float f3C;
};

extern "C" void func_0055D974(Unk0055D974_0* a4, int a5, int a6, float f12) {
    a4->f34 = a5;
    a4->f38 = a6;
    a4->f3C = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D984);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055DACC);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055DC14);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E5F4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E650);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E6C8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E9B4);

extern "C" M2C_UNK func_0055E650(M2C_UNK, M2C_UNK);

extern "C" void func_0055EAA0(void) {
    func_0055E650(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_0055EAC0(void *arg0, void *arg1) {
    void *var_6;

    var_6 = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x24) = (void *) M2C_FIELD(arg1, void **, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg1, s32 *, 0x28));
    if (arg1 != NULL) {
        do {
            M2C_FIELD(M2C_FIELD(var_6, void **, 0x1C), void **, 0x104) = arg0;
            var_6 = M2C_FIELD(var_6, void **, 0x20);
        } while (var_6 != NULL);
    }
    M2C_FIELD(arg1, void **, 0x24) = NULL;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055EB18);

/* m2c --context */
extern "C" s32 D_0061980C__0055F5E0 __asm__("D_0061980C");

extern "C" void func_0055F5E0(s32 arg0) {
    s32 temp_3_2;
    s32 var_3;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    temp_3 = D_0061980C__0055F5E0 + 0x13C;
    var_4 = M2C_FIELD(temp_3, s32 *, 8);
    if (var_4 > 0) {
        do {
            var_4 -= 1;
        } while (var_4 != 0);
    }
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    temp_2 = D_0061980C__0055F5E0 + 0x160;
    temp_3_2 = M2C_FIELD(temp_2, s32 *, 8);
    for (s32 sm2_i = 0; sm2_i < temp_3_2; sm2_i++) {
    }
    M2C_FIELD(temp_2, s32 *, 8) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D108);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D114);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055F654);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055FDC4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00560EE4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005611F4);

extern "C" M2C_UNK func_005611F4(M2C_UNK, M2C_UNK);

extern "C" void func_0056126C(void) {
    func_005611F4(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_005613AC__0056128C(void *, void *) __asm__("func_005613AC");
extern "C" s32 * func_0056489C__0056128C(void *, void *) __asm__("func_0056489C");
extern "C" M2C_UNK D_006A14C8__0056128C __asm__("D_006A14C8");

extern "C" void func_0056128C(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_10;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x128);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x12C);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    func_0056489C__0056128C(sp, arg1);
    temp_6 = arg0 + 0xC;
    temp_7 = arg0 + 0x18;
    temp_8 = arg0 + 0x24;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    temp_10 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_005613AC__0056128C(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D13C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005613AC);

extern "C" char D_0061980C__00561648 __asm__("D_0061980C");
extern "C" void func_00561648() {
    char *temp_3 = *(char **)&D_0061980C__00561648 + 0x154;
    s32 n = M2C_FIELD(temp_3, s32 *, 8);
    for (s32 i = 0; i < n; i++) {
    }
    M2C_FIELD(temp_3, s32 *, 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561684);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561780);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005617EC);

extern "C" M2C_UNK func_005617EC(M2C_UNK, M2C_UNK);

extern "C" void func_00561864(void) {
    func_005617EC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561884);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005619D8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561DE8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562278);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0067D188__005623CC __asm__("D_0067D188");

extern "C" void func_005623CC(void *arg0, f32 *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = fparg0 * (fparg0 * 3.1415925f) * fparg0 * 1.3333334f;
    *arg1 = temp_f1;
    temp_f0 = 2.0f * (temp_f1 * fparg0 * fparg0) * D_0067D188__005623CC;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f0;
    spv0.z = temp_f0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005623CC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562438);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005625F8);

extern "C" M2C_UNK func_005625F8(M2C_UNK, M2C_UNK);

extern "C" void func_00562670(void) {
    func_005625F8(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D188);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562690(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f2;
    void *temp_2;

    temp_f0 = 1.0f / M2C_FIELD(arg1, f32 *, 0);
    temp_2 = arg0 + 0x80;
    temp_f2 = 1.0f / M2C_FIELD(arg1, f32 *, 4);
    spv0.z = 1.0f / M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f2;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f2;
    M2C_FIELD(temp_2, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562690);
#endif

extern "C" void func_005626F8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (1.0f / fparg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562718);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562690__00562820(void *, void *) __asm__("func_00562690");
extern "C" void func_005626F8__00562820(void *, f32) __asm__("func_005626F8");
extern "C" void func_00562820(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, s32 arg_sp0, f32 fparg1) {
    s32 temp_30;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_30 = arg_sp0;
    func_005626F8__00562820(arg0, fparg0);
    func_00562690__00562820(arg0, (void *) arg1);
    temp_2 = arg2 + 0x10;
    temp_3 = arg0 + 0x10;
    temp_5 = arg2 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_4 = arg0 + 0x20;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x30;
    temp_8 = arg0 + 0xA4;
    temp_9 = arg0 + 0xB0;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg2, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg2, f32 *, 0x20);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x12C) = temp_30;
    M2C_FIELD(arg0, f32 *, 0x110) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x118) = arg5;
    M2C_FIELD(arg0, s32 *, 0x114) = arg6;
    M2C_FIELD(arg0, s32 *, 0x128) = arg7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562820);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005629A4(void *arg0, void *arg1, s32 arg2) {
    f32 temp_f1;
    void *var_2;

    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    if (arg2 == 0) {
        var_2 = arg0 + 0xD4;
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (M2C_FIELD(arg0, f32 *, 0xD4) + temp_f1);
    } else {
        var_2 = arg0 + 0xBC;
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + temp_f1);
    }
    M2C_FIELD(var_2, f32 *, 4) = (f32) (M2C_FIELD(var_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(var_2, f32 *, 8) = (f32) (M2C_FIELD(var_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005629A4);
#endif

/* m2c --context */
extern "C" s32 func_005629F4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1000.0f;
    return (s32) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562A18);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562AC8);

extern "C" M2C_UNK func_00562AC8(M2C_UNK, M2C_UNK);

extern "C" void func_00562B40(void) {
    func_00562AC8(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_00562B60(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1DC);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562BB4);

/* m2c --context */
extern "C" void func_0056325C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_5 != NULL) {
        temp_f1 = M2C_FIELD(temp_5, f32 *, 0x48);
        temp_f2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), f32 *, 0x48);
        temp_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) / (fparg0 * fparg0));
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1FC);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005632A4);

/* m2c --context */
extern "C" void func_005647F8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, void **, 4) = arg1;
    temp_2 = arg0 + 0x18;
    M2C_FIELD(arg0, void **, 8) = arg2;
    temp_3 = arg0 + 0x24;
    temp_4 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg5, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg5, f32 *, 8);
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xFC) & 2) || (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xFC) & 2)) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg6;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg2;
}

struct V3__0056489C { f32 x, y, z; };
struct I__0056489C { u8 pad[0x34]; V3__0056489C v; };
struct O__0056489C { u8 pad[0x4C]; I__0056489C *p; };
extern "C" V3__0056489C func_0056489C(O__0056489C *o) {
    return o->p->v;
}

struct V3__005648C0 { f32 x, y, z; };
struct I__005648C0 { u8 pad[0x1C]; V3__005648C0 v; };
struct O__005648C0 { u8 pad[0x4C]; I__005648C0 *p; };
extern "C" V3__005648C0 func_005648C0(O__005648C0 *o) {
    return o->p->v;
}

extern "C" f32 func_005648E4(void *arg0) {
    return -M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x48);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005648F4);

/* m2c --context */
extern "C" void func_00564F38(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x30) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00564F94);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005659E8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00565DF8);

extern "C" M2C_UNK func_00565DF8(M2C_UNK, M2C_UNK);

extern "C" void func_00565E70(void) {
    func_00565DF8(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D284);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D28C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00565E90);

/* m2c --context */
extern "C" f32 func_005702F0__00566FF8(void *) __asm__("func_005702F0");
extern "C" void func_00566FF8(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_2 == NULL) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(temp_2, f32 *, 0x48) / fparg0);
block_2:
    temp_3 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_3 == NULL) {
        goto block_11;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2_2 != NULL) {
        goto block_5;
    }
    goto block_9;
block_5:
    if (!(M2C_FIELD(temp_2_2, s32 *, 0x6C) & 0x100)) {
        goto block_8;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) | 4);
block_8:
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + ((func_005702F0__00566FF8(M2C_FIELD(arg0, void **, 0xBC)) * M2C_FIELD(arg0, f32 *, 0x78)) / M2C_FIELD(arg0, f32 *, 0x48)));
    goto block_11;
block_9:
    if (!(M2C_FIELD(temp_3, s32 *, 0x6C) & 0x80)) {
        goto block_11;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) | 4);
block_11:
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) + (fparg0 * M2C_FIELD(arg0, f32 *, 0x74)));
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005670D0);

extern "C" M2C_UNK func_005670D0(M2C_UNK, M2C_UNK);

extern "C" void func_00567148(void) {
    func_005670D0(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2D4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567168);

extern "C" void func_00567240(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2E8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567288);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567A6C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005680F0);

extern "C" void func_00568144(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x100);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00568158);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005684A8);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AA40);

extern "C" M2C_UNK func_0056AA40(M2C_UNK, M2C_UNK);

extern "C" void func_0056AAB8(void) {
    func_0056AA40(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AAD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D35C);

/* m2c --context */
extern "C" void func_0056AB6C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    M2C_FIELD(arg0, f32 *, 0x454) = 1000.0f;
    M2C_FIELD(arg0, s32 *, 0x448) = 0;
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
}

extern "C" M2C_UNK func_0056AB6C__ext() __asm__("func_0056AB6C");

extern "C" void func_0056AB90(void *arg0) {
    func_0056AB6C__ext();
    M2C_FIELD(arg0, s32 *, 0x46C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056ABB8);

/* m2c --context */
extern "C" s32 func_0055D5E0__0056AC5C(void *) __asm__("func_0055D5E0");
extern "C" s32 func_0056AC5C(void *arg0, s32 arg1) {
    s32 r = func_0055D5E0__0056AC5C(M2C_FIELD(arg0, void **, 0x440));
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + (arg1 << 2)) = r;
    return r;
}

/* m2c --context */
extern "C" s32 func_0055D79C__0056ACA4(void *) __asm__("func_0055D79C");
extern "C" s32 func_0056ACA4(void *arg0, s32 arg1) {
    s32 r = func_0055D79C__0056ACA4(M2C_FIELD(arg0, void **, 0x440));
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x58) + (arg1 << 2)) = r;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056ACEC);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AE5C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AFE8);

extern "C" void func_0042C01C__0056B0B8(s32, s32, void *) __asm__("func_0042C01C");
struct E__0056B0B8 { u8 pad[0x40]; s32 a; s32 idx; };
struct In__0056B0B8 { u8 pad[0x320]; E__0056B0B8 *arr[0x15]; s32 n; };
struct O__0056B0B8 { u8 pad[0x28]; s32 *tbl; u8 pad2[0xC0 - 0x2C]; In__0056B0B8 in; };
extern "C" void func_0056B0B8(O__0056B0B8 *arg0) {
    In__0056B0B8 *in = &arg0->in;
    E__0056B0B8 **p = &arg0->in.arr[0];
    u32 off = in->n << 2; E__0056B0B8 **end = (E__0056B0B8 **)(off + (u32)in + 0x320);
    for (; end != p; p++) {
        E__0056B0B8 *e = *p;
        s32 t = *(s32 *)((char *)arg0->tbl + (e->idx << 2));
        if (t != 0) {
            func_0042C01C__0056B0B8(e->a, t, e);
        }
    }
}

extern "C" void func_0042C038__0056B13C(s32, s32, void *) __asm__("func_0042C038");
struct E__0056B13C { u8 pad[0x40]; s32 a; s32 idx; };
struct In__0056B13C { u8 pad[0x320]; E__0056B13C *arr[0x15]; s32 n; };
struct O__0056B13C { u8 pad[0x28]; s32 *tbl; u8 pad2[0xC0 - 0x2C]; In__0056B13C in; };
extern "C" void func_0056B13C(O__0056B13C *arg0) {
    In__0056B13C *in = &arg0->in;
    E__0056B13C **p = &arg0->in.arr[0];
    u32 off = in->n << 2; E__0056B13C **end = (E__0056B13C **)(off + (u32)in + 0x320);
    for (; end != p; p++) {
        E__0056B13C *e = *p;
        s32 t = *(s32 *)((char *)arg0->tbl + (e->idx << 2));
        if (t != 0) {
            func_0042C038__0056B13C(e->a, t, e);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B1C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0056B380(...);
extern "C" float D_0067D380__0056B380 __asm__("D_0067D380");
extern "C" void func_005619D8__0056B380(void *, s32, void *, void *) __asm__("func_005619D8");

extern "C" void func_0056B380(int param_1) {
  float afStack_20 [4];
  
  if (*(int *)(param_1 + 0x46c) != 0) {
    *(int *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + -1;
    func_005619D8__0056B380(*(u32 *)(param_1 + 0x28),*(u32 *)(param_1 + 0x2c),param_1 + 0x460,
                  afStack_20);
    if (afStack_20[0] < D_0067D380__0056B380) {
      *(u32 *)(param_1 + 0x46c) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B380);
#endif

struct V_56B3 { f32 x, y, z; };
extern "C" void func_00561884__0056B3E4(void *, s32, V_56B3 *, V_56B3 *, s32) __asm__("func_00561884");
extern "C" void func_0056B3E4(void *arg0, V_56B3 *arg1, V_56B3 *arg2, s32 arg3) {
    V_56B3 a, b;
    func_00561884__0056B3E4(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, s32 *, 0x2C), &a, &b, arg3);
    arg1->x = a.x;
    arg1->y = a.y;
    arg1->z = a.z;
    arg2->x = b.x;
    arg2->y = b.y;
    arg2->z = b.z;
}

extern "C" void func_005629A4__0056B458(s32, s32, M2C_UNK) __asm__("func_005629A4");
extern "C" void func_0056AB6C__0056B458(void *) __asm__("func_0056AB6C");

extern "C" void func_0056B458(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;

    temp_18 = arg1 * 4;
    if (*(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + temp_18) != 0) {
        func_0056AB6C__0056B458(arg0);
        func_005629A4__0056B458(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + temp_18), arg2, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B4C0);

extern "C" M2C_UNK func_0056B4C0(M2C_UNK, M2C_UNK);

extern "C" void func_0056B538(void) {
    func_0056B4C0(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D380);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D390);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B558);

extern "C" int func_0056B6C0(void) {
    return 4;
}

extern "C" s32 func_0056B6C8(s32 arg0, s32 arg1) {
    return (arg0 << 7) + (arg1 * 0x24) + 0x80;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0056B6C0__0056B6E0(void) __asm__("func_0056B6C0"); extern "C" s32 func_0056B6E0(void *arg0) { s32 r = func_0056B6C0__0056B6E0(); s32 m = 16; if (r < m) r = m; return r; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B6E0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B708);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056BA10);

extern "C" M2C_UNK func_0056C36C__0056C204(void *, M2C_UNK) __asm__("func_0056C36C");

extern "C" void func_0056C204(void *arg0) {
    func_0056C36C__0056C204(arg0, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C220);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C2B0);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C2F4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C36C);

extern "C" M2C_UNK func_0056C2F4(M2C_UNK, M2C_UNK);

extern "C" void func_0056C4D4(void) {
    func_0056C2F4(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C4F4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C720);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C7E0);

extern "C" M2C_UNK func_0056C7E0(M2C_UNK, M2C_UNK);

extern "C" void func_0056C858(void) {
    func_0056C7E0(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C878);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056CC0C);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D3B0);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056CEB4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056D7B4);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056D868);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056DC7C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056DE7C);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056EE94);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056FDC0);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056FF44);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570114);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005702F0);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570664);

extern "C" M2C_UNK func_00570664(M2C_UNK, M2C_UNK);

extern "C" void func_005706DC(void) {
    func_00570664(1, 0xFFFF);
}

extern "C" s32 D_00619818__005706FC __asm__("D_00619818");
extern "C" s32 func_005706FC() {
    s32 v = D_00619818__005706FC;
    return v < 0 ? -v : v;
}

/* m2c --context */
extern "C" s32 D_00619818__00570714 __asm__("D_00619818");

extern "C" void func_00570714(s32 arg0) {
    s32 var_4;

    var_4 = arg0;
    s32 sm2_b7 = var_4 < 0;
    if (sm2_b7) {
        var_4 = -var_4;
    }
    D_00619818__00570714 = -var_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0057072C);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D408);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D418);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570A18);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0057450C__00570B78(void) __asm__("func_0057450C");
extern "C" s32 D_00619930__00570B78 __asm__("D_00619930");
extern "C" s32 D_00619934__00570B78 __asm__("D_00619934");
extern "C" s32 D_00619938__00570B78 __asm__("D_00619938");

extern "C" void func_00570B78(void *arg0) {
    func_0057450C__00570B78();
    D_00619930__00570B78 = 0;
    D_00619934__00570B78 = 0;
    D_00619938__00570B78 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570B78);
#endif
