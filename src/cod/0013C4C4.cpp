#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

extern "C" char D_00625B60;

extern "C" void* func_0013C4C4(void) {
    return &D_00625B60;
}

extern "C" int func_0013C4D0(void) {
    return 0;
}

extern "C" void func_0013C4D8(void) {
}

extern "C" void func_0013C4E0(void) {
}

extern "C" int func_0013C4E8(void) {
    return 0;
}

extern "C" int func_0013C4F0(void) {
    return 0;
}

extern "C" int func_0013C4F8(void) {
    return 0;
}

extern "C" void func_0013C500(void) {
}

extern "C" void func_0013C508(void) {
}

extern "C" int func_0013C510(void) {
    return 0;
}

extern "C" f32 func_0013C518(void) {
    return 0.0f;
}

/* m2c --context */
extern "C" s32 func_0013C520(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x2000) {
        return 1;
    }
    return 0;
}

/* m2c --context */
extern "C" void func_0013C530(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 0x2000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~0x2000);
}

extern "C" void func_0013C554(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0013C55C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | (1 << 0x1F));
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0x7FFFFFFF);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013C55C);
#endif

extern "C" void func_0013C590(void) {
}

extern "C" void func_0013C598(void) {
}

extern "C" void func_0013C5A0(void) {
}

extern "C" void func_0013C5A8(void) {
}

extern "C" void func_0013C5B0(void) {
}

extern "C" void func_0013C5B8(void) {
}

extern "C" void func_0013C5C0(void) {
}

extern "C" void func_0013C5C8(void) {
}

