#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034506C(...);
extern "C" u8 D_0064A1D0__0034506C __asm__("D_0064A1D0");
extern "C" s32 func_004D34D4__0034506C(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__0034506C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0034506C(int param_1,int *param_2) {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u32 *puVar7;
  
  lVar1 = func_004D34D4__0034506C(0x10,4,0);
  puVar7 = (u32 *)lVar1;
  puVar7[2] = *(u32 *)(param_1 + 8);
  uVar2 = func_004D34D4__0034506C(*(int *)(param_1 + 8) << 4,4,0);
  puVar7[3] = (int)uVar2;
  func_0058BA2C__0034506C(uVar2,*(u32 *)(param_1 + 0xc),*(int *)(param_1 + 8) << 4);
  if (lVar1 != 0) {
    *puVar7 = &D_0064A1D0__0034506C;
  }
  uVar5 = 0;
  iVar6 = *param_2 - **(int **)(param_1 + 4);
  if (puVar7[2] != 0) {
    iVar3 = puVar7[3];
    while( true ) {
      iVar4 = uVar5 * 0x10;
      uVar5 = uVar5 + 1;
      *(int *)(iVar4 + iVar3 + 4) = *(int *)(iVar4 + iVar3 + 4) + iVar6;
      *(int *)(iVar4 + puVar7[3] + 8) = *(int *)(iVar4 + puVar7[3] + 8) + iVar6;
      *(int *)(iVar4 + puVar7[3] + 0xc) = *(int *)(iVar4 + puVar7[3] + 0xc) + iVar6;
      if ((u32)puVar7[2] <= uVar5) break;
      iVar3 = puVar7[3];
    }
  }
  puVar7[1] = param_2;
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_0034506C);
#endif

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_00345170(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

extern "C" s32 func_004D34D4__003451A0(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK func_0058BA2C__003451A0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_003451A0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;
    u32 var_6;
    void *temp_3;
    void *temp_4;
    void *temp_5_2;

    temp_2 = func_004D34D4__003451A0(M2C_FIELD(arg0, u32 *, 8) * 0x10, 4, 0);
    func_0058BA2C__003451A0(temp_2, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u32 *, 8) * 0x10);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        do {
            temp_5 = var_6 * 0x10;
            var_6 += 1;
            temp_3 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
            temp_4 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
            temp_5_2 = temp_5 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_5_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0xC) + arg1);
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}

extern "C" void func_00345264(void) {
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_00419D04__0034526C(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__0034526C(s32) __asm__("func_00419D28");

extern "C" void func_0034526C(s32 param_1,u32 param_2) {
  s32 lVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = param_2;
  lVar1 = func_00419D28__0034526C(auStack_20);
  if (lVar1 != 0) {
    iVar2 = func_00419D04__0034526C(auStack_20);
    (**(code **)(*(int *)(iVar2 + 0x70) + 0xbc))(iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0xb8));
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
typedef void code_003452B0(void *, u32);
struct VT_003452B0 { char pad[0x28]; s16 off; s16 pad2; code_003452B0 *fn; };
struct O_003452B0 { char pad[8]; VT_003452B0 *vt; char p2[0xec - 0xc]; u32 arr[1]; };
extern "C" s32 func_00419D28__003452B0(u32 *) __asm__("func_00419D28");
extern "C" void func_003452B0(O_003452B0 *o, int i) {
  u32 *a = o->arr; u32 *p = a + i;
  if (func_00419D28__003452B0(p) != 0) {
    o->vt->fn((char *)o + o->vt->off, *p);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_003452B0);
#endif

extern "C" void func_0033F834__0034530C(void *) __asm__("func_0033F834");
extern "C" void func_00419F04__0034530C(void *, s32) __asm__("func_00419F04");
extern "C" void func_004F98AC__0034530C(void *, M2C_UNK) __asm__("func_004F98AC");
extern "C" M2C_UNK D_0064B370__0034530C __asm__("D_0064B370");
extern "C" M2C_UNK D_00651738__0034530C __asm__("D_00651738");

extern "C" void func_0034530C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0064B370__0034530C;
    func_0033F834__0034530C(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x18C) = &D_00651738__0034530C;
    func_004F98AC__0034530C(arg0 + 0x180, 2);
    func_004F98AC__0034530C(arg0 + 0x174, 2);
    func_00419F04__0034530C(arg0, arg1);
}

extern "C" s32 func_00345378(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x19C) = 1;
    return arg0 + 0x18C;
}

struct Unk00345388_0;
struct Unk00345388_0 {
    char pad0[0x19C];
    int f19C;
};

extern "C" void func_00345388(Unk00345388_0* a4) {
    a4->f19C = 0;
}

struct Unk00345390_0;
struct Unk00345390_0 {
    char pad0[0x19C];
    int f19C;
};

extern "C" int func_00345390(Unk00345390_0* a4) {
    return a4->f19C;
}

/* m2c --context */
extern "C" s32 func_00345398(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0xEC);
}

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00651948\n"
        "    .float 1\n"
        "enddlabel D_00651948\n"
        ".section .text");
