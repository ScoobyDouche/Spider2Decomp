#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005546E8);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00554AD4);

/* m2c --context */
extern "C" s32 func_00554BDC(s32 arg0) {
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;

    var_3 = 1;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 1;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    var_3_3 = 1;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    var_3_4 = 1;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    var_3_5 = 1;
    do {
        var_3_5 -= 1;
    } while (var_3_5 != -1);
    return arg0;
}

extern "C" int func_00554CB0(void) {
    return 1497646416;
}

extern "C" M2C_UNK func_005546E8(M2C_UNK, M2C_UNK);

extern "C" void func_00554CBC(void) {
    func_005546E8(1, 0xFFFF);
}

extern "C" M2C_UNK func_00555364(s32);

extern "C" void func_00554CDC(void *arg0) {
    func_00555364(M2C_FIELD(arg0, s32 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00554CF8);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00554E94);

extern "C" int func_00554F54(void) {
    return 1229735248;
}

extern "C" M2C_UNK func_00554CF8(M2C_UNK, M2C_UNK);

extern "C" void func_00554F60(void) {
    func_00554CF8(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067BF40);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067BFB8);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067BFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067BFD8);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C008);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C020);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C030);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C098);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C0C8);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00554F80);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555364);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055552C);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005557D4);

extern "C" int func_005558B4(void) {
    return 1280329296;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005558C0);

struct Unk0055596C_0;
struct Unk0055596C_0 {
    char pad0[0x4];
    int f4;
};

extern "C" int func_0055596C(Unk0055596C_0* a4) {
    return a4->f4;
}

/* m2c --context */
extern "C" void func_00555974(s32 arg0) {
    s32 *var_4;
    s32 var_2;

    var_4 = arg0 + 0x18;
    var_2 = 0;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 -= 1;
    } while (var_2 >= 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C150);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C1E0);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005559A0);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555ABC);

extern "C" s32 func_00555BC8(char *arg0) {
    s32 *p = (s32 *)(arg0 + 0x18);
    s32 z = 0;
    for (s32 i = 0; i < 1; i++, p++) {
        if (*p != z) return false;
    }
    return true;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555BF8);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555CF8);

struct Unk00555D70_0;
struct Unk00555D70_0 {
    char pad0[0x20];
    char f20;
};

extern "C" void func_00555D70(Unk00555D70_0* a4) {
    a4->f20 = 0;
}

struct G55 { s32 magic; s32 w4; };
extern "C" s32 D_006806A0__00555D78 __asm__("D_006806A0");
extern "C" G55 D_006B98A0__00555D78 __asm__("D_006B98A0");
extern "C" void func_00555D78(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        if (++D_006806A0__00555D78 == 1) {
            G55 *g = &D_006B98A0__00555D78;
            s32 n = 16; while (--n != -1) {}
            g->w4 = 0;
            g->magic = 0x41425350;
        }
    }
}

extern "C" M2C_UNK func_0055552C(M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_00555D78__ext(M2C_UNK, M2C_UNK) __asm__("func_00555D78");

extern "C" void func_00555DE8(void) {
    func_0055552C(1, 0xFFFF);
    func_00555D78__ext(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555E14);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C1F0);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C258);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C2B8);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00555FDC);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005562B4);

extern "C" int func_00556494(void) {
    return 1179666000;
}

extern "C" void **D_00612370__005564A0 __asm__("D_00612370");

struct func_005564A0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(s32); };
struct func_005564A0_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(void *); };
extern "C" void func_005564A0(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;

    temp_2 = *arg0;
    temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x54);
    ((func_005564A0_V1 *)arg0)->f(2);
    temp_2_2 = *D_00612370__005564A0;
    ((func_005564A0_V2 *)D_00612370__005564A0)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005564F8);

struct Unk0055665C_0;
struct Unk0055665C_0 {
    char pad0[0x4];
    int f4;
};

extern "C" int func_0055665C(Unk0055665C_0* a4) {
    return a4->f4;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00556664);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00556A6C);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558428);