extern "C" void func_0013C5D0(void) {
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005DED54__0013C5D8 __asm__("D_005DED54");
extern "C" s32 D_005DECE0__0013C5D8 __asm__("D_005DECE0");
extern "C" s32 D_005DED48__0013C5D8 __asm__("D_005DED48");

extern "C" s32 func_0013C5D8(void *arg0) {
    if (D_005DED54__0013C5D8 == 0) {
        return 0;
    }
    return (M2C_FIELD(arg0, s32 *, 0x74) - D_005DECE0__0013C5D8) == D_005DED48__0013C5D8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013C5D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005DED50__0013C610 __asm__("D_005DED50");
extern "C" int D_005DECE0__0013C610 __asm__("D_005DECE0");
extern "C" int D_005DED4C__0013C610 __asm__("D_005DED4C");

extern "C" bool func_0013C610(int param_1) {
  bool bVar1;
  
  bVar1 = false;
  if (D_005DED50__0013C610 != 0) {
    bVar1 = *(int *)(param_1 + 0x74) - D_005DECE0__0013C610 == D_005DED4C__0013C610;
  }
  return bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013C610);
#endif

extern "C" void func_0013C648(void) {
}

extern "C" void func_0013C650(void) {
}

extern "C" void func_0013C658(void) {
}

extern "C" void func_0013C660(void) {
}

extern "C" void func_0013C668(void) {
}

extern "C" void func_0013C670(void) {
}

extern "C" void func_0013C678(void) {
}

extern "C" void func_0013C680(void) {
}

extern "C" void func_0013C688(void) {
}

extern "C" void func_0013C690(void) {
}

extern "C" void func_0013C698(void) {
}

extern "C" void func_0013C6A0(void) {
}

extern "C" void func_0013C6A8(void) {
}

extern "C" void func_0013C6B0(void) {
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" void *func_0013C6B8(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(arg1, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

extern "C" int func_0013C720(void) {
    return 0;
}

extern "C" void func_0013C728(void) {
}

extern "C" void func_0013C730(void) {
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00628D78\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_00628D78\n"
        ".section .text");
#endif
extern "C" f32 D_00628D78;

extern "C" f32 func_0013C738() {
    return D_00628D78;
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00628D7C\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_00628D7C\n"
        ".section .text");
#endif
extern "C" f32 D_00628D7C;

extern "C" f32 func_0013C744() {
    return D_00628D7C;
}

extern "C" void func_0013C750(void) {
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00628D80\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_00628D80\n"
        ".section .text");
#endif
extern "C" f32 D_00628D80;

extern "C" f32 func_0013C758() {
    return D_00628D80;
}

extern "C" void func_0013C764(void) {
}

extern "C" int func_0013C76C(void) {
    return 0;
}

extern "C" int func_0013C774(void) {
    return 0;
}

extern "C" void *func_0013C77C(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(arg1, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013C7E4(void *arg0, void *arg1) {
    s32 temp_2;
    u32 temp_3;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x28) & M2C_FIELD(arg1, s32 *, 0x24);
    temp_3 = temp_2 & 0xFFFFFF00;
    return ((u32) (temp_2 & 0xFF00) >> 8) + ((temp_3 >> 0x10) & 0xFF) + (temp_3 >> 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013C7E4);
#endif

extern "C" int func_0013C81C(void) {
    return 0;
}

extern "C" void func_0013C824(void) {
}

extern "C" int func_0013C82C(void) {
    return 0;
}

extern "C" int func_0013C834(void) {
    return 0;
}

extern "C" void func_0013C83C(void) {
}

extern "C" void func_0013C844(void) {
}

extern "C" void func_0013C84C(void) {
}

extern "C" int func_0013C854(void) {
    return 0;
}

extern "C" int func_0013C85C(void) {
    return 0;
}

extern "C" int func_0013C864(void) {
    return 0;
}

extern "C" int func_0013C86C(void) {
    return 0;
}

extern "C" int func_0013C874(void) {
    return 0;
}

extern "C" int func_0013C87C(void) {
    return 0;
}

extern "C" int func_0013C884(void) {
    return 0;
}

extern "C" int func_0013C88C(void) {
    return 0;
}

extern "C" void func_0013C894(void) {
}

extern "C" int func_0013C89C(void) {
    return 0;
}

extern "C" void func_0013C8A4(void) {
}

extern "C" int func_0013C8AC(void) {
    return 0;
}

extern "C" int func_0013C8B4(void) {
    return 0;
}

extern "C" int func_0013C8BC(void) {
    return 0;
}

extern "C" int func_0013C8C4(void) {
    return 0;
}

extern "C" int func_0013C8CC(void) {
    return 0;
}

extern "C" int func_0013C8D4(void) {
    return 0;
}

extern "C" void func_0013C8DC(void) {
}

extern "C" int func_0013C8E4(void) {
    return 0;
}

extern "C" void func_0013C8EC(void) {
}

extern "C" int func_0013C8F4(void) {
    return 0;
}

extern "C" int func_0013C8FC(void) {
    return 0;
}

extern "C" f32 func_0013C904(void) {
    return 0.0f;
}

extern "C" f32 func_0013C90C(void) {
    return 0.0f;
}

extern "C" f32 func_0013C914(void) {
    return 0.0f;
}

extern "C" void func_0013C91C(void) {
}

extern "C" void func_0013C924(void) {
}

extern "C" void func_0013C92C(void) {
}

extern "C" void func_0013C934(void) {
}

extern "C" void func_0013C93C(void) {
}

extern "C" void func_0013C944(void) {
}

extern "C" int func_0013C94C(void) {
    return 0;
}

extern "C" int func_0013C954(void) {
    return 0;
}

extern "C" int func_0013C95C(void) {
    return 0;
}

extern "C" void func_0013C964(void) {
}

extern "C" void func_0013C96C(void) {
}

extern "C" f32 func_0013C974(void) {
    return 0.0f;
}

extern "C" int func_0013C97C(int a4) {
    return (a4 + 336);
}

extern "C" void func_0013C984(void) {
}

extern "C" void func_0013C98C(void) {
}

extern "C" int func_0013C994(void) {
    return 0;
}

extern "C" void func_0013C99C(void) {
}

extern "C" f32 func_0013C9A4(void) {
    return 0.0f;
}

extern "C" int func_0013C9AC(void) {
    return 0;
}

struct Unk0013C9B4_V { float x, y, z; };
extern "C" Unk0013C9B4_V* func_0013C9B4(Unk0013C9B4_V* d, void*, const Unk0013C9B4_V* s) { d->x = s->x; d->y = s->y; d->z = s->z; return d; }

extern "C" int func_0013C9D4(void) {
    return 0;
}

extern "C" int func_0013C9DC(void) {
    return 0;
}

extern "C" int func_0013C9E4(void) {
    return 0;
}

struct Unk0013C9EC_0;
struct Unk0013C9EC_1;
struct Unk0013C9EC_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk0013C9EC_1 {
    float f0;
    float f4;
    float f8;
};
extern "C" Unk0013C9EC_0 D_00680D28;

extern "C" Unk0013C9EC_1* func_0013C9EC(Unk0013C9EC_1* a4) {
    a4->f0 = (&D_00680D28)->f0;
    a4->f4 = (&D_00680D28)->f4;
    a4->f8 = (&D_00680D28)->f8;
    return a4;
}

extern "C" void *func_0013CA14(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00680D28, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28, f32 *, 8);
    return arg0;
}

extern "C" void func_0013CA3C(void) {
}

extern "C" f32 func_0013CA44(void) {
    return 0.0f;
}

extern "C" int func_0013CA4C(void) {
    return 0;
}

extern "C" void func_0013CA54(void) {
}

extern "C" void func_0013CA5C(void) {
}

extern "C" int func_0013CA64(void) {
    return 0;
}

extern "C" int func_0013CA6C(void) {
    return 0;
}

extern "C" int func_0013CA74(void) {
    return 0;
}

extern "C" int func_0013CA7C(void) {
    return 0;
}

extern "C" int func_0013CA84(void) {
    return 0;
}

extern "C" void func_0013CA8C(void) {
}

extern "C" int func_0013CA94(void) {
    return 0;
}

extern "C" void func_0013CA9C(void) {
}

extern "C" void func_0013CAA4(void) {
}

extern "C" void func_0013CAAC(void) {
}

extern "C" void func_0013CAB4(void) {
}

extern "C" int func_0013CABC(void) {
    return 0;
}

extern "C" int func_0013CAC4(void) {
    return 0;
}

extern "C" int func_0013CACC(void) {
    return 0;
}

struct Unk0013CAD4_0;
struct Unk0013CAD4_0 {
    char pad0[0x2B4];
    int f2B4;
};

extern "C" int func_0013CAD4(Unk0013CAD4_0* a4) {
    return a4->f2B4;
}

extern "C" int func_0013CADC(void) {
    return 1;
}

extern "C" void func_0013CAE4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x08000000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xF7FFFFFF);
    return;
}

/* m2c --context */
extern "C" void func_0013CB14(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~2);
}

/* m2c --context */
extern "C" void func_0013CB38(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~4);
}

/* m2c --context */
extern "C" void func_0013CB5C(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~8);
}

extern "C" void func_0013CB80(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x800000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFF7FFFFF);
    return;
}

/* m2c --context */
extern "C" void func_0013CBB0(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~0x10);
}

/* m2c --context */
extern "C" void func_0013CBD4(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 0x20);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~0x20);
}

/* m2c --context */
extern "C" void func_0013CBF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 0x100);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~0x100);
}

/* m2c --context */
extern "C" void func_0013CC1C(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) | 0x400);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18)) & ~0x400);
}

/* m2c --context */
extern "C" void func_0013CC40(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C)) | 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C)) & ~8);
}

/* m2c --context */
extern "C" void func_0013CC64(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C)) | 0x800);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C)) & ~0x800);
}

extern "C" void func_0013CC88(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x10000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFEFFFF);
    return;
}

