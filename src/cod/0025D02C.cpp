#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D02C);

extern "C" s32 func_0025D384(s32, void *arg1) {
    if ((arg1 == NULL) || (M2C_FIELD(arg1, s8 *, 0x60) == 0)) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D3A8);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025E848);

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_0064113C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F398);

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
/* ghidra */
struct code_0025F83C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0013E0E4__0025F83C(void *) __asm__("func_0013E0E4");
extern "C" f32 func_0025F398__0025F83C(s32, s32, s32) __asm__("func_0025F398");
extern "C" void func_0030AD58__0025F83C(void *) __asm__("func_0030AD58");

extern "C" void func_0025F83C(void *param_1) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  lVar2 = func_0013E0E4__0025F83C(param_1);
  pvVar3 = (void *)lVar2;
  if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
    iVar1 = *(int *)((int)pvVar3 + 0x30);
  }
  else {
    func_0030AD58__0025F83C(pvVar3);
    iVar1 = *(int *)((int)pvVar3 + 0x30);
  }
  uStack_40 = *(u32 *)(iVar1 + 0x10);
  uStack_3c = *(u32 *)(iVar1 + 0x14);
  uStack_38 = *(u32 *)(iVar1 + 0x18);
  uStack_30 = *(u32 *)(iVar1 + 0x20);
  uStack_2c = *(u32 *)(iVar1 + 0x24);
  uStack_28 = *(u32 *)(iVar1 + 0x28);
  fVar4 = func_0025F398__0025F83C((s32)(int)param_1,(s32)(int)&uStack_40,(s32)(int)&uStack_30);
  *(u32 *)((int)param_1 + 0x18b8) = *(u32 *)((int)param_1 + 0x18bc);
  *(float *)((int)param_1 + 0x18bc) = fVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F83C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F8FC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" f32 func_0025F8FC__0025FA18(void *) __asm__("func_0025F8FC");
extern "C" s32 func_0025FA18(char *p, s32 arg1, f32 tol) {
    const f32 hpi = 1.5707964f;
    s32 r;
    if (tol > hpi) tol = hpi;
    r = 0;
    if (fabsf(*(f32 *)(p + 0x188C)) > 0.0f || fabsf(*(f32 *)(p + 0x1894)) > 0.0f) {
        f32 a = func_0025F8FC__0025FA18(p);
        f32 b = fabsf(a);
        if (b <= tol) r = 3;
        else if (fabsf(b - 3.1415927f) <= tol) r = 4;
        else if (fabsf(a - hpi) <= tol) r = 1;
        else if (fabsf(a + hpi) <= tol) r = 2;
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FA18);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FB1C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00108BBC__0025FD94(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_002C8C1C__0025FD94(s32, s32) __asm__("func_002C8C1C");
extern "C" void func_003B239C__0025FD94(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0025FD94(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00641198__0025FD94 __asm__("D_00641198");

extern "C" void func_0025FD94(void *arg0) {
    s64 sp[4];
    u16 var_2;
    u16 var_2_2;
    u16 var_2_3;
    u16 var_2_4;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_6;
    void *temp_6_2;

    if (M2C_FIELD(arg0, s32 *, 0x18C4) == -1) {
        M2C_FIELD((arg0 + 0x18C0), s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1CDC) == 0) {
        temp_17 = M2C_FIELD(arg0, void **, 0x20);
        func_003B239C__0025FD94(sp);
        func_003B2608__0025FD94(sp, (s32) &D_00641198__0025FD94, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x1CDC) = func_00108BBC__0025FD94(temp_17, sp);
    }
    temp_3 = arg0 + 0x159C;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 3) ^ 1) != 0) {
        var_2 = M2C_FIELD(temp_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2 = M2C_FIELD(temp_3, u16 *, 0x2A) & 0xFFEF;
    }
    M2C_FIELD(temp_3, u16 *, 0x2A) = var_2;
    temp_4 = arg0 + 0x15C8;
    temp_6 = arg0 + 0x16A4;
    M2C_FIELD(temp_4, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_4, u16 *, 0x2A) & ~0x10);
    M2C_FIELD(temp_6, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_6, u16 *, 0x2A) & ~0x10);
    temp_3_2 = arg0 + 0x1620;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_2 = M2C_FIELD(temp_3_2, u16 *, 0x2A) | 0x10;
    } else {
        var_2_2 = M2C_FIELD(temp_3_2, u16 *, 0x2A) & ~0x10;
    }
    M2C_FIELD(temp_3_2, u16 *, 0x2A) = var_2_2;
    temp_3_3 = arg0 + 0x16D0;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_3 = M2C_FIELD(temp_3_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2_3 = M2C_FIELD(temp_3_3, u16 *, 0x2A) & 0xFFEF;
    }
    M2C_FIELD(temp_3_3, u16 *, 0x2A) = var_2_3;
    temp_4_2 = arg0 + 0x15F4;
    temp_6_2 = arg0 + 0x164C;
    M2C_FIELD(temp_4_2, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_4_2, u16 *, 0x2A) & ~0x10);
    M2C_FIELD(temp_6_2, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_6_2, u16 *, 0x2A) & ~0x10);
    temp_4_3 = arg0 + 0x1678;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_4 = M2C_FIELD(temp_4_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2_4 = M2C_FIELD(temp_4_3, u16 *, 0x2A) & ~0x10;
    }
    M2C_FIELD(temp_4_3, u16 *, 0x2A) = var_2_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FD94);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FF20);

