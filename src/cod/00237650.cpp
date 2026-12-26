#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00237650);

extern "C" void func_002380AC(void) {
}

extern "C" s32 func_002380B4(s32 arg0, s32 arg1) {
    s32 *var_4;
    s32 var_3;

    var_4 = arg0 + 0x18;
    var_3 = 0;
loop_1:
    if (*var_4 == arg1) {
        goto block_3;
    }
    var_3 += 1;
    goto block_5;
block_3:
    return var_3;
block_5:
    var_4 += 1;
    if (var_3 < 4) {
        goto loop_1;
    }
    return 4;
}

/* m2c --context */
extern "C" s32 func_001B8FD8__002380E4(s32, s32) __asm__("func_001B8FD8");
struct func_002380E4_V1B { char pad[336]; };
struct func_002380E4_V1 : func_002380E4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
extern "C" void func_002380E4(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x44);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    func_001B8FD8__002380E4(((func_002380E4_V1 *)temp_5)->f(), arg1);
}

/* m2c --context */
extern "C" s32 func_001B902C__0023812C(s32, s32) __asm__("func_001B902C");
struct func_0023812C_V1B { char pad[336]; };
struct func_0023812C_V1 : func_0023812C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
extern "C" void func_0023812C(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x44);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    func_001B902C__0023812C(((func_0023812C_V1 *)temp_5)->f(), arg1);
}

/* m2c --context */
extern "C" s32 func_001B9040__00238174(s32, s32) __asm__("func_001B9040");
struct func_00238174_V1B { char pad[336]; };
struct func_00238174_V1 : func_00238174_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
extern "C" void func_00238174(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x44);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    func_001B9040__00238174(((func_00238174_V1 *)temp_5)->f(), arg1);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, param_2 on to func_00238174 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_002381BC(...);
extern "C" s32 func_001B91CC__002381BC(s32, s32) __asm__("func_001B91CC");
extern "C" s32 func_00238174__002381BC(int, s32) __asm__("func_00238174");

extern "C" bool func_002381BC(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  bool bVar3;
  s32 lVar4;
  s32 uVar5;
  
  lVar4 = func_00238174__002381BC(param_1, param_2);
  bVar3 = false;
  if (lVar4 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x44);
    iVar2 = *(int *)(iVar1 + 0x150);
    uVar5 = (**(code_002381BC **)(iVar2 + 0x2cc))(iVar1 + *(short *)(iVar2 + 0x2c8));
    lVar4 = func_001B91CC__002381BC(uVar5,param_2);
    bVar3 = lVar4 != 0;
  }
  return bVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002381BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00238230(...);
extern "C" s32 func_002381BC__00238230(void *, s32) __asm__("func_002381BC");

extern "C" int func_00238230(s32 param_1) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    lVar1 = func_002381BC__00238230(param_1,iVar2);
    if (lVar1 != 0) {
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar3;
  } while (iVar3 < 4);
  return iVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238230);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.99 */
extern "C" f32 D_00682710__0023828C[4] __asm__("D_00682710");
extern "C" f32 D_0063A904__0023828C __asm__("D_0063A904");
extern "C" s32 func_002381BC__0023828C(void *, s32) __asm__("func_002381BC");
extern "C" s32 func_0058E6C8__0023828C() __asm__("func_0058E6C8");