extern "C" void func_0013CCB8(void *arg0, s32 arg1) {
    if ((arg1 ^ 1) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x400000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFBFFFFF);
    return;
}

extern "C" void func_0013CCEC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x40000000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xBFFFFFFF);
    return;
}

extern "C" void func_0013CD1C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFF7FFFF);
    return;
}

extern "C" void func_0013CD4C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
}

extern "C" void func_0013CD5C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~1);
}

extern "C" void func_0013CD70(void *arg0, void *arg1) {
    void *temp_3;

    temp_3 = arg0 + 0x230;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    M2C_FIELD(arg0, f32 *, 0x230) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" void func_0013CD9C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~4);
}

struct Unk0013CDB0_0;
struct Unk0013CDB0_0 {
    char pad0[0x280];
    float f280;
};

extern "C" float func_0013CDB0(Unk0013CDB0_0* a4) {
    return a4->f280;
}

struct Unk0013CDB8_0;
struct Unk0013CDB8_0 {
    char pad0[0x280];
    float f280;
};

extern "C" void func_0013CDB8(Unk0013CDB8_0* a4, float f12) {
    a4->f280 = f12;
}

extern "C" int func_0013CDC0(int a4) {
    return (a4 + 456);
}

struct Unk0013CDC8_0;
struct Unk0013CDC8_0 {
    char pad0[0x1CC];
    int f1CC;
};

extern "C" int func_0013CDC8(Unk0013CDC8_0* a4) {
    return a4->f1CC;
}

struct Unk0013CDD0_V { float x, y, z; };
struct Unk0013CDD0_O { char pad[0x264]; Unk0013CDD0_V v; };
extern "C" Unk0013CDD0_V* func_0013CDD0(Unk0013CDD0_V* d, Unk0013CDD0_O* o) { const Unk0013CDD0_V* s = &o->v; d->x = s->x; d->y = s->y; d->z = s->z; return d; }

extern "C" M2C_UNK func_0040FDC8(s32);

extern "C" void func_0013CDF4(s32 arg0) {
    func_0040FDC8(arg0 + 0x260);
}

struct O_0013CE10 { char pad[0x38]; s32 h; s32 handle() const { return h; } };
static inline s32 handle_of_0013CE10(O_0013CE10 *o) { return o ? o->handle() : 0; }
extern "C" void func_0013CE10(char *param_1, O_0013CE10 *o) {
    *(s32 *)(param_1 + 0x260) = handle_of_0013CE10(o);
}

struct Unk0013CE24_0;
struct Unk0013CE24_0 {
    char pad0[0x1C4];
    int f1C4;
};

extern "C" int func_0013CE24(Unk0013CE24_0* a4) {
    return a4->f1C4;
}

struct Unk0013CE2C_0;
struct Unk0013CE2C_0 {
    char pad0[0x25C];
    int f25C;
};

extern "C" int func_0013CE2C(Unk0013CE2C_0* a4) {
    return a4->f25C;
}

struct Unk0013CE34_0;
struct Unk0013CE34_0 {
    char pad0[0x25C];
    int f25C;
};

extern "C" void func_0013CE34(Unk0013CE34_0* a4, int a5) {
    a4->f25C = a5;
}

extern "C" s32 func_0013CE3C(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x1C0);
    return (s32) (M2C_FIELD(temp_3, s32 *, 4) - M2C_FIELD(temp_3, s32 *, 0)) >> 2;
}

struct V0013CE54 { u32 *b; u32 *e; };
extern "C" u32 func_0013CE54(char *param_1, u32 param_2) {
  V0013CE54 *v = *(V0013CE54 **)(param_1 + 0x1c0);
  return (param_2 < (u32)(v->e - v->b)) ? *(u32 *)((char *)v->b + (param_2 << 2)) : 0;
}

struct Unk0013CE88_0;
struct Unk0013CE88_0 {
    char pad0[0x1C0];
    int f1C0;
};

extern "C" int func_0013CE88(Unk0013CE88_0* a4) {
    return a4->f1C0;
}

extern "C" s32 func_0013CE90(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x29C);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x24);
    }
    return var_2;
}

extern "C" s32 func_0013CEA8(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x29C);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x20);
    }
    return var_2;
}

#ifdef NON_MATCHING
/* 2026-12-14: s64 * stepped by byte counts (x8); found by the ARM audit, fixed to byte strides */
/* equivalent: eq 64/64 seeds, cover 0.88 */
extern "C" s64 D_005DEE98__0013CEC0 __asm__("D_005DEE98");

extern "C" s64 *func_0013CEC0(void *arg0, s64 *arg1) {
    s64 *sp0;
    void *sp10;
    s32 var_2;
    s64 *temp_2_2;
    s64 *temp_4;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;
    void *temp_3;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x2C4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2C0));
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), void **, 0x28);
    if (temp_3 == NULL) {
        goto block_15;
    }
    sp0 = M2C_FIELD(temp_3, s64 **, 4);
    temp_4 = M2C_FIELD(temp_3, s64 **, 4);
    if (temp_4 == NULL) {
        goto block_3;
    }
    var_3 = (s64 *)((u8 *)temp_4 + (M2C_FIELD((temp_3 + 4), u16 *, 4) * 0x180));
    goto block_4;
block_3:
    var_3 = NULL;
block_4:
    sp10 = var_3;
    if (sp0 == var_3) {
        goto block_15;
    }
loop_6:
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp0;
loop_7:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_12;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_7;
    }
    var_2 = 1;
block_10:
    if (var_2 == 0) {
        goto block_13;
    }
    return sp0;
block_12:
    var_2 = 0;
    goto block_10;
block_13:
    temp_2_2 = (s64 *)((u8 *)sp0 + 0x180);
    sp0 = temp_2_2;
    if (temp_2_2 != var_3) {
        goto loop_6;
    }
