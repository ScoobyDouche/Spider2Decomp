#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 277/277 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0036933C__00366080(void *, s32, s32, s32, s32, s32) __asm__("func_0036933C");
extern "C" s32 func_0038D450__00366080(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__00366080(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00366080(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00366080(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00366080(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__00366080(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00458338__00366080(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_004583F4__00366080(void *, s32, s32) __asm__("func_004583F4");
extern "C" void *D_005E20C4__00366080 __asm__("D_005E20C4");
extern "C" void *D_00608314__00366080 __asm__("D_00608314");
extern "C" M2C_UNK D_00651CE0__00366080 __asm__("D_00651CE0");
extern "C" M2C_UNK D_00651D58__00366080 __asm__("D_00651D58");

extern "C" void func_00366080(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    M2C_UNK sp40[4];
    s32 var_17;
    s32 var_19;
    s32 var_20;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    var_17 = 0;
    temp_16 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0x18);
    switch (arg1) {
    case 1:
        var_17 = 0x18;
        break;
    case 4:
        var_17 = 0x1A;
        break;
    case 2:
        var_17 = (M2C_FIELD(temp_16, s8 *, 0xEC) != 0) ? 0x1B : 0x17;
        break;
    case 3:
        var_17 = 0x19;
        break;
    }
    var_19 = 0;
    if ((M2C_FIELD(temp_16, s32 *, 0xE8) ^ 6) == 0) {
        var_19 = M2C_FIELD(temp_16, s32 *, 0xE4) == 0;
    }
    if (arg1 == 1) {
        var_17 = (var_19 != 0) ? 0x85 : var_17;
    }
    var_20 = 0x91;
    func_00457AB0__00366080((s32) sp, (s32) &D_00651D58__00366080, -1);
    switch (arg2) {
    case -11:
        var_20 = 0x8B;
        break;
    default:
        var_20 = ((arg2 ^ -3) == 0) ? 0x88 : 0x91;
        break;
    case -4:
        var_20 = 0x89;
        break;
    case -10:
        M2C_FIELD(temp_16, s8 *, 0xED) = 1;
        break;
    }
    if (var_19 != 0) {
        if (var_20 == 0x91) {
            if (arg2 != -0xA) {
                func_00457E60__00366080((s32) sp, func_0038D450__00366080(M2C_FIELD(D_00608314__00366080, void **, 0x100), 0x9D));
                func_00457CF8__00366080(sp10, sp);
                func_0036933C__00366080(M2C_FIELD(M2C_FIELD(D_005E20C4__00366080, void **, 0xC), void **, 0x1C), 0, (s32) sp10, 0, 1, 0);
                temp_6 = M2C_FIELD(arg0, void **, 0x60);
                M2C_FIELD(arg0, s32 *, 0x74) = 9;
                temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
                M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, s32), 0x24)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x20), 7, arg2);
                func_00457DD0__00366080((s32) sp, 2);
                return;
            }
            goto block_31;
        }
        goto block_32;
    }
block_31:
block_32:
    if ((*(s32 *)((u8 *)sp + 0x4)) == 0) {
        func_00457AB0__00366080((s32) sp10, func_0038D450__00366080(M2C_FIELD(D_00608314__00366080, void **, 0x100), var_17), -1);
        func_00457AB0__00366080((s32) sp20, func_0038D450__00366080(M2C_FIELD(D_00608314__00366080, void **, 0x100), var_20), -1);
        func_004583F4__00366080(sp40, (s32) sp10, (s32) &D_00651CE0__00366080);
        func_00458338__00366080(sp30, (s32) sp40, (s32) sp20);
        func_00457E14__00366080((s32) sp, sp30);
        func_00457DD0__00366080((s32) sp30, 2);
        func_00457DD0__00366080((s32) sp40, 2);
        func_00457DD0__00366080((s32) sp20, 2);
        func_00457DD0__00366080((s32) sp10, 2);
    }
    func_00457CF8__00366080(sp10, sp);
    func_0036933C__00366080(M2C_FIELD(M2C_FIELD(D_005E20C4__00366080, void **, 0xC), void **, 0x1C), 1, (s32) sp10, 0, 1, 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0x74) = 6;
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x24)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), 7, temp_6_2);
    func_00457DD0__00366080((s32) sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366080);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_0055C2E8__00366390(s32) __asm__("func_0055C2E8");