extern "C" s32 func_0023828C(u8 *p, f32 a, f32 b, f32 c, f32 d) {
  f32 *w = D_00682710__0023828C;
  w[0] = func_002381BC__0023828C(p, 0) != 0 ? a : 0.0f;
  w[1] = func_002381BC__0023828C(p, 1) != 0 ? b : 0.0f;
  w[2] = func_002381BC__0023828C(p, 2) != 0 ? c : 0.0f;
  w[3] = func_002381BC__0023828C(p, 3) != 0 ? d : 0.0f;
  f32 sum = 0.0f;
  s32 i;
  for (i = 0; i < 4; i++)
    if (0.0f < w[i]) sum += w[i];
  u32 idx = (u32)-1;
  if (0.0f < sum) {
    s32 r = func_0058E6C8__0023828C();
    f32 t = sum * ((f32)r * D_0063A904__0023828C);
    f32 acc = 0.0f;
    for (i = 0; i < 4; i++) {
      if (0.0f < w[i]) {
        acc += w[i];
        if (t <= acc) { idx = i; break; }
      }
    }
  }
  if (idx < 4) return *(s32 *)(p + idx * 4 + 0x18);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_0023828C);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void func_001B91F0__00238434(s32, s32) __asm__("func_001B91F0");
extern "C" s32 func_00238174__00238434(s32, s32) __asm__("func_00238174");
extern "C" void func_002390D0__00238434(s32, s32, f32) __asm__("func_002390D0");

extern "C" void func_00238434(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  
  lVar3 = func_00238174__00238434(param_1, param_2);
  if (lVar3 == 0) {
    func_002390D0__00238434(param_1,param_2,0.5f);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x44);
    iVar2 = *(int *)(iVar1 + 0x150);
    uVar4 = (**(code **)(iVar2 + 0x2cc))(iVar1 + *(short *)(iVar2 + 0x2c8));
    func_001B91F0__00238434(uVar4,param_2);
  }
  return;
}

/* ghidra */
typedef s32 code(...);
extern "C" void func_001B92C4__002384AC(void *, s32) __asm__("func_001B92C4");
extern "C" s32 func_00238174__002384AC(int, s32) __asm__("func_00238174");

extern "C" void func_002384AC(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  
  lVar3 = func_00238174__002384AC(param_1, param_2);
  if (lVar3 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x44);
    iVar2 = *(int *)(iVar1 + 0x150);
    uVar4 = (**(code **)(iVar2 + 0x2cc))(iVar1 + *(short *)(iVar2 + 0x2c8));
    func_001B92C4__002384AC(uVar4,param_2);
  }
  return;
}

/* m2c --context */
extern "C" void func_0023856C__0023850C(void *, s32, s32) __asm__("func_0023856C");
extern "C" void func_0023850C(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x14);
    if (p != NULL && M2C_FIELD(p, s32 *, 0x44) != 0) {
        s32 i;
        for (i = 0; i < 4; i++) {
            func_0023856C__0023850C(arg0, i, 7);
        }
    }
}

extern "C" M2C_UNK func_001B9088__0023856C(s32, s32, s32) __asm__("func_001B9088");
extern "C" s32 func_00238174__0023856C(void *, s32) __asm__("func_00238174");
extern "C" s32 func_002381BC__0023856C(void *, s32) __asm__("func_002381BC");

extern "C" void func_0023856C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_5;

    if (func_002381BC__0023856C(arg0, arg1) == 0) {
        if (arg2 == 6) {
            if (func_00238174__0023856C(arg0, arg1) == 0) {
                goto block_4;
            }
            goto block_6;
        }
block_4:
        if ((arg2 == 5) || (arg2 == 3)) {
            goto block_6;
        }
    } else {
block_6:
        temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x44);
        temp_3 = M2C_FIELD(temp_5, void **, 0x150);
        func_001B9088__0023856C(M2C_FIELD(temp_3, s32 (**)(void *), 0x2CC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0x2C8)), arg1, arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00103228__00238610(void *) __asm__("func_00103228");