block_15:
    return &D_005DEE98__0013CEC0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013CEC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 163/163 seeds, cover 0.95; audit 0.88 (audit fix: 64-bit key compare) */
/* is a 32-byte key (4 x u64) among the 0x180-byte entries of self->0x29C->0x28? */
extern "C" u32 func_0013CFB0(void *self, u64 *key) {
    void *vt = *(void **)self;
    void *list;
    u8 *it, *end;
    (*(void (**)(void *))((u8 *)vt + 0x2C4))((u8 *)self + *(s16 *)((u8 *)vt + 0x2C0));
    list = *(void **)(*(u8 **)((u8 *)self + 0x29C) + 0x28);
    if (list == NULL) {
        return 0;
    }
    it = *(u8 **)((u8 *)list + 4);
    end = it == NULL ? NULL : it + *(u16 *)((u8 *)list + 8) * 0x180;
    for (; it != end; it += 0x180) {
        u32 i;
        for (i = 0; i < 4; i++) {
            if (((u64 *)it)[i] != key[i]) {
                break;
            }
        }
        if (i == 4) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013CFB0);
#endif

struct Unk0013D09C_0;
struct Unk0013D09C_0 {
    char pad0[0x29C];
    int f29C;
};

extern "C" int func_0013D09C(Unk0013D09C_0* a4) {
    return a4->f29C;
}

extern "C" s32 func_0013D0A4(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x2A0);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x20);
    }
    return var_2;
}

extern "C" s32 func_0013D0BC(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x2A0);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x24);
    }
    return var_2;
}

#ifdef NON_MATCHING
/* 2026-12-14: s64 * stepped by byte counts (x8); found by the ARM audit, fixed to byte strides */
/* equivalent: eq 64/64 seeds, cover 0.88 */
extern "C" s64 D_005DF018__0013D0D4 __asm__("D_005DF018");

extern "C" s64 *func_0013D0D4(void *arg0, s64 *arg1) {
    s64 *sp0;
    void *sp10;
    s32 var_2;
    s64 *temp_2_2;
    s64 *temp_4;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;
    void *temp_3;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x314)(arg0 + M2C_FIELD(temp_2, s16 *, 0x310));
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x28);
    if (temp_3 == NULL) {
        goto block_15;
    }
    sp0 = M2C_FIELD(temp_3, s64 **, 4);
    temp_4 = M2C_FIELD(temp_3, s64 **, 4);
    if (temp_4 == NULL) {
        goto block_3;
    }
    var_3 = (s64 *)((u8 *)temp_4 + (M2C_FIELD((temp_3 + 4), u16 *, 4) * 0x60));
    goto block_4;
block_3:
    var_3 = NULL;
block_4:
    sp10 = var_3;
    if (sp0 == var_3) {
        goto block_15;
    }
loop_6:
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp0;
loop_7:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_12;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_7;
    }
    var_2 = 1;
block_10:
    if (var_2 == 0) {
        goto block_13;
    }
    return sp0;
block_12:
    var_2 = 0;
    goto block_10;
block_13:
    temp_2_2 = (s64 *)((u8 *)sp0 + 0x60);
    sp0 = temp_2_2;
    if (temp_2_2 != var_3) {
        goto loop_6;
    }
block_15:
    return &D_005DF018__0013D0D4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013D0D4);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: s64 * stepped by byte counts (x8); found by the ARM audit, fixed to byte strides */
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" s64 D_005DF018__0013D1C4 __asm__("D_005DF018");

extern "C" s32 func_0013D1C4(void *arg0, s64 *arg1) {
    u8 sp0;
    s64 *sp10;
    void *sp20;
    s32 var_2;
    s64 *temp_2_2;
    s64 *temp_4;
    s64 *var_2_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;
    void *temp_3;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x314)(arg0 + M2C_FIELD(temp_2, s16 *, 0x310));
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x28);
    if (temp_3 != NULL) {
        goto block_2;
    }
    sp0 = 0;
    goto block_17;
block_2:
    sp10 = M2C_FIELD(temp_3, s64 **, 4);
    temp_4 = M2C_FIELD(temp_3, s64 **, 4);
    if (temp_4 == NULL) {
        goto block_5;
    }
    var_3 = (s64 *)((u8 *)temp_4 + (M2C_FIELD((temp_3 + 4), u16 *, 4) * 0x60));
    goto block_6;
block_5:
    var_3 = NULL;
block_6:
    sp20 = var_3;
    if (sp10 == var_3) {
        goto block_15;
    }
loop_7:
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp10;
loop_8:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_13;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_8;
    }
    var_2 = 1;
block_11:
    var_2_2 = sp10;
    if (var_2 == 0) {
        goto block_14;
    }
    goto block_16;
block_13:
    var_2 = 0;
    goto block_11;
block_14:
    temp_2_2 = (s64 *)((u8 *)sp10 + 0x60);
    sp10 = temp_2_2;
    if (temp_2_2 != var_3) {
        goto loop_7;
    }
block_15:
    var_2_2 = &D_005DF018__0013D1C4;
block_16:
    sp0 = M2C_FIELD(var_2_2, u8 *, 0x58);
block_17:
    return (s8) sp0 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013D1C4);
#endif

struct Unk0013D2C0_0;
struct Unk0013D2C0_0 {
    char pad0[0x2A0];
    int f2A0;
};

extern "C" int func_0013D2C0(Unk0013D2C0_0* a4) {
    return a4->f2A0;
}

struct Unk0013D2C8_0;
struct Unk0013D2C8_0 {
    char pad0[0x2AC];
    int f2AC;
};

extern "C" int func_0013D2C8(Unk0013D2C8_0* a4) {
    return a4->f2AC;
}

extern "C" f32 func_0013D2D0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x284) + M2C_FIELD(arg0, f32 *, 0x288);
}

