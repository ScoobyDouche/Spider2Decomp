#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 285/285 seeds, cover 0.81; arm 24/24 states, cover 0.38 (drafted by LLM) */
extern "C" s32 func_0030A308__0031A730(void) __asm__("func_0030A308");
extern "C" void func_003108F0__0031A730(void *) __asm__("func_003108F0");
extern "C" void func_00319248__0031A730(void *, s32, s32, void *) __asm__("func_00319248");
extern "C" void func_00319E18__0031A730(void *) __asm__("func_00319E18");
extern "C" void func_003B239C__0031A730(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0031A730(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_0042FB9C__0031A730(s32, void *, void *, void *, void *, s32, s32) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__0031A730(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0031A730(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E2710__0031A730 __asm__("D_005E2710");
extern "C" u8 D_00647668__0031A730[] __asm__("D_00647668");
extern "C" u8 D_006853B0__0031A730[] __asm__("D_006853B0");

struct Frame_0031A730 {
    u8 *it;
    u8 pad04[0xC];
    u8 *end;
    u8 pad14[0xC];
    u8 str1[0x10];
    u8 str2[0x10];
};

extern "C" void func_0031A730(void *self, s32 arg1, s32 arg2, void *arg3) {
    u8 *obj = (u8 *)self;
    u8 *stream = (u8 *)arg3;
    u32 cur;
    u32 adj;
    s32 emptyList = 0;
    u8 *listData = 0;
    u8 *listAddr = 0;

    func_00319E18__0031A730(obj);

    cur = *(u32 *)(stream + 4);
    adj = 8 - (cur & 7);
    if (adj < 8) {
        *(u32 *)(stream + 4) = cur + adj;
    }
    cur = *(u32 *)(stream + 4);
    adj = 4 - (cur & 3);
    if (adj < 4) {
        *(u32 *)(stream + 4) = cur + adj;
    }
    *(u32 *)(obj + 0xD0) = *(u32 *)(stream + 4);
    *(u32 *)(stream + 4) = *(u32 *)(stream + 4) + 0x28;

    if (*(s32 *)(*(u8 **)(obj + 0xD0) + 0x20) == 0) {
        Frame_0031A730 f;
        s32 src;
        s32 mgr;
        u8 *res;
        u8 *data;
        u8 *end;
        u8 *name;
        u32 flags4;
        u32 flags11C;
        s32 val;

        src = func_0030A308__0031A730();
        func_003B239C__0031A730(&f);
        if (src != (s32)&f) {
            func_003B23C4__0031A730(&f, (void *)src);
        }
        name = *(u8 **)(obj + 0xD0);
        mgr = D_005E2710__0031A730 + 0xA8;
        func_00457AB0__0031A730(f.str1, name, -1);
        func_00457AB0__0031A730(f.str2, D_00647668__0031A730, -1);
        res = func_0042FB9C__0031A730(mgr, f.str1, &f, D_006853B0__0031A730, f.str2, 0x81, 0);
        func_00457DD0__0031A730(f.str2, 2);
        func_00457DD0__0031A730(f.str1, 2);
        func_003108F0__0031A730(res);

        flags4 = *(u32 *)(res + 4);
        flags11C = *(u32 *)(res + 0x11C);
        data = *(u8 **)(res + 0xD0);
        *(u32 *)(res + 4) = flags4 & ~0x200;
        *(u32 *)(res + 0x11C) = flags11C | 0x40;
        f.it = data;

        end = *(u8 **)(res + 0xD0);
        if (end != 0) {
            end = end + *(u16 *)(res + 0xD4) * 4;
        } else {
            end = 0;
        }
        f.end = end;

        if (f.it != f.end) {
            do {
                u8 *item = *(u8 **)f.it;
                u8 *vt = *(u8 **)item;
                if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))(item + *(s16 *)(vt + 0xA0)) != 0) {
                    u8 *item2 = *(u8 **)f.it;
                    u8 *vt2 = *(u8 **)item2;
                    u8 *q = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x354))(item2 + *(s16 *)(vt2 + 0x350));
                    if (q != 0) {
                        *(u32 *)(q + 4) = (*(u32 *)(q + 4) & 0xFFFFFF) | 0x2000000;
                    }
                }
                f.it += 4;
            } while (f.it != f.end);
        } else {
            emptyList = 1;
            listData = data;
            listAddr = res + 0xD0;
        }

        val = *(s32 *)(res + 0x38);
        *(s32 *)(*(u8 **)(obj + 0xD0) + 0x24) = val;
    }

    {
        u8 *p = *(u8 **)(obj + 0xD0);
        *(s32 *)(p + 0x20) = *(s32 *)(p + 0x20) + 1;
    }
    {
        u8 *vt = *(u8 **)obj;
        if (emptyList) {
            ((void (*)(void *, void *, void *))*(u32 *)(vt + 0x544))(obj + *(s16 *)(vt + 0x540), listData, listAddr);
        } else {
            ((void (*)(void *))*(u32 *)(vt + 0x544))(obj + *(s16 *)(vt + 0x540));
        }
    }
    func_00319248__0031A730(obj, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031A730", func_0031A730);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 0.88 */
/* ghidra */
struct code__0031A9B4 {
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
extern "C" s32 * func_00139810__0031A9B4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0031A9B4(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FE40__0031A9B4(void *) __asm__("func_0040FE40");

struct func_0031A9B4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
struct func_0031A9B4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual s32 f(); };
extern "C" void func_0031A9B4(int param_1) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  s32 lVar6;
  int *piVar7;
  int *piVar8;
  
  lVar6 = func_0040FE40__0031A9B4(*(int *)(param_1 + 0xd0) + 0x24);
  iVar2 = (int)lVar6;
  if (lVar6 != 0) {
    piVar5 = *(int **)(iVar2 + 0xd0);
    if (*(int *)(iVar2 + 0xd0) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(*(int *)(iVar2 + 0xd0) + (u32)*(u16 *)(iVar2 + 0xd4) * 4);
    }
    for (; piVar5 != piVar7; piVar5 = piVar5 + 1) {
      piVar8 = (int *)*piVar5;
      if ((piVar8[1] & 0x200U) != 0) {
        lVar6 = ((func_0031A9B4_GV1 *)(piVar8))->f();
        if (lVar6 == 0) {
          piVar8 = (int *)*piVar5;
          if (((*(u8 *)((int)piVar8 + 5) & 1) != 0) &&
             (lVar6 = ((func_0031A9B4_GV2 *)(piVar8))->f()
             , lVar6 != 0)) {
            iVar2 = *(int *)(param_1 + 0xd4);
            if (iVar2 == 0) goto LAB_0031aab0;
            goto LAB_0031aae0;
          }
        }
        else if (lVar6 == 8) {
          piVar8 = (int *)*piVar5;
          if (*(int *)(param_1 + 0xd4) == 0) {
LAB_0031aab0:
            iVar2 = func_003C7EA0__0031A9B4(8);
            *(u32 *)(iVar2 + 4) = 0;
            iVar3 = func_00139810__0031A9B4(0xc);
            *(int *)iVar3 = iVar3;
            *(int *)(iVar3 + 4) = iVar3;
            *(int *)(iVar2 + 4) = iVar3;
            *(int *)(param_1 + 0xd4) = iVar2;
          }
          iVar2 = *(int *)(param_1 + 0xd4);
LAB_0031aae0:
          iVar2 = *(int *)(iVar2 + 4);
          piVar4 = (int *)func_00139810__0031A9B4(0xc);
          if (piVar4 != (int *)0xfffffff8) {
            piVar4[2] = (int)piVar8;
          }
          puVar1 = *(u32 **)(iVar2 + 4);
          *piVar4 = iVar2;
          piVar4[1] = (int)puVar1;
          *puVar1 = piVar4;
          *(int **)(iVar2 + 4) = piVar4;
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031A730", func_0031A9B4);
#endif

extern "C" void func_00319D44__0031AB4C(void *, s32, s32) __asm__("func_00319D44");
extern "C" void func_0031AC7C__0031AB4C(void *) __asm__("func_0031AC7C");
extern "C" void func_00328B3C__0031AB4C(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__0031AB4C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064C050__0031AB4C __asm__("D_0064C050");

extern "C" void *func_0031AB4C(void *arg0, s32 arg1, s32 arg2) {
    func_00319D44__0031AB4C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064C050__0031AB4C;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    func_0031AC7C__0031AB4C(arg0);
    if (D_005E1CB8__0031AB4C == 0) {
        func_00328B3C__0031AB4C((void *)"dynamic_conglomerate_clone::dynamic_conglomerate_clone(const entity_id &, unsigned int)");
    }
    return arg0;
}
