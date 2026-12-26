#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 306/306 seeds, cover 0.79; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" u8 D_00651A90__00345854[] __asm__("D_00651A90");
extern "C" u8 D_0064A100__00345854[] __asm__("D_0064A100");
extern "C" f32 D_00651BC0__00345854 __asm__("D_00651BC0");
extern "C" f32 D_00651BC4__00345854 __asm__("D_00651BC4");
extern "C" s32 func_0058B900__00345854(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00345854(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00345854(u8 *, u8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00345854(u8 *) __asm__("func_0058F980");
extern "C" void func_003426D4__00345854(u8 *, u8 *, u8 *, u8 *) __asm__("func_003426D4");

extern "C" f32 func_00345854(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s64 frame[14];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *state;
    u8 *entry;
    u8 *str;
    u8 *p;
    u8 *manager;
    u8 *item;
    u8 *obj;
    u8 *vt;
    u8 *data;
    u8 *bits;
    u32 hash;
    u32 rotated;
    u32 count;
    u32 n;
    s32 i;
    s32 j;
    s32 index;
    s32 ch;
    f32 duration;
    f32 threshold;
    f32 fallback;
    f32 value;
    f32 diff;

    *(s32 *)(sp + 0x64) = arg2;
    *(s32 *)(sp + 0x68) = arg3;
    state = *(u8 **)(*(u8 **)(self + 0x7C) + 0x0C);

    for (i = 3; i >= 0; --i)
        *(s64 *)(sp + i * 8) = 0;

    entry = D_00651A90__00345854;
    for (i = 0; i < 10; ++i, entry += 8) {
        if (*(s32 *)(entry + 0x00) != (arg1 & 0xFFFF))
            continue;

        str = *(u8 **)(entry + 0x04);
        for (j = 3; j >= 0; --j)
            *(s64 *)(sp + 0x20 + j * 8) = 0;

        *(u32 *)(sp + 0x20) = 0;
        p = str;
        while (*(s8 *)p != 0) {
            hash = *(u32 *)(sp + 0x20);
            rotated = (hash << 5) | (hash >> 27);
            if (func_0058B900__00345854(*(s8 *)p))
                ch = func_0058B948__00345854(*(s8 *)p);
            else
                ch = *(s8 *)p;
            *(u32 *)(sp + 0x20) = rotated ^ (u32)ch;
            ++p;
        }

        func_0058C688__00345854(sp + 0x24, str, 0x1B);
        func_0058F980__00345854(sp + 0x24);

        for (j = 0; j < 4; ++j)
            *(s64 *)(sp + j * 8) = *(s64 *)(sp + 0x20 + j * 8);
        break;
    }

    if (i == 10)
        return D_00651BC0__00345854;

    *(s32 *)(sp + 0x20) = 0;
    manager = *(u8 **)(state + 0x30);
    str = D_0064A100__00345854;

    for (i = 3; i >= 0; --i)
        *(s64 *)(sp + 0x40 + i * 8) = 0;

    *(u32 *)(sp + 0x40) = 0;
    p = str;
    while (*(s8 *)p != 0) {
        hash = *(u32 *)(sp + 0x40);
        rotated = (hash << 5) | (hash >> 27);
        if (func_0058B900__00345854(*(s8 *)p))
            ch = func_0058B948__00345854(*(s8 *)p);
        else
            ch = *(s8 *)p;
        *(u32 *)(sp + 0x40) = rotated ^ (u32)ch;
        ++p;
    }

    func_0058C688__00345854(sp + 0x44, str, 0x1B);
    func_0058F980__00345854(sp + 0x44);
    func_003426D4__00345854(manager, sp + 0x20, sp + 0x40, sp);

    if (*(s32 *)(sp + 0x20) == 0)
        return D_00651BC0__00345854;

    manager = *(u8 **)(state + 0x30);
    item = *(u8 **)(manager + 0x8C);
    *(u8 **)(sp + 0x60) = *(u8 **)(state + 0x5C);

    for (i = 0; i < *(s32 *)(manager + 0x88); ++i, item += 0x30) {
        obj = *(u8 **)(item + 0x20);
        vt = *(u8 **)obj;
        ((void (*)(void *, u8 *))*(u32 *)(vt + 0x94))(
            obj + *(s16 *)(vt + 0x90), sp + 0x60);

        for (j = 0; j < *(s32 *)(item + 0x28); ++j) {
            bits = *(u8 **)(state + 0x60);
            index = (s32)((u32)*(s32 *)(item + 0x24) + (u32)j);

            if (*(s32 *)(bits + (index / 32) * 4) &
                (1U << (index & 0x1F))) {
                if (*(u8 **)(sp + 0x24) == item &&
                    *(s32 *)(sp + 0x28) == j) {
                    data = *(u8 **)(sp + 0x60);
                    goto found;
                }

                obj = *(u8 **)(item + 0x20);
                vt = *(u8 **)obj;
                ((void (*)(void *, u8 *))*(u32 *)(vt + 0x9C))(
                    obj + *(s16 *)(vt + 0x98), sp + 0x60);
            }
        }
    }

    data = 0;

found:
    if (data == 0)
        return D_00651BC0__00345854;

    count = (u32)*(s32 *)(data + 0x00);
    if (count == 0)
        return D_00651BC0__00345854;

    if (*(s32 *)(sp + 0x68) != 0)
        return *(f32 *)(data + 0x04);

    duration = *(f32 *)(state + 0x38);
    threshold = *(f32 *)(self + 0x84) * duration + D_00651BC4__00345854;
    fallback = 0.0f;
    p = data + 0x04;

    for (n = 0; n < count; ++n, p += 4) {
        value = *(f32 *)p;
        diff = value - threshold;
        if (!(diff < 0.0f))
            return diff;

        if (*(s32 *)(sp + 0x64) != 0 && fallback == 0.0f)
            fallback = value + (duration - threshold);
    }

    if (fallback != 0.0f)
        return fallback;

    return D_00651BC0__00345854;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345854);
#endif

extern "C" M2C_UNK func_003C7EF0__00345C74(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__00345C74 __asm__("D_00651C90");

extern "C" void func_00345C74(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651C90__00345C74;
    if (temp_5 != 0) {
        func_003C7EF0__00345C74(arg0, temp_5);
    }
}

extern "C" s32 func_00345CA4(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xC), s32 *, 0x34) & 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651C90);

/* m2c --context */
extern "C" s32 func_00345CB8(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x70);
    var_2 = 0;
    if (!(M2C_FIELD(temp_3, s32 (**)(void *), 0x74)(arg0 + M2C_FIELD(temp_3, s16 *, 0x70)) == 0)) {
        return var_2;
    }
    var_2 = 0;
    if (!(!(!(M2C_FIELD(arg0, f32 *, 0x84) >= 1.0f)))) {
        return var_2;
    }
    var_2 = 1;
    return var_2;
}

/* m2c --context */
extern "C" void func_003B2608__00345D18(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00345D18(s32 arg0, void *arg1) {
    func_003B2608__00345D18((void *) arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 0x7C), s32 *, 0xC) + 0xC, 1);
    return arg0;
}