struct Unk0013D2E0_0;
struct Unk0013D2E0_0 {
    char pad0[0x28C];
    float f28C;
};

extern "C" float func_0013D2E0(Unk0013D2E0_0* a4) {
    return a4->f28C;
}

struct Unk0013D2E8_0;
struct Unk0013D2E8_0 {
    char pad0[0x290];
    float f290;
};

extern "C" float func_0013D2E8(Unk0013D2E8_0* a4) {
    return a4->f290;
}

struct Unk0013D2F0_0;
struct Unk0013D2F0_0 {
    char pad0[0x28C];
    float f28C;
};

extern "C" void func_0013D2F0(Unk0013D2F0_0* a4, float f12) {
    a4->f28C = f12;
}

struct Unk0013D2F8_0;
struct Unk0013D2F8_0 {
    char pad0[0x290];
    float f290;
};

extern "C" void func_0013D2F8(Unk0013D2F8_0* a4, float f12) {
    a4->f290 = f12;
}

/* m2c --context */
extern "C" void func_0013D300(void *arg0, f32 fparg0) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x28C);
    if (temp_f1 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x288) = (f32) (M2C_FIELD(arg0, f32 *, 0x288) + (fparg0 * temp_f1));
    }
}

/* m2c --context */

extern "C" void func_0013D32C(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28C);
    if (temp_f2 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x288) = (f32) (M2C_FIELD(arg0, f32 *, 0x288) - (fparg0 * (1.0f / temp_f2)));
    }
    if (M2C_FIELD(arg0, f32 *, 0x288) < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x288) = 0.0f;
    }
}

/* m2c --context */
struct func_0013D384_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void f(f32); };
extern "C" void func_0013D384(void *arg0) {
    void (*temp_5)(void *, f32);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *, f32), 0x36C);
    ((func_0013D384_V1 *)arg0)->f( M2C_FIELD(arg0, f32 *, 0x280));
}

struct Unk0013D3B0_0;
struct Unk0013D3B0_0 {
    char pad0[0x244];
    int f244;
};

extern "C" int func_0013D3B0(Unk0013D3B0_0* a4) {
    return a4->f244;
}

struct Unk0013D3B8_0;
struct Unk0013D3B8_0 {
    char pad0[0x248];
    int f248;
};

extern "C" int func_0013D3B8(Unk0013D3B8_0* a4) {
    return a4->f248;
}

extern "C" int func_0013D3C0(int a4) {
    return (a4 + 480);
}

extern "C" void func_0013D3C8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x24C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x24C) = 0.0f;
    }
}

extern "C" void func_0013D3E8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x250) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x250) = 0.0f;
    }
}

extern "C" f32 func_0013D408(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x24C) * M2C_FIELD(arg0, f32 *, 0x250);
}

struct Unk0013D418_0;
struct Unk0013D418_0 {
    char pad0[0x2A8];
    float f2A8;
};

extern "C" void func_0013D418(Unk0013D418_0* a4, float f12) {
    a4->f2A8 = f12;
}

struct Unk0013D420_0;
struct Unk0013D420_0 {
    char pad0[0x2A8];
    float f2A8;
};

extern "C" float func_0013D420(Unk0013D420_0* a4) {
    return a4->f2A8;
}

struct Unk0013D428_0;
struct Unk0013D428_0 {
    char pad0[0x240];
    int f240;
};

extern "C" int func_0013D428(Unk0013D428_0* a4) {
    return a4->f240;
}

extern "C" M2C_UNK func_003B239C__0013D430(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0013D430(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_0013D430(void **arg0, s32 arg1) {
    s64 sp[4];
    void *temp_16;
    void *temp_16_2;
    void *temp_17;

    temp_16 = *arg0;
    temp_16_2 = temp_16 + 0x5A0;
    temp_17 = (void *)arg0 + M2C_FIELD(temp_16, s16 *, 0x5A0);
    func_003B239C__0013D430(sp);
    func_003B2608__0013D430(sp, arg1, 0x2F);
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, void *), 4)(temp_17, sp);
}

struct func_0013D49C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual s32 f(s32); };
extern "C" void func_0013D49C(void **arg0, s32 *arg1) {
    void *temp_6;

    temp_6 = *arg0;
    ((func_0013D49C_V1 *)arg0)->f(*arg1);
}

struct func_0013D4C8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual s32 f(s32); };
extern "C" void func_0013D4C8(void **arg0, s32 arg1) {
    void *temp_6;

    temp_6 = *arg0;
    ((func_0013D4C8_V1 *)arg0)->f(arg1);
}

struct func_0013D4F0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void f(s32); };
extern "C" void func_0013D4F0(void **arg0, s32 *arg1) {
    void (*temp_6)(void *, s32);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, s32), 0x5CC);
    ((func_0013D4F0_V1 *)arg0)->f( *arg1);
}

typedef void code_0013D51C(void *, s32);
extern "C" void func_0013D51C(int *param_1, s32 a) {
  (**(code_0013D51C **)(*param_1 + 0x5cc))((char *)param_1 + *(short *)(*param_1 + 0x5c8), a);
}

struct func_0013D544_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0013D544(void **arg0, s32 arg1, s32 arg2) {
    void *temp_8;

    temp_8 = *arg0;
    ((func_0013D544_V1 *)arg0)->f(8, arg1, arg2);
}

extern "C" int func_0013D578(void) {
    return 0;
}

extern "C" int func_0013D580(void) {
    return 0;
}

extern "C" int func_0013D588(void) {
    return 0;
}

extern "C" int func_0013D590(void) {
    return 1;
}

extern "C" s32 func_0013D598(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x84) != 0;
}

extern "C" int func_0013D5A4(void) {
    return 1;
}

extern "C" void func_0013D5AC(void) {
}

extern "C" void func_0013D5B4(void) {
}

