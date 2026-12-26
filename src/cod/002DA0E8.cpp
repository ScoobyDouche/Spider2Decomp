#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 352/352 seeds, cover 0.99; arm 24/24 states, cover 0.21 (drafted by LLM) */
extern "C" u8 *func_0040FD8C__002DA0E8(void *) __asm__("func_0040FD8C");
extern "C" void func_003B239C__002DA0E8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002DA0E8(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00108BBC__002DA0E8(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_00159BD0__002DA0E8(void *) __asm__("func_00159BD0");
extern "C" u8 *func_003E635C__002DA0E8(s32, s32) __asm__("func_003E635C");
extern "C" u8 *func_003108AC__002DA0E8(s32) __asm__("func_003108AC");
extern "C" s32 func_00159CD4__002DA0E8(void *) __asm__("func_00159CD4");
extern "C" void func_00216E70__002DA0E8(void *, s32, s32, f32, f32, f32, f32) __asm__("func_00216E70");
extern "C" s32 func_00214818__002DA0E8(void *) __asm__("func_00214818");
extern "C" u8 *func_0040FCB8__002DA0E8(void *) __asm__("func_0040FCB8");
extern "C" s32 D_005E0F74__002DA0E8 __asm__("D_005E0F74");
extern "C" u8 D_00683E68__002DA0E8[] __asm__("D_00683E68");
extern "C" u8 D_00644E50__002DA0E8[] __asm__("D_00644E50");
extern "C" u8 D_005E2710__002DA0E8[] __asm__("D_005E2710");
extern "C" u8 D_00645000__002DA0E8[] __asm__("D_00645000");
extern "C" u8 D_00645004__002DA0E8[] __asm__("D_00645004");

extern "C" s32 func_002DA0E8(void *self, s32 a1, void *a2, s32 a3)
{
    u8 *obj = (u8 *)self;
    s32 handle = a3;
    u8 *target = func_0040FD8C__002DA0E8(&handle);

    if (a2 == 0) {
        return 1;
    }

    switch (*(s32 *)((u8 *)a2 + 0x74)) {
    case 0x18: {
        u8 *vt;
        s32 match;
        s32 list;
        u8 *entry;

        if (target == 0) {
            return 0;
        }
        vt = (u8 *)*(u32 *)target;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(target + *(s16 *)(vt + 0x228)) == 0) {
            return 0;
        }
        if (D_005E0F74__002DA0E8 == 0) {
            func_003B239C__002DA0E8(D_00683E68__002DA0E8);
            func_003B2608__002DA0E8(D_00683E68__002DA0E8, D_00644E50__002DA0E8, 0x2F);
            D_005E0F74__002DA0E8 = 1;
        }
        vt = (u8 *)*(u32 *)target;
        match = ((s32 (*)(void *))*(u32 *)(vt + 0x20C))(target + *(s16 *)(vt + 0x208));
        if (match != 0) {
            void *name;
            vt = (u8 *)*(u32 *)target;
            name = ((void *(*)(void *))*(u32 *)(vt + 0x214))(target + *(s16 *)(vt + 0x210));
            match = func_00108BBC__002DA0E8(name, D_00683E68__002DA0E8);
        }
        if (match == 0) {
            return 0;
        }

        list = *(s32 *)((u8 *)*(u32 *)D_005E2710__002DA0E8 + 0x1C4);
        entry = func_003E635C__002DA0E8(list, func_00159BD0__002DA0E8(obj));
        if (entry == 0) {
            vt = (u8 *)*(u32 *)(obj + 0x10);
            entry = func_003108AC__002DA0E8(((s32 (*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68)));
            if (entry == 0) {
                return 0;
            }
        }
        if ((*(u16 *)(entry + 0x60) >> 7) & 1) {
            return 0;
        }

        {
            s32 buf[4];
            s32 first;
            s32 second;

            vt = (u8 *)*(u32 *)(obj + 0x10);
            first = ((s32 (*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
            second = func_00159CD4__002DA0E8(obj);
            func_00216E70__002DA0E8(buf, first, second, *(f32 *)D_00645004__002DA0E8, *(f32 *)D_00645000__002DA0E8, *(f32 *)D_00645000__002DA0E8, 0.0f);
            return func_00214818__002DA0E8(buf) != 0;
        }
    }
    case 0x22: {
        u8 *other = func_0040FCB8__002DA0E8(obj + 0x768);
        u8 *vt;
        s32 v;

        if (other == 0) {
            return 0;
        }
        vt = (u8 *)*(u32 *)other;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(other + *(s16 *)(vt + 0x208)) == 0) {
            return 0;
        }
        v = *(s32 *)(obj + 0x764);
        if (v < 0) {
            return 0;
        }
        if (v >= 4) {
            return 0;
        }
        return 1;
    }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA0E8);
#endif

extern "C" void func_002DA330(void);

extern "C" void func_002DA314(void) {
    func_002DA330();
}

extern "C" void func_002DA330(void) {
}

extern "C" void func_002DA338(void) {
}

extern "C" M2C_UNK func_004141F0__002DA340(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_002DA340(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4;

    func_004141F0__002DA340(sp, &sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x608) = sp4;
}

extern "C" M2C_UNK (*D_005E0F7C)();

extern "C" void func_002DA374(void) {
    D_005E0F7C();
}

extern "C" M2C_UNK (*D_005E0F80)();

extern "C" void func_002DA398(void) {
    D_005E0F80();
}

#ifdef NON_MATCHING
/* equivalent: eq 342/342 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_002ED7FC__002DA3BC(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_002ED810__002DA3BC(void *) __asm__("func_002ED810");
extern "C" s32 D_005E0E18__002DA3BC __asm__("D_005E0E18");

extern "C" void func_002DA3BC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x7BF) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x7BF) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x7BF) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0x7AA) = 0;
        if (M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x18) < 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
            temp_3_3 = *temp_2;
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x144);
            temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x140));
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5B0), void **, 0x1CD8);
            if ((func_002ED810__002DA3BC(temp_16) == 2) && (D_005E0E18__002DA3BC == 0)) {
                func_002ED7FC__002DA3BC(temp_16, 0);
            }
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
            temp_3_5 = *temp_2_2;
            temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x23C);
            temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x238), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA3BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 481/481 seeds, cover 0.79; arm 24/24 states, cover 0.33 */
/* ghidra */
struct code_002DA4B0 {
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
extern "C" int D_005E0E18__002DA4B0 __asm__("D_005E0E18");
extern "C" u32 D_00645008__002DA4B0 __asm__("D_00645008");
extern "C" int func_002BA8E4__002DA4B0(s32, s32, s32) __asm__("func_002BA8E4");
extern "C" void func_002ED7FC__002DA4B0(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_002ED810__002DA4B0(void *) __asm__("func_002ED810");
extern "C" void func_002EDE44__002DA4B0(void *, s32) __asm__("func_002EDE44");
extern "C" s32 func_0040FD8C__002DA4B0(void *) __asm__("func_0040FD8C");

struct func_002DA4B0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_002DA4B0_GV2B { char pad[16]; };
struct func_002DA4B0_GV2 : func_002DA4B0_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002DA4B0_GV3B { char pad[16]; };
struct func_002DA4B0_GV3 : func_002DA4B0_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002DA4B0_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void f(s32); };
struct func_002DA4B0_GV5B { char pad[16]; };
struct func_002DA4B0_GV5 : func_002DA4B0_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002DA4B0_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002DA4B0_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void f(); };
struct func_002DA4B0_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002DA4B0_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void f(s32); };
struct func_002DA4B0_GV10B { char pad[16]; };
struct func_002DA4B0_GV10 : func_002DA4B0_GV10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002DA4B0_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void f(); };
struct func_002DA4B0_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void f(s32); };
extern "C" void func_002DA4B0(s32 param_1,s32 param_2,s32 param_3) {
  short sVar1;
  u32 uVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  u32 auStack_40 [4];
  
  auStack_40[0] = (u32)param_3;
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0x5b0) == 0) {
    return;
  }
  uVar2 = *(u32 *)(*(int *)(iVar7 + 0x5b0) + 0x1cd8);
  if (param_2 != 0) {
    if (*(char *)(iVar7 + 0x7bf) == '\0') {
      return;
    }
    if (*(char *)(iVar7 + 0x7aa) != '\0') {
      return;
    }
    if (param_3 == 0) {
      auStack_40[0] = func_002BA8E4__002DA4B0(param_1,5,1);
    }
    lVar4 = func_0040FD8C__002DA4B0(auStack_40);
    if (lVar4 == 0) {
      iVar6 = *(int *)(iVar7 + 0x10);
    }
    else {
      piVar3 = (int *)func_0040FD8C__002DA4B0(auStack_40);
      lVar4 = ((func_002DA4B0_GV1 *)(piVar3))->f();
      iVar6 = *(int *)(iVar7 + 0x10);
      if (lVar4 != 0) {
        piVar3 = (int *)((func_002DA4B0_GV2 *)(iVar7))->f();
        iVar6 = *piVar3;
        sVar1 = *(short *)(iVar6 + 0x238);
        uVar5 = func_0040FD8C__002DA4B0(auStack_40);
        (**(code_002DA4B0 **)(iVar6 + 0x23c))((int)piVar3 + (int)sVar1,uVar5);
        iVar6 = *(int *)(iVar7 + 0x10);
        goto LAB_002da640;
      }
    }
    piVar3 = (int *)((func_002DA4B0_GV3 *)(iVar7))->f();
    ((func_002DA4B0_GV4 *)(piVar3))->f(0);
    iVar6 = *(int *)(iVar7 + 0x10);
LAB_002da640:
    piVar3 = (int *)((func_002DA4B0_GV5 *)(iVar7))->f();
    lVar4 = ((func_002DA4B0_GV6 *)(piVar3))->f();
    if (lVar4 == 0) {
      piVar3 = (int *)(**(code_002DA4B0 **)(*(int *)(iVar7 + 0x10) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
      ((func_002DA4B0_GV7 *)(piVar3))->f();
      *(u8 *)(iVar7 + 0x7aa) = 0;
      return;
    }
    if (D_005E0E18__002DA4B0 == 0) {
      func_002ED7FC__002DA4B0(uVar2,2);
      piVar3 = (int *)(**(code_002DA4B0 **)(*(int *)(iVar7 + 0x10) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
      uVar5 = ((func_002DA4B0_GV8 *)(piVar3))->f();
      func_002EDE44__002DA4B0(uVar2,uVar5);
    }
    piVar3 = (int *)(**(code_002DA4B0 **)(*(int *)(iVar7 + 0x10) + 100))
                              (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
    ((func_002DA4B0_GV9 *)(piVar3))->f(1);
    *(u32 *)(iVar7 + 0x5ec) = D_00645008__002DA4B0;
    *(u8 *)(iVar7 + 0x7aa) = 1;
    return;
  }
  lVar4 = func_002ED810__002DA4B0(uVar2);
  if (lVar4 == 2) {
    if (D_005E0E18__002DA4B0 != 0) {
      iVar6 = *(int *)(iVar7 + 0x10);
      goto LAB_002da514;
    }
    func_002ED7FC__002DA4B0(uVar2,0);
  }
  iVar6 = *(int *)(iVar7 + 0x10);
LAB_002da514:
  piVar3 = (int *)((func_002DA4B0_GV10 *)(iVar7))->f();
  ((func_002DA4B0_GV11 *)(piVar3))->f();
  piVar3 = (int *)(**(code_002DA4B0 **)(*(int *)(iVar7 + 0x10) + 100))
                            (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
  ((func_002DA4B0_GV12 *)(piVar3))->f(0);
  *(u8 *)(iVar7 + 0x7aa) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA4B0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA744);

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__002DBFFC(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__002DBFFC(s32, s32) __asm__("func_003E7534");
extern "C" M2C_UNK func_004141F0__002DBFFC(M2C_UNK *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 D_005E0F94__002DBFFC __asm__("D_005E0F94");
extern "C" s32 D_00608314__002DBFFC __asm__("D_00608314");

extern "C" void func_002DBFFC(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    M2C_UNK sp30;
    f32 sp34[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_16_4;
    u8 temp_3_7;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_19;
    void *temp_19_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;
    void *var_16_2;
    void *var_16_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_19 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5);
    M2C_FIELD(arg0, u8 *, 0x7CA) = 0U;
    if (temp_19 == NULL) {
        goto block_9;
    }
    if (!(M2C_FIELD(temp_19, s32 *, 8) & 0x10000000)) {
        goto block_3;
    }
    func_0030AD58__002DBFFC(temp_19);
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0x5B0);
    temp_17 = M2C_FIELD(temp_19, void **, 0x30) + 0x30;
    if (M2C_FIELD(temp_4, s8 *, 0x1EE1) == 0) {
        goto block_5;
    }
    var_16 = M2C_FIELD(temp_4, void **, 0x1CD8);
    goto block_6;
block_5:
    var_16 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4, s32 *, 0x1D08));
block_6:
    if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
        goto block_8;
    }
    func_0030AD58__002DBFFC(var_16);
block_8:
    temp_2_2 = M2C_FIELD(var_16, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f3 = M2C_FIELD(temp_17, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_17, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f1 = M2C_FIELD(temp_17, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.x = temp_f0;
    spv0.z = temp_f3;
    spv10.x = temp_f0;
    spv0.y = temp_f1;
    spv10.y = temp_f1;
    spv10.z = temp_f3;
    goto block_17;
block_9:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if (M2C_FIELD(temp_4_2, s8 *, 0x1EE1) != 0) {
        goto block_11;
    }
    goto block_13;
block_11:
    var_16_2 = M2C_FIELD(temp_4_2, void **, 0x1CD8);
    goto block_14;
block_13:
    var_16_2 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4_2, s32 *, 0x1D08));
block_14:
    if (!(M2C_FIELD(var_16_2, s32 *, 8) & 0x10000000)) {
        goto block_16;
    }
    func_0030AD58__002DBFFC(var_16_2);
block_16:
    temp_2_4 = M2C_FIELD(var_16_2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2_4, f32 *, 0x20);
    temp_2_5 = temp_2_4 + 0x20;
    spv0.y = M2C_FIELD(temp_2_5, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_5, f32 *, 8);
block_17:
    temp_f4 = (spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z);
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_19;
    }
    temp_f0_2 = 1.0f / sqrtf(temp_f4);
    spv0.z *= temp_f0_2;
    spv0.x *= temp_f0_2;
    spv0.y *= temp_f0_2;
block_19:
    temp_4_3 = M2C_FIELD(arg0, void **, 0x5B0);
    if (M2C_FIELD(temp_4_3, s8 *, 0x1EE1) != 0) {
        goto block_21;
    }
    goto block_23;
block_21:
    var_16_3 = M2C_FIELD(temp_4_3, void **, 0x1CD8);
    goto block_24;
block_23:
    var_16_3 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4_3, s32 *, 0x1D08));
block_24:
    if (!(M2C_FIELD(var_16_3, s32 *, 8) & 0x10000000)) {
        goto block_26;
    }
    func_0030AD58__002DBFFC(var_16_3);
block_26:
    temp_2_6 = M2C_FIELD(var_16_3, void **, 0x30);
    var_16_4 = 0;
    temp_2_7 = temp_2_6 + 0x20;
    temp_f20 = (spv0.x * M2C_FIELD(temp_2_6, f32 *, 0x20)) + (spv0.y * M2C_FIELD(temp_2_7, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_7, f32 *, 8));
    if (temp_19 == NULL) {
        goto block_31;
    }
    temp_3_3 = M2C_FIELD(temp_19, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x20C)((void *)temp_19 + M2C_FIELD(temp_3_3, s16 *, 0x208)) == 0) {
        goto block_31;
    }
    if (!(temp_f20 > 0.0f)) {
        goto block_31;
    }
    func_004141F0__002DBFFC(&sp30, sp34, 1.3089969f);
    if (!(sp34[0] <= temp_f20)) {
        goto block_31;
    }
    var_16_4 = 1;
block_31:
    if (var_16_4 == 0) {
        goto block_43;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x67C) = (s32) M2C_FIELD(temp_19, s32 *, 0x38);
    D_005E0F94__002DBFFC = 1;
    M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (!(M2C_FIELD(temp_19, s32 *, 8) & 0x10000000)) {
        goto block_34;
    }
    func_0030AD58__002DBFFC(temp_19);
block_34:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_17_2 = M2C_FIELD(temp_19, void **, 0x30);
    temp_19_2 = temp_17_2 + 0x30;
    temp_2_8 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000)) {
        goto block_36;
    }
    func_0030AD58__002DBFFC(temp_2_8);
block_36:
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
    temp_f6 = M2C_FIELD(temp_17_2, f32 *, 0x30) - M2C_FIELD(temp_2_9, f32 *, 0x30);
    temp_2_10 = temp_2_9 + 0x30;
    temp_f1_2 = M2C_FIELD(temp_19_2, f32 *, 8) - M2C_FIELD(temp_2_10, f32 *, 8);
    temp_f5 = M2C_FIELD(temp_19_2, f32 *, 4) - M2C_FIELD(temp_2_10, f32 *, 4);
    spv10.x = temp_f6;
    temp_f2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1_2 * temp_f1_2);
    spv20.x = temp_f6;
    spv10.z = temp_f1_2;
    spv20.z = temp_f1_2;
    spv10.y = temp_f5;
    spv20.y = temp_f5;
    if (!(temp_f2 > 9.9999994e-11f)) {
        goto block_38;
    }
    temp_f0_3 = 1.0f / sqrtf(temp_f2);
    spv20.x = temp_f6 * temp_f0_3;
    spv20.y = temp_f5 * temp_f0_3;
    spv20.z = temp_f1_2 * temp_f0_3;
