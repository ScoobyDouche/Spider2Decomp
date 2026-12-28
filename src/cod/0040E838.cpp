#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003F8FB4__0040E838(void *, s32) __asm__("func_003F8FB4");
extern "C" M2C_UNK D_00662448__0040E838 __asm__("D_00662448");

extern "C" void func_0040E838(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00662448__0040E838;
    func_003F8FB4__0040E838(arg0, arg1);
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_0040E860(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.74 */
/* a counted list of ids: add param_2 unless it is there already */
struct IdList_0040E87C { u32 n; s32 id[1]; };
extern "C" s32 D_005E54E0__0040E87C[] __asm__("D_005E54E0");   /* no size given: a one-entry global would let the ARM compiler drop the loop */
extern "C" s32 func_003FA4F4__0040E87C(s32, s32) __asm__("func_003FA4F4");

extern "C" s32 func_0040E87C(s32 arg0, s32 id) {
    IdList_0040E87C *l = (IdList_0040E87C *)D_005E54E0__0040E87C;
    u32 n = l->n;
    for (u32 i = 0; i < n; i++) {
        if (l->id[i] == id)
            return 0;
    }
    if (func_003FA4F4__0040E87C(id, arg0 + 8) != 0) {
        ((s32 *)l)[l->n + 1] = id;
        l->n = l->n + 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040E87C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 75/75 seeds, cover 0.90 */
/* ghidra */
struct code_0040E914 {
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
extern "C" s32 func_00112D28__0040E914(void *) __asm__("func_00112D28");

struct func_0040E914_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0040E914_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0040E914_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0040E914_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
extern "C" s32 func_0040E914(s32 param_1,void *param_2) {
  bool bVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  
  lVar4 = (**(code_0040E914 **)(*(int *)param_2 + 0x22c))
                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x228));
  if (lVar4 == 0) {
    if ((*(u32 *)((int)param_2 + 4) & 0x4000) == 0) {
      return 0;
    }
    iVar3 = *(int *)param_2;
  }
  else {
    iVar3 = *(int *)param_2;
  }
  lVar4 = ((func_0040E914_GV1 *)(param_2))->f();
  if (lVar4 != 0) {
    pvVar2 = (void *)((func_0040E914_GV2 *)(param_2))->f();
    lVar4 = func_00112D28__0040E914(pvVar2);
    if (lVar4 != 0) {
      return 0;
    }
    iVar3 = *(int *)param_2;
  } else {
    iVar3 = *(int *)param_2;
  }
  lVar4 = ((func_0040E914_GV3 *)(param_2))->f();
  if (lVar4 == 0) {
    iVar3 = *(int *)param_2;
  }
  else {
    iVar3 = *(int *)((int)param_2 + 0xa0);
    bVar1 = false;
    if (iVar3 != 0) {
      lVar4 = (**(code_0040E914 **)(*(int *)(iVar3 + 8) + 100))
                        (iVar3 + *(short *)(*(int *)(iVar3 + 8) + 0x60));
      bVar1 = lVar4 != 0;
    }
    if (bVar1) {
      return 0;
    }
    iVar3 = *(int *)param_2;
  }
  lVar4 = ((func_0040E914_GV4 *)(param_2))->f();
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    iVar3 = (**(code_0040E914 **)(*(int *)param_2 + 0x234))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x230));
    lVar4 = 0;
    if ((*(u32 *)(iVar3 + 0xc) & 0x80000) == 0) {
      lVar4 = 1;
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040E914);
#endif

extern "C" void func_0040EA2C(void) {
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" M2C_UNK D_005E4528__0040EA34 __asm__("D_005E4528");

extern "C" void * func_0040EA34(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_4;
    s32 temp_2_2;
    s32 var_5;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 4) == NULL) {
        if ((M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x18) != 0) || (M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x14) <= 0)) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_005E4528__0040EA34, void **, 0x1C), void **, 4);
            temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005E4528__0040EA34, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005E4528__0040EA34, s32 *, 8) * M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x10)) + M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0xC) + 4, M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0xC), M2C_FIELD(&D_005E4528__0040EA34, void **, 0x1C));
            *temp_2 = M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 0);
            M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 0) = temp_2;
            temp_2_2 = M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x10) - 1;
            temp_3_2 = ((s32) temp_2 + 4 & (s32) (-M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0xC))) + M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0xC);
            var_4 = temp_3_2;
            if (temp_2_2 > 0) {
                var_5 = temp_2_2;
                do {
                    temp_2_3 = (M2C_UNK *) ((s32) var_4 + M2C_FIELD(&D_005E4528__0040EA34, s32 *, 8));   /* byte stride */
                    var_5 -= 1;
                    *var_4 = temp_2_3;
                    var_4 = temp_2_3;
                } while (var_5 != 0);
            }
            *var_4 = M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 4);
            M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 4) = temp_3_2;
            M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005E4528__0040EA34, s32 *, 0x14) + 1);
            goto block_7;
        }
    } else {
block_7:
        temp_2 = M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 4);
        M2C_FIELD(&D_005E4528__0040EA34, M2C_UNK **, 4) = (M2C_UNK *) *temp_2;
        return temp_2;
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EA34);
#endif