/* m2c --context */
extern "C" s32 D_00612378__00558594 __asm__("D_00612378");

extern "C" void func_00558594(void *arg0) {
    s32 temp_3_2;
    void *temp_3;

    temp_3 = M2C_SFIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x34)(arg0 + M2C_SFIELD(temp_3, s16 *, 0x30)) != 0) {
        M2C_SFIELD(arg0, s32 *, 0x14) = 0;
        M2C_SFIELD(arg0, s32 *, 0x18) = 0;
        temp_3_2 = (D_00612378__00558594 * 0x41C64E6D) + 0x3039;
        D_00612378__00558594 = temp_3_2;
        M2C_SFIELD(arg0, s32 *, 0x1C) = temp_3_2;
    }
    M2C_SFIELD(arg0, s8 *, 0x22) = 1;
}

/* m2c --context */
extern "C" void **D_00612370__005585FC __asm__("D_00612370");

struct func_005585FC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32); };
extern "C" void func_005585FC(void *arg0) {
    void *temp_2;

    temp_2 = *D_00612370__005585FC;
    ((func_005585FC_V1 *)D_00612370__005585FC)->f(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x184));
}

struct Unk00558634_0;
struct Unk00558634_0 {
    char pad0[0x22];
    char f22;
};

extern "C" void func_00558634(Unk00558634_0* a4) {
    a4->f22 = 0;
}

struct Unk0055863C_0;
struct Unk0055863C_0 {
    char pad0[0x23];
    char f23;
};

extern "C" void func_0055863C(Unk0055863C_0* a4) {
    a4->f23 = 0;
}

extern "C" M2C_UNK func_00555FDC(M2C_UNK, M2C_UNK);

extern "C" void func_00558644(void) {
    func_00555FDC(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C330);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C340);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C350);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C380);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C390);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558664);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00558820(...);
extern "C" u32 D_006123B8__00558820 __asm__("D_006123B8");
extern "C" u8 D_00612420__00558820 __asm__("D_00612420");

struct func_00558820_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_00558820(u32 param_1,int param_2) {
  int iVar1;
  
  iVar1 = **(int **)(&D_00612420__00558820 + param_2 * 0x70);
  D_006123B8__00558820 = param_1;
  ((func_00558820_GV1 *)(*(int **)(&D_00612420__00558820 + param_2 * 0x70)))->f();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558820);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558868);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_005588F4);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558998);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558BC4);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C400);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C468);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C4D0);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00558DFC);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559120);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559260);

extern "C" void **D_00612370__0055930C __asm__("D_00612370");

struct func_0055930C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(s32); };
struct func_0055930C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(void *); };
extern "C" void func_0055930C(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;

    temp_2 = *arg0;
    temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x54);
    ((func_0055930C_V1 *)arg0)->f(2);
    temp_2_2 = *D_00612370__0055930C;
    ((func_0055930C_V2 *)D_00612370__0055930C)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559364);

extern "C" void **D_00612370__00559410 __asm__("D_00612370");

struct func_00559410_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(s32); };
struct func_00559410_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(void *); };
extern "C" void func_00559410(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;

    temp_2 = *arg0;
    temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x54);
    ((func_00559410_V1 *)arg0)->f(2);
    temp_2_2 = *D_00612370__00559410;
    ((func_00559410_V2 *)D_00612370__00559410)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559468);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559964);

extern "C" void **D_00612370__00559A10 __asm__("D_00612370");

struct func_00559A10_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(s32); };
struct func_00559A10_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(void *); };
extern "C" void func_00559A10(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;

    temp_2 = *arg0;
    temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x54);
    ((func_00559A10_V1 *)arg0)->f(2);
    temp_2_2 = *D_00612370__00559A10;
    ((func_00559A10_V2 *)D_00612370__00559A10)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_00559A68);

extern "C" M2C_UNK func_00558DFC(M2C_UNK, M2C_UNK);