extern "C" void func_0013D5BC(void) {
}

extern "C" M2C_UNK func_003B2710(s32, s32);

extern "C" void func_0013D5C4(s32 *arg0, s32 *arg1) {
    func_003B2710(*arg0, *arg1);
}

extern "C" M2C_UNK func_003B2710(s32, s32);

extern "C" void func_0013D5E4(s32 *arg0, s32 *arg1) {
    func_003B2710(*arg0, *arg1);
}

extern "C" int func_0013D604(void) {
    return 7;
}

extern "C" int func_0013D60C(void) {
    return 8;
}

extern "C" int func_0013D614(void) {
    return 8;
}

extern "C" int func_0013D61C(void) {
    return 8;
}

extern "C" int func_0013D624(void) {
    return 9;
}

extern "C" int func_0013D62C(void) {
    return 8;
}

extern "C" int func_0013D634(void) {
    return 10;
}

extern "C" int func_0013D63C(void) {
    return 20;
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005DF090__0013D644 __asm__("D_005DF090");

extern "C" s32 func_0013D644(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_2;
    s32 var_4;

    if (D_005DF090__0013D644 < 0) {
        goto block_15;
    }
    if (D_005DF090__0013D644 >= 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (D_005DF090__0013D644 >= 4) {
        goto block_15;
    }
    goto block_10;
block_6:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
    if (!(temp_f1 > 0.0f)) {
        goto block_8;
    }
    return ((D_005DF090__0013D644 ^ 1) == 0) ? 1 : -1;
block_8:
    if (!(temp_f1 < 0.0f)) {
        goto block_16;
    }
    return ((D_005DF090__0013D644 ^ 1) != 0) ? 1 : -1;
block_10:
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10);
    if (!(temp_f1_2 > 0.0f)) {
        goto block_13;
    }
    var_4 = -1;
    var_2 = 1;
block_12:
    return ((D_005DF090__0013D644 ^ 3) != 0) ? var_4 : var_2;
block_13:
    var_4 = 1;
    if (!(temp_f1_2 < 0.0f)) {
        goto block_16;
    }
    var_2 = -1;
    goto block_12;
block_15:
    return 0;
block_16:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013D644);
#endif

extern "C" M2C_UNK func_0013B660(M2C_UNK, M2C_UNK);

extern "C" void func_0013D718(void) {
    func_0013B660(1, 0xFFFF);
}

extern "C" M2C_UNK func_0013B660(M2C_UNK, M2C_UNK);

extern "C" void func_0013D738(void) {
    func_0013B660(0, 0xFFFF);
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "    .float 1\n"
        "    .float 1\n"
        "    .float 1\n"
        "    .float 1\n"
        "    .float 6.283185482\n"
        "    .float 1\n"
        "    .float 6.283185482\n"
        "    .float 0\n"
        "    .float 0\n"
        "    .float 0\n"
        ".section .text");
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00628DB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00628DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00628E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00628E68);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00628EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_006290F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00629108);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00629118);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C4C4", D_00629128);

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
/* ghidra */
struct code__0013D758 {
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
extern "C" float D_00629134__0013D758 __asm__("D_00629134");
extern "C" float D_00629138__0013D758 __asm__("D_00629138");
extern "C" float D_0062913C__0013D758 __asm__("D_0062913C");
extern "C" float D_006817B0__0013D758 __asm__("D_006817B0");
extern "C" float D_006817AC__0013D758 __asm__("D_006817AC");
extern "C" float D_006817A8__0013D758 __asm__("D_006817A8");
extern "C" float D_00629140__0013D758 __asm__("D_00629140");
extern "C" u32 D_006817B8__0013D758 __asm__("D_006817B8");
extern "C" u32 D_006817BC__0013D758 __asm__("D_006817BC");
extern "C" u32 D_006817C0__0013D758 __asm__("D_006817C0");
extern "C" u32 D_006817CC__0013D758 __asm__("D_006817CC");
extern "C" u32 D_006817D0__0013D758 __asm__("D_006817D0");
extern "C" u32 D_006817C8__0013D758 __asm__("D_006817C8");
extern "C" s32 func_0013E0E4__0013D758(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0013D758(void *) __asm__("func_0013E174");
extern "C" f32 func_002FE174__0013D758(void *) __asm__("func_002FE174");
extern "C" s32 func_003108AC__0013D758(void *) __asm__("func_003108AC");
extern "C" f32 func_003FBF60__0013D758(void *) __asm__("func_003FBF60");
extern "C" void func_003FC198__0013D758(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0013D758(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" u32 func_0013D758(s32 param_1,float *param_2,s32 param_3) {
  float *pfVar1;
  int *piVar2;
  s32 uVar3;
  s32 lVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x140] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_140 = *(float *)(_frame + 0x0);
  float &fStack_138 = *(float *)(_frame + 0x8);
  float &fStack_110 = *(float *)(_frame + 0x30);
  float &fStack_10c = *(float *)(_frame + 0x34);
  float &fStack_108 = *(float *)(_frame + 0x38);
  float &fStack_104 = *(float *)(_frame + 0x3C);
  float &fStack_100 = *(float *)(_frame + 0x40);
  float &fStack_fc = *(float *)(_frame + 0x44);
  float &fStack_f8 = *(float *)(_frame + 0x48);
  float &fStack_f4 = *(float *)(_frame + 0x4C);
  float &fStack_f0 = *(float *)(_frame + 0x50);
  float &fStack_ec = *(float *)(_frame + 0x54);
  float &fStack_e8 = *(float *)(_frame + 0x58);
  float &fStack_e4 = *(float *)(_frame + 0x5C);
  float &fStack_e0 = *(float *)(_frame + 0x60);
  float &fStack_dc = *(float *)(_frame + 0x64);
  float &fStack_d8 = *(float *)(_frame + 0x68);
  float &fStack_d0 = *(float *)(_frame + 0x70);
  float &fStack_cc = *(float *)(_frame + 0x74);
  float &fStack_c8 = *(float *)(_frame + 0x78);
  float &fStack_c4 = *(float *)(_frame + 0x7C);
  float &fStack_c0 = *(float *)(_frame + 0x80);
  float &fStack_bc = *(float *)(_frame + 0x84);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x88);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x8C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x90);
  u32 &uStack_ac = *(u32 *)(_frame + 0x94);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x98);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x9C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0xA0);
  u32 &uStack_9c = *(u32 *)(_frame + 0xA4);
  u32 &uStack_98 = *(u32 *)(_frame + 0xA8);
  u32 &uStack_94 = *(u32 *)(_frame + 0xAC);
  u32 &uStack_90 = *(u32 *)(_frame + 0xB0);
  u32 &uStack_8c = *(u32 *)(_frame + 0xB4);
  u32 &uStack_88 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_84 = *(u32 *)(_frame + 0xBC);
  u32 &uStack_80 = *(u32 *)(_frame + 0xC0);
  u32 &uStack_78 = *(u32 *)(_frame + 0xC8);
  u32 &uStack_74 = *(u32 *)(_frame + 0xCC);
  u8 &uStack_70 = *(u8 *)(_frame + 0xD0);
  u8 &uStack_6f = *(u8 *)(_frame + 0xD1);
  u8 &uStack_6e = *(u8 *)(_frame + 0xD2);
  u8 &uStack_6d = *(u8 *)(_frame + 0xD3);
  float &fStack_60 = *(float *)(_frame + 0xE0);
  float &fStack_5c = *(float *)(_frame + 0xE4);
  float &fStack_58 = *(float *)(_frame + 0xE8);
  
  if (*(char *)((int)param_1 + 0x13c) != '\0') {
    pfVar1 = (float *)func_0013E174__0013D758(param_1);
    uVar3 = func_0013E0E4__0013D758(param_1);
    lVar4 = func_003108AC__0013D758(uVar3);
    if (lVar4 == 0) {
      fStack_138 = param_2[2];
    }
    else {
      uVar3 = func_0013E0E4__0013D758(param_1);
      uVar3 = func_003108AC__0013D758(uVar3);
      fVar7 = (float)func_003FBF60__0013D758(uVar3);
      if (pfVar1[1] < fVar7 + D_00629134__0013D758) {
        return 0;
      }
      fStack_138 = param_2[2];
    }
    fStack_140 = *param_2;
    fVar7 = fStack_138 * fStack_138 + fStack_140 * fStack_140;
    if (D_00629138__0013D758 < fVar7) {
      fVar7 = D_0062913C__0013D758 / sqrtf(fVar7);
      fStack_138 = fStack_138 * fVar7;
      fStack_140 = fStack_140 * fVar7;
    }
    fStack_e4 = *(float *)((int)param_1 + 0x60);
    pfVar5 = &fStack_110;
    fStack_10c = fStack_e4 * 0.0f;
    fStack_110 = fStack_e4 * fStack_140;
    fStack_e0 = D_006817B0__0013D758 * 0.0f - fStack_138 * D_006817AC__0013D758;
    iVar6 = 0;
    fStack_d8 = fStack_140 * D_006817AC__0013D758 - D_006817A8__0013D758 * 0.0f;
    fStack_dc = fStack_138 * D_006817A8__0013D758 - fStack_140 * D_006817B0__0013D758;
    fStack_108 = fStack_e4 * fStack_138;
    fStack_104 = fStack_e4 * -fStack_140;
    fStack_100 = fStack_e4 * -0.0f;
    fStack_fc = fStack_e4 * -fStack_138;
    fStack_f8 = fStack_e4 * fStack_e0;
    fStack_f4 = fStack_e4 * fStack_dc;
    fStack_f0 = fStack_e4 * fStack_d8;
    fStack_e0 = -fStack_e0;
    fStack_dc = -fStack_dc;
    fStack_ec = fStack_e4 * fStack_e0;
    fStack_d8 = -fStack_d8;
    fStack_e8 = fStack_e4 * fStack_dc;
    fStack_e4 = fStack_e4 * fStack_d8;
    piVar2 = (int *)func_0013E0E4__0013D758(param_1);
    uVar3 = (**(code__0013D758 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    fVar7 = (float)func_002FE174__0013D758(uVar3);
    fVar7 = fVar7 + D_00629140__0013D758;
    fStack_d8 = -(fVar7 * D_006817B0__0013D758);
    fStack_e0 = -(fVar7 * D_006817A8__0013D758);
    fStack_dc = -(fVar7 * D_006817AC__0013D758);
    do {
      fStack_60 = *pfVar1 + *pfVar5;
      fStack_5c = pfVar1[1] + pfVar5[1];
      fStack_58 = pfVar1[2] + pfVar5[2];
      fStack_c4 = fStack_60 + fStack_e0;
      fStack_c0 = fStack_5c + fStack_dc;
      fStack_bc = fStack_58 + fStack_d8;
      fStack_d0 = *pfVar1;
      fStack_cc = pfVar1[1];
      fStack_c8 = pfVar1[2];
      uStack_6e = 0;
      uStack_6d = 0;
      uStack_70 = 0;
      uStack_6f = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_84 = 0;
      uStack_ac = D_006817B8__0013D758;
      uStack_a8 = D_006817BC__0013D758;
      uStack_9c = D_006817CC__0013D758;
      uStack_a0 = D_006817C8__0013D758;
      uStack_98 = D_006817D0__0013D758;
      uStack_94 = D_006817B8__0013D758;
      uStack_90 = D_006817BC__0013D758;
      uStack_8c = D_006817C0__0013D758;
      uStack_a4 = D_006817C0__0013D758;
      uStack_b8 = D_006817C8__0013D758;
      uStack_b4 = D_006817CC__0013D758;
      uStack_b0 = D_006817D0__0013D758;
      uStack_80 = 0;
      uStack_88 = 0;
      lVar4 = func_003FC2C8__0013D758(&fStack_d0,0x4003,0,0);
      if (lVar4 == 0) {
        if (param_3 != 0) {
          fVar7 = *pfVar5;
          fVar8 = pfVar5[1];
          pfVar1 = (float *)param_3;
          pfVar1[2] = pfVar5[2];
          *pfVar1 = fVar7;
          pfVar1[1] = fVar8;
        }
        func_003FC198__0013D758(&fStack_d0);
        return 1;
      }
      iVar6 = iVar6 + 1;
      func_003FC198__0013D758(&fStack_d0);
      pfVar5 = pfVar5 + 3;
    } while (iVar6 < 4);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013D758);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 303/303 seeds, cover 0.97 */
/* m2c --context */
extern "C" M2C_UNK D_005DF798__0013DB84 __asm__("D_005DF798");
extern "C" M2C_UNK D_005DF7D8__0013DB84 __asm__("D_005DF7D8");

extern "C" void func_0013DB84(void *arg0) {
    void *sp0;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    s32 var_6;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    var_6 = 0;
    if (arg0 != NULL) {
        var_6 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF7D8__0013DB84 + (temp_4 * 0xC)));
    }
    if (var_6 == 0) {
        var_4 = 0;
        if (arg0 != NULL) {
            var_4 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF798__0013DB84 + (temp_4 * 0xC)));
        }
        if ((var_4 != 0) && (arg0 != NULL)) {
            var_2 = M2C_FIELD(arg0, s32 *, 4);
            if (var_2 == 0) {
                var_2 = M2C_FIELD(arg0, s32 *, 8);
            }
            *(s32 *)var_2 = (s32) M2C_FIELD(arg0, s32 *, 0);
            var_3 = M2C_FIELD(arg0, s32 *, 0);
            if (var_3 == 0) {
                var_3 = M2C_FIELD(arg0, s32 *, 8);
            }
            M2C_FIELD(var_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
            temp_3 = M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) - 1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        temp_4_2 = (M2C_UNK *)((u8 *)&D_005DF7D8__0013DB84 + (M2C_FIELD(arg0, s32 *, 0xC) * 0xC));
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_4_2, s32 *, 0);
        temp_2 = M2C_FIELD(temp_4_2, s32 *, 0);
        if (temp_2 != 0) {
            M2C_FIELD(temp_2, void **, 4) = arg0;
        }
        M2C_FIELD(temp_4_2, s32 *, 0) = (s32) arg0;
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            M2C_FIELD(temp_4_2, void **, 4) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) temp_4_2;
        M2C_FIELD(temp_4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_4_2, s32 *, 8) + 1);
        sp0 = arg0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013DB84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 329/329 seeds, cover 0.97 */