extern "C" s32 func_0055C540__00366390(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055C540");

extern "C" int func_00366390(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  s32 lVar1;
  s32 lVar2;
  
  lVar1 = func_0055C540__00366390(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
  lVar2 = 0;
  if (lVar1 != 0) {
    lVar2 = -1;
  }
  if (lVar2 != -1) {
    func_0055C2E8__00366390(lVar2);
  }
  return (int)lVar2 + 1;
}

extern "C" s32 func_0055B630__003663D0(void *) __asm__("func_0055B630");
extern "C" s32 func_003663D0() {
    s32 sp[8];
    s32 r = func_0055B630__003663D0(sp);
    s32 res = 0;
    if (r == -2 || (r == 0 && sp[6] == 0)) res = 1;
    return res;
}

extern "C" s32 func_003EBC10__00366418(s32) __asm__("func_003EBC10");
extern "C" s32 func_003EBCD0__00366418(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003EBCD0");
extern "C" void *D_00608314__00366418 __asm__("D_00608314");
extern "C" s32 func_00366418(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
  s32 var_2;
  var_2 = 0;
  if (!(func_003EBCD0__00366418(*((s32 *) (((s8 *) D_00608314__00366418) + 0x138)), arg1, arg2, arg3, arg4, arg5, arg6, arg7) == 0))
  {
    return var_2;
  }
  var_2 = func_003EBC10__00366418(*((s32 *) (((s8 *) D_00608314__00366418) + 0x138))) ^ 1;
  return var_2;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__0036645C(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_0036645C(int param_1) {
  int iVar1;
  
  func_0036946C__0036645C(*(u32 *)(param_1 + 100),2,0x98,0,1,0);
  *(u32 *)(param_1 + 0x74) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__003664B8(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003664B8(int param_1) {
  int iVar1;
  
  func_0036946C__003664B8(*(u32 *)(param_1 + 100),0,0x8c,0,1,0);
  *(u32 *)(param_1 + 0x74) = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00366518(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00366518(int param_1) {
  int iVar1;
  
  func_0036946C__00366518(*(u32 *)(param_1 + 100),1,0x8f,0,1,0);
  *(u32 *)(param_1 + 0x74) = 3;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00366578(...);
extern "C" int D_00608314;
extern "C" void func_0036933C__00366578(void *, s32, s32, s32, s32, s32) __asm__("func_0036933C");
extern "C" void func_003EBC78__00366578(void *, s32, s32) __asm__("func_003EBC78");
extern "C" s32 func_00457AB0__00366578(s32, s32, s32) __asm__("func_00457AB0");

extern "C" void func_00366578(void *param_1) {
  int iVar1;
  u8 _frame[0x130] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_130)[256] = *(u8 (*)[256])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x100);
  
  func_003EBC78__00366578(*(void **)(D_00608314 + 0x138),(s32)(int)auStack_130,0);
  func_00457AB0__00366578((s32)(int)auStack_30,(s32)(int)auStack_130,-1);
  func_0036933C__00366578(*(void **)((int)param_1 + 100),1,(s32)(int)auStack_30,0,1,0);
  *(u32 *)((int)param_1 + 0x74) = 4;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  (**(code_00366578 **)(iVar1 + 0x24))(*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366578);
#endif

extern "C" void func_0036660C(void) {
}

/* ghidra */
typedef void code_00366614(...);
extern "C" int D_00608314;
extern "C" s32 func_0038D464__00366614(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__00366614(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00366614(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00366614(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__00366614(s32, s32, s32) __asm__("func_00458394");

extern "C" void func_00366614(void *param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  u8 auStack_30 [16];
  
  lVar3 = (s32)(int)auStack_30;
  lVar2 = func_0038D464__00366614(*(void **)(D_00608314 + 0x100),10);
  func_00458394__00366614(lVar3,lVar2,param_2);
  func_00457E14__00366614(param_2,auStack_30);
  func_00457DD0__00366614(lVar3,2);
  func_00457AB0__00366614(lVar3,(s32)*(int *)param_2,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x68) + 0x4c);
  (**(code_00366614 **)(iVar1 + 0xf4))(*(int *)((int)param_1 + 0x68) + (int)*(short *)(iVar1 + 0xf0),lVar3);
  func_00457DD0__00366614(param_2,2);
  return;
}

/* m2c --context */
extern "C" M2C_UNK D_005E20A8__003666B4 __asm__("D_005E20A8");

struct func_003666B4_V1B { char pad[76]; };
struct func_003666B4_V1 : func_003666B4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003666B4_V2B { char pad[76]; };
struct func_003666B4_V2 : func_003666B4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_003666B4(void *arg0, s32 arg1) {
    void (*temp_6_2)(void *, s32);
    s32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    var_17 = 0;
    var_16 = arg0 + 0x68;
    do {
        if ((var_17 == 0) && (M2C_SFIELD(M2C_SFIELD(&D_005E20A8__003666B4, void **, 0x1C), s8 *, 0x62) != 0)) {
            temp_6 = M2C_SFIELD(arg0, void **, 0x68);
            temp_2 = M2C_SFIELD(temp_6, void **, 0x4C);
            ((func_003666B4_V1 *)temp_6)->f(0);
        } else {
            temp_3 = *var_16;
            temp_2_2 = M2C_SFIELD(temp_3, void **, 0x4C);
            temp_6_2 = M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x1E4);
            ((func_003666B4_V2 *)temp_3)->f(arg1);
        }
        var_17 += 1;
        var_16 += 1;
    } while (var_17 < 3);
}

/* m2c --context */
extern "C" s32 func_0038D450__0036676C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457A7C__0036676C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0036676C(s32, s32) __asm__("func_00457E60");
extern "C" void *D_00608314__0036676C __asm__("D_00608314");

extern "C" s32 *func_0036676C(void *arg0) {
    func_00457A7C__0036676C((s32) arg0);
    func_00457A7C__0036676C((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    func_00457E60__0036676C((s32) arg0, func_0038D450__0036676C(M2C_FIELD(D_00608314__0036676C, void **, 0x100), 0x99));
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00350984__003667C8(void *, void *, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void *func_0036676C__003667C8(void *) __asm__("func_0036676C");
extern "C" void *func_003C7EA0__003667C8(s32) __asm__("func_003C7EA0");
extern "C" void *func_003502C0__003667C8(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00457D84__003667C8(void *, s32) __asm__("func_00457D84");
extern "C" s32 func_004583F4__003667C8(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_00458338__003667C8(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_00457AB0__003667C8(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003667C8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00350C34__003667C8(void *, void *) __asm__("func_00350C34");
extern "C" void *func_003C7F50__003667C8(s32, s32) __asm__("func_003C7F50");
extern "C" void *func_0034C2A8__003667C8(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" u8 D_00657B90__003667C8[] __asm__("D_00657B90");
extern "C" u8 D_00653FD8__003667C8[] __asm__("D_00653FD8");
extern "C" u8 D_00653FE0__003667C8[] __asm__("D_00653FE0");

union Color_003667C8 {
    u8 b[4];
    s32 w;
};

struct Frame_003667C8 {
    u8 buf[0x10];
    u8 str10[0x10];
    u8 str20[0x10];
    u8 str30[0x10];
    Color_003667C8 c40;
    Color_003667C8 c44;
    Color_003667C8 c48;
    u8 *p4C;
    u8 *p50;
    u8 *p54;
    u8 *p58;
};

extern "C" s32 *func_003667C8(void *a0, void *a1) {
    Frame_003667C8 f;
    u8 *self = (u8 *)a0;
    u8 *arg = (u8 *)a1;
    u8 *p;
    u8 *vt;
    u8 *obj;
    u8 *s30;
    u8 *c;
    s32 i;
    s32 next;
    s32 y;

    func_00350984__003667C8(self, arg, 0x50, 0xD1, 3, 0);
    *(u8 **)(self + 0x5C) = D_00657B90__003667C8;

    f.p54 = f.c48.b;
    f.p58 = f.str30;
    p = self + 0x88;
    for (i = 2; i != -1; i--) {
        func_0036676C__003667C8(p);
        p += 0x1C;
    }

    *(u8 *)(self + 0xE0) = 0;
    *(u8 *)(self + 0xE1) = 0;
    f.p4C = f.str10;
    *(u8 *)(self + 0xEC) = 0;
    *(u8 *)(self + 0xED) = 0;
    vt = *(u8 **)(self + 0x5C);
    s30 = f.p58;
    *(u8 **)(self + 0x60) = arg;
    *(u8 *)(self + 0xEE) = 0;
    f.p50 = self + 0x7C;
    *(s32 *)(self + 0x64) = *(s32 *)(*(u8 **)(arg + 0xC) + 0xC);
    ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x13C))(self + *(s16 *)(vt + 0x138), vt, 0.5f, 0.5f);

    f.c40.b[0] = 0x3F;
    vt = *(u8 **)(self + 0x5C);
    f.c40.b[3] = 0x7F;
    f.c40.b[2] = 0xE6;
    f.c40.b[1] = 0xD0;
    f.c44.b[0] = 0x3F;
    f.c44.b[2] = 0xE6;
    f.c44.b[3] = 0xFF;
    f.c44.b[1] = 0xD0;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x124))(self + *(s16 *)(vt + 0x120), f.c40.w, f.c44.w, f.c44.w);

    *(s32 *)(self + 0x2C) = 0;
    *(s32 *)(self + 0x3C) = 0x1E;

    i = 0;
    do {
        void *mem = func_003C7EA0__003667C8(0x44);
        next = i + 1;
        obj = (u8 *)func_003502C0__003667C8(mem, 0, self, 0, 0, 1);
        func_00457D84__003667C8(s30, next);
        func_004583F4__003667C8(f.str20, s30, D_00653FD8__003667C8);
        func_00458338__003667C8(f.p4C, f.str20, self + (i * 0x1C + 0x88));
        i = next;
        func_00457AB0__003667C8(f.buf, *(s32 *)f.str10, -1);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(obj + *(s16 *)(vt + 0x78), f.buf);
        func_00457DD0__003667C8(f.p4C, 2);
        func_00457DD0__003667C8(f.str20, 2);
        func_00457DD0__003667C8(s30, 2);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), 0x400);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x8C))(obj + *(s16 *)(vt + 0x88), 0x10);
        func_00350C34__003667C8(self, obj);
    } while (i < 3);

    c = f.p54;
    p = f.p50;
    y = 0xD2;
    for (i = 2; i >= 0;) {
        void *mem = func_003C7F50__003667C8(0x10, 0xB0);
        i--;
        f.c48.b[0] = 0xB4;
        c[1] = 0xB4;
        c[2] = 0xB4;
        c[3] = 0xFF;
        *(void **)p = func_0034C2A8__003667C8(mem, 1, 0, 0, 0x40, 0x100, f.c48.w, 560.0f, (f32)y, 0.8000000119f);
        y += 0x1E;
        func_00457AB0__003667C8(f.buf, (s32)D_00653FE0__003667C8, -1);
        obj = *(u8 **)p;
        vt = *(u8 **)(obj + 0x4C);
        p += 4;
        ((void (*)(void *, void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), f.buf, obj);
    }

    *(u8 *)(self + 0xED) = 0;
    *(s32 *)(self + 0xE8) = 0xD;
    *(u8 *)(self + 0xE0) = 0;
    *(s32 *)(self + 0xDC) = -1;
    *(u8 *)(self + 0xE1) = 0;
    *(u8 *)(self + 0xEE) = 0;
    return (s32 *)self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003667C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00366B28(...);
extern "C" u8 D_00657B90__00366B28 __asm__("D_00657B90");
extern "C" void func_00350B24__00366B28(void *, s32) __asm__("func_00350B24");
extern "C" void func_00457DD0__00366B28(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00366B28(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 2;
  iVar5 = (int)param_1;
  piVar3 = (int *)(iVar5 + 0x7c);
  *(u8 **)(iVar5 + 0x5c) = &D_00657B90__00366B28;
  do {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      (**(code_00366B28 **)(*(int *)(iVar2 + 0x4c) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 8),3);
    }
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + 1;
  } while (-1 < iVar4);
  if ((iVar5 != -0x88) && (iVar5 + 0x88 != iVar5 + 0xdc)) {
    iVar4 = iVar5 + 0xc0;
    do {
      func_00457DD0__00366B28(iVar4 + 0xc,2);
      func_00457DD0__00366B28(iVar4,2);
      bVar1 = iVar5 + 0x88 != iVar4;
      iVar4 = iVar4 + -0x1c;
    } while (bVar1);
  }
  func_00350B24__00366B28(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366B28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 222/222 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void * func_00355178__00366BE8(void *, s32) __asm__("func_00355178");
extern "C" s32 func_00457D84__00366BE8(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00366BE8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__00366BE8(s32, s32, s32) __asm__("func_00458394");
extern "C" M2C_UNK D_00654008__00366BE8 __asm__("D_00654008");
extern "C" M2C_UNK D_00654018__00366BE8 __asm__("D_00654018");
extern "C" M2C_UNK D_00654030__00366BE8 __asm__("D_00654030");
extern "C" M2C_UNK D_00654048__00366BE8 __asm__("D_00654048");
extern "C" M2C_UNK D_00654058__00366BE8 __asm__("D_00654058");
extern "C" M2C_UNK D_00654068__00366BE8 __asm__("D_00654068");
extern "C" M2C_UNK D_00654078__00366BE8 __asm__("D_00654078");

extern "C" void func_00366BE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    M2C_UNK (*temp_6_5)(void *, M2C_UNK);
    M2C_UNK (*temp_6_6)(void *, M2C_UNK);
    s32 var_16;
    s32 var_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_6;

    var_19 = 0;
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(M2C_FIELD(temp_6, void **, 0xC), s32 *, 0x1C);
    temp_5 = M2C_FIELD(temp_6, void **, 0x3C);
    temp_2 = M2C_FIELD(temp_5, void *(**)(void *, void *, void *), 0xAC)((void *)temp_6 + M2C_FIELD(temp_5, s16 *, 0xA8), temp_5, temp_6);
    M2C_FIELD(arg0, void **, 0x6C) = func_00355178__00366BE8(temp_2, (s32) &D_00654008__00366BE8);
    temp_2_2 = func_00355178__00366BE8(temp_2, (s32) &D_00654018__00366BE8);
    temp_3 = M2C_FIELD(temp_2_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x98), 0);
    temp_2_3 = func_00355178__00366BE8(temp_2, (s32) &D_00654030__00366BE8);
    temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x4C);
    temp_6_3 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x98), 0);
    var_16 = 1;
loop_1:
    func_00457D84__00366BE8((s32) sp10, var_16, arg2, arg3, arg4, arg5, arg6, arg7);
    func_00458394__00366BE8((s32) sp, (s32) &D_00654048__00366BE8, (s32) sp10);
    *(s32 *)(arg0 + 0x70 + (var_19 * 4)) = func_00355178__00366BE8(temp_2, (*(s32 *)((u8 *)sp + 0x0)));
    var_19 = var_16;
    func_00457DD0__00366BE8((s32) sp, 2);
    func_00457DD0__00366BE8((s32) sp10, 2);
    var_16 = var_19 + 1;
    if (var_19 < 3) {
        goto loop_1;
    }
    temp_2_4 = func_00355178__00366BE8(temp_2, (s32) &D_00654058__00366BE8);
    temp_3_3 = M2C_FIELD(temp_2_4, void **, 0x4C);
    temp_6_4 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6_4((void *)temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x98), 0);
    temp_2_5 = func_00355178__00366BE8(temp_2, (s32) &D_00654068__00366BE8);
    temp_3_4 = M2C_FIELD(temp_2_5, void **, 0x4C);
    temp_6_5 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6_5((void *)temp_2_5 + M2C_FIELD(temp_3_4, s16 *, 0x98), 0);
    temp_2_6 = func_00355178__00366BE8(temp_2, (s32) &D_00654078__00366BE8);
    temp_3_5 = M2C_FIELD(temp_2_6, void **, 0x4C);
    temp_6_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x9C);
    temp_6_6((void *)temp_2_6 + M2C_FIELD(temp_3_5, s16 *, 0x98), 0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366BE8);
#endif

struct B_00366DA4 { char pad[0x4C]; };
struct V_00366DA4 : B_00366DA4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
struct C_00366DA4 { char pad[0x5C]; };
struct W_00366DA4 : C_00366DA4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();  virtual void g(); };
extern "C" void func_00351328__00366DA4(void *) __asm__("func_00351328");
extern "C" void func_00366DA4(u8 *self) {
    func_00351328__00366DA4(self);
    u8 *a = *(u8 **)(self + 0x60);
    u8 *b = *(u8 **)(a + 0xC);
    (*(W_00366DA4 **)(b + 0xC))->g();
    V_00366DA4 **p = (V_00366DA4 **)(self + 0x7C);
    s32 i = 2;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_00366080__00366E28(void *, s32, s32) __asm__("func_00366080");
extern "C" s32 func_00366390__00366E28(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00366390");
extern "C" s32 func_003663D0__00366E28(void) __asm__("func_003663D0");
extern "C" void func_0036645C__00366E28(void *) __asm__("func_0036645C");
extern "C" void func_003664B8__00366E28(void *) __asm__("func_003664B8");
extern "C" void func_00366518__00366E28(void *) __asm__("func_00366518");
extern "C" void func_003678A0__00366E28(void *) __asm__("func_003678A0");
extern "C" void func_00366E28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(temp_4, s32 *, 0x74) == 6) {
        goto block_21;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xE8) - 7) < 2U) {
        goto block_21;
    }
    if (M2C_FIELD(arg0, s8 *, 0xE0) != 0) {
        goto block_4;
    }
    goto block_11;
block_4:
    if (M2C_FIELD(arg0, s8 *, 0xED) == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_7:
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x60) >= 0.0f)) {
        goto block_10;
    }
    func_00366080__00366E28(temp_4, 1, -1);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_10:
    func_0036645C__00366E28(temp_4);
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    return;
block_11:
    if (M2C_FIELD(arg0, s8 *, 0xE1) == 0) {
        goto block_21;
    }
    if (func_00366390__00366E28(temp_4, arg1, arg2, arg3, arg4, arg5, arg6, arg7) == 0) {
        goto block_20;
    }
    if (func_003663D0__00366E28() == 0) {
        goto block_15;
    }
    goto block_17;
block_15:
    func_003678A0__00366E28(arg0);
    goto block_20;
block_17:
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 1) {
        goto block_19;
    }
    func_00366518__00366E28(M2C_FIELD(arg0, void **, 0x64));
    goto block_20;
block_19:
    func_003664B8__00366E28(M2C_FIELD(arg0, void **, 0x64));
block_20:
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
block_21:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366E28);
#endif

extern "C" void func_00351464__00366F24(void *, f32) __asm__("func_00351464");
extern "C" void func_00365F7C__00366F24(f32) __asm__("func_00365F7C");

extern "C" void func_00366F24(void *arg0, f32 fparg0) {
    void *vt = M2C_FIELD(arg0, void **, 0x5C);
    void *self = (char *)arg0 + M2C_FIELD(vt, s16 *, 0x170);
    M2C_FIELD(vt, void (**)(void *), 0x174)(self);
    func_00351464__00366F24(arg0, fparg0);
    func_00365F7C__00366F24(fparg0);
}

extern "C" M2C_UNK func_0055B9C8(s32);

extern "C" void func_00366F78(void *arg0) {
    s32 temp_2;
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xDC);
    if ((temp_4 > 0) && (M2C_FIELD(arg0, s32 *, 0xE8) == 5)) {
        temp_2 = temp_4 - 1;
        M2C_FIELD(arg0, s32 *, 0xDC) = temp_2;
        if (temp_2 == 0) {
            func_0055B9C8(temp_4);
            M2C_FIELD(arg0, s32 *, 0xDC) = -1;
        }
    }
}

extern "C" void func_00352E78__00366FCC(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_003685A0__00366FCC(void *) __asm__("func_003685A0");
extern "C" void func_00368630__00366FCC(void *) __asm__("func_00368630");
extern "C" M2C_UNK D_00652348__00366FCC __asm__("D_00652348");

extern "C" void func_00366FCC(void *arg0) {
    s32 temp_3;

    func_00352E78__00366FCC(&D_00652348__00366FCC, 1.0f);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_3 == 1) {
        goto block_4;
    }
    if (temp_3 >= 2) {
        goto block_5;
    }
    if (temp_3 != 0) {
        goto block_5;
    }
    func_003685A0__00366FCC(arg0);
    return;
block_4:
    func_00368630__00366FCC(arg0);
block_5:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_0036703C {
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
extern "C" int D_005E20C4__0036703C __asm__("D_005E20C4");
extern "C" void func_00351594__0036703C() __asm__("func_00351594");
extern "C" void func_0035450C__0036703C(s32, int, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0036703C(int, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_003676DC__0036703C(s32) __asm__("func_003676DC");
extern "C" void func_003676E4__0036703C(void *, s32) __asm__("func_003676E4");
extern "C" void func_00367778__0036703C(int *) __asm__("func_00367778");
extern "C" void * func_00457CF8__0036703C(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0036703C(s32 param_1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00351594__0036703C();
  func_003676E4__0036703C(param_1,1);
  func_00367778__0036703C(param_1);
  iVar4 = (int)param_1;
  *(u8 *)(iVar4 + 0xee) = 0;
  if (*(int *)(iVar4 + 0xe4) == 0) {
    func_003676DC__0036703C(param_1);
  }
  iVar1 = *(int *)(iVar4 + 0x60);
  if (*(char *)(D_005E20C4__0036703C + 0x62) == '\0') {
    uVar3 = (**(code_0036703C **)(*(int *)(iVar1 + 0x3c) + 0xb4))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0x3c) + 0xb0));
    func_0035450C__0036703C(uVar3,0,1,0);
    iVar1 = *(int *)(iVar4 + 0x60);
  }
  else {
    uVar3 = (**(code_0036703C **)(*(int *)(iVar1 + 0x3c) + 0xb4))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0x3c) + 0xb0));
    func_0035450C__0036703C(uVar3,0,0,0);
    iVar1 = *(int *)(iVar4 + 0x60);
  }
  uVar3 = (**(code_0036703C **)(*(int *)(iVar1 + 0x3c) + 0xb4))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0x3c) + 0xb0));
  func_003545FC__0036703C(uVar3,0xf,2,0x23);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x60) + 0x3c);
  uVar3 = (**(code_0036703C **)(iVar1 + 0xb4))(*(int *)(iVar4 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0036703C(uVar3,0,0x11,7);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x60) + 0x3c);
  piVar2 = (int *)(**(code_0036703C **)(iVar1 + 0xb4))
                            (*(int *)(iVar4 + 0x60) + (int)*(short *)(iVar1 + 0xb0));
  func_00457CF8__0036703C(auStack_20,piVar2 + 1);
  iVar4 = *(int *)(*piVar2 + 0x4c);
  (**(code_0036703C **)(iVar4 + 0xf4))(*piVar2 + (int)*(short *)(iVar4 + 0xf0),auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036703C);