extern "C" M2C_UNK D_005E4528__0040EB30 __asm__("D_005E4528");

extern "C" void func_0040EB30(void *arg0, M2C_UNK *arg1) {
    *arg1 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4528__0040EB30; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4528__0040EB30; sm2_s; }), M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" M2C_UNK D_005E4550__0040EB54 __asm__("D_005E4550");

extern "C" void * func_0040EB54(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_4;
    s32 temp_2_2;
    s32 var_5;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 4) == NULL) {
        if ((M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x18) != 0) || (M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x14) <= 0)) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_005E4550__0040EB54, void **, 0x1C), void **, 4);
            temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005E4550__0040EB54, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005E4550__0040EB54, s32 *, 8) * M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x10)) + M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0xC) + 4, M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0xC), M2C_FIELD(&D_005E4550__0040EB54, void **, 0x1C));
            *temp_2 = M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 0);
            M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 0) = temp_2;
            temp_2_2 = M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x10) - 1;
            temp_3_2 = ((s32) temp_2 + 4 & (s32) (-M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0xC))) + M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0xC);
            var_4 = temp_3_2;
            if (temp_2_2 > 0) {
                var_5 = temp_2_2;
                do {
                    temp_2_3 = (M2C_UNK *) ((s32) var_4 + M2C_FIELD(&D_005E4550__0040EB54, s32 *, 8));   /* byte stride */
                    var_5 -= 1;
                    *var_4 = temp_2_3;
                    var_4 = temp_2_3;
                } while (var_5 != 0);
            }
            *var_4 = M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 4);
            M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 4) = temp_3_2;
            M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005E4550__0040EB54, s32 *, 0x14) + 1);
            goto block_7;
        }
    } else {
block_7:
        temp_2 = M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 4);
        M2C_FIELD(&D_005E4550__0040EB54, M2C_UNK **, 4) = (M2C_UNK *) *temp_2;
        return temp_2;
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EB54);
#endif

extern "C" M2C_UNK D_005E4550__0040EC50 __asm__("D_005E4550");

extern "C" void func_0040EC50(void *arg0, M2C_UNK *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    *arg1 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4550__0040EC50; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E4550__0040EC50; sm2_s; }), M2C_UNK **, 4) = arg1;
}

extern "C" void func_0040EC74(void) {
}