extern "C" s32 func_002F7358__00238610(s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F7358");
extern "C" s32 func_00399968__00238610(void *) __asm__("func_00399968");
extern "C" s32 func_003AA328__00238610(s32) __asm__("func_003AA328");
extern "C" void *func_003BABC0__00238610(void *) __asm__("func_003BABC0");
extern "C" s32 D_005E2710__00238610 __asm__("D_005E2710");

extern "C" s32 func_00238610(void *self, void *arg1, void *arg2, void *arg3)
{
    u8 *p = (u8 *)self;
    u8 *q = (u8 *)arg1;
    u64 *key = (u64 *)arg2;
    s32 *out = (s32 *)arg3;
    s32 handle = 0;
    u8 *obj;
    u8 *vt;

    obj = *(u8 **)(p + 0x14);
    if (obj != 0) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0)) != 0) {
            obj = *(u8 **)(p + 0x14);
            vt = *(u8 **)obj;
            if (func_00103228__00238610((void *)((s32 (*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0))) == 0
                && func_003AA328__00238610(D_005E2710__00238610) == 0) {
                obj = *(u8 **)(q + 0x6C);
                vt = *(u8 **)obj;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) != 0) {
                    obj = *(u8 **)(*(u8 **)(p + 0x14) + 4);
                    vt = *(u8 **)obj;
                    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) != 0) {
                        obj = *(u8 **)(q + 0x6C);
                        vt = *(u8 **)obj;
                        s32 first = ((s32 (*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

                        obj = *(u8 **)(*(u8 **)(p + 0x14) + 4);
                        vt = *(u8 **)obj;
                        u8 *info = (u8 *)((s32 (*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));

                        u8 *table = *(u8 **)(info + 0x3C);
                        s32 second = 0;
                        if (table != 0) {
                            u8 *map = *(u8 **)(table + 0x10);
                            u8 *y = *(u8 **)(map + 4);
                            u8 *x = *(u8 **)(y + 4);
                            u32 i;
                            s32 less;

                            while (x != 0) {
                                u64 *nodeKey = (u64 *)(x + 0x10);
                                less = 0;
                                for (i = 0; i < 4; i++) {
                                    if (nodeKey[i] != key[i]) {
                                        less = nodeKey[i] < key[i];
                                        break;
                                    }
                                }
                                if (!less) {
                                    y = x;
                                    x = *(u8 **)(x + 8);
                                } else {
                                    x = *(u8 **)(x + 0xC);
                                }
                            }

                            u8 *end = *(u8 **)(map + 4);
                            if (y != end) {
                                u64 *nodeKey = (u64 *)(y + 0x10);
                                less = 0;
                                for (i = 0; i < 4; i++) {
                                    if (key[i] != nodeKey[i]) {
                                        less = key[i] < nodeKey[i];
                                        break;
                                    }
                                }
                                if (less) {
                                    y = end;
                                }
                            }

                            if (y != *(u8 **)(*(u8 **)(table + 0x10) + 4)) {
                                second = func_00399968__00238610(*(void **)(y + 0x30));
                            }
                        }

                        handle = func_002F7358__00238610(first, second, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
                    }
                }
            }
        }
    }

    if (out != 0) {
        *out = handle;
    }
    return func_003BABC0__00238610(&handle) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238610);
#endif

struct E_00238870 { char d[0xF0]; };
struct AIB_00238870 {
    E_00238870 *p;
    AIB_00238870(E_00238870 *x) : p(x) {}
    bool operator!=(const AIB_00238870 &x) const { return p != x.p; }
};
struct AI_00238870 : AIB_00238870 {
    AI_00238870(E_00238870 *x) : AIB_00238870(x) {}
    AI_00238870(const AI_00238870 &x) : AIB_00238870(x.p) {}
    E_00238870 &operator*() const { return *p; }
    AI_00238870 &operator++() { p++; return *this; }
};
struct AR_00238870 {
    E_00238870 *data; u16 n;
    AI_00238870 begin() { return data; }
    AI_00238870 end() { return data ? data + n : 0; }
};
struct S_00238870 { char pad[0xC]; AR_00238870 a; };
extern "C" void func_00231D78__00238870(E_00238870 *, void *) __asm__("func_00231D78");
extern "C" void func_00238870(S_00238870 *arg0, void *arg1) {
    AI_00238870 it = arg0->a.begin(); AI_00238870 e = arg0->a.end();
    for (; it != e; ++it) func_00231D78__00238870(&*it, arg1);
}