extern "C" void func_0055A1F4(void) {
    func_00558DFC(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C53C);

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BBD4__0055A214(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" s32 func_0055A214(s32 param_1) {
  func_0058BBD4__0055A214(param_1,0,0x3c4);
  __builtin_memcpy((u32 *)param_1, ((void *)"PS2D"), 5);
  ((u32 *)param_1)[0xf1] = 0;
  ((u32 *)param_1)[0xf2] = 0;
  ((u32 *)param_1)[0xf3] = 0;
  return param_1;
}
__asm__(".section .rodata\n"
        "    .word 0x04C11DB7\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" M2C_UNK func_003C7EF0__0055A268(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BBD4__0055A268(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void func_0055A268(s32 arg0, s32 arg1) {
    func_0058BBD4__0055A268(arg0, 0, 0x3C4);
    if (arg1 & 1) {
        func_003C7EF0__0055A268(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0055A648__0055A2B4(s32, s32, void *) __asm__("func_0055A648");
extern "C" M2C_UNK func_0058BC8C__0055A2B4(void *, s32) __asm__("func_0058BC8C");
extern "C" M2C_UNK func_0058C0A8__0055A2B4(void *) __asm__("func_0058C0A8");
extern "C" s32 func_0058C1C0__0055A2B4(s32) __asm__("func_0058C1C0");

extern "C" void func_0055A2B4(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[6];
    s16 temp_2;

    func_0058C0A8__0055A2B4(sp);
    func_0058BC8C__0055A2B4(sp, arg2);
    func_0055A648__0055A2B4((s32) arg0, (s32) sp, arg0 + 0xC0);
    temp_2 = func_0058C1C0__0055A2B4(arg1) * 2;
    M2C_FIELD(arg0, s32 *, 0x3C4) = 1;
    M2C_FIELD(arg0, s16 *, 6) = temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055A2B4);
#endif

extern "C" void func_0055A328(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_UCOPY(arg0, 0x10, arg2, 0, 64);
    M2C_UCOPY(arg0, 0x50, arg3, 0, 48);
    M2C_UCOPY(arg0, 0x80, arg4, 0, 48);
    M2C_UCOPY(arg0, 0xB0, arg5, 0, 16);
    M2C_FIELD(arg0, s32 *, 0x3C8) = 1;
}

extern "C" M2C_UNK func_0058BBD4__0055A498(s32, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK func_0058C0A8__0055A498(...) __asm__("func_0058C0A8");

extern "C" void func_0055A498(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        func_0058C0A8__0055A498(arg0 + 0x104);
    } else {
        func_0058BBD4__0055A498(arg0 + 0x104, 0, 0x40);
    }
    if (arg2 != 0) {
        func_0058C0A8__0055A498(arg0 + 0x144, arg2);
    } else {
        func_0058BBD4__0055A498(arg0 + 0x144, 0, 0x40);
    }
    if (arg3 != 0) {
        func_0058C0A8__0055A498(arg0 + 0x184, arg3);
    } else {
        func_0058BBD4__0055A498(arg0 + 0x184, 0, 0x40);
    }
    M2C_FIELD(arg0, s32 *, 0x3CC) = 1;
}

extern "C" int func_0055A54C(int a4) {
    return a4;
}

extern "C" int func_0055A554(void) {
    return 964;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055A55C);

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055A648);

#include <stdarg.h>
extern "C" s32 func_0055A6F4(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0055B0E4__0055A720(void *) __asm__("func_0055B0E4");
extern "C" s32 func_0055B0EC__0055A720() __asm__("func_0055B0EC");
extern "C" M2C_UNK func_0055C2AC__0055A720(M2C_UNK) __asm__("func_0055C2AC");

extern "C" s32 func_0055A720(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_2;

    if ((arg0 < func_0055B0E4__0055A720(arg0)) || (func_0055B0EC__0055A720() < arg0)) {
        func_0055C2AC__0055A720(-0x12);
        return 0;
    }
    temp_2 = (s32) ((arg0 > -1) ? arg0 : (arg0 + 3)) >> 2;
    *arg1 = temp_2;
    *arg2 = arg0 - (temp_2 * 4);
    func_0055C2AC__0055A720(0);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055A720);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055A7B8);

extern "C" s32 func_0055AA04(s32 arg0) {
    switch (arg0) { case 0: return 0; case -100: return -0x68; case -210: return -0x10; } return -1;
}

extern "C" s32 func_0055A7B8__0055AA50(s32, s32) __asm__("func_0055A7B8");
extern "C" M2C_UNK func_0055C2AC__0055AA50(...) __asm__("func_0055C2AC");
extern "C" M2C_UNK func_00577DB8__0055AA50(M2C_UNK, void *, s32 *) __asm__("func_00577DB8");

extern "C" s32 func_0055AA50(void) {
    s32 sp[1];
    s32 sp4;

    func_00577DB8__0055AA50(0, sp, &sp4);
    if (sp4 < 0) {
        func_0055C2AC__0055AA50(func_0055A7B8__0055AA50((*(s32 *)((u8 *)sp + 0x0)), sp4));
    } else {
        func_0055C2AC__0055AA50(0, sp4);
    }
    return sp4;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0055AC80__0055AAA4(s32) __asm__("func_0055AC80");
extern "C" s32 func_0055C2AC__0055AAA4(s32) __asm__("func_0055C2AC");
extern "C" void * func_0055C2DC__0055AAA4(s32) __asm__("func_0055C2DC");
extern "C" s32 func_0055C2F4__0055AAA4() __asm__("func_0055C2F4");

extern "C" u32 func_0055AAA4() {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_0055C2F4__0055AAA4();
  uVar2 = 0xfffffffffffffff6;
  if (-1 < lVar1) {
    lVar1 = func_0055C2DC__0055AAA4(0xfffffffffffffff6);
    uVar2 = 0xffffffffffffff99;
    if (lVar1 != 0) {
      lVar1 = func_0055AC80__0055AAA4(0xffffffffffffff99);
      uVar2 = 0xffffffffffffffef;
      if (lVar1 == 0) {
        return 1;
      }
    }
  }
  func_0055C2AC__0055AAA4(uVar2);
  return 0;
}

extern "C" s32 D_00619468;

extern "C" void func_0055AAFC(s32 arg0) {
    D_00619468 = arg0;
}

extern "C" s32 D_00619514__0055AB08 __asm__("D_00619514");
extern "C" void func_0055AB08(s32 arg0)
{
  D_00619514__0055AB08 = arg0;
}

struct Unk0055AB14_0;
struct Unk0055AB14_0 {
    int f0;
};
extern "C" Unk0055AB14_0 D_00619514;

extern "C" int func_0055AB14(void) {
    return (&D_00619514)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00619470__0055AB20 __asm__("D_00619470");
extern "C" s32 D_00619480__0055AB20 __asm__("D_00619480");

extern "C" void func_0055AB20(s32 arg0) {
    s32 temp_5;

    temp_5 = D_00619480__0055AB20;
    if (temp_5 < 4) {
        D_00619480__0055AB20 = temp_5 + 1;
        *((M2C_UNK *)((u8 *)&D_00619470__0055AB20 + (temp_5 * 4))) = arg0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055AB20);
#endif

extern "C" s32 D_00619470__0055AB54 __asm__("D_00619470");
extern "C" s32 D_00619480__0055AB54 __asm__("D_00619480");
extern "C" s32 func_0055AB54(void)
{
  if (D_00619480__0055AB54 <= 0)
  {
    return 0;
  }
  return D_00619470__0055AB54;
}

/* m2c --context */
extern "C" s32 func_0055A6F4__0055AB74(s32, ...) __asm__("func_0055A6F4");
extern "C" void func_0055AD90__0055AB74(void) __asm__("func_0055AD90");
extern "C" void func_0055AE34__0055AB74(void) __asm__("func_0055AE34");
extern "C" void func_0055AE9C__0055AB74(void) __asm__("func_0055AE9C");
extern "C" void func_0055AF08__0055AB74(void) __asm__("func_0055AF08");
extern "C" void func_0055AF90__0055AB74(void) __asm__("func_0055AF90");
extern "C" void func_0055AFE4__0055AB74(void) __asm__("func_0055AFE4");
extern "C" void func_0055B064__0055AB74(void) __asm__("func_0055B064");
extern "C" s32 func_0055AB54__0055AB74() __asm__("func_0055AB54");

extern "C" s32 func_0055AB74(void *arg0) {
    s32 temp_2;

    temp_2 = func_0055AB54__0055AB74();
    switch (temp_2) {
    case 2:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Open...\n"));
        func_0055AD90__0055AB74();
        return 1;
    case 3:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Close...\n"));
        func_0055AE34__0055AB74();
        return 1;
    case 5:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Read...\n"));
        func_0055AFE4__0055AB74();
        return 1;
    case 6:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Write...\n"));
        func_0055B064__0055AB74();
        return 1;
    case 15:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Delete...\n"));
        func_0055AF08__0055AB74();
        return 1;
    case 16:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting Format...\n"));
        func_0055AF90__0055AB74();
        return 1;
    case 11:
        func_0055A6F4__0055AB74((s32) ((void *)"StartCmd: Starting MkDir...\n"));
        func_0055AE9C__0055AB74();
        return 1;
    default:
        return 0;
    }
}

struct Unk0055AC80_0;
struct Unk0055AC80_0 {
    int f0;
};
extern "C" Unk0055AC80_0 D_00619480;

extern "C" int func_0055AC80(void) {
    return (&D_00619480)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055AC8C);

extern "C" s32 D_00619480__0055AD18 __asm__("D_00619480");
extern "C" void func_0055AD18(void)
{
  D_00619480__0055AD18 = 0;
}

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__0055AD24(M2C_UNK *, s32) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_00619488__0055AD24 __asm__("D_00619488");

extern "C" void func_0055AD24(s32 arg0) {
    func_0058C0A8__0055AD24(&D_00619488__0055AD24, arg0);
}

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__0055AD48(M2C_UNK *, s32) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_006194C8__0055AD48 __asm__("D_006194C8");

extern "C" void func_0055AD48(s32 arg0) {
    func_0058C0A8__0055AD48(&D_006194C8__0055AD48, arg0);
}

extern "C" char D_006194C8;

extern "C" void* func_0055AD6C(void) {
    return &D_006194C8;
}

extern "C" s32 D_00619508__0055AD78 __asm__("D_00619508");
extern "C" void func_0055AD78(s32 arg0)
{
  D_00619508__0055AD78 = arg0;
}

struct Unk0055AD84_0;
struct Unk0055AD84_0 {
    int f0;
};
extern "C" Unk0055AD84_0 D_00619508;

extern "C" int func_0055AD84(void) {
    return (&D_00619508)->f0;
}

extern "C" s32 func_0055A720__0055AD90(s32, s32 *, s32 *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AD90(s32) __asm__("func_0055AA04");
extern "C" s32 func_0055AB14__0055AD90() __asm__("func_0055AB14");
extern "C" s32 func_0055AD6C__0055AD90() __asm__("func_0055AD6C");
extern "C" M2C_UNK func_0055C2AC__0055AD90(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AD90() __asm__("func_0055C2F4");
extern "C" s32 func_00577858__0055AD90(s32, s32, void *, M2C_UNK) __asm__("func_00577858");
extern "C" M2C_UNK func_0058BC8C__0055AD90(void *, M2C_UNK *) __asm__("func_0058BC8C");
extern "C" M2C_UNK func_0058C0A8__0055AD90(void *, s32) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_00619488__0055AD90 __asm__("D_00619488");
extern "C" M2C_UNK D_0067C780__0055AD90 __asm__("D_0067C780");

extern "C" void func_0055AD90(void) {
    s64 sp[8];
    s32 sp40;
    s32 sp44;
    M2C_UNK temp_16;

    if (func_0055A720__0055AD90(func_0055C2F4__0055AD90(), &sp40, &sp44) != 0) {
        temp_16 = ((func_0055AB14__0055AD90() ^ 2) == 0) ? 0x203 : 1;
        func_0058C0A8__0055AD90(sp, func_0055AD6C__0055AD90());
        func_0058BC8C__0055AD90(sp, &D_0067C780__0055AD90);
        func_0058BC8C__0055AD90(sp, &D_00619488__0055AD90);
        func_0055C2AC__0055AD90(func_0055AA04__0055AD90(func_00577858__0055AD90(sp40, sp44, sp, temp_16)));
    }
}

extern "C" s32 func_0055A720__0055AE34(s32, void *, M2C_UNK *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AE34(s32) __asm__("func_0055AA04");
extern "C" M2C_UNK func_0055C2AC__0055AE34(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AE34() __asm__("func_0055C2F4");
extern "C" s32 func_005779B8__0055AE34(s32) __asm__("func_005779B8");
extern "C" s32 D_00619468__0055AE34 __asm__("D_00619468");

extern "C" void func_0055AE34(void) {
    s32 sp[1];
    M2C_UNK sp4;
    s32 temp_4;

    if ((func_0055A720__0055AE34(func_0055C2F4__0055AE34(), sp, &sp4) != 0) && (D_00619468__0055AE34 >= 0)) {
        temp_4 = func_005779B8__0055AE34(D_00619468__0055AE34);
        D_00619468__0055AE34 = -1;
        func_0055C2AC__0055AE34(func_0055AA04__0055AE34(temp_4));
    }
}

extern "C" s32 func_0055A720__0055AE9C(s32, void *, s32 *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AE9C(s32) __asm__("func_0055AA04");
extern "C" s32 func_0055AD6C__0055AE9C() __asm__("func_0055AD6C");
extern "C" M2C_UNK func_0055C2AC__0055AE9C(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AE9C() __asm__("func_0055C2F4");
extern "C" s32 func_00577980__0055AE9C(s32, s32, s32) __asm__("func_00577980");

extern "C" void func_0055AE9C(void) {
    s32 sp[1];
    s32 sp4;

    if (func_0055A720__0055AE9C(func_0055C2F4__0055AE9C(), sp, &sp4) != 0) {
        func_0055C2AC__0055AE9C(func_0055AA04__0055AE9C(func_00577980__0055AE9C((*(s32 *)((u8 *)sp + 0x0)), sp4, func_0055AD6C__0055AE9C())));
    }
}

extern "C" s32 func_0055A720__0055AF08(s32, s32 *, s32 *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AF08(s32) __asm__("func_0055AA04");
extern "C" s32 func_0055AD6C__0055AF08() __asm__("func_0055AD6C");
extern "C" M2C_UNK func_0055C2AC__0055AF08(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AF08() __asm__("func_0055C2F4");
extern "C" s32 func_00578280__0055AF08(s32, s32, void *) __asm__("func_00578280");
extern "C" M2C_UNK func_0058BC8C__0055AF08(void *, M2C_UNK *) __asm__("func_0058BC8C");
extern "C" M2C_UNK func_0058C0A8__0055AF08(void *, s32) __asm__("func_0058C0A8");
extern "C" M2C_UNK D_00619488__0055AF08 __asm__("D_00619488");
extern "C" M2C_UNK D_0067C780__0055AF08 __asm__("D_0067C780");

extern "C" void func_0055AF08(void) {
    s64 sp[8];
    s32 sp40;
    s32 sp44;

    if (func_0055A720__0055AF08(func_0055C2F4__0055AF08(), &sp40, &sp44) != 0) {
        func_0058C0A8__0055AF08(sp, func_0055AD6C__0055AF08());
        func_0058BC8C__0055AF08(sp, &D_0067C780__0055AF08);
        func_0058BC8C__0055AF08(sp, &D_00619488__0055AF08);
        func_0055C2AC__0055AF08(func_0055AA04__0055AF08(func_00578280__0055AF08(sp40, sp44, sp)));
    }
}

extern "C" s32 func_0055A720__0055AF90(s32, void *, s32 *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AF90(s32) __asm__("func_0055AA04");
extern "C" M2C_UNK func_0055C2AC__0055AF90(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AF90() __asm__("func_0055C2F4");
extern "C" s32 func_005781B0__0055AF90(s32, s32) __asm__("func_005781B0");
extern "C" s32 D_0061950C__0055AF90 __asm__("D_0061950C");

extern "C" void func_0055AF90(void) {
    s32 sp[1];
    s32 sp4;

    if (func_0055A720__0055AF90(func_0055C2F4__0055AF90(), sp, &sp4) != 0) {
        D_0061950C__0055AF90 = 0;
        func_0055C2AC__0055AF90(func_0055AA04__0055AF90(func_005781B0__0055AF90((*(s32 *)((u8 *)sp + 0x0)), sp4)));
    }
}

extern "C" s32 func_0055A720__0055AFE4(s32, void *, M2C_UNK *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055AFE4(s32) __asm__("func_0055AA04");
extern "C" M2C_UNK func_0055C2AC__0055AFE4(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055AFE4() __asm__("func_0055C2F4");
extern "C" s32 func_0055C324__0055AFE4() __asm__("func_0055C324");
extern "C" s32 func_0055C330__0055AFE4() __asm__("func_0055C330");
extern "C" s32 func_00577B28__0055AFE4(s32, s32, s32) __asm__("func_00577B28");
extern "C" s32 D_00619468__0055AFE4 __asm__("D_00619468");

extern "C" void func_0055AFE4(void) {
    s32 sp[1];
    M2C_UNK sp4;
    s32 temp_16;

    if (func_0055A720__0055AFE4(func_0055C2F4__0055AFE4(), sp, &sp4) != 0) {
        if (D_00619468__0055AFE4 >= 0) {
            temp_16 = func_0055C324__0055AFE4();
            func_0055C2AC__0055AFE4(func_0055AA04__0055AFE4(func_00577B28__0055AFE4(D_00619468__0055AFE4, temp_16, func_0055C330__0055AFE4())));
        }
    }
}

extern "C" s32 func_0055A720__0055B064(s32, void *, M2C_UNK *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055B064(s32) __asm__("func_0055AA04");
extern "C" M2C_UNK func_0055C2AC__0055B064(s32) __asm__("func_0055C2AC");
extern "C" s32 func_0055C2F4__0055B064() __asm__("func_0055C2F4");
extern "C" s32 func_0055C324__0055B064() __asm__("func_0055C324");
extern "C" s32 func_0055C330__0055B064() __asm__("func_0055C330");
extern "C" s32 func_00577C40__0055B064(s32, s32, s32) __asm__("func_00577C40");
extern "C" s32 D_00619468__0055B064 __asm__("D_00619468");

extern "C" void func_0055B064(void) {
    s32 sp[1];
    M2C_UNK sp4;
    s32 temp_16;

    if (func_0055A720__0055B064(func_0055C2F4__0055B064(), sp, &sp4) != 0) {
        if (D_00619468__0055B064 >= 0) {
            temp_16 = func_0055C324__0055B064();
            func_0055C2AC__0055B064(func_0055AA04__0055B064(func_00577C40__0055B064(D_00619468__0055B064, temp_16, func_0055C330__0055B064())));
        }
    }
}

extern "C" int func_0055B0E4(void) {
    return 0;
}

extern "C" int func_0055B0EC(void) {
    return 7;
}

INCLUDE_ASM("asm/nonmatchings/cod/005546E8", func_0055B0F4);

INCLUDE_RODATA("asm/nonmatchings/cod/005546E8", D_0067C780);