#endif

/* m2c --context */
extern "C" void func_00366614__00367194(void *, s32) __asm__("func_00366614");
extern "C" void func_003676E4__00367194(void *, s32) __asm__("func_003676E4");
extern "C" s32 func_00457AB0__00367194(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00651D58__00367194 __asm__("D_00651D58");

extern "C" void func_00367194(void *arg0) {
    s64 sp[2];
    void *temp_16;

    func_003676E4__00367194(arg0, 0);
    temp_16 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0xC);
    func_00457AB0__00367194((s32) sp, (s32) &D_00651D58__00367194, -1);
    func_00366614__00367194(temp_16, (s32) sp);
}

/* m2c --context */
extern "C" s32 func_00352E78__003671E8(s32, f32) __asm__("func_00352E78");
extern "C" void func_00367778__003671E8(void *) __asm__("func_00367778");
extern "C" M2C_UNK D_00652A30__003671E8 __asm__("D_00652A30");

extern "C" void func_003671E8(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__003671E8((s32) &D_00652A30__003671E8, 1.0f);
    }
    func_00367778__003671E8(arg0);
}

/* m2c --context */
extern "C" s32 func_00352E78__00367250(s32, f32) __asm__("func_00352E78");
extern "C" void func_00367778__00367250(void *) __asm__("func_00367778");
extern "C" M2C_UNK D_00652A30__00367250 __asm__("D_00652A30");

extern "C" void func_00367250(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00367250((s32) &D_00652A30__00367250, 1.0f);
    }
    func_00367778__00367250(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036946C__003672B8(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" void func_003672B8(void *arg0) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_3 == 1) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s8 *, 0xEE) == 0) {
        goto block_3;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    goto block_5;
block_3:
block_4:
    func_0036946C__003672B8(M2C_FIELD(arg0, s32 *, 0x68), 0, ((temp_3 ^ 1) != 0) ? 0x95 : 0x94, 1, 1, 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0xB;
    temp_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x24)((void *)temp_6_2 + M2C_FIELD(temp_2, s16 *, 0x20), 7, temp_6_2);
    return;
block_5:
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x3C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x24)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x20), 3, temp_6);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003672B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0036946C__00367360(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" void func_00367360(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_3 != 1) {
        if (M2C_FIELD(arg0, s8 *, 0xEE) != 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x60);
            temp_2 = M2C_FIELD(temp_3_2, void **, 0x3C);
            temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0xA4);
            temp_5((void *)temp_3_2 + M2C_FIELD(temp_2, s16 *, 0xA0));
            return;
        }
        goto block_4;
    }
block_4:
    func_0036946C__00367360(M2C_FIELD(arg0, s32 *, 0x68), 0, ((temp_3 ^ 1) != 0) ? 0x95 : 0x94, 1, 1, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0xC;
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x3C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x24)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x20), 7, temp_6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367360);
#endif

/* m2c --context */
extern "C" void func_003686B0__00367404(void *) __asm__("func_003686B0");
extern "C" void func_00368754__00367404(void *, s32, s32, s32) __asm__("func_00368754");
struct func_00367404_V1B { char pad[60]; };
struct func_00367404_V1 : func_00367404_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
struct func_00367404_V2B { char pad[60]; };
struct func_00367404_V2 : func_00367404_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00367404(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void (*temp_5)(void *);
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 0:
        func_003686B0__00367404(arg0);
        return;
    case 1:
        M2C_FIELD(arg0, s8 *, 0xEC) = 1;
        func_003686B0__00367404(arg0);
        return;
    case 10:
        func_00368754__00367404(arg0, (s32) arg0, arg2, arg3);
        return;
    case 11:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_00367404_V1 *)temp_6)->f(3);
        return;
    case 12:
        temp_3 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x3C);
        temp_5 = M2C_FIELD(temp_2_2, void (**)(void *), 0xA4);
        ((func_00367404_V2 *)temp_3)->f();
        
    default:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 1.00 */
extern "C" void func_003674C0__def(void *arg0, s32 parg1, s32 parg2, s32 parg3) __asm__("func_003674C0");
extern "C" void func_003674C0__def(void *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 0:
    case 1:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x24)((u8 *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x20), 6, temp_6, parg3);
        return;
    case 10:
    case 11:
    case 12:
        temp_6_2 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, s32), 0x24)((u8 *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), 6, temp_6_2, parg3);
        
    default:
        return;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003674C0);
#endif

/* m2c --context */
extern "C" void func_003678A0__00367548(void *) __asm__("func_003678A0");
extern "C" void func_0038C130__00367548(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" s32 func_003E68B0__00367548(s32) __asm__("func_003E68B0");
extern "C" void *D_005E20CC__00367548 __asm__("D_005E20CC");
extern "C" void *D_005E2710__00367548 __asm__("D_005E2710");

struct func_00367548_V1B { char pad[60]; };
struct func_00367548_V1 : func_00367548_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
struct func_00367548_V2B { char pad[60]; };
struct func_00367548_V2 : func_00367548_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00367548(void *arg0) {
    void (*temp_5)(void *);
    u32 temp_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, u32 *, 0xE8);
    M2C_FIELD(arg0, u32 *, 0xE8) = 0xDU;
    switch (temp_4) {
    case 7:
        temp_6 = M2C_FIELD(arg0, void **, 0x60);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_00367548_V1 *)temp_6)->f(6);
        M2C_FIELD(arg0, s8 *, 0xEE) = 1;
        return;
    case 8:
        if (func_003E68B0__00367548(M2C_FIELD(D_005E2710__00367548, s32 *, 0x1C4)) == 0) {
            func_0038C130__00367548(D_005E20CC__00367548, 0, 0, 0.0f);
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x60);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x3C);
        temp_5 = M2C_FIELD(temp_2_2, void (**)(void *), 0xA4);
        ((func_00367548_V2 *)temp_3)->f();
        return;
    case 9:
        func_003678A0__00367548(arg0);
        
    default:
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
    case 11:
    case 12:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 205/205 seeds, cover 1.00 */
/* ghidra */
struct code_00367618 {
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

extern "C" void func_00367618__def(void *param_1) __asm__("func_00367618");
extern "C" void func_00367618__def(void *param_1) {
  int iVar1;
  
  switch(*(u32 *)((int)param_1 + 0xe8)) {
  case 0:
  case 1:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
    (**(code_00367618 **)(iVar1 + 0x24))(*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),6);
    break;
  default:
    goto switchD_00367648_caseD_2;
  case 7:
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
    (**(code_00367618 **)(iVar1 + 0x24))(*(int *)((int)param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),6);
    *(u8 *)((int)param_1 + 0xee) = 1;
  }
  *(u32 *)((int)param_1 + 0xe8) = 0xd;
switchD_00367648_caseD_2:
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367618);
#endif

extern "C" void func_003676B0(void *arg0, s32 arg1)
{
  switch (arg1)
  {
    case 1:
      *((u8 *) (0xE0 + ((u8 *) arg0))) = arg1;
      return;

    case 0:
      *((u8 *) (((s8 *) arg0) + 0xED)) = 0;
      *((u8 *) (0xE1 + ((u8 *) arg0))) = 1;
      return;

  }

}

extern "C" void func_003676DC(void) {
}