extern "C" void func_00345D50(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.001f) {
        var_f12 = 0.001f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = var_f12;
}

extern "C" f32 func_00345D74(void *arg0) {
    return *M2C_FIELD(arg0, f32 **, 0x7C);
}

/* m2c --context */
struct func_00345D80_V1B { char pad[112]; };
struct func_00345D80_V1 : func_00345D80_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual f32 f(); };
struct func_00345D80_V2B { char pad[112]; };
struct func_00345D80_V2 : func_00345D80_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual f32 f(); };
extern "C" f32 func_00345D80(void *arg0) {
    f32 temp_f1;
    f32 temp_f20;
    void *temp_2;
    void *temp_2_2;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x84);
    temp_f20 = temp_f1 - (f32) (s32) temp_f1;
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 2)) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x70);
        return temp_f20 * ((func_00345D80_V1 *)arg0)->f();
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x70);
    return (1.0f - temp_f20) * ((func_00345D80_V2 *)arg0)->f();
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

struct Unk00345E08_0;
struct Unk00345E08_0 {
    char pad0[0x78];
    int f78;
};

extern "C" int func_00345E08(Unk00345E08_0* a4) {
    return a4->f78;
}

struct Unk00345E10_0;
struct Unk00345E10_0 {
    char pad0[0xA8];
    int fA8;
};

extern "C" int func_00345E10(Unk00345E10_0* a4) {
    return a4->fA8;
}

struct O_00345E18 { char p[0x10]; s32 f; char q[0x7C]; f32 a; f32 b; };
extern "C" s32 func_00345E18(O_00345E18 *o) {
if (o->f & 0x800) { s32 r = 1; if (!(o->a < o->b)) r = 0; return r; } return 0;
}

extern "C" void func_00345E4C(void *arg0, f32 fparg0)
{
  f32 temp_f12;
  temp_f12 = fparg0 * (*((f32 *) (4 + ((s8 *) (*((void **) (0x7C + ((s8 *) arg0))))))));
  *((f32 *) (((u8 *) arg0) + 0x84)) = temp_f12;
  *((f32 *) (((s8 *) arg0) + 0x88)) = temp_f12;
}