extern "C" void **func_0013E0E4__0026033C(s32) __asm__("func_0013E0E4");

extern "C" void func_0026033C(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;

    temp_2 = func_0013E0E4__0026033C(arg0);
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x470), arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_00641198);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260378);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef s32 code__00260638(...);
extern "C" u32 D_00643750__00260638 __asm__("D_00643750");
extern "C" void func_003B23C4__00260638(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_00419D04__00260638(u32 *) __asm__("func_00419D04");

extern "C" u32 func_00260638(int *param_1,void *param_2,s32 param_3) {
  s32 lVar1;
  void *pvVar2;
  u32 *puVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  puVar3 = &D_00643750__00260638;
  iVar4 = 0;
  while( true ) {
    auStack_40[0] =
         (**(code__00260638 **)(*param_1 + 0x48c))((int)param_1 + (int)*(short *)(*param_1 + 0x488),*puVar3);
    lVar1 = func_00419D04__00260638(auStack_40);
    if (lVar1 != 0) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    if (6 < iVar4) {
      return 0;
    }
  }
  pvVar2 = (void *)((int)lVar1 + 0x40);
  if ((param_2 != (void *)0x0) && (pvVar2 != param_2)) {
    func_003B23C4__00260638(param_2,pvVar2);
  }
  if (param_3 == 0) {
    return 1;
  }
  *(u32 *)param_3 = *puVar3;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260638);
#endif

struct E002606F8 { char pad[0x14]; s32 x14; s32 x18; };
extern "C" s32 func_00260638__002606F8(void *, void *, s32 *) __asm__("func_00260638");
extern "C" s32 func_00304E0C__002606F8(s32, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B239C__002606F8(void *) __asm__("func_003B239C");
extern "C" E002606F8 *func_00419D04__002606F8(s32 *) __asm__("func_00419D04");
static inline s32 fb_002606F8(char *o, void *sp) {
    char *vt = *(char **)o;
    return func_00304E0C__002606F8((**(s32 (**)(char *))(vt + 0x254))(o + *(s16 *)(vt + 0x250)), sp, -1, 0, 0);
}
extern "C" s32 func_002606F8(char *o, s32 *out) {
    s64 sp[4];
    s32 id;
    func_003B239C__002606F8(sp);
    if (func_00260638__002606F8(o, sp, &id) == 0) return 0;
    if (out != 0) *out = id;
    char *vt = *(char **)o;
    s32 h = (**(s32 (**)(char *, s32))(vt + 0x48C))(o + *(s16 *)(vt + 0x488), id);
    E002606F8 *e = func_00419D04__002606F8(&h);
    if (e != 0) { if (e->x14 != 0) return e->x14; if (e->x18 != 0) return e->x18; } return fb_002606F8(o, sp);
    
}

/* m2c --context */
extern "C" s32 func_0013E0E4__002607C4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002606F8__002607C4(void *, void *) __asm__("func_002606F8");
extern "C" s32 func_002607C4(void *arg0) {
    s32 temp_2;
    s32 var_3;

    temp_2 = func_002606F8__002607C4(func_0013E0E4__002607C4(arg0), NULL);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = (M2C_FIELD(temp_2, u8 *, 0x36) & 3) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_0013E0E4__00260804(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00256BE4__00260804(void *) __asm__("func_00256BE4");
extern "C" void *func_002606F8__00260804(s32, M2C_UNK) __asm__("func_002606F8");
extern "C" f32 func_00304514__00260804(void *) __asm__("func_00304514");

extern "C" f32 func_00260804(void *arg0, s32 *arg1, f32 fparg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f20;
    u8 temp_3_2;
    void *temp_2;
    void *temp_3;

    var_f20 = fparg0;
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x74C);
        goto block_6;
    }
    if (func_00256BE4__00260804(arg0) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x6E4);
block_6:
        var_f20 *= var_f0_2;
    }
    temp_2 = func_002606F8__00260804(func_0013E0E4__00260804(arg0), 0);
    var_f0 = var_f20;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, u8 *, 0x36);
        if (temp_3_2 & 3) {
            var_f20 = 0.017453292f * M2C_FIELD(arg0, f32 *, 0x1C74);
            if (temp_3_2 & 8) {
                var_f20 = func_00304514__00260804(temp_2);
            }
            if ((arg1 != NULL) && (var_f20 < 2.3561945f)) {
                *arg1 = 1;
            }
            var_f0 = var_f20;
        }
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260804);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_002608FC);

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00260DC8(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__00260DC8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00260DC8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__00260DC8(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_00683080__00260DC8 __asm__("D_00683080");

extern "C" s32 func_00260DC8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    M2C_UNK *var_2;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_2_3;
    s32 var_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;

    if ((M2C_FIELD(arg1, s32 *, 0x18C4) ^ 3) != 0) {
        temp_2 = func_0013E0E4__00260DC8(arg1);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00260DC8(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x10);
        var_2 = temp_2_2 + 0x10;
        goto block_8;
    }
    var_3 = 0;
    if (M2C_FIELD(arg1, s8 *, 0x61C) != 0) {
        var_3 = M2C_FIELD(arg1, s8 *, 0x674) != 0;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683080__00260DC8, f32 *, 0);
        var_2 = &D_00683080__00260DC8;
block_8:
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(var_2, f32 *, 8);
    } else {
        temp_16 = (M2C_FIELD(arg1, s32 *, 0x1CEC) * 0x58) + arg1 + 0x5EC;
        temp_2_3 = func_0040FCB8__00260DC8(temp_16);
        if (temp_2_3 != 0) {
            if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                func_0030AD58__00260DC8((void *) temp_2_3);
            }
            func_00449180__00260DC8(&spv20.x, M2C_FIELD(temp_2_3, void **, 0x30), temp_16 + 4);
            temp_2_4 = temp_16 + 0x10;
            M2C_FIELD(temp_16, f32 *, 0x10) = spv20.x;
            M2C_FIELD(temp_2_4, f32 *, 4) = spv20.y;
            M2C_FIELD(temp_2_4, f32 *, 8) = spv20.z;
        }
        temp_2_5 = temp_16 + 0x10;
        spv10.x = M2C_FIELD(temp_16, f32 *, 0x10);
        spv10.y = M2C_FIELD(temp_2_5, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_5, f32 *, 8);
        temp_2_6 = func_0013E0E4__00260DC8(arg1);
        if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
            func_0030AD58__00260DC8(temp_2_6);
        }
        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
        temp_f6 = spv10.x - M2C_FIELD(temp_2_7, f32 *, 0x30);
        temp_2_8 = temp_2_7 + 0x30;
        temp_f5 = spv10.y - M2C_FIELD(temp_2_8, f32 *, 4);
        temp_f1 = spv10.z - M2C_FIELD(temp_2_8, f32 *, 8);
        spv0.x = temp_f6;
        temp_f2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1 * temp_f1);
        spv0.y = temp_f5;
        spv0.z = temp_f1;
        if (temp_f2 < 0.01f) {
            spv0.x = M2C_FIELD(&D_00683080__00260DC8, f32 *, 0);
            spv0.y = M2C_FIELD(&D_00683080__00260DC8, f32 *, 4);
            spv0.z = M2C_FIELD(&D_00683080__00260DC8, f32 *, 8);
        } else if (temp_f2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2);
            spv0.x = temp_f6 * temp_f0;
            spv0.y = temp_f5 * temp_f0;
            spv0.z = temp_f1 * temp_f0;
        }
        M2C_FIELD(arg0, f32 *, 0) = spv0.x;
        M2C_FIELD(arg0, f32 *, 4) = spv0.y;
        M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    }
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260DC8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026101C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261458);

