#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BCE8);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD40);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD94);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BDDC);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE30);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE7C);

extern "C" u8 func_0051C0EC__0051C0A4(void *) __asm__("func_0051C0EC");
extern "C" void func_0051C0A4(void *arg0)
{
  s64 sp[2];
  func_0051C0EC__0051C0A4(sp);
  *((f32 *) (((s8 *) arg0) + 0)) = *((f32 *) (((s8 *) sp) + 0x0));
  *((f32 *) (((s8 *) arg0) + 4)) = *((f32 *) (((u8 *) sp) + 0x4));
  *((f32 *) (((s8 *) arg0) + 8)) = *((f32 *) (0x8 + ((u8 *) sp)));
  *((f32 *) (((u8 *) arg0) + 0xC)) = *((f32 *) (((u8 *) sp) + 0xC));
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C0EC);

struct P_51C2AC { s32 a, b; };
struct G_51C2AC { char pad[0x1D0]; P_51C2AC p[3]; };
extern "C" G_51C2AC *D_00611FFC__0051C2AC __asm__("D_00611FFC");
extern "C" void func_0051C2AC(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
    case 0: D_00611FFC__0051C2AC->p[0].a = arg1; D_00611FFC__0051C2AC->p[0].b = arg2; return;
    case 1: D_00611FFC__0051C2AC->p[1].a = arg1; D_00611FFC__0051C2AC->p[1].b = arg2; return;
    case 2: D_00611FFC__0051C2AC->p[2].a = arg1; D_00611FFC__0051C2AC->p[2].b = arg2; return;
    }
}

extern "C" s32 D_0061202C;
extern "C" s32 D_00612030;

extern "C" void func_0051C314(s32 arg0, s32 arg1) {
    D_0061202C = arg0;
    D_00612030 = arg1;
}

extern "C" s32 D_00612034;
extern "C" s32 D_00612038;

extern "C" void func_0051C328(s32 arg0, s32 arg1) {
    D_00612034 = arg0;
    D_00612038 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C33C);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C42C);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C514);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C550);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C73C);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C7E0);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C894);

/* m2c --context */
extern "C" void func_0051C944(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg0;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *, void *), 0x14)(var_16 + M2C_FIELD(temp_2, s16 *, 0x10), sp);
            M2C_FIELD(var_17, void **, 0) = var_16;
            M2C_FIELD(var_17, s32 *, 4) = (*(s32 *)((u8 *)sp + 0x4));
            var_16 = M2C_FIELD(var_16, void **, 0);
            var_17 += 8;
        } while (var_16 != NULL);
    }
}

/* ghidra */
typedef void code(...);

extern "C" void func_0051C9A4(int param_1, u32 *param_2, int param_3)
{
  u32 uVar1;
  s32 *puVar2;
  __typeof__(-8) xtmp_2 = -8;
  __typeof__(8 * param_3) xtmp_0 = 8 * param_3;
  uVar1 = 0;
  puVar2 = (u32 *) (param_1 + (xtmp_0 + xtmp_2));
  for (; param_3 != 0; param_3 = param_3 + (-1))
  {
    *((u32 *) (*puVar2)) = uVar1;
    uVar1 = *puVar2;
    __typeof__(-2) xtmp_1 = -2;
    puVar2 = puVar2 + xtmp_1;
  }

  *param_2 = uVar1;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C9DC);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CBC4);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CD18);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CDB0);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CE10);

/* m2c --context */
extern "C" void func_0051CE10__0051CEF8(void *, s32, s32, s32, s32) __asm__("func_0051CE10");
extern "C" void func_0051CEF8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051CE10__0051CEF8(arg0, arg1, arg2, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CF18);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CFD4);

extern "C" void func_0051D0FC(void *arg0, void *arg1) {
    void *var_4;
    void *var_6;

    var_4 = arg0;
    var_6 = var_4 - 8;
    if ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4)) {
        do {
            M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_6, 0);
            var_4 = var_6;
            var_6 = var_4 - 8;
        } while ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4));
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(arg1, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D154);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D228);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D284);

/* m2c --context */
extern "C" void func_0051D284__0051D2FC(s32, s32, s32) __asm__("func_0051D284");
extern "C" M2C_UNK func_0051CFD4__0051D2FC(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051CFD4");

extern "C" void func_0051D2FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051CFD4__0051D2FC(arg0, arg1, 0, var_7 * 2, 0);
        func_0051D284__0051D2FC(arg0, arg1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D384);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D574);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D6FC);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D794);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D7F4);

/* m2c --context */
extern "C" void func_0051D7F4__0051D908(void *, s32, s32, s32, s32) __asm__("func_0051D7F4");
extern "C" void func_0051D908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051D7F4__0051D908(arg0, arg1, arg2, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D928);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D9F4);

struct E_0051DBF8 { u32 k; f32 f; };

static inline int lt_0051DBF8(const E_0051DBF8 &a, const E_0051DBF8 &b) {
    if (a.f > b.f) return 1;
    if (a.f < b.f) return 0;
    return a.k < b.k;
}

extern "C" void func_0051DBF8(E_0051DBF8 *last, E_0051DBF8 *val) {
    E_0051DBF8 *next = last - 1;
    while (lt_0051DBF8(*val, *next)) {
        *last = *next;
        last = next;
        next--;
    }
    *last = *val;
}

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DC68);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DD68);

INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DDC4);

/* m2c --context */
extern "C" void func_0051DDC4__0051DE3C(s32, s32, s32) __asm__("func_0051DDC4");
extern "C" M2C_UNK func_0051D9F4__0051DE3C(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051D9F4");

extern "C" void func_0051DE3C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051D9F4__0051DE3C(arg0, arg1, 0, var_7 * 2, 0);
        func_0051DDC4__0051DE3C(arg0, arg1, 0);
    }
}
