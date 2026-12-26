#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion_commander.h"

extern "C" M2C_UNK func_001B0C00__ext() __asm__("func_001B0C00");

/* m2c --context */

ai_locomotion_commander::~ai_locomotion_commander() {
    TRACE_FUNC();
}

extern "C" M2C_UNK func_001B0980__001B0C00(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B0C00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_001B0980__001B0C00(arg0, 0);
}

extern "C" M2C_UNK func_001480B8(s32, M2C_UNK);
extern "C" M2C_UNK func_001B0A1C(s32 *);

extern "C" void func_001B0C2C(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_001480B8(temp_4, 0);
    }
    func_001B0A1C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0013E0E4__001B0C68(s32) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__001B0C68(void *) __asm__("func_0030AD58");

extern "C" s32 func_001B0C68(s32 *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (!(fparg0 < 0.0f)) {
        temp_f3 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f4 = M2C_FIELD(arg1, f32 *, 0);
        spv0.z = temp_f3 - M2C_FIELD(arg2, f32 *, 8);
        spv10.z = temp_f3 - M2C_FIELD(arg3, f32 *, 8);
        spv0.x = temp_f4 - M2C_FIELD(arg2, f32 *, 0);
        spv0.y = temp_f2 - M2C_FIELD(arg2, f32 *, 4);
        spv10.x = temp_f4 - M2C_FIELD(arg3, f32 *, 0);
        spv10.y = temp_f2 - M2C_FIELD(arg3, f32 *, 4);
        temp_2 = func_0013E0E4__001B0C68(*arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__001B0C68(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_f13 = M2C_FIELD(temp_2_2, f32 *, 0x10);
        spv20.x = temp_f13;
        temp_2_3 = temp_2_2 + 0x10;
        temp_f12 = M2C_FIELD(temp_2_3, f32 *, 4);
        spv20.y = temp_f12;
        temp_f2_2 = M2C_FIELD(temp_2_3, f32 *, 8);
        spv20.z = temp_f2_2;
        if (arg4 != 0) {
            temp_f0 = (spv10.x * temp_f13) + (spv10.y * temp_f12) + (spv10.z * temp_f2_2);
            temp_f1 = (spv0.x * temp_f13) + (spv0.y * temp_f12) + (spv0.z * temp_f2_2);
            temp_f10 = temp_f1 * temp_f2_2;
            temp_f2_3 = temp_f1 * temp_f13;
            spv30.z = temp_f10;
            temp_f1_2 = temp_f1 * temp_f12;
            spv30.x = temp_f2_3;
            spv10.x -= temp_f0 * temp_f13;
            spv30.y = temp_f1_2;
            spv10.y -= temp_f0 * temp_f12;
            spv10.z -= temp_f0 * temp_f2_2;
            spv0.x -= temp_f2_3;
            spv0.y -= temp_f1_2;
            spv0.z -= temp_f10;
        }
        var_2 = 1;
        if (!(((spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z)) <= (fparg0 * fparg0))) {
            if (((spv0.x * spv10.x) + (spv0.y * spv10.y) + (spv0.z * spv10.z)) < 0.0f) {
                return 1;
            }
            goto block_8;
        }
        
        return var_2;
    }
block_8:
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0C68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B0E38(...);
extern "C" s32 func_00146B94__001B0E38(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_00156960__001B0E38(void *, s32) __asm__("func_00156960");
extern "C" void func_00156A6C__001B0E38(void *, void *, s32, s32, f32) __asm__("func_00156A6C");
extern "C" s32 func_003C7EA0__001B0E38(s32) __asm__("func_003C7EA0");

extern "C" s32 func_001B0E38(void *param_1,s32 param_2,s32 param_3,float param_4) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  iVar1 = *(int *)param_1;
  pvVar2 = (void *)func_003C7EA0__001B0E38(0x60);
  lVar3 = func_00156960__001B0E38(pvVar2,(s32)iVar1);
  pvVar2 = (void *)lVar3;
  (**(code_001B0E38 **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)iVar1);
  (**(code_001B0E38 **)(*(int *)((int)pvVar2 + 0x10) + 0x9c))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x98));
  func_00156A6C__001B0E38(pvVar2,(void *)param_2,param_3,0,param_4);
  func_00146B94__001B0E38(*(void **)param_1,pvVar2);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0E38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B0EFC(...);
extern "C" s32 func_00146B94__001B0EFC(void *, void *) __asm__("func_00146B94");
extern "C" s32 func_00156960__001B0EFC(void *, s32) __asm__("func_00156960");
extern "C" void func_00156B20__001B0EFC(void *, void *, s32, s32, f32) __asm__("func_00156B20");
extern "C" s32 func_003C7EA0__001B0EFC(s32) __asm__("func_003C7EA0");

extern "C" s32 func_001B0EFC(void *param_1,s32 param_2,s32 param_3,float param_4) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  iVar1 = *(int *)param_1;
  pvVar2 = (void *)func_003C7EA0__001B0EFC(0x60);
  lVar3 = func_00156960__001B0EFC(pvVar2,(s32)iVar1);
  pvVar2 = (void *)lVar3;
  (**(code_001B0EFC **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)iVar1);
  (**(code_001B0EFC **)(*(int *)((int)pvVar2 + 0x10) + 0x9c))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x98));
  func_00156B20__001B0EFC(pvVar2,(void *)param_2,param_3,0,param_4);
  func_00146B94__001B0EFC(*(void **)param_1,pvVar2);
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0EFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 287/287 seeds, cover 0.93; arm 24/24 states, cover 0.62 (drafted by LLM) */
extern "C" f32 D_00630E24__001B0FC0 __asm__("D_00630E24");
extern "C" f32 D_00630E28__001B0FC0 __asm__("D_00630E28");
extern "C" f32 D_00630E2C__001B0FC0 __asm__("D_00630E2C");
extern "C" f32 D_00630E30__001B0FC0 __asm__("D_00630E30");
extern "C" s32 func_0013E0E4__001B0FC0(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B0FC0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044A548__001B0FC0(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 func_001406C0__001B0FC0(void *, void *, s32) __asm__("func_001406C0");

struct Vec_001B0FC0 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Frame_001B0FC0 {
    Vec_001B0FC0 dir;
    Vec_001B0FC0 other;
    Vec_001B0FC0 tmpA;
    Vec_001B0FC0 tmpB;
};

extern "C" s32 func_001B0FC0(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    u8 *self = (u8 *)arg0;
    f32 *in = (f32 *)arg1;
    Frame_001B0FC0 s;
    f32 x;
    f32 y;
    f32 z;
    f32 lenSq;
    f32 eps;
    f32 inv;

    x = in[0];
    y = in[1];
    z = in[2];
    lenSq = x * x + y * y + z * z;
    eps = D_00630E24__001B0FC0;
    s.dir.x = x;
    s.dir.y = y;
    s.dir.z = z;
    if (eps < lenSq) {
        inv = EE_DIV(D_00630E28__001B0FC0, EE_SQRT(lenSq));
        s.dir.z = z * inv;
        s.dir.x = x * inv;
        s.dir.y = y * inv;
    }

    u8 *p = (u8 *)func_0013E0E4__001B0FC0(*(void **)self);
    if (*(s32 *)(p + 8) & 0x10000000) {
        func_0030AD58__001B0FC0(p);
    }
    f32 *v = (f32 *)(*(u8 **)(p + 0x30) + 0x10);
    x = v[0];
    s.other.x = x;
    y = v[1];
    s.other.y = y;
    z = v[2];
    lenSq = x * x + y * y + z * z;
    s.other.z = z;
    if (eps < lenSq) {
        inv = EE_DIV(D_00630E28__001B0FC0, EE_SQRT(lenSq));
        s.other.z = z * inv;
        s.other.x = x * inv;
        s.other.y = y * inv;
    }

    s.tmpA.x = s.other.x;
    s.tmpA.y = s.other.y;
    s.tmpA.z = s.other.z;
    s.tmpB.x = s.dir.x;
    s.tmpB.y = s.dir.y;
    s.tmpB.z = s.dir.z;
    if (func_0044A548__001B0FC0(&s.tmpA, &s.tmpB, D_00630E2C__001B0FC0) == 1) {
        return 0;
    }

    u8 *obj = *(u8 **)self;
    if (*(s8 *)(obj + 0x160) != 0) {
        return 0;
    }

    u8 *q = (u8 *)func_0013E0E4__001B0FC0(obj);
    u8 *vt = *(u8 **)q;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(q + *(s16 *)(vt + 0x228)) != 0) {
        u8 *q2 = (u8 *)func_0013E0E4__001B0FC0(*(void **)self);
        u8 *vt2 = *(u8 **)q2;
        u8 *r = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x234))(q2 + *(s16 *)(vt2 + 0x230));
        if (*(s32 *)(r + 0xC) & 0x80000) {
            return 0;
        }
    }

    obj = *(u8 **)self;
    u32 state = *(u32 *)(obj + 0x15C);
    if (state != 0) {
        u8 *target = 0;
        if (!(state < 1)) {
            target = *(u8 **)(obj + 0x154);
            *(u8 **)&s.tmpA = target;
        }
        if (*(s8 *)(target + 0x44) != 0) {
            u8 *tvt = *(u8 **)(target + 0x10);
            ((void (*)(void *, void *, s32, f32))*(u32 *)(tvt + 0xE4))(target + *(s16 *)(tvt + 0xE0), &s.dir, arg2, arg3);
        }
    } else {
        f32 angle = func_001406C0__001B0FC0(obj, &s.dir, arg2);
        if (D_00630E30__001B0FC0 < __builtin_fabsf(angle)) {
            u8 *svt = *(u8 **)(self + 0x14);
            u8 *res = ((u8 *(*)(void *, void *, s32, f32))*(u32 *)(svt + 0x64))(self + *(s16 *)(svt + 0x60), in, arg2, arg3);
            u8 *rvt = *(u8 **)(res + 0x10);
            ((void (*)(void *, s32, void *))*(u32 *)(rvt + 0xBC))(res + *(s16 *)(rvt + 0xB8), 0, self);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B0FC0);
#endif

extern "C" void func_001B1284(void) {
}

extern "C" void func_001B128C(void) {
}

extern "C" M2C_UNK func_001B0980__001B1294(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B1294(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_001B0980__001B1294(arg0, 1);
}

extern "C" M2C_UNK func_001B0980__001B12B4(void *, M2C_UNK) __asm__("func_001B0980");

extern "C" void func_001B12B4(s32 *arg0) {
    *arg0 = 0;
    func_001B0980__001B12B4(arg0, 0);
}

extern "C" void func_001B12D4(void) {
}

extern "C" M2C_UNK func_001B0C2C__001B12DC(s32) __asm__("func_001B0C2C");
extern "C" void func_001B12DC(s32 arg0)
{
  func_001B0C2C__001B12DC(arg0);
}

extern "C" M2C_UNK func_001B0C00__ext() __asm__("func_001B0C00");

extern "C" M2C_UNK func_001B0C00__001B12F8(s32) __asm__("func_001B0C00");
extern "C" void func_001B12F8(s32 arg0) {
    func_001B0C00__001B12F8(arg0);
}

extern "C" int func_001B1314(void) {
    return 0;
}

extern "C" int func_001B131C(void) {
    return 0;
}

extern "C" void **func_0013E0E4__001B1324(s32) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_00302924__001B1324(void *, s32) __asm__("func_00302924");
extern "C" M2C_UNK D_00681F60__001B1324 __asm__("D_00681F60");

struct func_001B1324_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001B1324_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void * func_001B1324(void *arg0, s32 *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0013E0E4__001B1324(*arg1);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_001B1324_V1 *)temp_2)->f() != 0) {
        temp_2_2 = func_0013E0E4__001B1324(*arg1);
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
        func_00302924__001B1324(arg0, ((func_001B1324_V2 *)temp_2_2)->f());
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00681F60__001B1324, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001B1324, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001B1324, f32 *, 8);
    }
    return arg0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void **func_0013E0E4__001B13C4(s32) __asm__("func_0013E0E4");