extern "C" void func_0040EC7C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003B2608__0040EC84(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003B2A8C__0040EC84(void *, void *, s32) __asm__("func_003B2A8C");
extern "C" void *func_0051473C__0040EC84(void *) __asm__("func_0051473C");
extern "C" s32 func_0058B900__0040EC84(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0040EC84(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0040EC84(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0040EC84(void *) __asm__("func_0058F980");

extern "C" void *func_0040EC84(s32 arg0, s32 type, void *name)
{
    u64 frame[10];
    u8 *base = (u8 *)frame;
    s32 mode;
    s8 *p;
    s32 i;
    u32 hash;
    s32 c;

    switch (type) {
    case 0x41504650:
        mode = 0x1B;
        break;
    case 0x52544650:
        mode = 0x1C;
        break;
    case 0x58455450:
        mode = 4;
        break;
    default:
        mode = 0;
        break;
    }

    func_003B2608__0040EC84(base, name, mode);

    if (type == 0x58455450) {
        for (i = 3; i >= 0; --i)
            *(u64 *)(base + 0x20 + i * 8) = 0;

        *(u32 *)(base + 0x20) = 0;
        p = (s8 *)name;

        while (*p != 0) {
            hash = *(u32 *)(base + 0x20);
            hash = (hash << 5) | (hash >> 27);

            if (func_0058B900__0040EC84(*p))
                c = func_0058B948__0040EC84(*p);
            else
                c = *p;

            *(u32 *)(base + 0x20) = hash ^ (u32)c;
            ++p;
        }

        func_0058C688__0040EC84(base + 0x24, name, 0x1B);
        func_0058F980__0040EC84(base + 0x24);
        return func_0051473C__0040EC84(base + 0x20);
    }

    return func_003B2A8C__0040EC84(base, base + 0x40, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EC84);
#endif

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_0040EDE0(s32, s32 arg1, s32 arg2) {
    if (arg1 == 0x58455450) {
        func_005148CC(arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code(...);
extern "C" u32 * D_0068065C__0040EE0C __asm__("D_0068065C");

extern "C" u32 func_0040EE0C() {
  int iVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  
  puVar2 = D_0068065C__0040EE0C;
  iVar1 = M2C_UNALIGNED32(*(int *)*D_0068065C__0040EE0C);   /* lwl/lwr: the stream isn't aligned */
  uVar4 = *D_0068065C__0040EE0C + 4;
  uVar3 = 0x10 - (uVar4 & 0xf);
  *D_0068065C__0040EE0C = uVar4;
  if (uVar3 < 0x10) {
    *puVar2 = uVar4 + uVar3;
  }
  uVar3 = 4 - (*D_0068065C__0040EE0C & 3);
  if (uVar3 < 4) {
    *D_0068065C__0040EE0C = *D_0068065C__0040EE0C + uVar3;
  }
  uVar3 = *D_0068065C__0040EE0C;      /* the block's data starts here */
  *D_0068065C__0040EE0C = uVar3 + iVar1;
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EE0C);
#endif

extern "C" void func_0040EE98(void) {
}

extern "C" void func_0040EEA0(void) {
}

extern "C" M2C_UNK func_0040B9DC(M2C_UNK, M2C_UNK);

extern "C" void func_0040EEA8(void) {
    func_0040B9DC(1, 0xFFFF);
}

extern "C" M2C_UNK func_0040B9DC(M2C_UNK, M2C_UNK);

extern "C" void func_0040EEC8(void) {
    func_0040B9DC(0, 0xFFFF);
}

extern "C" s32 D_005F2A80;

extern "C" void func_0040EEE8(s32 arg0) {
    D_005F2A80 = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_0040EEF4(...);
extern "C" u8 * D_005E2ED0__0040EEF4 __asm__("D_005E2ED0");
extern "C" void func_003B2514__0040EEF4(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__0040EEF4(s32, s32, s32) __asm__("func_003B2A8C");
extern "C" void func_00446A60__0040EEF4(s32, s32) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__0040EEF4(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__0040EEF4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0040EEF4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0040EEF4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0040EEF4(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__0040EEF4(s32, s32) __asm__("func_0045801C");
extern "C" void * func_00458168__0040EEF4(void *) __asm__("func_00458168");
extern "C" void * func_00458194__0040EEF4(void *) __asm__("func_00458194");
extern "C" s32 func_00458338__0040EEF4(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_0058C4C0__0040EEF4(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00666968__0040EEF4 __asm__("D_00666968");
extern "C" u8 D_00666970__0040EEF4 __asm__("D_00666970");
extern "C" u8 D_00666978__0040EEF4 __asm__("D_00666978");
extern "C" u32 func_0040EEF4(s32 param_1,int *param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_c0)[12] = *(u8 (*)[12])(_frame + 0x0);
  u8 (&auStack_b4)[12] = *(u8 (*)[12])(_frame + 0xC);
  u32 (&auStack_a8)[6] = *(u32 (*)[6])(_frame + 0x18);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x30);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x40);
  u8 (&auStack_70)[31] = *(u8 (*)[31])(_frame + 0x50);
  char &cStack_51 = *(char *)(_frame + 0x6F);
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x70);
  
  func_00457AB0__0040EEF4(auStack_90,param_1,0xffffffffffffffff);
  func_00457A7C__0040EEF4(auStack_c0);
  func_00457A7C__0040EEF4(auStack_b4);
  func_00457A7C__0040EEF4(auStack_a8);
  func_00446A60__0040EEF4(auStack_c0,auStack_90);
  func_00457DD0__0040EEF4(auStack_90,2);
  func_00458338__0040EEF4(auStack_90,auStack_b4,auStack_a8);
  aiStack_50[0] = 0;
  func_00458168__0040EEF4(auStack_a8);
  lVar2 = func_0058C4C0__0040EEF4(auStack_a8[0],((s32)&D_00666968__0040EEF4),0x400);
  if (lVar2 != 0) {
    func_0058C4C0__0040EEF4(auStack_a8[0],((s32)&D_00666970__0040EEF4),0x400);
    func_00458194__0040EEF4(auStack_a8);
    func_00457CF8__0040EEF4(auStack_80,auStack_b4);
    lVar2 = func_0058C4C0__0040EEF4(auStack_a8[0],((s32)&D_00666978__0040EEF4),0x400);
    if (lVar2 == 0) {
      func_0045801C__0040EEF4(auStack_80,D_005E2ED0__0040EEF4);
    }
    else {
      func_00457FF4__0040EEF4(auStack_80,auStack_a8);
    }
    func_003B2514__0040EEF4(auStack_70,auStack_80[0]);
    if (cStack_51 == '\0') {
      *param_2 = 0;
    }
    else {
      iVar1 = func_003B2A8C__0040EEF4(auStack_70,aiStack_50,0);
      *param_2 = iVar1;
    }
    if (*param_2 != 0) {
      param_2[1] = aiStack_50[0];
      func_00457DD0__0040EEF4(auStack_80,2);
      func_00457DD0__0040EEF4(auStack_90,2);
      func_00457DD0__0040EEF4(auStack_a8,2);
      func_00457DD0__0040EEF4(auStack_b4,2);
      func_00457DD0__0040EEF4(auStack_c0,2);
      return 1;
    }
    func_00457DD0__0040EEF4(auStack_80,2);
  }
  func_00457DD0__0040EEF4(auStack_90,2);
  func_00457DD0__0040EEF4(auStack_a8,2);
  func_00457DD0__0040EEF4(auStack_b4,2);
  func_00457DD0__0040EEF4(auStack_c0,2);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040EEF4);
#endif

extern "C" void func_0040F0FC(void) {
}

extern "C" M2C_UNK func_003C7F50(s32, s32);

extern "C" void func_0040F104(s32 arg0, s32 arg1) {
    func_003C7F50(arg1, arg0);
}

extern "C" M2C_UNK func_003C7F78();

extern "C" void func_0040F128(void) {
    func_003C7F78();
}

extern "C" void func_0040F144(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.35 */
/* m2c --context */
extern "C" void func_0058CDE0__0040F14C(...) __asm__("func_0058CDE0");
extern "C" void func_00593050__0040F14C(void *, M2C_UNK *) __asm__("func_00593050");
extern "C" void *D_006232AC__0040F14C __asm__("D_006232AC");

extern "C" void func_0040F14C() {
    M2C_UNK *var_16;
    M2C_UNK *var_5_2;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(D_006232AC__0040F14C, void **, 0x40);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 4) = (s32) M2C_FIELD(D_006232AC__0040F14C, s32 *, 0x44);
        M2C_FIELD(M2C_FIELD(D_006232AC__0040F14C, void **, 0x40), s32 *, 8) = (s32) (1 << M2C_FIELD(D_006232AC__0040F14C, s32 *, 0x44));
        func_0058CDE0__0040F14C(D_006232AC__0040F14C, M2C_FIELD(D_006232AC__0040F14C, void **, 0x40), D_006232AC__0040F14C);
        M2C_FIELD(D_006232AC__0040F14C, void **, 0x40) = NULL;
    }
    temp_5 = M2C_FIELD(D_006232AC__0040F14C, void **, 0x48);
    if (temp_5 != NULL) {
        func_0058CDE0__0040F14C(D_006232AC__0040F14C, temp_5);
        M2C_FIELD(D_006232AC__0040F14C, void **, 0x48) = NULL;
    }
    temp_2 = D_006232AC__0040F14C;
    if (M2C_FIELD(temp_2, s32 *, 0x4C) != 0) {
        var_5 = 0;
        do {
            temp_4 = D_006232AC__0040F14C;
            var_16 = *(s32 *)((var_5 * 4) + M2C_FIELD(temp_4, s32 *, 0x4C));
            if (var_16 != NULL) {
                var_5_2 = var_16;
                do {
                    var_16 = *var_16;
                    func_00593050__0040F14C(D_006232AC__0040F14C, var_5_2);
                    var_5_2 = var_16;
                } while (var_16 != NULL);
            }
            var_5 += 1;
        } while (var_5 < 0xF);
        func_00593050__0040F14C(D_006232AC__0040F14C, M2C_FIELD(D_006232AC__0040F14C, M2C_UNK **, 0x4C));
        M2C_FIELD(D_006232AC__0040F14C, M2C_UNK **, 0x4C) = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040E838", func_0040F14C);
#endif

/* m2c --context */
extern "C" M2C_UNK D_006681C0__0040F244 __asm__("D_006681C0");
extern "C" M2C_UNK *D_00686C00__0040F244 __asm__("D_00686C00");

extern "C" void func_0040F244() {
    D_00686C00__0040F244 = &D_006681C0__0040F244;
}