struct B_003676E4 { char pad[0x4C]; };
struct V_003676E4 : B_003676E4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual void f(s32); };
extern "C" void func_003666B4__003676E4(void *, s32) __asm__("func_003666B4");
extern "C" void func_003676E4(u8 *self, s32 x) {
    (*(V_003676E4 **)(self + 0x6C))->f(x);
    func_003666B4__003676E4(*(void **)(self + 0x64), x);
    V_003676E4 **p = (V_003676E4 **)(self + 0x70);
    s32 i = 2;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 0.97 */
/* m2c --context */
extern "C" void * func_00457CF8__00367778(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00367778(void *arg0) {
    s64 sp[2];
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 temp_20;
    s32 temp_5;
    s32 var_18;
    void **var_17;
    void **var_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_6;
    void *var_2;
    void *var_3;

    var_3 = M2C_FIELD(arg0, void **, 4);
    if (var_3 != NULL) {
        goto block_2;
    }
    var_3 = M2C_FIELD(arg0, void **, 0);
block_2:
    var_18 = 0;
    var_17 = arg0 + 0x7C;
    var_19 = arg0 + 0x70;
    temp_20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) - M2C_FIELD(var_3, s32 *, 0x1C);
loop_3:
    temp_2 = *var_19;
    var_5 = 0x3F000000;
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    if (temp_20 != var_18) {
        goto block_5;
    }
    var_5 = 0x3F800000;
block_5:
    M2C_FIELD((temp_3 + 0x100), void (**)(void *, M2C_UNK, M2C_UNK), 4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x100), var_5, var_5);
    temp_4 = *var_17;
    var_5_2 = 0x3F000000;
    temp_2_2 = M2C_FIELD(temp_4, void **, 0x4C);
    if (temp_20 != var_18) {
        goto block_7;
    }
    var_5_2 = 0x3F800000;
block_7:
    M2C_FIELD((temp_2_2 + 0x110), void (**)(void *, M2C_UNK, M2C_UNK), 4)((void *)temp_4 + M2C_FIELD(temp_2_2, s16 *, 0x110), var_5_2, var_5_2);
    var_2 = M2C_FIELD(arg0, void **, 4);
    if (var_2 != NULL) {
        goto block_9;
    }
    var_2 = M2C_FIELD(arg0, void **, 0);
block_9:
    var_19 += 1;
    temp_5 = (var_18 + M2C_FIELD(var_2, s32 *, 0x1C)) * 0x1C;
    var_18 += 1;
    func_00457CF8__00367778(sp, temp_5 + arg0 + 0x94);
    temp_6 = *var_17;
    temp_2_3 = M2C_FIELD(temp_6, void **, 0x4C);
    var_17 += 1;
    M2C_FIELD(temp_2_3, void (**)(void *, void *, void *), 0xF4)((void *)temp_6 + M2C_FIELD(temp_2_3, s16 *, 0xF0), sp, temp_6);
    if (var_18 < 3) {
        goto loop_3;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 0.97; arm 24/24 states, cover 0.49 (drafted by LLM) */
extern "C" u8 *D_00608314__003678A0 __asm__("D_00608314");
extern "C" void func_00366080__003678A0(void *, s32, s32) __asm__("func_00366080");
extern "C" void func_00366518__003678A0(s32) __asm__("func_00366518");
extern "C" void func_00366578__003678A0(void *) __asm__("func_00366578");
extern "C" void func_00367AC0__003678A0(void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00367AC0");
extern "C" void func_00367BB4__003678A0(void *) __asm__("func_00367BB4");
extern "C" s32 func_00368134__003678A0(void *, void *, void *, s32) __asm__("func_00368134");
extern "C" void func_0036946C__003678A0(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" s32 func_0038D450__003678A0(void *, s32) __asm__("func_0038D450");
extern "C" void func_003EA9EC__003678A0(void *, s32) __asm__("func_003EA9EC");
extern "C" void func_003EACB0__003678A0(s32) __asm__("func_003EACB0");
extern "C" s32 func_003EBC10__003678A0(s32) __asm__("func_003EBC10");
extern "C" s32 func_003EBCD0__003678A0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003EBCD0");
extern "C" void func_00457DD0__003678A0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003678A0(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__003678A0(void *, s32) __asm__("func_00457E60");
extern "C" s32 func_0055C2A0__003678A0(void) __asm__("func_0055C2A0");

extern "C" void func_003678A0(void *arg0, s32 arg1, s32 arg2, s32 arg3,
                             s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    struct Frame {
        s16 fields[6];
        u8 pad[4];
        u8 temp[16];
    } frame;
    u8 *p = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *entry;
    s32 result;
    s32 mode;
    s32 i;

    result = func_003EBCD0__003678A0(*(s32 *)(D_00608314__003678A0 + 0x138),
                           arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    *(u8 *)(p + 0xE0) = 0;
    *(u8 *)(p + 0xE1) = 0;

    if (result != 0) {
        mode = *(s32 *)(p + 0xE4);
        func_0036946C__003678A0(*(s32 *)(p + 0x68),
                      mode != 1 ? 2 : 3,
                      mode != 1 ? 0x90 : 0x84,
                      1, 0, 0);

        obj = *(u8 **)(p + 0x60);
        *(s32 *)(p + 0xE8) = 6;
        vt = *(u8 **)(obj + 0x3C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x24))
            (obj + *(s16 *)(vt + 0x20), 7);

        func_003EACB0__003678A0(*(s32 *)(D_00608314__003678A0 + 0x138));

        if (func_0055C2A0__003678A0() != 0) {
            result = func_0055C2A0__003678A0();
            func_00366080__003678A0(*(void **)(p + 0x64), 1, result);
        }
        return;
    }

    mode = *(s32 *)(p + 0xE4);
    if (mode == 1) {
        func_00366518__003678A0(*(s32 *)(p + 0x64));
        return;
    }

    if (mode == 0 && func_003EBC10__003678A0(*(s32 *)(D_00608314__003678A0 + 0x138)) == 0) {
        func_00366578__003678A0(*(void **)(p + 0x64));
        return;
    }

    func_003EA9EC__003678A0(*(void **)(D_00608314__003678A0 + 0x138), 0);

    frame.fields[3] = 0;
    frame.fields[2] = 1;
    frame.fields[1] = 1;
    frame.fields[4] = 0;
    frame.fields[5] = 0;
    frame.fields[0] = 0;

    entry = p + 0x88;
    for (i = 2; i >= 0; --i) {
        result = func_0038D450__003678A0(*(void **)(D_00608314__003678A0 + 0x100), 0x99);
        func_00457E60__003678A0(entry, result);
        func_00368134__003678A0(frame.temp, p, frame.fields, 0);
        func_00457E14__003678A0(entry + 0x0C, frame.temp);
        func_00457DD0__003678A0(frame.temp, 2);
        *(u8 *)(entry + 0x18) = 1;
        entry += 0x1C;
    }

    func_00367AC0__003678A0(p, 2, frame.fields, 0, arg4, arg5, arg6, arg7);
    func_00367BB4__003678A0(p);

    obj = *(u8 **)(p + 0x60);
    vt = *(u8 **)(obj + 0x3C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x24))
        (obj + *(s16 *)(vt + 0x20), 6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003678A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00457AB0__00367AC0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00367AC0(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00367AC0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__00367AC0(s32, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__00367AC0(s32, void *, s32) __asm__("func_004583F4");

extern "C" u8 D_00653FD8;
extern "C" void func_00367AC0(int *param_1) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[4] = *(int (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  piVar2 = (int *)*param_1;
  lVar3 = (s32)(int)auStack_60;
  if (piVar2 != (int *)0x0) {
    lVar4 = (s32)(int)auStack_50;
    iVar1 = piVar2[7];
    while( true ) {
      func_00457D84__00367AC0(lVar4,iVar1 + 1);
      func_004583F4__00367AC0(lVar3,lVar4,((s32)&D_00653FD8));
      func_00458338__00367AC0((s32)(int)aiStack_70,lVar3,param_1 + piVar2[7] * 7 + 0x22);
      func_00457DD0__00367AC0(lVar3,2);
      func_00457DD0__00367AC0(lVar4,2);
      func_00457AB0__00367AC0(lVar3,(s32)aiStack_70[0],-1);
      (**(code **)(piVar2[0x10] + 0x7c))((int)piVar2 + (int)*(short *)(piVar2[0x10] + 0x78),lVar3);
      piVar2 = (int *)*piVar2;
      func_00457DD0__00367AC0((s32)(int)aiStack_70,2);
      if (piVar2 == (int *)0x0) break;
      iVar1 = piVar2[7];
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367AC0);
#endif

struct BB_367BB4 { char pad[0x4C]; };
struct B_367BB4 : BB_367BB4 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28(); virtual void g(void *); };
struct E_367BB4 { char d[28]; };
struct X_367BB4 { char pad[0x1C]; s32 idx; };
struct P_367BB4 { X_367BB4 *a; X_367BB4 *b; char pad[0x74]; B_367BB4 *objs[3]; char pad2[0xC]; E_367BB4 el[1]; };
extern "C" void *func_00457CF8__00367BB4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00367BB4(P_367BB4 *p) {
    s64 sp[2];
    s32 i;
    B_367BB4 **o = p->objs;
    for (i = 0; i < 3; ) {
        X_367BB4 *x = p->b;
        if (x == 0) x = p->a;
        s32 k = i + x->idx;
        i++;
        func_00457CF8__00367BB4(sp, (char *)(k * 28 + (s32)p) + 0x94);
        (*o++)->g(sp);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 1.00; arm 24/24 states, cover 0.89 */
extern "C" void *func_003EBAC4__00367C50(void *, s32) __asm__("func_003EBAC4");
extern "C" void *func_0038D450__00367C50(void *, s32) __asm__("func_0038D450");
extern "C" void func_00457E60__00367C50(void *, void *) __asm__("func_00457E60");
extern "C" void func_00368134__00367C50(void *, void *, void *, u32) __asm__("func_00368134");
extern "C" void func_00457E14__00367C50(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__00367C50(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00367AC0__00367C50(void *) __asm__("func_00367AC0");
extern "C" void func_00367BB4__00367C50(void *) __asm__("func_00367BB4");
extern "C" u8 *D_00608314__00367C50 __asm__("D_00608314");

extern "C" void func_00367C50(u8 *a0) {
    s16 date[6];
    u8 tmp[0x10];
    date[0] = 0x7D0;
    date[1] = 1;
    date[2] = 1;
    date[3] = 0;
    date[4] = 0;
    date[5] = 0;
    for (s32 i = 0; i < 3; i++) {
        u8 *slot = (u8 *)func_003EBAC4__00367C50(*(void **)(D_00608314__00367C50 + 0x138), i);
        if (slot == 0) {
            date[0] = 0;
        } else {
            __builtin_memcpy(date, slot, 12);
        }
        if (date[0] == 0) {
            void *str = func_0038D450__00367C50(*(void **)(D_00608314__00367C50 + 0x100), 0x99);
            func_00457E60__00367C50(a0 + 0x88 + i * 0x1C, str);
            a0[0xA0 + i * 0x1C] = 1;
        } else {
            func_00457E60__00367C50(a0 + 0x88 + i * 0x1C, slot + 0x2E);
            a0[0xA0 + i * 0x1C] = 0;
        }
        u32 val = (slot != 0) ? *(u32 *)(slot + 0xC) : 0u;
        func_00368134__00367C50(tmp, a0, date, val);
        func_00457E14__00367C50(a0 + 0x94 + i * 0x1C, tmp);
        func_00457DD0__00367C50(tmp, 2);
    }
    func_00367AC0__00367C50(a0);
    func_00367BB4__00367C50(a0);
    u8 *p60 = *(u8 **)(a0 + 0x60);
    u8 *vt = *(u8 **)(p60 + 0x3C);
    ((void (*)(void *, s32))(*(void **)(vt + 0x24)))(p60 + *(s16 *)(vt + 0x20), 6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367C50);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00367DE8(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00367DE8(int param_1) {
  int iVar1;
  
  func_0036946C__00367DE8(*(u32 *)(param_1 + 0x68),1,0x14,1,0,0);
  *(u32 *)(param_1 + 0xe8) = 8;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 192/192 seeds, cover 0.99; arm 24/24 states, cover 0.87 */
extern "C" void *func_003EBAC4__00367E48(void *, s32) __asm__("func_003EBAC4");
extern "C" void *func_0038D450__00367E48(void *, s32) __asm__("func_0038D450");
extern "C" void func_00457E60__00367E48(void *, void *) __asm__("func_00457E60");
extern "C" void func_00368134__00367E48(void *, void *, void *, u32) __asm__("func_00368134");
extern "C" void func_00457E14__00367E48(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__00367E48(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00367AC0__00367E48(void *) __asm__("func_00367AC0");
extern "C" void func_00367BB4__00367E48(void *) __asm__("func_00367BB4");
extern "C" void func_0036946C__00367E48(void *, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" u8 *D_00608314__00367E48 __asm__("D_00608314");

extern "C" void func_00367E48(u8 *a0) {
    s16 date[6];
    u8 tmp[0x10];
    date[0] = 0x7D0;
    date[1] = 1;
    date[2] = 1;
    date[3] = 0;
    date[4] = 0;
    date[5] = 0;
    s32 idx = *(s32 *)(*(u8 **)(a0 + 0xC) + 0x1C);
    u8 *slot = (u8 *)func_003EBAC4__00367E48(*(void **)(D_00608314__00367E48 + 0x138), idx);
    if (slot != 0) {
        __builtin_memcpy(date, slot, 12);
    }
    if (slot == 0 || date[0] == 0) {
        void *str = func_0038D450__00367E48(*(void **)(D_00608314__00367E48 + 0x100), 0x99);
        func_00457E60__00367E48(a0 + 0x88 + idx * 0x1C, str);
        a0[0xA0 + idx * 0x1C] = 1;
    } else {
        func_00457E60__00367E48(a0 + 0x88 + idx * 0x1C, slot + 0x2E);
        a0[0xA0 + idx * 0x1C] = 0;
    }
    u32 val = (slot != 0) ? *(u32 *)(slot + 0xC) : 0u;
    func_00368134__00367E48(tmp, a0, date, val);
    func_00457E14__00367E48(a0 + 0x94 + idx * 0x1C, tmp);
    func_00457DD0__00367E48(tmp, 2);
    func_00367AC0__00367E48(a0);
    func_00367BB4__00367E48(a0);
    s32 msg = (*(s8 *)(a0 + 0xEC) != 0) ? 0x16 : 0x13;
    func_0036946C__00367E48(*(void **)(a0 + 0x68), 1, msg, 1, 1, 0);
    *(u32 *)(a0 + 0xE8) = 7;
    u8 *p60 = *(u8 **)(a0 + 0x60);
    u8 *vt = *(u8 **)(p60 + 0x3C);
    ((void (*)(void *, s32))(*(void **)(vt + 0x24)))(p60 + *(s16 *)(vt + 0x20), 7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367E48);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00367FFC(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00367FFC(int param_1) {
  int iVar1;
  
  func_0036946C__00367FFC(*(u32 *)(param_1 + 0x68),1,0x15,1,1,0);
  *(u32 *)(param_1 + 0xe8) = 9;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0036805C(...);
extern "C" u8 D_00651D58__0036805C[] __asm__("D_00651D58");
extern "C" u8 D_00652060__0036805C[] __asm__("D_00652060");
extern "C" s32 func_00457AB0__0036805C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0036805C(void *, void *) __asm__("func_00457CF8");
extern "C" s32 func_00457D84__0036805C(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0036805C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0036805C(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__0036805C(s32, s32) __asm__("func_0045801C");

extern "C" s32 func_0036805C(s32 param_1,int param_2,int param_3) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  lVar3 = (s32)(int)auStack_60;
  iVar1 = 1;
  func_00457AB0__0036805C(lVar3,(int)D_00651D58__0036805C,-1);
  lVar2 = (s32)(int)auStack_50;
  if (0 < param_3) {
    do {
      if (param_2 < iVar1 + -1) {
        func_0045801C__0036805C(lVar3,(int)D_00652060__0036805C);
      }
      param_3 = param_3 + -1;
      iVar1 = iVar1 + 10;
    } while (param_3 != 0);
  }
  func_00457D84__0036805C(lVar2,param_2);
  func_00457FF4__0036805C(lVar3,lVar2);
  func_00457DD0__0036805C(lVar2,2);
  func_00457CF8__0036805C((void *)param_1,auStack_60);
  func_00457DD0__0036805C(lVar3,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036805C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" void func_00457AB0__00368134(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_004583F4__00368134(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_00457DD0__00368134(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457CF8__00368134(void *, void *) __asm__("func_00457CF8");
extern "C" void func_0036805C__00368134(void *, s32, s32) __asm__("func_0036805C");
extern "C" void func_00457FF4__00368134(void *, void *) __asm__("func_00457FF4");
extern "C" void func_0045801C__00368134(void *, void *) __asm__("func_0045801C");
extern "C" void func_00457E60__00368134(void *, void *) __asm__("func_00457E60");
extern "C" void func_00458394__00368134(void *, void *, void *) __asm__("func_00458394");
extern "C" s32 D_005E244C__00368134 __asm__("D_005E244C");
extern "C" u8 D_00651D58__00368134[] __asm__("D_00651D58");
extern "C" u8 D_00651CE0__00368134[] __asm__("D_00651CE0");
extern "C" u8 D_00653A10__00368134[] __asm__("D_00653A10");
extern "C" u8 D_00654188__00368134[] __asm__("D_00654188");
extern "C" u8 D_00654198__00368134[] __asm__("D_00654198");
extern "C" u8 D_006541A8__00368134[] __asm__("D_006541A8");
extern "C" u8 D_00654208__00368134[] __asm__("D_00654208");
extern "C" u8 D_00654210__00368134[] __asm__("D_00654210");
extern "C" u8 D_00654218__00368134[] __asm__("D_00654218");

struct Text_00368134 { s32 w[4]; };
struct Date_00368134 { s16 year; u16 month; s16 day; s16 rest[3]; } __attribute__((packed));
static inline void join_00368134(Text_00368134 *to, Text_00368134 *part) {
    func_00457FF4__00368134(to, part);
    func_00457DD0__00368134(part, 2);
}
/* two digits and what follows them */
static inline void two_00368134(Text_00368134 *to, Text_00368134 *part, Text_00368134 *number, s32 n, void *after) {
    func_0036805C__00368134(number, n, 2);
    func_004583F4__00368134(part, number, after);
    join_00368134(to, part);
    func_00457DD0__00368134(number, 2);
}
/* a saved game's date, the month as a word or a number after the language, and the time played */
extern "C" void *func_00368134(void *out, void *, Date_00368134 *when, u32 time) {
    Text_00368134 text, part, number, year;
    Date_00368134 d = *when;
    s32 h, m, s;

    func_00457AB0__00368134(&text, D_00651D58__00368134, -1);
    if (d.year == 0) {
        func_00457E60__00368134(&text, D_005E244C__00368134 != 0 ? D_00654198__00368134 : D_00654188__00368134);
    } else {
        two_00368134(&text, &part, &number, d.day, D_00651CE0__00368134);
        if (D_005E244C__00368134 == 0) {
            m = (s16)(d.month - 1);
            if ((u32)m < 12)
                func_0045801C__00368134(&text, D_006541A8__00368134 + m * 8);
        } else if ((u32)(d.month - 1) < 12) {
            func_0036805C__00368134(&part, (s16)d.month, 2);
            join_00368134(&text, &part);
        } else {
            func_0045801C__00368134(&text, D_00654208__00368134);
        }
        func_0036805C__00368134(&year, d.year, 4);
        func_00458394__00368134(&part, D_00651CE0__00368134, &year);
        join_00368134(&text, &part);
        func_00457DD0__00368134(&year, 2);
    }
    func_0045801C__00368134(&text, D_00654210__00368134);
    h = time / 3600;
    if (h >= 100) {
        func_0045801C__00368134(&text, D_00654218__00368134);
    } else {
        s = time - h * 3600;
        m = s / 60;
        s -= m * 60;
        two_00368134(&text, &part, &number, h, D_00653A10__00368134);
        two_00368134(&text, &part, &number, m, D_00653A10__00368134);
        func_0036805C__00368134(&part, s, 2);
        join_00368134(&text, &part);
    }
    func_00457CF8__00368134(out, &text);
    func_00457DD0__00368134(&text, 2);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368134);
#endif

/* ghidra */
typedef void code_003685A0(...);
extern "C" void func_003686B0__003685A0(void *) __asm__("func_003686B0");
extern "C" void func_0036946C__003685A0(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003685A0(s32 param_1) {
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (!(*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x1c) * 0x1c + iVar2 + 0xa0) == '\0')) {
    *(u8 *)(iVar2 + 0xec) = 0;
    func_003686B0__003685A0(param_1);
  }
  else {
    func_0036946C__003685A0(*(u32 *)(iVar2 + 0x68),0,0x92,1,1,0);
    *(u32 *)(iVar2 + 0xe8) = 1;
    iVar1 = *(int *)(*(int *)(iVar2 + 0x60) + 0x3c);
    (**(code_003685A0 **)(iVar1 + 0x24))(*(int *)(iVar2 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__00368630(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_00368630(int param_1) {
  int iVar1;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1c) * 0x1c + param_1 + 0xa0) == '\0') {
    func_0036946C__00368630(*(u32 *)(param_1 + 0x68),0,0x30,1,1,0);
    *(u32 *)(param_1 + 0xe8) = 10;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
    (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
struct code__003686B0 {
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
extern "C" int D_00608314__003686B0 __asm__("D_00608314");
extern "C" void func_0036660C__003686B0(s32) __asm__("func_0036660C");
extern "C" void func_0036946C__003686B0(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" s32 func_003EA628__003686B0(s32, s32) __asm__("func_003EA628");

extern "C" void func_003686B0(int param_1) {
  int iVar1;
  s32 lVar2;
  u32 uVar3;
  s32 uVar4;
  
  uVar4 = 0x93;
  if (*(char *)(param_1 + 0xec) == '\0') {
    uVar4 = 0x82;
  }
  func_0036946C__003686B0(*(u32 *)(param_1 + 0x68),3,uVar4,1,0,0);
  uVar3 = 2;
  if (*(char *)(param_1 + 0xec) != '\0') {
    uVar3 = 3;
  }
  *(u32 *)(param_1 + 0xe8) = uVar3;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code__003686B0 **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  lVar2 = func_003EA628__003686B0(*(u32 *)(D_00608314__003686B0 + 0x138),
                        *(u32 *)(*(int *)(param_1 + 0xc) + 0x1c));
  if (lVar2 == -0xb) {
    func_0036660C__003686B0(*(u32 *)(param_1 + 100));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003686B0);
#endif

/* ghidra */
typedef void code(...);
extern "C" int D_00608314;
extern "C" void func_0036946C__00368754(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");
extern "C" s32 func_003EAD40__00368754(void *, s32) __asm__("func_003EAD40");

extern "C" void func_00368754(int param_1) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = func_003EAD40__00368754(*(u32 *)(D_00608314 + 0x138),
                        *(u32 *)(*(int *)(param_1 + 0xc) + 0x1c));
  if (lVar2 == 0) {
    func_0036946C__00368754(*(u32 *)(param_1 + 0x68),1,0x14,1,1,0);
    *(u32 *)(param_1 + 0xe8) = 8;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
    (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_0036946C__003687D4(s32, s32, s32, s32, s32, s32) __asm__("func_0036946C");

extern "C" void func_003687D4(int param_1) {
  int iVar1;
  
  func_0036946C__003687D4(*(u32 *)(param_1 + 0x68),3,0x8e,1,0,0);
  *(u32 *)(param_1 + 0xe8) = 5;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  (**(code **)(iVar1 + 0x24))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0x20),7);
  *(u32 *)(param_1 + 0xdc) = 5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003687D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 241/241 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00350984__00368840(void *, void *, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void *func_003C7EA0__00368840(s32) __asm__("func_003C7EA0");
extern "C" void *func_003502C0__00368840(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00350C34__00368840(void *, void *) __asm__("func_00350C34");
extern "C" s32 func_003C7F50__00368840(s32, s32) __asm__("func_003C7F50");
extern "C" void *func_0034DF14__00368840(s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" u8 D_00657A18__00368840[] __asm__("D_00657A18");
extern "C" f32 D_00654260__00368840 __asm__("D_00654260");
extern "C" f32 D_00654264__00368840 __asm__("D_00654264");
extern "C" f32 D_00654268__00368840 __asm__("D_00654268");
extern "C" f32 D_0065426C__00368840 __asm__("D_0065426C");
extern "C" f32 D_00654270__00368840 __asm__("D_00654270");

extern "C" void *func_00368840(void *self, void *arg1)
{
    u8 *p = (u8 *)self;
    u8 *a = (u8 *)arg1;
    s32 frame[3];
    u8 *s = (u8 *)frame;
    u8 *vt;
    u8 *obj;

    func_00350984__00368840(self, arg1, 0x140, 0x159, 8, 0);

    *(void **)(p + 0x64) = arg1;
    *(u8 *)(p + 0xC0) = 0;
    *(u8 *)(p + 0xC1) = 0;
    vt = D_00657A18__00368840;
    *(u8 **)(p + 0x5C) = vt;
    *(u8 *)(p + 0xC2) = 0;
    f32 scale = D_00654260__00368840;
    *(s32 *)(p + 0x68) = *(s32 *)(*(u8 **)(a + 0xC) + 0xC);
    *(s32 *)(p + 0x6C) = *(s32 *)(*(u8 **)(a + 0xC) + 0x18);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x13C))(p + *(s16 *)(vt + 0x138), scale, scale);

    s[2] = 0xE6;
    s[1] = 0xD0;
    s[4] = 0x3F;
    s[3] = 0x7F;
    s[0] = 0x3F;
    vt = *(u8 **)(p + 0x5C);
    s[7] = 0xFF;
    s[5] = 0xD0;
    s[6] = 0xE6;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x124))(p + *(s16 *)(vt + 0x120), frame[0], frame[1], frame[1]);

    *(s32 *)(p + 0x2C) = 0;
    *(s32 *)(p + 0x3C) = 0x14;

    obj = (u8 *)func_003502C0__00368840(func_003C7EA0__00368840(0x44), 0x24, self, 0, 0, 1);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), 0x400);
    func_00350C34__00368840(self, obj);

    obj = (u8 *)func_003502C0__00368840(func_003C7EA0__00368840(0x44), 0x25, self, 0, 0, 1);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), 0x400);
    func_00350C34__00368840(self, obj);

    obj = (u8 *)func_003502C0__00368840(func_003C7EA0__00368840(0x44), 0, self, 0, 0, 1);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), 0x400);
    func_00350C34__00368840(self, obj);

    *(s32 *)(p + 0xBC) = 0;
    *(u8 *)(p + 0xC0) = 1;

    s32 r = func_003C7F50__00368840(0x10, 0xF0);

    s[8] = 0xB4;
    s[11] = 0xFF;
    s[10] = 0xB4;
    s[9] = 0xB4;
    obj = (u8 *)func_0034DF14__00368840(r, 1, 0, 0x20, 0x200, frame[2], D_00654264__00368840, D_00654268__00368840, D_0065426C__00368840);
    *(u8 **)(p + 0xB8) = obj;
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1B4))(obj + *(s16 *)(vt + 0x1B0), 0x14);

    obj = *(u8 **)(p + 0xB8);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280), 6);

    *(u8 *)(p + 0xC2) = 0;
    *(f32 *)(p + 0x60) = D_00654270__00368840;
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368840);
#endif

/* m2c --context */
extern "C" void func_00350B24__00368AE4(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00657A18__00368AE4 __asm__("D_00657A18");

struct func_00368AE4_V1B { char pad[76]; };
struct func_00368AE4_V1 : func_00368AE4_V1B { virtual ~func_00368AE4_V1(); };
extern "C" void func_00368AE4(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00657A18__00368AE4;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00368AE4_V1 *)temp_6;
    }
    func_00350B24__00368AE4(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void * func_00355178__00368B48(void *, s32) __asm__("func_00355178");
extern "C" s32 func_00457D84__00368B48(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00368B48(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00368B48(s32, void *) __asm__("func_00457E14");
extern "C" void func_00458394__00368B48(s32, s32, s32) __asm__("func_00458394");
extern "C" M2C_UNK D_00652060__00368B48 __asm__("D_00652060");
extern "C" M2C_UNK D_00654278__00368B48 __asm__("D_00654278");
extern "C" M2C_UNK D_00654288__00368B48 __asm__("D_00654288");
extern "C" M2C_UNK D_00654298__00368B48 __asm__("D_00654298");
extern "C" M2C_UNK D_006542A8__00368B48 __asm__("D_006542A8");
extern "C" M2C_UNK D_006542B8__00368B48 __asm__("D_006542B8");

extern "C" void func_00368B48(void *arg0, s32, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    s32 sp10[4];
    s32 sp20[4];
    s32 var_19;
    s32 var_20;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_6;

    var_20 = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x64);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    M2C_FIELD(arg0, void **, 0x70) = func_00355178__00368B48(M2C_FIELD(temp_3, void *(**)(void *, void *), 0xAC)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8), temp_5), (s32) &D_00654278__00368B48);
    var_19 = 1;
    do {
        func_00457D84__00368B48((s32) sp, var_19, arg2, arg3, arg4, arg5, arg6, arg7);
        if (var_20 < 9) {
            func_00458394__00368B48((s32) sp10, (s32) &D_00652060__00368B48, (s32) sp);
            func_00457E14__00368B48((s32) sp, sp10);
            func_00457DD0__00368B48((s32) sp10, 2);
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0x64);
        temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x3C);
        temp_16 = M2C_FIELD(temp_3_2, void *(**)(void *, void *), 0xAC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8), temp_5_2);
        func_00458394__00368B48((s32) sp10, (s32) &D_00654288__00368B48, (s32) sp);
        *(s32 *)(arg0 + 0x74 + (var_20 * 4)) = func_00355178__00368B48(temp_16, sp10[0]);
        var_20 = var_19;
        func_00457DD0__00368B48((s32) sp10, 2);
        func_00457DD0__00368B48((s32) sp, 2);
        var_19 = var_20 + 1;
    } while (var_20 < 0xE);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x64);
    temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x3C);
    M2C_FIELD(arg0, void **, 0xAC) = func_00355178__00368B48(M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0xAC)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0xA8), temp_5_3), (s32) &D_00654298__00368B48);
    temp_5_4 = M2C_FIELD(arg0, void **, 0x64);
    temp_3_4 = M2C_FIELD(temp_5_4, void **, 0x3C);
    M2C_FIELD(arg0, void **, 0xB0) = func_00355178__00368B48(M2C_FIELD(temp_3_4, void *(**)(void *, void *), 0xAC)((void *)temp_5_4 + M2C_FIELD(temp_3_4, s16 *, 0xA8), temp_5_4), (s32) &D_006542A8__00368B48);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x64);
    temp_3_5 = M2C_FIELD(temp_5_5, void **, 0x3C);
    M2C_FIELD(arg0, void **, 0xB4) = func_00355178__00368B48(M2C_FIELD(temp_3_5, void *(**)(void *, void *), 0xAC)((void *)temp_5_5 + M2C_FIELD(temp_3_5, s16 *, 0xA8), temp_5_5), (s32) &D_006542B8__00368B48);
    temp_5_6 = M2C_FIELD(arg0, void **, 0);
    temp_3_6 = M2C_FIELD(temp_5_6, void **, 0x40);
    sp20[0] = M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0x10C)((void *)temp_5_6 + M2C_FIELD(temp_3_6, s16 *, 0x108), temp_5_6);
    temp_6 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(sp20, s8 *, 3) = 0xFF;
    temp_3_7 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, s32, void *), 0xF4)((void *)temp_6 + M2C_FIELD(temp_3_7, s16 *, 0xF0), sp20[0], temp_6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368B48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
struct code__00368D5C {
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

extern "C" void func_00368D5C(int *param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1[0x19] + 0xc) + 0xc);
  iVar1 = *(int *)(iVar3 + 0x5c);
  (**(code__00368D5C **)(iVar1 + 0x174))(iVar3 + *(short *)(iVar1 + 0x170));
  piVar2 = (int *)*param_1;
  if (1 < param_1[0x2f] - 2U) {
    (**(code__00368D5C **)(piVar2[0x10] + 0x24))((int)piVar2 + (int)*(short *)(piVar2[0x10] + 0x20));
  }
  if (param_1[0x2f] - 1U < 3) {
    iVar3 = param_1[0x2f];
  }
  else {
    iVar3 = *(int *)(*piVar2 + 0x40);
    (**(code__00368D5C **)(iVar3 + 0x24))(*piVar2 + (int)*(short *)(iVar3 + 0x20));
    iVar3 = param_1[0x2f];
  }
  if (iVar3 - 5U < 2) {
    iVar3 = *(int *)(*(int *)*piVar2 + 0x40);
    (**(code__00368D5C **)(iVar3 + 0x24))(*(int *)*piVar2 + (int)*(short *)(iVar3 + 0x20));
    iVar3 = param_1[0x2e];
  }
  else {
    iVar3 = param_1[0x2e];
  }
  (**(code__00368D5C **)(*(int *)(iVar3 + 0x4c) + 0x84))(iVar3 + *(short *)(*(int *)(iVar3 + 0x4c) + 0x80));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368D5C);
#endif

struct VB_368E40 { char pad[0x5C]; };
struct V_368E40 : VB_368E40 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44(); virtual void a(); virtual void b(); };
extern "C" void func_00351464__00368E40(void *, f32) __asm__("func_00351464");
extern "C" void func_00365F7C__00368E40(f32) __asm__("func_00365F7C");
extern "C" void func_00367DE8__00368E40(void *) __asm__("func_00367DE8");
extern "C" void func_003694FC__00368E40(void *, f32) __asm__("func_003694FC");

extern "C" void func_00368E40(void *arg0, f32 fparg0) {
    func_00351464__00368E40(arg0, fparg0);
    func_00365F7C__00368E40(fparg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x74) != 7) {
        M2C_FIELD(arg0, V_368E40 **, 0x6C)->a();
        M2C_FIELD(arg0, V_368E40 **, 0x6C)->b();
    }
    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x60) += fparg0;
        func_003694FC__00368E40(arg0, M2C_FIELD(arg0, f32 *, 0x60) * 0.16666667f);
        if (M2C_FIELD(arg0, f32 *, 0x60) >= 6.0f) {
            func_00367DE8__00368E40(M2C_FIELD(arg0, void **, 0x6C));
            M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
        }
    }
}

extern "C" M2C_UNK func_00365BCC(s32);
extern "C" M2C_UNK func_00365D04(s32);
extern "C" M2C_UNK func_00365D8C(s32);
extern "C" M2C_UNK func_00365E3C(s32);
extern "C" M2C_UNK func_00367404__ext(s32) __asm__("func_00367404");
extern "C" M2C_UNK func_003674C0(s32);
extern "C" M2C_UNK func_00367548__ext(s32) __asm__("func_00367548");

extern "C" M2C_UNK func_00367548__00368F28(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00367548");
extern "C" void func_00368F28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_3;
    s8 temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4)) {
        temp_2 = M2C_FIELD(arg0, s8 *, 0xC0);
        if (arg1 == 0) {
            if (temp_2 != 0) {
                func_00367404__ext(M2C_FIELD(arg0, s32 *, 0x6C));
            } else {
                goto block_9;
            }
        } else if (temp_2 != 0) {
            func_003674C0(M2C_FIELD(arg0, s32 *, 0x6C));
        } else {
            goto block_11;
        }
    } else if ((u32) (temp_3 - 5) < 2U) {
        if (arg1 == 0) {
block_9:
            func_00365BCC(M2C_FIELD(arg0, s32 *, 0x68));
        } else if (arg1 == 1) {
block_11:
            func_00365D04(M2C_FIELD(arg0, s32 *, 0x68));
        } else {
            func_00365E3C(M2C_FIELD(arg0, s32 *, 0x68));
        }
    } else if (temp_3 == 1) {
        if (M2C_FIELD(arg0, s8 *, 0xC0) != 0) {
            func_00367548__00368F28(M2C_FIELD(arg0, s32 *, 0x6C), arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        } else {
            func_00365D8C(M2C_FIELD(arg0, s32 *, 0x68));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 178/178 seeds, cover 1.00 */
/* ghidra */
struct code_00369000 {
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
extern "C" int D_005E20C4__00369000 __asm__("D_005E20C4");
extern "C" void func_00351594__00369000(void *) __asm__("func_00351594");
extern "C" void func_0035450C__00369000(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__00369000(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_0036994C__00369000(void *, s32) __asm__("func_0036994C");
extern "C" void * func_00457CF8__00369000(void *, void *) __asm__("func_00457CF8");

extern "C" void func_00369000(void *param_1) {
  char cVar1;
  u32 *puVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00351594__00369000(param_1);
  *(u8 *)(D_005E20C4__00369000 + 100) = 1;
  if (*(char *)((int)param_1 + 0xc2) == '\0') {
    if ((*(int *)((int)param_1 + 0xbc) == 0) || (*(int *)((int)param_1 + 0xbc) == 6)) {
      (**(code_00369000 **)(*(int *)((int)param_1 + 0x5c) + 0xf4))
                ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x5c) + 0xf0),
                 **(u32 **)param_1,1);
      puVar2 = *(u32 **)param_1;
    }
    else {
      puVar2 = *(u32 **)param_1;
    }
  }
  else {
    puVar2 = *(u32 **)param_1;
  }
  iVar4 = *(int *)(*(int *)*puVar2 + 0x40);
  (**(code_00369000 **)(iVar4 + 0x4c))
            (*(int *)*puVar2 + (int)*(short *)(iVar4 + 0x48),1 < *(int *)((int)param_1 + 0xbc) - 5U)
  ;
  func_0036994C__00369000(param_1,1);
  iVar4 = *(int *)((int)param_1 + 100);
  if (*(int *)((int)param_1 + 0xbc) - 1U < 3) {
    pvVar3 = (void *)(**(code_00369000 **)(*(int *)(iVar4 + 0x3c) + 0xb4))
                               (iVar4 + *(short *)(*(int *)(iVar4 + 0x3c) + 0xb0));
    func_0035450C__00369000(pvVar3,3,0,0);
    iVar4 = *(int *)((int)param_1 + 0xbc);
  }
  else {
    pvVar3 = (void *)(**(code_00369000 **)(*(int *)(iVar4 + 0x3c) + 0xb4))
                               (iVar4 + *(short *)(*(int *)(iVar4 + 0x3c) + 0xb0));
    func_0035450C__00369000(pvVar3,0,0,0);
    iVar4 = *(int *)((int)param_1 + 0xbc);
  }
  if (iVar4 - 2U < 2) {
    cVar1 = *(char *)((int)param_1 + 0xc1);
  }
  else {
    iVar4 = *(int *)(*(int *)((int)param_1 + 100) + 0x3c);
    pvVar3 = (void *)(**(code_00369000 **)(iVar4 + 0xb4))
                               (*(int *)((int)param_1 + 100) + (int)*(short *)(iVar4 + 0xb0));
    func_003545FC__00369000(pvVar3,0,0x11,7);
    cVar1 = *(char *)((int)param_1 + 0xc1);
  }
  iVar4 = *(int *)((int)param_1 + 100);
  if (cVar1 != '\0') {
    pvVar3 = (void *)(**(code_00369000 **)(*(int *)(iVar4 + 0x3c) + 0xb4))
                               (iVar4 + *(short *)(*(int *)(iVar4 + 0x3c) + 0xb0));
    func_003545FC__00369000(pvVar3,2,0x11,0x23);
    iVar4 = *(int *)((int)param_1 + 100);
  }
  piVar5 = (int *)(**(code_00369000 **)(*(int *)(iVar4 + 0x3c) + 0xb4))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x3c) + 0xb0));
  func_00457CF8__00369000(auStack_20,piVar5 + 1);
  iVar4 = *(int *)(*piVar5 + 0x4c);
  (**(code_00369000 **)(iVar4 + 0xf4))(*piVar5 + (int)*(short *)(iVar4 + 0xf0),auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369000);
#endif

extern "C" void func_0036994C__003691D4(void *, M2C_UNK) __asm__("func_0036994C");
extern "C" void *D_005E20C4__003691D4 __asm__("D_005E20C4");

extern "C" void func_003691D4(void *arg0) {
    func_0036994C__003691D4(arg0, 0);
    M2C_FIELD(D_005E20C4__003691D4, s8 *, 0x64) = 0;
}

extern "C" M2C_UNK func_00365ED4(s32);
extern "C" M2C_UNK func_00367618(s32);

extern "C" void func_003691FC(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC0) != 0) {
        func_00367618(M2C_FIELD(arg0, s32 *, 0x6C));
        return;
    }
    func_00365ED4(M2C_FIELD(arg0, s32 *, 0x68));
}

/* m2c --context */
extern "C" s32 func_00352E78__00369234(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__00369234 __asm__("D_00652A30");

extern "C" void func_00369234(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 6)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__00369234((s32) &D_00652A30__00369234, 1.0f);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00352E78__003692B8(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__003692B8 __asm__("D_00652A30");

extern "C" void func_003692B8(void *arg0) {
    s32 temp_16;
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_3 == 0) || (temp_3 == 4) || (temp_3 == 5) || (temp_3 == 6)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__003692B8((s32) &D_00652A30__003692B8, 1.0f);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003694FC__0036933C(void *, f32) __asm__("func_003694FC");
extern "C" void func_00369568__0036933C(void *, s32) __asm__("func_00369568");
extern "C" void * func_00457CF8__0036933C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0036933C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0036933C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s64 sp[2];
    s32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_7;

    func_00369568__0036933C(arg0, arg1);
    func_00457CF8__0036933C(sp, (void *) arg2);
    temp_7 = M2C_FIELD(arg0, void **, 0xB8);
    temp_2 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, M2C_UNK, void *, f32), 0x294)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x290), sp, 0x154, temp_7, -1.0f);
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC0) = 0;
    }
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC1) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC1) = 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC2) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC2) = 0;
    }
    var_16 = arg0 + 0xAC;
    if (arg1 == 3) {
        func_003694FC__0036933C(arg0, 0.0f);
        var_16 = arg0 + 0xAC;
    }
    var_17 = 2;
    do {
        temp_6 = *var_16;
        var_17 -= 1;
        temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
        var_16 += 1;
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x98), arg1 == 3, temp_6);
    } while (var_17 >= 0);
    func_00457DD0__0036933C(arg2, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036933C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036933C__0036946C(void *, s32, s32, s32, s32, s32) __asm__("func_0036933C");
extern "C" s32 func_0038D450__0036946C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0036946C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0036946C __asm__("D_00608314");

extern "C" void func_0036946C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s64 sp[2];
    func_00457AB0__0036946C((s32) sp, func_0038D450__0036946C(M2C_FIELD(D_00608314__0036946C, void **, 0x100), arg2), -1);
    func_0036933C__0036946C((void *) arg0, arg1, (s32) sp, arg3, arg4, arg5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036946C);
#endif

extern "C" M2C_UNK func_00348F64__003694FC(s32, M2C_UNK, f32, f32) __asm__("func_00348F64");

extern "C" void func_003694FC(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 3) {
        if (var_f12 < 0.0f) {
            var_f12 = 0.0f;
        }
        if (var_f12 > 1.0f) {
            var_f12 = 1.0f;
        }
        func_00348F64__003694FC(M2C_FIELD(arg0, s32 *, 0xB4), 2, var_f12, -1.0f);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00369568(void *arg0, s32 arg1) {
    void (*temp_5)(void *, f32);
    void (*temp_5_6)(void *, f32, f32);
    void (*temp_5_8)(void *, f32, f32);
    void (*temp_6)(void *, M2C_UNK);
    void (*temp_6_10)(void *, void *, f32);
    void (*temp_6_2)(void *, M2C_UNK);
    void (*temp_6_3)(void *, M2C_UNK);
    void (*temp_6_4)(void *, M2C_UNK);
    void (*temp_6_6)(void *, M2C_UNK);
    void (*temp_6_9)(void *, void **, f32);
    void (*temp_7)(void *, M2C_UNK, void **);
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_4;
    M2C_UNK *temp_3_6;
    M2C_UNK *temp_3_8;
    M2C_UNK *temp_5_4;
    M2C_UNK *temp_5_5;
    M2C_UNK *temp_5_7;
    M2C_UNK *var_6;
    M2C_UNK var_5;
    f32 var_f20;
    s32 var_17;
    void **temp_3_10;
    void **temp_3_11;
    void **temp_3_3;
    void **temp_5_2;
    void **temp_6_7;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3_12;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_9;
    void *temp_5_3;
    void *temp_5_9;
    void *temp_6_5;
    void *temp_6_8;

    var_17 = 0;
    switch (arg1) {
    case 4:
        temp_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
        var_17 = 2;
        temp_2 = M2C_FIELD(temp_3, void **, 0x40);
        temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x74);
        temp_6((void *)temp_3 + M2C_FIELD(temp_2, s16 *, 0x70), 0x33);
        var_5 = 0x35;
block_5:
        var_6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), M2C_UNK **, 0);
block_6:
        temp_2_2 = M2C_FIELD(var_6, void **, 0x40);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, M2C_UNK *), 0x74)((void *)var_6 + M2C_FIELD(temp_2_2, s16 *, 0x70), var_5, var_6);
        break;
    case 1:
        var_6 = M2C_FIELD(arg0, M2C_UNK **, 0);
        var_5 = 0x26;
        var_17 = 1;
        goto block_6;
    case 0:
        temp_3_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
        var_17 = 2;
        temp_2_3 = M2C_FIELD(temp_3_2, void **, 0x40);
        temp_6_2 = M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x74);
        temp_6_2((void *)temp_3_2 + M2C_FIELD(temp_2_3, s16 *, 0x70), 0x24);
        var_5 = 0x25;
        goto block_5;
    case 5:
        var_17 = 3;
        temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_2_4 = M2C_FIELD(temp_3_3, void **, 0x40);
        temp_6_3 = M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK), 0x74);
        temp_6_3((void *)temp_3_3 + M2C_FIELD(temp_2_4, s16 *, 0x70), 0x35);
        temp_3_4 = M2C_FIELD(arg0, M2C_UNK **, 0);
        temp_2_5 = M2C_FIELD(temp_3_4, void **, 0x40);
        temp_6_4 = M2C_FIELD(temp_2_5, void (**)(void *, M2C_UNK), 0x74);
        temp_6_4((void *)temp_3_4 + M2C_FIELD(temp_2_5, s16 *, 0x70), 0x33);
        temp_6_5 = *M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_3_5 = M2C_FIELD(temp_6_5, void **, 0x40);
        M2C_FIELD(temp_3_5, void (**)(void *, M2C_UNK, void *), 0x74)((void *)temp_6_5 + M2C_FIELD(temp_3_5, s16 *, 0x70), 0x2B, temp_6_5);
        break;
    case 6:
        temp_3_6 = M2C_FIELD(arg0, M2C_UNK **, 0);
        var_17 = 3;
        temp_2_6 = M2C_FIELD(temp_3_6, void **, 0x40);
        temp_6_6 = M2C_FIELD(temp_2_6, void (**)(void *, M2C_UNK), 0x74);
        temp_6_6((void *)temp_3_6 + M2C_FIELD(temp_2_6, s16 *, 0x70), 0x34);
        temp_6_7 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x40);
        temp_7 = M2C_FIELD(temp_2_7, void (**)(void *, M2C_UNK, void **), 0x74);
        temp_7((void *)temp_6_7 + M2C_FIELD(temp_2_7, s16 *, 0x70), 0x33, temp_6_7);
        temp_6_8 = *M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_3_7 = M2C_FIELD(temp_6_8, void **, 0x40);
        M2C_FIELD(temp_3_7, void (**)(void *, M2C_UNK, void *), 0x74)((void *)temp_6_8 + M2C_FIELD(temp_3_7, s16 *, 0x70), 0x35, temp_6_8);
        break;
    }
    var_f20 = 0.8f;
    temp_3_8 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (arg1 == 6) {
        var_f20 = 0.7f;
    }
    temp_2_8 = M2C_FIELD(temp_3_8, void **, 0x40);
    temp_5 = M2C_FIELD(temp_2_8, void (**)(void *, f32), 0xDC);
    temp_5((void *)temp_3_8 + M2C_FIELD(temp_2_8, s16 *, 0xD8), var_f20);
    temp_5_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
    temp_2_9 = M2C_FIELD(temp_5_2, void **, 0x40);
    temp_6_9 = M2C_FIELD(temp_2_9, void (**)(void *, void **, f32), 0xDC);
    temp_6_9((void *)temp_5_2 + M2C_FIELD(temp_2_9, s16 *, 0xD8), temp_5_2, var_f20);
    temp_5_3 = *M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
    temp_3_9 = M2C_FIELD(temp_5_3, void **, 0x40);
    temp_6_10 = M2C_FIELD(temp_3_9, void (**)(void *, void *, f32), 0xDC);
    temp_6_10((void *)temp_5_3 + M2C_FIELD(temp_3_9, s16 *, 0xD8), temp_5_3, var_f20);
    if (var_17 == 1) {
        temp_5_4 = M2C_FIELD(arg0, M2C_UNK **, 0);
        temp_2_10 = M2C_FIELD(temp_5_4, void **, 0x40);
        M2C_FIELD(temp_2_10, void (**)(void *, M2C_UNK *, f32, f32), 0x64)((void *)temp_5_4 + M2C_FIELD(temp_2_10, s16 *, 0x60), temp_5_4, 320.0f, 345.0f);
    }
    if (var_17 == 2) {
        temp_5_5 = M2C_FIELD(arg0, M2C_UNK **, 0);
        temp_2_11 = M2C_FIELD(temp_5_5, void **, 0x40);
        M2C_FIELD(temp_2_11, void (**)(void *, M2C_UNK *, f32, f32), 0x64)((void *)temp_5_5 + M2C_FIELD(temp_2_11, s16 *, 0x60), temp_5_5, 320.0f, 335.0f);
        temp_3_10 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_2_12 = M2C_FIELD(temp_3_10, void **, 0x40);
        temp_5_6 = M2C_FIELD(temp_2_12, void (**)(void *, f32, f32), 0x64);
        temp_5_6((void *)temp_3_10 + M2C_FIELD(temp_2_12, s16 *, 0x60), 320.0f, 355.0f);
    }
    if (var_17 == 3) {
        temp_5_7 = M2C_FIELD(arg0, M2C_UNK **, 0);
        temp_2_13 = M2C_FIELD(temp_5_7, void **, 0x40);
        M2C_FIELD(temp_2_13, void (**)(void *, M2C_UNK *, f32, f32), 0x64)((void *)temp_5_7 + M2C_FIELD(temp_2_13, s16 *, 0x60), temp_5_7, 320.0f, 315.0f);
        temp_3_11 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_2_14 = M2C_FIELD(temp_3_11, void **, 0x40);
        temp_5_8 = M2C_FIELD(temp_2_14, void (**)(void *, f32, f32), 0x64);
        temp_5_8((void *)temp_3_11 + M2C_FIELD(temp_2_14, s16 *, 0x60), 320.0f, 335.0f);
        temp_5_9 = *M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), void ***, 0);
        temp_3_12 = M2C_FIELD(temp_5_9, void **, 0x40);
        M2C_FIELD(temp_3_12, void (**)(void *, void *, f32, f32), 0x64)((void *)temp_5_9 + M2C_FIELD(temp_3_12, s16 *, 0x60), temp_5_9, 320.0f, 355.0f);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369568);