#endif
/* ghidra */
typedef void code(...);
extern "C" f32 D_00651948;
extern "C" s32 * func_00341C3C__003453A8(void *, void *) __asm__("func_00341C3C");

extern "C" f32 func_003453A8(int param_1) {
  f32 *puVar1;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    puVar1 = &D_00651948;
  }
  else {
    puVar1 = (f32 *)func_00341C3C__003453A8(param_1 + 0x174,param_1 + 0xac);
  }
  return *puVar1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 *func_00341C3C__003453E0(void *, s32) __asm__("func_00341C3C");

extern "C" void func_003453E0(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        *func_00341C3C__003453E0(arg0 + 0x174, arg0 + 0xAC) = fparg0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_003453E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 *func_00341BF0__00345418(void *, void *) __asm__("func_00341BF0");
extern "C" f32 D_0065194C__00345418 __asm__("D_0065194C");

extern "C" void func_00345418(u8 *arg0, f32 *arg1, u8 *arg2) {
    f32 q[4];
    if (*(s32 *)(arg0 + 0xCC) != 0) {
        f32 *t = func_00341BF0__00345418(arg0 + 0x174, arg0 + 0xCC);
        arg1[0] = t[4];
        arg1[1] = t[5];
        arg1[2] = t[6];
        q[0] = t[3];
        q[1] = t[0];
        q[2] = t[1];
        q[3] = t[2];
    } else {
        arg1[0] = arg1[1] = arg1[2] = 0.0f;
        q[0] = D_0065194C__00345418;
        q[1] = q[2] = q[3] = 0.0f;
    }
    __builtin_memcpy(arg2, q, 16);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_00345418);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* if +0xCC is set: the block func_00341BF0 returns gets q as (x, y, z, w) from (w, x, y, z) and position p */
struct V4_00345508 { f32 x, y, z, w; };
extern "C" u8 *func_00341BF0__00345508(void *, void *) __asm__("func_00341BF0");

extern "C" void func_00345508(u8 *o, f32 *p, s32 *q) {
    if (*(void **)(o + 0xCC) == 0)
        return;
    u8 *t = func_00341BF0__00345508(o + 0x174, o + 0xCC);
    s32 r[4] __attribute__((aligned(16)));
    V4_00345508 v __attribute__((aligned(16)));
    r[0] = q[1];
    r[1] = q[2];
    r[2] = q[3];
    r[3] = q[0];
    v.x = p[0];
    v.y = p[1];
    v.z = p[2];             /* (w: whatever the stack held, as in the game) */
    *(s128 *)t = *(s128 *)r;
    *(s128 *)(t + 0x10) = *(s128 *)&v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_00345508);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: quaternion copied to an unaligned destination (ldl/sdl), vec3 to arg1 */
extern "C" f32 D_00651950__00345594 __asm__("D_00651950");
extern "C" f32 *func_00341BF0__00345594(void *, void *) __asm__("func_00341BF0");
struct q_00345594 { f32 v[4]; } __attribute__((packed));

extern "C" void func_00345594(u8 *p, f32 *out, q_00345594 *q) {
    f32 t[4];
    if (*(s32 *)(p + 0xcc) != 0) {
        f32 *r = func_00341BF0__00345594(p + 0x180, p + 0xcc);
        out[0] = r[4];
        out[1] = r[5];
        out[2] = r[6];
        t[0] = r[3]; t[1] = r[0]; t[2] = r[1]; t[3] = r[2];
    } else {
        t[0] = D_00651950__00345594;
        out[0] = out[1] = out[2] = 0.0f;
        t[1] = t[2] = t[3] = 0.0f;
    }
    q->v[0] = t[0]; q->v[1] = t[1]; q->v[2] = t[2]; q->v[3] = t[3];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_00345594);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* if +0xCC is set: the block func_00341BF0 returns gets q as (x, y, z, w) from (w, x, y, z) and position p */
struct V4_00345684 { f32 x, y, z, w; };
extern "C" u8 *func_00341BF0__00345684(void *, void *) __asm__("func_00341BF0");

extern "C" void func_00345684(u8 *o, f32 *p, s32 *q) {
    if (*(void **)(o + 0xCC) == 0)
        return;
    u8 *t = func_00341BF0__00345684(o + 0x180, o + 0xCC);
    s32 r[4] __attribute__((aligned(16)));
    V4_00345684 v __attribute__((aligned(16)));
    r[0] = q[1];
    r[1] = q[2];
    r[2] = q[3];
    r[3] = q[0];
    v.x = p[0];
    v.y = p[1];
    v.z = p[2];             /* (w: whatever the stack held, as in the game) */
    *(s128 *)t = *(s128 *)r;
    *(s128 *)(t + 0x10) = *(s128 *)&v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_00345684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AA60__00345710(void *) __asm__("func_0030AA60");
extern "C" void func_0030AFF4__00345710(void *) __asm__("func_0030AFF4");
extern "C" void func_004F99C4__00345710(void *, void *) __asm__("func_004F99C4");
extern "C" M2C_UNK func_004FCA4C__00345710(s32, void *, s32, void *, s32) __asm__("func_004FCA4C");

extern "C" void func_00345710(void *arg0) {
    s64 sp[800];
    s32 var_2;
    void *temp_17;
    void *temp_18;

    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_17, s32 *, 4) & 4) {
        temp_18 = arg0 + 0x174;
        func_0030AA60__00345710(temp_17);
        func_0030AFF4__00345710(temp_17);
        var_2 = 0x62;
        do {
            var_2 -= 1;
        } while (var_2 != -1);
        func_004FCA4C__00345710(M2C_FIELD(arg0, s32 *, 0x174), temp_18, M2C_FIELD(temp_17, s32 *, 0xF0), sp, M2C_FIELD(arg0, s32 *, 4) + 0xCC);
        func_004F99C4__00345710(arg0 + 0x180, temp_18);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034506C", func_00345710);
#endif

struct func_003457C0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(s32); };
extern "C" void func_003457C0(void *arg0, void **arg1) {
    void *temp_3;

    temp_3 = *arg1;
    ((func_003457C0_V1 *)arg1)->f(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4));
}

/* m2c --context */
extern "C" M2C_UNK func_003406FC__003457F4(void **, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_003406FC");

extern "C" void func_003457F4(void *arg0) {
    void **temp_4;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, void ***, 4);
    func_003406FC__003457F4(temp_4, temp_4 + 93, 1, 0, -1.0f);
    temp_3 = *M2C_FIELD(arg0, void ***, 4);
    if (M2C_FIELD(temp_3, s32 *, 4) & 4) {
        M2C_FIELD(temp_3, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x11C) | 1);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651958);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651978);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651998);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_006519B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_006519D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_006519F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A10);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A30);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A50);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A70);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A90);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651A94);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B00);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B10);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B20);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B30);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B40);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B50);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B60);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B70);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B80);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651B90);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651BA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0034506C", D_00651BB0);