extern "C" M2C_UNK func_00140DE4();

extern "C" void func_00261680(void) {
    func_00140DE4();
}

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_003ED63C__0026169C(void *, void *, void *) __asm__("func_003ED63C");
extern "C" s64 func_0059F300__0026169C(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__0026169C(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__0026169C(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__0026169C(f32) __asm__("func_0059FDF0");
extern "C" M2C_UNK D_006830A0__0026169C __asm__("D_006830A0");

extern "C" s32 *func_0026169C(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f10;
    f32 var_f13;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f2;
    f32 var_f3;
    s64 var_16;
    s64 var_16_2;
    s64 var_16_3;

    var_f21 = fparg0;
    var_f22 = sqrtf((var_f21 * var_f21) + (fparg1 * fparg1));
    var_f20 = -fparg1;
    if (!(var_f22 > 1.0f)) {
        if (var_f22 <= 0.0001f) {
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 8);
        } else {
            goto block_4;
        }
    } else {
        var_f20 /= var_f22;
        var_f21 /= var_f22;
        var_f22 = 1.0f;
block_4:
        func_003ED63C__0026169C((void *) arg1, &spv10.x, sp);
        temp_f3 = ((*(f32 *)((u8 *)sp + 0x4)) * spv10.z) - ((*(f32 *)((u8 *)sp + 0x8)) * spv10.y);
        temp_f2 = ((*(f32 *)((u8 *)sp + 0x8)) * spv10.x) - ((*(f32 *)((u8 *)sp + 0x0)) * spv10.z);
        temp_f0 = ((*(f32 *)((u8 *)sp + 0x0)) * spv10.y) - ((*(f32 *)((u8 *)sp + 0x4)) * spv10.x);
        temp_f12 = ((*(f32 *)((u8 *)sp + 0x0)) * M2C_FIELD(arg2, f32 *, 0)) + ((*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(arg2, f32 *, 4)) + ((*(f32 *)((u8 *)sp + 0x8)) * M2C_FIELD(arg2, f32 *, 8));
        temp_f1 = var_f21 * temp_f2;
        temp_f4 = var_f21 * temp_f0;
        var_f13 = -1.0f;
        temp_f5 = var_f21 * temp_f3;
        spv50.x = temp_f3;
        spv40.x = temp_f3;
        spv50.y = temp_f2;
        spv40.y = temp_f2;
        spv50.z = temp_f0;
        spv40.z = temp_f0;
        spv20.x = temp_f3;
        spv20.y = temp_f2;
        spv20.z = temp_f0;
        spv80.x = temp_f5;
        spv80.y = temp_f1;
        spv80.z = temp_f4;
        if (temp_f12 >= 0.0f) {
            var_f13 = 1.0f;
        }
        temp_f2_2 = var_f13 * temp_f4;
        temp_f0_2 = var_f13 * temp_f5;
        temp_f1_2 = var_f13 * temp_f1;
        temp_f3_2 = var_f20 * spv10.x;
        temp_f4_2 = var_f20 * spv10.y;
        temp_f5_2 = var_f20 * spv10.z;
        spv70.x = temp_f0_2;
        spv70.y = temp_f1_2;
        spv70.z = temp_f2_2;
        spv90.x = temp_f3_2;
        spv90.y = temp_f4_2;
        spv90.z = temp_f5_2;
        spv60.x = temp_f0_2 + temp_f3_2;
        spv60.y = temp_f1_2 + temp_f4_2;
        spv60.z = temp_f2_2 + temp_f5_2;
        var_16 = func_0059FDF0__0026169C(temp_f12);
        if (func_0059F890__0026169C(var_16, 0) < 0) {
            var_16 = func_0059F300__0026169C(0, var_16);
        }
        temp_f0_3 = func_0059FB00__0026169C(var_16);
        temp_f12_2 = (spv10.x * M2C_FIELD(arg2, f32 *, 0)) + (spv10.y * M2C_FIELD(arg2, f32 *, 4)) + (spv10.z * M2C_FIELD(arg2, f32 *, 8));
        temp_f3_3 = temp_f0_3 * spv60.x;
        temp_f2_3 = temp_f0_3 * spv60.y;
        temp_f7 = var_f21 * spv20.y;
        temp_f0_4 = temp_f0_3 * spv60.z;
        temp_f6 = var_f21 * spv20.x;
        temp_f1_3 = var_f21 * spv20.z;
        spv30.x = temp_f3_3;
        spv40.x = temp_f3_3;
        spv30.y = temp_f2_3;
        spv30.z = temp_f0_4;
        spv40.y = temp_f2_3;
        spv40.z = temp_f0_4;
        spvA0.x = temp_f6;
        spvA0.y = temp_f7;
        spvA0.z = temp_f1_3;
        var_f3 = -1.0f;
        if (temp_f12_2 >= 0.0f) {
            var_f3 = 1.0f;
        }
        temp_f4_3 = var_f3 * temp_f6;
        temp_f5_3 = var_f3 * temp_f1_3;
        temp_f10 = var_f20 * (*(f32 *)((u8 *)sp + 0x0));
        temp_f3_4 = var_f3 * temp_f7;
        temp_f0_5 = var_f20 * (*(f32 *)((u8 *)sp + 0x8));
        temp_f7_2 = -temp_f4_3;
        spv70.x = temp_f4_3;
        temp_f8 = var_f20 * (*(f32 *)((u8 *)sp + 0x4));
        temp_f9 = -temp_f3_4;
        temp_f4_4 = -temp_f5_3;
        var_f2 = -1.0f;
        spv70.y = temp_f3_4;
        spv70.z = temp_f5_3;
        spvC0.x = temp_f10;
        spvC0.y = temp_f8;
        spvC0.z = temp_f0_5;
        spv60.x = temp_f7_2;
        spv60.y = temp_f9;
        spv60.z = temp_f4_4;
        if (-temp_f12_2 >= 0.0f) {
            var_f2 = 1.0f;
        }
        temp_f0_6 = var_f2 * temp_f0_5;
        temp_f1_4 = var_f2 * temp_f10;
        temp_f2_4 = var_f2 * temp_f8;
        spvB0.x = temp_f1_4;
        spvB0.y = temp_f2_4;
        spvB0.z = temp_f0_6;
        spv50.x = temp_f7_2 + temp_f1_4;
        spv50.y = temp_f9 + temp_f2_4;
        spv50.z = temp_f4_4 + temp_f0_6;
        var_16_2 = func_0059FDF0__0026169C(temp_f12_2);
        if (func_0059F890__0026169C(var_16_2, 0) < 0) {
            var_16_2 = func_0059F300__0026169C(0, var_16_2);
        }
        temp_f0_7 = func_0059FB00__0026169C(var_16_2);
        temp_f8_2 = temp_f0_7 * spv50.x;
        temp_f7_3 = temp_f0_7 * spv50.z;
        temp_f0_8 = temp_f0_7 * spv50.y;
        temp_f12_3 = (spv20.x * M2C_FIELD(arg2, f32 *, 0)) + (spv20.y * M2C_FIELD(arg2, f32 *, 4)) + (spv20.z * M2C_FIELD(arg2, f32 *, 8));
        spv30.x += temp_f8_2;
        temp_f6_2 = var_f21 * (*(f32 *)((u8 *)sp + 0x0));
        temp_f9_2 = var_f21 * (*(f32 *)((u8 *)sp + 0x4));
        temp_f2_5 = var_f21 * (*(f32 *)((u8 *)sp + 0x8));
        var_f10 = -1.0f;
        spv30.y += temp_f0_8;
        spv30.z += temp_f7_3;
        spv40.x = temp_f8_2;
        spv40.y = temp_f0_8;
        spv40.z = temp_f7_3;
        spv80.x = temp_f6_2;
        spv80.y = temp_f9_2;
        spv80.z = temp_f2_5;
        if (temp_f12_3 >= 0.0f) {
            var_f10 = 1.0f;
        }
        temp_f5_4 = var_f10 * temp_f2_5;
        temp_f0_9 = var_f10 * temp_f6_2;
        temp_f1_5 = var_f10 * temp_f9_2;
        temp_f4_5 = var_f20 * spv10.x;
        temp_f2_6 = var_f20 * spv10.z;
        temp_f3_5 = var_f20 * spv10.y;
        spv70.x = temp_f0_9;
        spv70.y = temp_f1_5;
        spv70.z = temp_f5_4;
        temp_f0_10 = -temp_f0_9;
        temp_f1_6 = -temp_f1_5;
        temp_f5_5 = -temp_f5_4;
        spv90.x = temp_f4_5;
        spv90.y = temp_f3_5;
        spv90.z = temp_f2_6;
        spv60.x = temp_f0_10;
        spv60.y = temp_f1_6;
        spv60.z = temp_f5_5;
        spv50.x = temp_f0_10 + temp_f4_5;
        spv50.y = temp_f1_6 + temp_f3_5;
        spv50.z = temp_f5_5 + temp_f2_6;
        var_16_3 = func_0059FDF0__0026169C(temp_f12_3);
        if (func_0059F890__0026169C(var_16_3, 0) < 0) {
            var_16_3 = func_0059F300__0026169C(0, var_16_3);
        }
        temp_f0_11 = func_0059FB00__0026169C(var_16_3);
        temp_f2_7 = spv30.x + (temp_f0_11 * spv50.x);
        temp_f1_7 = spv30.z + (temp_f0_11 * spv50.z);
        temp_f3_6 = spv30.y + (temp_f0_11 * spv50.y);
        temp_f5_6 = M2C_FIELD(arg2, f32 *, 8);
        temp_f6_3 = M2C_FIELD(arg2, f32 *, 0);
        temp_f8_3 = M2C_FIELD(arg2, f32 *, 4);
        temp_f0_12 = (temp_f6_3 * temp_f2_7) + (temp_f8_3 * temp_f3_6) + (temp_f5_6 * temp_f1_7);
        temp_f5_7 = temp_f0_12 * temp_f5_6;
        temp_f6_4 = temp_f0_12 * temp_f6_3;
        temp_f1_8 = temp_f1_7 - temp_f5_7;
        temp_f0_13 = temp_f0_12 * temp_f8_3;
        temp_f2_8 = temp_f2_7 - temp_f6_4;
        spv50.z = temp_f5_7;
        spv30.z = temp_f1_8;
        temp_f3_7 = temp_f3_6 - temp_f0_13;
        spv50.y = temp_f0_13;
        spv30.x = temp_f2_8;
        spv30.y = temp_f3_7;
        spv50.x = temp_f6_4;
        temp_f4_6 = 1.0f / sqrtf((temp_f2_8 * temp_f2_8) + (temp_f3_7 * temp_f3_7) + (temp_f1_8 * temp_f1_8));
        temp_f1_9 = temp_f1_8 * temp_f4_6;
        temp_f3_8 = temp_f3_7 * temp_f4_6;
        temp_f2_9 = temp_f2_8 * temp_f4_6;
        spv40.x = temp_f2_9;
        spv40.y = temp_f3_8;
        spv40.z = temp_f1_9;
        M2C_FIELD(arg0, f32 *, 8) = (f32) (var_f22 * temp_f1_9);
        M2C_FIELD(arg0, f32 *, 0) = (f32) (var_f22 * temp_f2_9);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (var_f22 * temp_f3_8);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026169C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261C4C);