/* m2c --context */
struct func_002388E8_V1B { char pad[336]; };
struct func_002388E8_V1 : func_002388E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
struct func_002388E8_V2B { char pad[336]; };
struct func_002388E8_V2 : func_002388E8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void * f(); };
extern "C" void func_002388E8(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_4 != NULL) {
        temp_5 = M2C_FIELD(temp_4, void **, 0x44);
        if (temp_5 != NULL) {
            temp_3 = M2C_FIELD(temp_5, void **, 0x150);
            if (((func_002388E8_V1 *)temp_5)->f() != 0) {
                temp_5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x44);
                temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
                temp_2 = ((func_002388E8_V2 *)temp_5_2)->f();
                M2C_FIELD(temp_2, f32 *, 0xBC) = fparg0;
                if (fparg0 < 0.0f) {
                    M2C_FIELD(temp_2, f32 *, 0xBC) = 0.0f;
                }
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
extern "C" s32 func_001B9018__00238978(void *, s32, s32, s32) __asm__("func_001B9018");
extern "C" void func_001B9088__00238978(void *, s32, s32, s32) __asm__("func_001B9088");
typedef void *(*fn_00238978)(void *, void *, s32, s32);

static inline void *vc_00238978(u8 *o, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + 0x150);
    return ((fn_00238978)*(void **)(vt + 0x2cc))(o + *(s16 *)(vt + 0x2c8), o, a2, a3);
}

extern "C" void func_00238978(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 *a = *(u8 **)(p + 0x14);
    if (a == 0) return;
    u8 *o = *(u8 **)(a + 0x44);
    if (o == 0) return;
    if (vc_00238978(o, parg2, parg3) == 0) return;
    s32 la2 = parg2;
    s32 i;
    for (i = 0; i < 4; i++) {
        void *r = vc_00238978(*(u8 **)(*(u8 **)(p + 0x14) + 0x44), la2, parg3);
        if (func_001B9018__00238978(r, i, la2, parg3) != 0) {
            s32 k = ((u32)(i - 2) < 2) ? 2 : 1;
            r = vc_00238978(*(u8 **)(*(u8 **)(p + 0x14) + 0x44), la2, parg3);
            func_001B9088__00238978(r, i, k, parg3);
            la2 = k;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238978);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00230EA0__00238A78(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00238174__00238A78(void *, s32) __asm__("func_00238174");
extern "C" void func_00238434__00238A78(void *, s32) __asm__("func_00238434");
extern "C" void func_00239200__00238A78(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__00238A78(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_00301E0C__00238A78(void *, s32, void *) __asm__("func_00301E0C");
extern "C" void func_0030AD58__00238A78(void *) __asm__("func_0030AD58");
extern "C" u8 * func_0040FCB8__00238A78(void *) __asm__("func_0040FCB8");
extern "C" u8 * func_0040FD8C__00238A78(void *) __asm__("func_0040FD8C");
extern "C" void func_00449180__00238A78(void *, void *, void *) __asm__("func_00449180");
extern "C" f32 D_0063A910__00238A78 __asm__("D_0063A910");
extern "C" f32 D_0063A914__00238A78 __asm__("D_0063A914");

static inline u8 *call_00238A78(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_00238A78(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00238A78(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00238A78(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00238A78(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00238A78(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00238A78(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00238A78(o);
    return *(f32 **)(o + 0x30);
}
/* a point brought into a body's own space */
static inline void into_00238A78(f32 *to, f32 *m, f32 *d) {
    f32 x = dot_00238A78(m, d), y = dot_00238A78(m + 4, d), z = dot_00238A78(m + 8, d);
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* what a line is fastened to */
struct Tie_00238A78 {
    f32 from[3], at[3], start[3], speed[3], v30[3], v3C[3];
    s32 a, thing, b, pad54, c, pad5C;
    s8 loose, more, pad62[2];
};
/* its end: on a thing, or in the open */
struct End_00238A78 {
    s32 thing;
    f32 own[3], at[3], length;                               /* own: in the thing's space */
    s32 pad20[4];
    s8 set, pad31[3];
};
struct Work_00238A78 { f32 at[4], push[4], spot[4], d[4], out[4]; };

/* follows the thing it is on */
static inline void follow_00238A78(End_00238A78 *end, f32 *spot) {
    u8 *thing = func_0040FCB8__00238A78(end);
    if (thing != 0) {
        func_00449180__00238A78(spot, place_00238A78(thing), end->own);
        put_00238A78(end->at, spot);
    }
}
/* fastens line i as told, how long ago and how long it is to be (0: as far as it is) */
extern "C" void func_00238A78(u8 *self, s32 i, Tie_00238A78 *how, f32 ago, f32 length, f32 pull) {
    Work_00238A78 f __attribute__((aligned(16)));
    Tie_00238A78 *tie;
    End_00238A78 *end;
    u8 *thing, *line;
    f32 one;

    if (func_00238174__00238A78(self, i) == 0) func_00238434__00238A78(self, i);
    tie = (Tie_00238A78 *)(self + 0xF8) + i;
    end = (End_00238A78 *)(self + 0x28) + i;
    put_00238A78(tie->from, how->from);
    put_00238A78(tie->at, how->at);
    tie->a = how->a;
    tie->b = how->b;
    tie->thing = how->thing;
    tie->loose = how->loose;
    put_00238A78(tie->start, how->start);
    put_00238A78(tie->speed, how->speed);
    tie->c = how->c;
    put_00238A78(tie->v30, how->v30);
    put_00238A78(tie->v3C, how->v3C);
    tie->more = how->more;
    ((f32 *)(self + 0x288))[i] = ago;
    if (tie->loose == 0) {
        end->thing = 0;
        put_00238A78(end->at, tie->at);
        put_00238A78(end->own, tie->at);
    } else {
        times_00238A78(f.push, tie->speed, ago);
        add_00238A78(f.at, tie->start, f.push);
        if (func_0040FD8C__00238A78(&tie->thing) != 0) {
            thing = func_0040FD8C__00238A78(&tie->thing);
            end->thing = thing != 0 ? *(s32 *)(thing + 0x38) : 0;
            put_00238A78(end->at, f.at);
            if (thing != 0) {
                f32 *m = place_00238A78(thing);
                sub_00238A78(f.d, end->at, m + 12);
                into_00238A78(f.spot, m, f.d);
                put_00238A78(end->own, f.spot);
            } else put_00238A78(end->own, end->at);
            follow_00238A78(end, f.out);
            put_00238A78(f.spot, end->at);
        } else {
            end->thing = 0;
            put_00238A78(end->at, f.at);
            put_00238A78(end->own, f.at);
        }
    }
    if (length <= D_0063A910__00238A78) {
        follow_00238A78(end, f.spot);
        put_00238A78(f.push, end->at);
        sub_00238A78(f.at, f.push, place_00238A78(*(u8 **)(*(u8 **)(self + 0x14) + 4)) + 12);
        length = EE_SQRT(dot_00238A78(f.at, f.at));
    }
    end->length = length;
    end->set = 1;
    one = D_0063A914__00238A78;
    func_00301E0C__00238A78(call_00238A78(*(u8 **)(*(u8 **)(self + 0x14) + 4), 0x230), i, end);
    func_00230EA0__00238A78(*(u8 **)(self + 0x18 + i * 4), one, pull);
    line = *(u8 **)(self + 0x18 + i * 4);
    *(s32 *)(line + 0xC0) |= 1;
    func_00239200__00238A78(self, i, one, 0.0f);
    func_00239298__00238A78(self, i, one, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238A78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__002390D0(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__002390D0(s32, s32) __asm__("func_00232520");
extern "C" void func_002384AC__002390D0(s32, s32) __asm__("func_002384AC");
extern "C" void func_00239200__002390D0(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__002390D0(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_00301E0C__002390D0(s32, s32, s32) __asm__("func_00301E0C");
extern "C" void func_002390D0(void *arg0, s32 arg1, f32 fparg0, s32 parg2, s32 parg3) {
    s32 *temp_16;
    s32 *temp_17;
    s32 temp_2;
    s32 temp_6_2;
    void **temp_6;
    void *temp_5;

    if (M2C_FIELD(((arg1 * 0x34) + arg0), s8 *, 0x58) != 0) {
        M2C_FIELD(((arg1 * 0x34) + arg0), s8 *, 0x58) = 0;
        temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 4);
        temp_5 = *temp_6;
        func_00301E0C__002390D0(M2C_FIELD(temp_5, s32 (**)(void *, void *, void **, s32), 0x234)((void *)temp_6 + M2C_FIELD(temp_5, s16 *, 0x230), temp_5, temp_6, parg3), arg1, 0);
        temp_2 = arg1 * 4;
        temp_17 = arg0 + 0x18 + temp_2;
        temp_16 = arg0 + 0x298 + temp_2;
        func_00232520__002390D0(*temp_17, *temp_16);
        *temp_16 = 0;
        func_00230EA0__002390D0((void *) *temp_17, 0.0f, fparg0);
        temp_6_2 = *temp_17;
        M2C_FIELD(temp_6_2, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_6_2, s32 *, 0xC0) & 0xFFFFFFFE);
        func_00239200__002390D0((s32) arg0, arg1, 0.0f, 0.5f);
        func_00239298__002390D0((s32) arg0, arg1, 0.0f, 0.5f);
        func_002384AC__002390D0((s32) arg0, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002390D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00239200(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 *temp_6;
    s32 temp_3;
    void *temp_2;

    temp_3 = arg1 * 4;
    temp_6 = arg0 + 0x2E8 + temp_3;
    *temp_6 = fparg0;
    if (fparg0 > 1.0f) {
        *temp_6 = 1.0f;
    }
    if (*temp_6 < 0.0f) {
        *temp_6 = 0.0f;
    }
    temp_2 = arg0 + temp_3;
    if (fparg1 < 0.01f) {
        M2C_FIELD(temp_2, f32 *, 0x2F8) = 0.0f;
        M2C_FIELD(temp_2, f32 *, 0x2D8) = (f32) *temp_6;
        return;
    }
    M2C_FIELD(temp_2, f32 *, 0x2F8) = (f32) (fabsf(*temp_6 - M2C_FIELD(temp_2, f32 *, 0x2D8)) / fparg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00239200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00239298(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 *temp_6;
    s32 temp_3;
    void *temp_2;

    temp_3 = arg1 * 4;
    temp_6 = arg0 + 0x348 + temp_3;
    *temp_6 = fparg0;
    if (fparg0 > 1.0f) {
        *temp_6 = 1.0f;
    }
    if (*temp_6 < 0.0f) {
        *temp_6 = 0.0f;
    }
    temp_2 = arg0 + temp_3;
    if (fparg1 < 0.01f) {
        M2C_FIELD(temp_2, f32 *, 0x358) = 0.0f;
        M2C_FIELD(temp_2, f32 *, 0x338) = (f32) *temp_6;
        return;
    }
    M2C_FIELD(temp_2, f32 *, 0x358) = (f32) (fabsf(*temp_6 - M2C_FIELD(temp_2, f32 *, 0x338)) / fparg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00239298);
#endif

extern "C" M2C_UNK func_002F1F24(s32);

extern "C" void func_00239330(s32 arg0) {
    func_002F1F24(arg0 + 0xC);
}