extern "C" f32 func_002FE174__001B13C4(s32) __asm__("func_002FE174");
extern "C" M2C_UNK func_0030AD58__001B13C4(void **) __asm__("func_0030AD58");
extern "C" f32 D_00630E34__001B13C4 __asm__("D_00630E34");

extern "C" void *func_001B13C4(void *arg0, s32 *arg1) {
    struct { f32 x, y, z; } spv0;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0013E0E4__001B13C4(*arg1);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001B13C4(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = func_0013E0E4__001B13C4(*arg1);
    temp_3 = *temp_2_4;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2_4 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5) != 0) {
        temp_2_5 = func_0013E0E4__001B13C4(*arg1);
        temp_3_2 = *temp_2_5;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
        spv0.y -= func_002FE174__001B13C4(temp_5_2((void *)temp_2_5 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2)) - D_00630E34__001B13C4;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0B9C", func_001B13C4);
#endif

extern "C" void func_001B14C0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001B0B9C", D_00630E34);

/* m2c --context */
extern "C" void * func_001B0B50__001B14C8(void *) __asm__("func_001B0B50");
extern "C" void func_00328B3C__001B14C8(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B14C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634A98__001B14C8 __asm__("D_00634A98");

extern "C" s32 *func_001B14C8(void *arg0, s32 arg1, s32 arg2) {
    func_001B0B50__001B14C8(arg0);
    M2C_SFIELD(arg0, s8 *, 0x24) = 0;
    M2C_SFIELD(arg0, s8 *, 0x25) = 0;
    M2C_SFIELD(arg0, s8 *, 0x26) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x14) = &D_00634A98__001B14C8;
    M2C_SFIELD(arg0, s8 *, 0x27) = 0;
    if (D_005E1CB8__001B14C8 == 0) {
        func_00328B3C__001B14C8((s32) ((void *)"ai_locomotion_walk_commander::ai_locomotion_walk_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