block_38:
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000)) {
        goto block_40;
    }
    func_0030AD58__002DBFFC(temp_2_11);
block_40:
    temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x604);
    temp_2_13 = temp_2_12 + 0x20;
    if (!(((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)) <= (temp_f1_3 * temp_f1_3))) {
        goto block_44;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x608) <= ((spv20.x * M2C_FIELD(temp_2_12, f32 *, 0x20)) + (spv20.y * M2C_FIELD(temp_2_13, f32 *, 4)) + (spv20.z * M2C_FIELD(temp_2_13, f32 *, 8))))) {
        goto block_44;
    }
    M2C_FIELD(arg0, u8 *, 0x7CC) = 1U;
    goto block_45;
block_43:
    D_005E0F94__002DBFFC = 0;
block_44:
    M2C_FIELD(arg0, u8 *, 0x7CC) = 0U;
block_45:
    temp_3_7 = M2C_FIELD(arg0, u8 *, 0x7CC);
    if (temp_3_7 == M2C_FIELD(arg0, u8 *, 0x7CA)) {
        goto block_47;
    }
    M2C_FIELD(arg0, u8 *, 0x7CA) = temp_3_7;
block_47:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DBFFC);
#endif

extern "C" void func_002DC494(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x1CE4) = 0;
    }
}

extern "C" M2C_UNK func_003FC1B4(void *);

extern "C" void func_002DC4A8(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x1CD8) != 0)) {
        func_003FC1B4(arg0 + 0x614);
    }
}