/* m2c --context */
extern "C" M2C_UNK D_005DF798__0013DC90 __asm__("D_005DF798");
extern "C" M2C_UNK D_005DF7D8__0013DC90 __asm__("D_005DF7D8");

extern "C" void func_0013DC90(void *arg0) {
    void *sp0;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF7D8__0013DC90 + (temp_4 * 0xC)));
    }
    if (var_2 != 0) {
        var_2_2 = 0;
        if (arg0 != NULL) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF7D8__0013DC90 + (temp_4 * 0xC)));
        }
        if ((var_2_2 != 0) && (arg0 != NULL)) {
            var_2_3 = M2C_FIELD(arg0, s32 *, 4);
            if (var_2_3 == 0) {
                var_2_3 = M2C_FIELD(arg0, s32 *, 8);
            }
            *(s32 *)var_2_3 = (s32) M2C_FIELD(arg0, s32 *, 0);
            var_3 = M2C_FIELD(arg0, s32 *, 0);
            if (var_3 == 0) {
                var_3 = M2C_FIELD(arg0, s32 *, 8);
            }
            M2C_FIELD(var_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
            temp_3 = M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) - 1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        temp_4_2 = (M2C_UNK *)((u8 *)&D_005DF798__0013DC90 + (M2C_FIELD(arg0, s32 *, 0xC) * 0xC));
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_4_2, s32 *, 0);
        temp_2 = M2C_FIELD(temp_4_2, s32 *, 0);
        if (temp_2 != 0) {
            M2C_FIELD(temp_2, void **, 4) = arg0;
        }
        M2C_FIELD(temp_4_2, s32 *, 0) = (s32) arg0;
        if (M2C_FIELD(arg0, s32 *, 0) == 0) {
            M2C_FIELD(temp_4_2, void **, 4) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) temp_4_2;
        M2C_FIELD(temp_4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_4_2, s32 *, 8) + 1);
        sp0 = arg0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013C4C4", func_0013DC90);
#endif

extern "C" s32 D_005E1CB8__0013DD94 __asm__("D_005E1CB8");
extern "C" void func_00328B3C__0013DD94(const char *) __asm__("func_00328B3C");

ai_locomotion::ai_locomotion(ai_interface *ai, eLocomotionType type) {
    f138 = 0; f139 = 0; f13A = 0; f13B = 0; f13C = 0; f13D = 0; f13E = 0; f13F = 0;
    f140 = 0; f141 = 0; f142 = 0; f143 = 0; f144 = 0; f145 = 0; f146 = 0; f147 = 0;
    f148 = 0; f149 = 0; f14A = 0; f14B = 0; f14C = 0; f14D = 0; f14E = 0; f14F = 0;
    f134 = 0;
    if (D_005E1CB8__0013DD94 == 0)
        func_00328B3C__0013DD94(__PRETTY_FUNCTION__);
}
