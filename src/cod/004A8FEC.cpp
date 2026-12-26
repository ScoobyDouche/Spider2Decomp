#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 322/322 seeds, cover 1.00; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" void func_004A8AD0__004A8FEC(s32, s32) __asm__("func_004A8AD0");
extern "C" void func_0051A0E8__004A8FEC(void *, void *, void *) __asm__("func_0051A0E8");
extern "C" void func_0051F2A4__004A8FEC(void *, f32) __asm__("func_0051F2A4");
extern "C" s32 func_0051F308__004A8FEC(void *, s32, f32) __asm__("func_0051F308");
extern "C" void func_00579568__004A8FEC(void *, void *, void *) __asm__("func_00579568");
extern "C" void func_0058BA2C__004A8FEC(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" u32 D_0060AAD0__004A8FEC __asm__("D_0060AAD0");
extern "C" u32 D_00612008__004A8FEC __asm__("D_00612008");
extern "C" u8 *D_00611FFC__004A8FEC __asm__("D_00611FFC");
extern "C" f32 D_006729F0__004A8FEC[] __asm__("D_006729F0");

struct Frame_004A8FEC {
    s32 type;
    union {
        s32 i;
        f32 f;
    } val;
    s32 pad[2];
    f32 v10[4];
    f32 v20[4];
    f32 v30[4];
    f32 v40[4];
    f32 v50[4];
    f32 v60[4];
};

extern "C" void func_004A8FEC(s32 a0, s32 a1, s32 a2, void *a3, f32 *a4, u32 a5, f32 *a6, void *a7, f32 f12, f32 f13, f32 f14, u8 *a8)
{
    Frame_004A8FEC sp;
    s32 id;
    u32 buf;
    u32 size;
    u8 *q;

    func_0051F2A4__004A8FEC(a6, f14);
    id = func_0051F308__004A8FEC(a6, 0, f14);
    if (id == -1) {
        return;
    }
    if (!((u32)(a0 * 15 + 2) < 0x306)) {
        return;
    }

    buf = (D_0060AAD0__004A8FEC + 0xF) & ~0xF;
    size = ((u32)(a2 + 3) >> 1) << 4;
    D_0060AAD0__004A8FEC = buf + size;
    func_0058BA2C__004A8FEC((void *)buf, a3, size);

    q = (u8 *)((D_00612008__004A8FEC + 0xF) & ~0xF);
    D_00612008__004A8FEC = (u32)q + 0x90;
    if (q == 0) {
        return;
    }

    *(s32 *)(q + 0x0) = a0;
    *(s32 *)(q + 0x8) = a2;
    *(s32 *)(q + 0x4) = a1;
    *(u32 *)(q + 0xC) = buf;
    *(f32 *)(q + 0x10) = f12;
    *(f32 *)(q + 0x14) = f13;
    *(f32 *)(q + 0x20) = a4[0];
    *(f32 *)(q + 0x24) = a4[1];
    *(f32 *)(q + 0x28) = a4[2];
    *(f32 *)(q + 0x2C) = a4[3];
    *(s32 *)(q + 0x30) = id;
    *(u32 *)(q + 0x34) = a5;
    {
        s64 *src = (s64 *)a7;
        s64 *dst = (s64 *)(q + 0x40);
        s64 lo;
        s64 hi;
        lo = src[0];
        hi = src[1];
        dst[0] = lo;
        dst[1] = hi;
        lo = src[2];
        hi = src[3];
        dst[2] = lo;
        dst[3] = hi;
        lo = src[4];
        hi = src[5];
        dst[4] = lo;
        dst[5] = hi;
        lo = src[6];
        hi = src[7];
        dst[6] = lo;
        dst[7] = hi;
    }
    *(u8 **)(q + 0x80) = a8;

    if (!(a5 < 2)) {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
        f32 one;

        w = a6[3];
        x = a6[0];
        y = a6[1];
        z = a6[2];
        one = D_006729F0__004A8FEC[0];
        sp.v30[0] = x;
        sp.v30[1] = y;
        sp.v30[2] = z;
        sp.v30[3] = w;
        sp.v30[3] = one;
        func_00579568__004A8FEC(sp.v40, a7, sp.v30);

        x = sp.v40[0];
        y = sp.v40[1];
        z = sp.v40[2];
        w = sp.v40[3];
        sp.v50[0] = x;
        sp.v50[1] = y;
        sp.v50[2] = z;
        sp.v50[3] = w;
        sp.v20[0] = x;
        sp.v20[1] = y;
        sp.v20[2] = z;
        sp.v20[3] = w;
        sp.v50[3] = one;
        func_00579568__004A8FEC(sp.v60, D_00611FFC__004A8FEC + 0x80, sp.v50);

        x = sp.v60[0];
        y = sp.v60[1];
        z = sp.v60[2];
        w = sp.v60[3];
        sp.v10[0] = x;
        sp.v10[1] = y;
        sp.v10[2] = z;
        sp.v10[3] = w;
        sp.v30[0] = x;
        sp.v30[1] = y;
        sp.v30[2] = z;
        sp.v30[3] = w;
    }

    if (a5 < 2) {
        u8 *p = *(u8 **)(a8 + 0x1C);
        sp.type = 0;
        if (p != 0) {
            sp.val.i = *(s32 *)(p + 0x10);
        } else {
            sp.val.i = 0;
        }
    } else {
        sp.val.f = sp.v10[2];
        sp.type = 1;
    }

    func_0051A0E8__004A8FEC((void *)func_004A8AD0__004A8FEC, q, &sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A8FEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004A92C0(...);
extern "C" u32 * D_0060AAD0__004A92C0 __asm__("D_0060AAD0");

extern "C" s32 func_004A92C0(s32 param_1,int param_2) {
  u32 *puVar1;
  int *piVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  
  piVar2 = (int *)param_1;
  piVar2[3] = 0;
  uVar3 = param_2 * 6 + 4;
  piVar2[4] = param_2;
  if ((uVar3 & 3) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = param_2 * 6 + 7;
    if (-1 < (int)uVar3) {
      uVar5 = uVar3;
    }
    uVar5 = 4 - (uVar3 + ((int)uVar5 >> 2) * -4);
  }
  iVar4 = uVar3 * 4;
  puVar1 = (u32 *)((int)D_0060AAD0__004A92C0 + 0xfU & 0xfffffff0);
  D_0060AAD0__004A92C0 = puVar1 + uVar3 + uVar5;
  piVar2[1] = (int)(puVar1 + 2 + piVar2[4] * 3 + 1);
  piVar2[2] = (int)puVar1;
  *piVar2 = (int)(puVar1 + 2);
  *puVar1 = 0x1000103;
  uVar3 = 0;
  *(u32 *)(*piVar2 + -4) = piVar2[4] << 0x10 | 0x68000096;
  *(u32 *)(piVar2[1] + -4) = piVar2[4] << 0x10 | 0x68000097;
  *(u32 *)(iVar4 + piVar2[2] + -4) = 0x17000000;
  if (uVar5 != 0) {
    do {
      uVar3 = uVar3 + 1;
      *(u32 *)(iVar4 + piVar2[2]) = 0;
      iVar4 = iVar4 + 4;
    } while (uVar3 < uVar5);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A92C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004A93DC(...);
extern "C" s32 func_004D34D4__004A93DC(s32, s32, s32) __asm__("func_004D34D4");

extern "C" s32 func_004A93DC(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  int *piVar4;
  u32 uVar5;
  u32 uVar6;
  
  uVar5 = param_2 * 2 + 2;
  piVar4 = (int *)param_1;
  piVar4[2] = 0;
  piVar4[3] = param_2;
  if ((uVar5 & 3) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_2 * 2 + 5;
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar6 = 4 - (uVar5 + ((int)uVar6 >> 2) * -4);
  }
  puVar1 = (u32 *)func_004D34D4__004A93DC((uVar5 + uVar6) * 4,0x10,0);
  piVar4[1] = (int)puVar1;
  *piVar4 = (int)(puVar1 + 2);
  uVar3 = 0;
  *puVar1 = 0x1000101;
  *(u32 *)(*piVar4 + -4) = piVar4[3] << 0x10 | 0x64000037;
  if (uVar6 != 0) {
    iVar2 = uVar5 * 4;
    do {
      uVar3 = uVar3 + 1;
      *(u32 *)(iVar2 + piVar4[1]) = 0;
      iVar2 = iVar2 + 4;
    } while (uVar3 < uVar6);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A93DC);
#endif

struct Name_004A94C4 { u32 hash; s8 str[28]; };
struct ObjB_004A94C4 { s32 a; };
struct ObjV_004A94C4 : ObjB_004A94C4 { virtual void v0(); virtual Name_004A94C4 GetName(); };
struct Obj_004A94C4 : ObjV_004A94C4 { s32 id; };
extern "C" s32 D_006110D4__004A94C4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A94C4 __asm__("D_00612050");
extern "C" void func_004D2E74__004A94C4(void *, Name_004A94C4 *, Obj_004A94C4 *) __asm__("func_004D2E74");
static inline void reg__004A94C4(void *list, Obj_004A94C4 *o) {
    o->id = D_006110D4__004A94C4;
    D_006110D4__004A94C4++;
    Name_004A94C4 n = o->GetName();
    func_004D2E74__004A94C4(list, &n, o);
}
extern "C" void func_004A94C4(Obj_004A94C4 *o) { reg__004A94C4(&D_00612050__004A94C4, o); }

struct Unk004A9530_0;
struct Unk004A9530_0 {
    int f0;
    int f4;
};

extern "C" int func_004A9530(int, Unk004A9530_0* a5) {
    a5->f0 = 0;
    a5->f4 = 1005;
    return 1005;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_006729F8);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A9540);

extern "C" void func_004A9C04(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x1C) + 0x3E8);
}

struct Name_004A9C1C { u32 hash; s8 str[28]; };
struct ObjB_004A9C1C { s32 a; };
struct ObjV_004A9C1C : ObjB_004A9C1C { virtual void v0(); virtual Name_004A9C1C GetName(); };
struct Obj_004A9C1C : ObjV_004A9C1C { s32 id; };
extern "C" s32 D_006110D4__004A9C1C __asm__("D_006110D4");
extern "C" s8 D_00612050__004A9C1C __asm__("D_00612050");
extern "C" void func_004D2E74__004A9C1C(void *, Name_004A9C1C *, Obj_004A9C1C *) __asm__("func_004D2E74");
static inline void reg__004A9C1C(void *list, Obj_004A9C1C *o) {
    o->id = D_006110D4__004A9C1C;
    D_006110D4__004A9C1C++;
    Name_004A9C1C n = o->GetName();
    func_004D2E74__004A9C1C(list, &n, o);
}
extern "C" void func_004A9C1C(Obj_004A9C1C *o) { reg__004A9C1C(&D_00612050__004A9C1C, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_00672A10);