/* m2c --context */
extern "C" f32 func_00345E64(void *arg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x84);
    return temp_f0 - (f32) (s32) temp_f0;
}

struct Unk00345E80_0;
struct Unk00345E80_0 {
    char pad0[0x84];
    float f84;
    float f88;
};

extern "C" void func_00345E80(Unk00345E80_0* a4, float f12) {
    a4->f84 = f12;
    a4->f88 = f12;
}

struct Unk00345E8C_0;
struct Unk00345E8C_0 {
    char pad0[0x8C];
    float f8C;
};

extern "C" float func_00345E8C(Unk00345E8C_0* a4) {
    return a4->f8C;
}

struct Unk00345E94_0;
struct Unk00345E94_0 {
    char pad0[0x8C];
    float f8C;
};

extern "C" void func_00345E94(Unk00345E94_0* a4, float f12) {
    a4->f8C = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00345E9C(...);
extern "C" s32 func_0058B900__00345E9C(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00345E9C(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__00345E9C(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__00345E9C(s32) __asm__("func_0058F980");

extern "C" s32 func_00345E9C(s32 param_1,int param_2) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  u32 *puVar4;
  int iVar5;
  char *pcVar6;
  u32 *puVar7;
  char *pcVar8;
  
  puVar7 = (u32 *)param_1;
  puVar4 = puVar7 + 6;
  iVar5 = 3;
  pcVar8 = (char *)(*(int *)(*(int *)(param_2 + 0x7c) + 0xc) + 0xc);
  do {
    puVar4[0] = 0;
    puVar4[1] = 0;
    iVar5 = iVar5 + -1;
    puVar4 = puVar4 + -2;
  } while (-1 < iVar5);
  *puVar7 = 0;
  if (*pcVar8 != '\0') {
    uVar1 = *puVar7;
    pcVar6 = pcVar8;
    while( true ) {
      lVar3 = func_0058B900__00345E9C(*pcVar6);
      if (lVar3 == 0) {
        uVar2 = (u32)*pcVar6;
      }
      else {
        uVar2 = func_0058B948__00345E9C(*pcVar6);
      }
      *puVar7 = (uVar1 >> 0x1b | uVar1 << 5) ^ uVar2;
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') break;
      uVar1 = *puVar7;
    }
  }
  func_0058C688__00345E9C(puVar7 + 1,pcVar8,0x1b);
  func_0058F980__00345E9C(puVar7 + 1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345E9C);
#endif

/* m2c --context */
extern "C" void func_003B2608__00345F84(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00345F84(s32 arg0, void *arg1) {
    func_003B2608__00345F84((void *) arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 0x80), s32 *, 0xC) + 0xC, 1);
    return arg0;
}

extern "C" void func_00345FBC(void) {
}

struct Unk00345FC4_0;
struct Unk00345FC4_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" void func_00345FC4(Unk00345FC4_0* a4, float f12) {
    a4->fA4 = f12;
}

struct Unk00345FCC_0;
struct Unk00345FCC_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" float func_00345FCC(Unk00345FCC_0* a4) {
    return a4->fA4;
}

struct Unk00345FD4_0;
struct Unk00345FD4_0 {
    char pad0[0x98];
    int f98;
};

extern "C" void func_00345FD4(Unk00345FD4_0* a4, int a5) {
    a4->f98 = a5;
}

extern "C" M2C_UNK func_00342DF0(M2C_UNK, M2C_UNK);

extern "C" void func_00345FDC(void) {
    func_00342DF0(1, 0xFFFF);
}

extern "C" M2C_UNK func_00342DF0(M2C_UNK, M2C_UNK);

extern "C" void func_00345FFC(void) {
    func_00342DF0(0, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651D20);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651D58);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E2088__0034601C __asm__("D_005E2088");
extern "C" M2C_UNK D_00659908__0034601C __asm__("D_00659908");

extern "C" s32 *func_0034601C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659908__0034601C;
    if (D_005E2088__0034601C == 0) {
        M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
        M2C_FIELD(arg0, s8 *, 0x46) = 0;
        M2C_FIELD(arg0, s8 *, 0x47) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_0034601C);
#endif

extern "C" M2C_UNK func_003C7EF0__003460A8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00659908__003460A8 __asm__("D_00659908");

extern "C" void func_003460A8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659908__003460A8;
    if (temp_5 != 0) {
        func_003C7EF0__003460A8(arg0, temp_5);
    }
}