#endif

struct Unk003698E8_X;
struct Unk003698E8_C {
    char pad[0x4C];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(Unk003698E8_X*);
};
struct Unk003698E8_O { char pad[0x74]; Unk003698E8_C* items[14]; };

extern "C" void func_003698E8(Unk003698E8_O* o, Unk003698E8_X* x) {
    for (int i = 0; i < 14; i++) {
        o->items[i]->v18(x);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
extern "C" void func_003666B4__0036994C(void *, s32, s32, s32) __asm__("func_003666B4");
extern "C" void func_003698E8__0036994C(void *, s32, s32, s32) __asm__("func_003698E8");
typedef void (*fn_0036994C)(void *, s32, void *, s32);

extern "C" void func_0036994C(u8 *arg0, s32 arg1, s32 parg2, s32 parg3) {
    u8 **pp = (u8 **)(arg0 + 0xAC);
    u8 *o = *(u8 **)(arg0 + 0x70);
    u8 *vt = *(u8 **)(o + 0x4C);
    ((fn_0036994C)*(void **)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), arg1, o, parg3);
    func_003666B4__0036994C(*(void **)(arg0 + 0x68), arg1, (s32)o, parg3);
    func_003698E8__0036994C(arg0, arg1, (s32)o, parg3);
    s32 i = 2;
    do {
        o = *pp++;
        i--;
        vt = *(u8 **)(o + 0x4C);
        s32 f = 0;
        if (arg1 != 0) f = (*(s32 *)(arg0 + 0xBC) == 3);
        ((fn_0036994C)*(void **)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), f, vt + 0x98, parg3);
    } while (i >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036994C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654330);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00351754__00369A14(void *, void *, s32) __asm__("func_00351754");
extern "C" void *func_003C7EA0__00369A14(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_003502C0__00369A14(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00457AB0__00369A14(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00350C34__00369A14(void *, void *) __asm__("func_00350C34");
extern "C" void *func_003C7F50__00369A14(s32, s32) __asm__("func_003C7F50");
extern "C" u8 *func_0034C2A8__00369A14(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void func_0036AB28__00369A14(void *, void *) __asm__("func_0036AB28");
extern "C" u8 D_00657870__00369A14[] __asm__("D_00657870");
extern "C" u8 D_00654330__00369A14[] __asm__("D_00654330");
extern "C" u8 D_00652060__00369A14[] __asm__("D_00652060");
extern "C" u8 D_00651D58__00369A14[] __asm__("D_00651D58");
extern "C" f32 D_00654334__00369A14 __asm__("D_00654334");
extern "C" f32 D_00654338__00369A14 __asm__("D_00654338");
extern "C" f32 D_0065433C__00369A14 __asm__("D_0065433C");
extern "C" f32 D_00654340__00369A14 __asm__("D_00654340");
extern "C" f32 D_00654344__00369A14 __asm__("D_00654344");
extern "C" f32 D_00654348__00369A14 __asm__("D_00654348");
extern "C" s32 D_005E244C__00369A14 __asm__("D_005E244C");

static inline void scale_00369A14(u8 *o, f32 v) {
    u8 *vt = *(u8 **)(o + 0x40);
    ((void (*)(void *, f32))*(u32 *)(vt + 0xDC))(o + *(s16 *)(vt + 0xD8), v);
}
extern "C" void *func_00369A14(u8 *self, void *arg) {
    struct {
        s8 ch[16];
        s32 a[4];
        s32 b[4];
    } f;
    u8 **keys = (u8 **)(self + 0x68);
    u8 *vt;
    u8 *o;
    s32 i;
    f32 small, big, one;

    func_00351754__00369A14(self, arg, 0);
    self[0x254] = 0;
    self[0x255] = 0;
    one = D_00654334__00369A14;
    vt = D_00657870__00369A14;
    *(u8 **)(self + 0x5C) = vt;
    *(s32 *)(self + 0x48) |= 0x110;
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x13C))(self + *(s16 *)(vt + 0x138), one, one);
    *(u32 *)(self + 0x14) = 0x7FE6D03F;
    *(u32 *)(self + 0x18) = 0xFFE6D03F;
    *(u32 *)(self + 0x1C) = 0x7FE6D03F;
    for (i = 0; i < 0x29; i++) {
        void *mem = func_003C7EA0__00369A14(0x44);
        keys[i] = func_003502C0__00369A14(mem, 0, self, 0, i < 0x26, 1);
        if (i < 0x24) {
            s32 *str;
            if (i < 0x1A) {
                f.ch[0] = D_00654330__00369A14[0];
                f.ch[1] = D_00654330__00369A14[1];
                f.ch[0] = i + 0x41;
                str = f.a;
            } else {
                f.ch[0] = D_00652060__00369A14[0];
                f.ch[1] = D_00652060__00369A14[1];
                if (i != 0x23) f.ch[0] = i + 0x17;
                str = f.b;
            }
            func_00457AB0__00369A14(str, f.ch, -1);
            o = keys[i];
            vt = *(u8 **)(o + 0x40);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), str);
        } else {
            s32 icon = i == 0x24 ? 0x20 : i == 0x25 ? 0x21 : i == 0x26 ? 0x33 : i == 0x27 ? 0x22 : 0x23;
            o = keys[i];
            vt = *(u8 **)(o + 0x40);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(o + *(s16 *)(vt + 0x70), icon);
        }
        func_00350C34__00369A14(self, keys[i]);
    }
    for (i = 0; i < 0x29; i++) {
        u8 *key = keys[i];
        s32 n;
        /* down */
        if (i < 0x19) n = i + 0xC;
        else if (i < 0x1B) n = 0x24;
        else if (i < 0x1E) n = 0x25;
        else if (i < 0x21) n = 0x28;
        else if (i < 0x24) n = 0x27;
        else if (i < 0x26) n = 0x28;
        else if (i == 0x26) n = 4;
        else n = 0xA;
        *(u8 **)(key + 0x10) = keys[n];
        /* up */
        if (i < 9) n = 0x26;
        else if (i < 0xC) n = 0x27;
        else if (i < 0x24) n = i - 0xC;
        else if (i == 0x24) n = 0x19;
        else if (i == 0x25) n = 0x1C;
        else if (i == 0x26) n = 0x25;
        else n = 0x22;
        *(u8 **)(key + 0xC) = keys[n];
        /* left */
        if (i == 0) n = 0xB;
        else if (i == 0xC) n = 0x17;
        else if (i == 0x18) n = 0x23;
        else if (i == 0x24) n = 0x25;
        else if (i == 0x26) n = 0x27;
        else n = i - 1;
        *(u8 **)(key + 0x14) = keys[n];
        /* right */
        if (i == 0xB) n = 0;
        else if (i == 0x17) n = 0xC;
        else if (i == 0x23) n = 0x18;
        else if (i == 0x25) n = 0x24;
        else if (i == 0x27) n = 0x26;
        else if (i == 0x28) n = 0x27;
        else n = i + 1;
        *(u8 **)(key + 0x18) = keys[n];
    }
    small = D_00654338__00369A14;
    big = D_00654334__00369A14;
    if (D_005E244C__00369A14 == 2 || D_005E244C__00369A14 == 3) {
        small = D_0065433C__00369A14;
        big = D_00654340__00369A14;
    } else if (D_005E244C__00369A14 == 5) {
        big = D_00654340__00369A14;
    }
    scale_00369A14(keys[0x26], small);
    scale_00369A14(keys[0x27], small);
    scale_00369A14(keys[0x28], small);
    scale_00369A14(keys[0x24], big);
    scale_00369A14(keys[0x25], big);
    *(u8 **)(self + 0x60) = func_0034C2A8__00369A14(func_003C7F50__00369A14(0x10, 0xB0), 0, 0x1D, 0, 0x20, 0x200, 0xFFB4B4B4,
                                          D_00654344__00369A14, D_00654348__00369A14, D_00654338__00369A14);
    *(u8 **)(self + 0x64) = func_0034C2A8__00369A14(func_003C7F50__00369A14(0x10, 0xB0), 1, 0, 0, 0x20, 0x200, 0xFFB4B4B4,
                                          0.0f, 0.0f, D_00654334__00369A14);
    if (D_005E244C__00369A14 == 2 || D_005E244C__00369A14 == 5) {
        o = *(u8 **)(self + 0x60);
        vt = *(u8 **)(o + 0x4C);
        ((void (*)(void *, f32))*(u32 *)(vt + 0xBC))(o + *(s16 *)(vt + 0xB8), D_0065433C__00369A14);
    }
    func_0036AB28__00369A14(self, D_00651D58__00369A14);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369A14);
#endif

/* m2c --context */
extern "C" void func_00350B24__0036A1E4(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00657870__0036A1E4 __asm__("D_00657870");

struct func_0036A1E4_V1B { char pad[76]; };
struct func_0036A1E4_V1 : func_0036A1E4_V1B { virtual ~func_0036A1E4_V1(); };
struct func_0036A1E4_V2B { char pad[76]; };
struct func_0036A1E4_V2 : func_0036A1E4_V2B { virtual ~func_0036A1E4_V2(); };
extern "C" void func_0036A1E4(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00657870__0036A1E4;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0036A1E4_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0036A1E4_V2 *)temp_6_2;
    }
    func_00350B24__0036A1E4(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654350);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654360);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654370);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654378);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654380);
