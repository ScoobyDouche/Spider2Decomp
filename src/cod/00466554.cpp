#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
typedef void code_00466554(...);
extern "C" int D_00609080__00466554 __asm__("D_00609080");
extern "C" u32 D_005E3808__00466554 __asm__("D_005E3808");
extern "C" s32 func_003B366C__00466554(s32) __asm__("func_003B366C");
extern "C" s32 func_003B3870__00466554(s32, s32) __asm__("func_003B3870");
extern "C" s32 func_003B3D08__00466554(void *, s32, s32, s32) __asm__("func_003B3D08");
extern "C" void func_003B3D14__00466554(void *, s32, s32) __asm__("func_003B3D14");
extern "C" void func_003BCE4C__00466554(s32) __asm__("func_003BCE4C");
extern "C" void func_003BCE98__00466554() __asm__("func_003BCE98");
extern "C" s32 func_00457E60__00466554(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_00609048__00466554 __asm__("D_00609048");
extern "C" u8 D_0066AE98__00466554 __asm__("D_0066AE98");
extern "C" u8 D_00609058__00466554 __asm__("D_00609058");
extern "C" void func_00466554(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  s64 uVar4;
  s64 uVar5;
  int iVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  
  if (param_1 != D_00609080__00466554) {
    if (param_1 == 0) {
      func_003BCE4C__00466554(0);
    }
    else if (param_1 == 1) {
      func_003BCE98__00466554();
    }
    iVar1 = func_003B3870__00466554(D_005E3808__00466554,3);
    iVar2 = func_003B3870__00466554(D_005E3808__00466554,4);
    iVar7 = *(int *)(iVar1 + 8) + *(int *)(iVar2 + 8);
    func_00457E60__00466554(((s32)&D_00609048__00466554),((s32)&D_0066AE98__00466554));
    func_00457E60__00466554(((s32)&D_00609058__00466554),((s32)&D_0066AE98__00466554));
    uVar4 = func_003B366C__00466554(3);
    uVar5 = func_003B366C__00466554(4);
    iVar3 = iVar7;
    iVar6 = *(int *)(iVar1 + 8);
    uVar8 = *(u32 *)(iVar2 + 8);
    uVar9 = 0;
    if (param_1 == 0) {
      iVar3 = *(int *)(iVar1 + 8);
      uVar8 = 0;
      iVar6 = iVar7;
      uVar9 = *(u32 *)(iVar2 + 8);
    }
    iVar3 = func_003B3D08__00466554(uVar4,iVar6,iVar3,0xffffffffdeadbeef);
    func_003B3D14__00466554(uVar5,*(int *)((int)uVar5 + 0x70) + iVar3,0xffffffffdeadbeef);
    func_003B3D08__00466554(uVar5,uVar8,uVar9,0xffffffffdeadbeef);
    D_00609080__00466554 = param_1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466554);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004666B8(...);
extern "C" s32 func_003B366C__004666B8(s32) __asm__("func_003B366C");
extern "C" void func_003B3FA8__004666B8(void *, s32) __asm__("func_003B3FA8");
extern "C" void func_003B44E8__004666B8(void *, s32, s32) __asm__("func_003B44E8");

extern "C" void func_00465AD4__p004666B8() __asm__("func_00465AD4");
extern "C" void func_00465BE4__p004666B8() __asm__("func_00465BE4");
extern "C" void func_00465CF4__p004666B8() __asm__("func_00465CF4");
extern "C" void func_004666B8() {
  s32 lVar1;
  s32 lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  
  lVar1 = func_003B366C__004666B8(3);
  lVar2 = func_003B366C__004666B8(4);
  pvVar3 = (void *)((int)lVar1 + 0x18);
  pvVar4 = (void *)((int)lVar2 + 0x18);
  lVar1 = func_003B366C__004666B8(5);
  pvVar5 = (void *)((int)lVar1 + 0x18);
  func_003B44E8__004666B8(pvVar3,((s32)func_00465AD4__p004666B8),0x7f);
  func_003B3FA8__004666B8(pvVar3,1);
  func_003B44E8__004666B8(pvVar4,((s32)func_00465BE4__p004666B8),0x7f);
  func_003B3FA8__004666B8(pvVar4,1);
  func_003B44E8__004666B8(pvVar5,((s32)func_00465CF4__p004666B8),0x7f);
  func_003B3FA8__004666B8(pvVar5,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004666B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" s32 func_003BCEB8__00466770(void) __asm__("func_003BCEB8");
extern "C" s32 func_003BCF54__00466770(void) __asm__("func_003BCF54");
extern "C" s32 D_00609074__00466770 __asm__("D_00609074");
extern "C" s32 D_00609078__00466770 __asm__("D_00609078");
extern "C" s32 D_0060907C__00466770 __asm__("D_0060907C");

extern "C" s32 func_00466770(s32 arg0) {
    s32 var_16;
    s32 var_2;
    s32 var_2_2;

    if (arg0 == 2) {
        goto block_8;
    }
    if (arg0 >= 3) {
        goto block_4;
    }
    if (arg0 == 1) {
        goto block_7;
    }
    return 0;
block_4:
    if (arg0 == 3) {
        goto block_7;
    }
    if (arg0 == 4) {
        goto block_12;
    }
    return 0;
block_7:
    var_16 = D_00609074__00466770 == 0;
    var_2_2 = func_003BCF54__00466770();
    goto block_9;
block_8:
    var_16 = D_00609078__00466770 == 0;
    var_2_2 = func_003BCEB8__00466770();
block_9:
    if (var_16 == 0) {
        goto block_11;
    }
    var_2 = 0;
    if (var_2_2 != 0) {
        goto block_13;
    }
block_11:
    return 1;
block_12:
    var_2 = D_0060907C__00466770 != 0;
block_13:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466770);
#endif

extern "C" void func_0046681C(void) {
}

extern "C" void func_00466824(void) {
}

extern "C" void func_0046682C(void) {
}

extern "C" void func_00466834(void) {
}

extern "C" void func_0046683C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
struct Node_00466844 { Node_00466844 *next; Node_00466844 *prev; void *data; };
struct List_00466844 { s32 pad; Node_00466844 *head; };
extern "C" u8 D_005E20A8__00466844[] __asm__("D_005E20A8");
extern "C" void func_0038A938__00466844(void *, void *) __asm__("func_0038A938");

extern "C" void func_00466844__def(void *self, List_00466844 *l) __asm__("func_00466844");
extern "C" void func_00466844__def(void *self, List_00466844 *l) {
    Node_00466844 *end = l->head;
    for (Node_00466844 *it = end->next; it != end; it = it->next)
        func_0038A938__00466844(*(void **)(*(u8 **)(D_005E20A8__00466844 + 0x18) + 0x68), it->data);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466844);
#endif

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090CC;
extern "C" M2C_UNK func_00466844;

extern "C" void func_004668A4(void) {
    D_006090CC = func_0042047C(&func_00466844);
}

extern "C" void func_004668CC(void) {
}

extern "C" void func_004668D4(void) {
}

extern "C" void func_004668DC(void) {
}

struct LNodeB_004668E4 { LNodeB_004668E4 *next; LNodeB_004668E4 *prev; };
struct LNode_004668E4 : LNodeB_004668E4 { s32 data; };
struct LIterB_004668E4 {
    LNodeB_004668E4 *node;
    LIterB_004668E4(LNodeB_004668E4 *x) : node(x) {}
    LIterB_004668E4() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_004668E4 &x) const { return node == x.node; }
    bool operator!=(const LIterB_004668E4 &x) const { return node != x.node; }
};
struct LIter_004668E4 : LIterB_004668E4 {
    LIter_004668E4(LNode_004668E4 *x) : LIterB_004668E4(x) {}
    LIter_004668E4() {}
    LIter_004668E4(const LIter_004668E4 &x) : LIterB_004668E4(x.node) {}
    s32 &operator*() const { return ((LNode_004668E4 *)node)->data; }
    LIter_004668E4 &operator++() { incr(); return *this; }
};
struct List_004668E4 { LNode_004668E4 *node; LIter_004668E4 begin() { return (LNode_004668E4 *)node->next; } LIter_004668E4 end() { return node; } };
struct Own_004668E4 { s32 a; List_004668E4 l; };
extern "C" void func_0018A3A0__004668E4(s32) __asm__("func_0018A3A0");
extern "C" void func_004668E4(s32 arg0, Own_004668E4 *o) {
    LIter_004668E4 it = o->l.begin();
    LIter_004668E4 e = o->l.end();
    for (; it != e; ++it) func_0018A3A0__004668E4(*it);
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D0;
extern "C" M2C_UNK func_004668E4__ext __asm__("func_004668E4");

extern "C" void func_0046692C(void) {
    D_006090D0 = func_0042047C(&func_004668E4__ext);
}

extern "C" void func_00466954(void) {
}

/* m2c --context */
extern "C" void func_003C7EF0__0046695C(s32) __asm__("func_003C7EF0");
struct LNB_0046695C { LNB_0046695C *next; LNB_0046695C *prev; };
struct LN_0046695C : LNB_0046695C { s32 data; };
struct LIB_0046695C {
    LNB_0046695C *node;
    LIB_0046695C(LNB_0046695C *x) : node(x) {}
    LIB_0046695C() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0046695C &x) const { return node != x.node; }
};
struct LI_0046695C : LIB_0046695C {
    LI_0046695C(LN_0046695C *x) : LIB_0046695C(x) {}
    LI_0046695C() {}
    LI_0046695C(const LI_0046695C &x) : LIB_0046695C(x.node) {}
    s32 &operator*() const { return ((LN_0046695C *)node)->data; }
    LI_0046695C &operator++() { incr(); return *this; }
};
struct LL_0046695C { LN_0046695C *node; LI_0046695C begin() { return (LN_0046695C *)node->next; } LI_0046695C end() { return node; } };
extern "C" void func_0046695C(s32 arg0, void *arg1) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    M2C_UNK **temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    void *temp_16;

    LI_0046695C it = ((LL_0046695C *)((char *)arg1 + 4))->begin();
    LI_0046695C e = ((LL_0046695C *)((char *)arg1 + 4))->end();
    for (; it != e; ++it) {
        temp_16 = (*(void * *)&*it);
        if (temp_16 != NULL) {
            if (M2C_FIELD(temp_16, s32 *, 8) & 8) {
                func_003C7EF0__0046695C(M2C_FIELD(temp_16, s32 *, 0));
            }
            func_003C7EF0__0046695C((s32) temp_16);
        }
    }
}

/* m2c --context */
extern "C" void func_001395AC__004669D0(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__004669D0(s32) __asm__("func_003C7EF0");
extern "C" void func_0046E3D0__004669D0(void *) __asm__("func_0046E3D0");
struct LNB_004669D0 { LNB_004669D0 *next; LNB_004669D0 *prev; };
struct LN_004669D0 : LNB_004669D0 { s32 data; };
struct LIB_004669D0 {
    LNB_004669D0 *node;
    LIB_004669D0(LNB_004669D0 *x) : node(x) {}
    LIB_004669D0() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_004669D0 &x) const { return node != x.node; }
};
struct LI_004669D0 : LIB_004669D0 {
    LI_004669D0(LN_004669D0 *x) : LIB_004669D0(x) {}
    LI_004669D0() {}
    LI_004669D0(const LI_004669D0 &x) : LIB_004669D0(x.node) {}
    s32 &operator*() const { return ((LN_004669D0 *)node)->data; }
    LI_004669D0 &operator++() { incr(); return *this; }
};
struct LL_004669D0 { LN_004669D0 *node; LI_004669D0 begin() { return (LN_004669D0 *)node->next; } LI_004669D0 end() { return node; } };
extern "C" void func_004669D0(s32 arg0, void *arg1) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    M2C_UNK **temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    s32 temp_17;
    void *temp_16;
    void *temp_4;

    LI_004669D0 it = ((LL_004669D0 *)((char *)arg1 + 4))->begin();
    LI_004669D0 e = ((LL_004669D0 *)((char *)arg1 + 4))->end();
    for (; it != e; ++it) {
        temp_17 = (*(s32 *)&*it);
        temp_16 = temp_17 + 0x18;
        if (temp_17 != 0) {
            func_0046E3D0__004669D0(temp_16);
            temp_4 = M2C_FIELD(temp_16, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC__004669D0(temp_4, 0xC);
            }
            func_003C7EF0__004669D0(temp_17);
        }
    }
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D4;
extern "C" s32 D_006090D8;
extern "C" M2C_UNK func_0046695C__ext __asm__("func_0046695C");
extern "C" M2C_UNK func_004669D0__ext __asm__("func_004669D0");

extern "C" void func_00466A50(void) {
    D_006090D4 = func_0042047C(&func_0046695C__ext);
    D_006090D8 = func_0042047C(&func_004669D0__ext);
}

extern "C" void func_00466A8C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00; arm 24/24 states, cover 0.96 */
/* ghidra */
struct code_00466A94 {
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
extern "C" int D_005E2710__00466A94 __asm__("D_005E2710");
extern "C" void * func_00139810__00466A94(s32) __asm__("func_00139810");
extern "C" void func_0030AD58__00466A94(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00466A94(void *) __asm__("func_0040FCB8");
extern "C" void * func_00449180__00466A94(void *, void *, void *) __asm__("func_00449180");

struct func_00466A94_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00466A94_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00466A94_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00466A94_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void func_00466A94(void *param_1) {
  int *piVar1;
  void *pvVar2;
  u32 *puVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  u8 _sm2f[0x80] __attribute__((aligned(16)));
  u32 &uStack_70 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_6c = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_68 = *(u32 *)(_sm2f + 0x18);
  int * &piStack_60 = *(int * *)(_sm2f + 0x20);
  int &iStack_50 = *(int *)(_sm2f + 0x30);
  
  piVar1 = *(int **)(D_005E2710__00466A94 + 0x1c8);
  lVar5 = ((func_00466A94_GV1 *)(piVar1))->f();
  iVar8 = 0;
  if (lVar5 != 0) {
    iVar4 = *piVar1;
    while( true ) {
      iVar6 = iVar8 * 4;
      iVar4 = ((func_00466A94_GV2 *)(piVar1))->f();
      if ((*(int *)(iVar4 + iVar6 + 0xec) != 0) &&
         (iVar4 = ((func_00466A94_GV3 *)(piVar1))->f(),
         *(char *)(*(int *)(iVar4 + iVar6 + 0xec) + 0x30) != '\0')) {
        iVar4 = ((func_00466A94_GV4 *)(piVar1))->f();
        pvVar2 = *(void **)(iVar4 + iVar6 + 0xec);
        lVar5 = func_0040FCB8__00466A94(pvVar2);
        if (lVar5 == 0) {
          iVar4 = *(int *)((int)pvVar2 + 0x10);
        }
        else {
          pvVar7 = (void *)lVar5;
          if ((*(u32 *)((int)pvVar7 + 8) & 0x10000000) == 0) {
            pvVar7 = *(void **)((int)pvVar7 + 0x30);
          }
          else {
            func_0030AD58__00466A94(pvVar7);
            pvVar7 = *(void **)((int)pvVar7 + 0x30);
          }
          func_00449180__00466A94(&uStack_70,pvVar7,(void *)((int)pvVar2 + 4));
          *(u32 *)((int)pvVar2 + 0x10) = uStack_70;
          *(u32 *)((int)pvVar2 + 0x14) = uStack_6c;
          *(u32 *)((int)pvVar2 + 0x18) = uStack_68;
          iVar4 = *(int *)((int)pvVar2 + 0x10);
        }
        iStack_50 = *(int *)((int)param_1 + 4);
        iVar9 = *(int *)((int)pvVar2 + 0x14);
        iVar6 = *(int *)((int)pvVar2 + 0x18);
        piStack_60 = func_00139810__00466A94(0x14);
        if (piStack_60 != (int *)0xfffffff8) {
          piStack_60[2] = iVar4;
          piStack_60[3] = iVar9;
          piStack_60[4] = iVar6;
        }
        puVar3 = *(u32 **)(iStack_50 + 4);
        *piStack_60 = iStack_50;
        piStack_60[1] = (int)puVar3;
        *puVar3 = piStack_60;
        *(int **)(iStack_50 + 4) = piStack_60;
      }
      iVar8 = iVar8 + 1;
      if (4 < iVar8) break;
      iVar4 = *piVar1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466A94);
#endif

extern "C" void func_00466C48(void) {
}

extern "C" void func_00466C50(void) {
}

/* m2c --context */
extern "C" s32 func_0041E1C8__00466C58(s32, s32) __asm__("func_0041E1C8");

extern "C" s32 func_00466C58(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        s32 r = func_0041E1C8__00466C58(arg1, arg0);
        if (r >= 0) {
            return r;
        }
    }
    return -0x1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_00466C90(...);
extern "C" s32 * D_006090E4__00466C90 __asm__("D_006090E4");
extern "C" int D_006090E8__00466C90 __asm__("D_006090E8");
extern "C" void * D_006090E0__00466C90 __asm__("D_006090E0");
extern "C" s32 * func_0041CF48__00466C90(void *, s32, s32, void *) __asm__("func_0041CF48");
extern "C" s32 func_0058BA2C__00466C90(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00466C90(s32 param_1,void *param_2,s32 param_3,s32 param_4) {
  s32 *plVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  void* (&apvStack_30)[4] = *(void* (*)[4])(_frame + 0x0);
  
  if ((D_006090E4__00466C90 != (s32 *)0x0) && (D_006090E8__00466C90 == 0)) {
    D_006090E8__00466C90 = 1;
  }
  D_006090E4__00466C90 = (s32 *)0x0;
  if (((param_2 != (void *)0x0) && (-1 < param_1)) &&
     (apvStack_30[0] = param_2,
     plVar1 = func_0041CF48__00466C90(param_2,(s32)*(int *)((int)param_1 * 4 +
                                                  *(int *)(*(int *)((int)param_2 + 0x20) + 0x4c)),
                            param_1,(void *)param_4), D_006090E4__00466C90 = plVar1,
     apvStack_30[0] != D_006090E0__00466C90)) {
    func_0058BA2C__00466C90(*(u32 *)((int)plVar1 + 0x114),apvStack_30,4);
    *(int *)((int)plVar1 + 0x114) = *(int *)((int)plVar1 + 0x114) + 4;
  }
  return (s32)(int)D_006090E4__00466C90;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C90);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.96 */
/* ghidra */
typedef void code_00466D4C(...);
extern "C" int D_006090E4__00466D4C __asm__("D_006090E4");
extern "C" s32 * func_0058BA2C__00466D4C(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" bool func_00466D4C(s32 param_1) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar1 = D_006090E4__00466D4C;
  if (D_006090E4__00466D4C != 0) {
    if (param_1 == 0) {
      auStack_30[0] = 0;
    }
    else {
      auStack_30[0] = *(u32 *)((int)param_1 + 0x38);
    }
    func_0058BA2C__00466D4C(*(u32 *)(D_006090E4__00466D4C + 0x114),auStack_30,4);
    *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) + 4;
  }
  return D_006090E4__00466D4C != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466D4C);
#endif

extern "C" M2C_UNK func_0058BA2C__00466DBC(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" char *D_006090E4__00466DBC __asm__("D_006090E4");

extern "C" s32 func_00466DBC(s32 *arg0) {
    char *p = D_006090E4__00466DBC;
    if (p != 0) {
        s32 v;
        p += 0x10;
        s32 d = *(s32 *)(p + 0x104);
        v = *arg0;
        func_0058BA2C__00466DBC(d, &v, 4);
        *(s32 *)(p + 0x104) += 4;
    }
    return D_006090E4__00466DBC != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" void func_0058BA2C__00466E1C(s32 *, void *, s32) __asm__("func_0058BA2C");
struct VM_466E1C { char pad[0x104]; s32 *sp; void push(const f32 &v) { func_0058BA2C__00466E1C(sp, (void *)&v, 4); sp++; } };
struct D_466E1C { char pad[0x10]; VM_466E1C vm; };
extern "C" D_466E1C *D_006090E4__00466E1C __asm__("D_006090E4");

extern "C" s32 func_00466E1C(f32 v) {
    if (D_006090E4__00466E1C != NULL) {
        D_006090E4__00466E1C->vm.push(v);
    }
    return D_006090E4__00466E1C != NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00466E78(s32, s32, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_006090E4__00466E78 __asm__("D_006090E4");

extern "C" s32 func_00466E78(s32 arg0) {
    void *temp_16;

    temp_16 = D_006090E4__00466E78 + 0x10;
    if (D_006090E4__00466E78 != 0) {
        func_0058BA2C__00466E78(M2C_FIELD(temp_16, s32 *, 0x104), arg0, 0xC);
        M2C_FIELD(temp_16, s32 *, 0x104) = (s32) (M2C_FIELD(temp_16, s32 *, 0x104) + 0xC);
    }
    return D_006090E4__00466E78 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code_00466ED0(...);
extern "C" u32 * D_006090E4__00466ED0 __asm__("D_006090E4");
extern "C" void func_003B2514__00466ED0(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0041D7B0__00466ED0(void *, void *, s32, s32) __asm__("func_0041D7B0");

extern "C" u8 D_0066AE98__00466ED0 __asm__("D_0066AE98");
extern "C" s32 func_00466ED0(s32 param_1) {
  void *pvVar1;
  u32 *puVar2;
  s32 lVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  puVar2 = D_006090E4__00466ED0;
  if (D_006090E4__00466ED0 == (u32 *)0x0) {
    lVar3 = 0;
  }
  else {
    D_006090E4__00466ED0 = (u32 *)0x0;
    if (param_1 != 0) {
      pvVar1 = (void *)*puVar2;
      func_003B2514__00466ED0(auStack_40,((s32)&D_0066AE98__00466ED0));
      func_0041D7B0__00466ED0(pvVar1,puVar2,1,(s32)(int)auStack_40);
    }
    lVar3 = 1;
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466ED0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" void func_003B2514__00466F38(void *, void *) __asm__("func_003B2514");
extern "C" s32 func_0041D7B0__00466F38(void *, void *, s32, void *) __asm__("func_0041D7B0");
extern "C" void **D_006090E4__00466F38 __asm__("D_006090E4");
extern "C" char D_0066AE98__00466F38 __asm__("D_0066AE98");
extern "C" s32 func_00466F38() {
    char buf[32] __attribute__((aligned(16)));
    void **o = D_006090E4__00466F38;
    if (o == 0) return 0;
    D_006090E4__00466F38 = 0;
    void *h = *o;
    func_003B2514__00466F38(buf, &D_0066AE98__00466F38);
    func_0041D7B0__00466F38(h, o, 1, buf);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466F38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.57 */
extern "C" M2C_UNK func_003B2514__00466FA0(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_0041D874__00466FA0(s32, s32 *, s32, M2C_UNK, void *) __asm__("func_0041D874");
extern "C" s32 *D_006090E4__00466FA0 __asm__("D_006090E4");
extern "C" M2C_UNK D_0066AE98__00466FA0 __asm__("D_0066AE98");

extern "C" s32 func_00466FA0(s32 arg0) {
    s64 sp[4];
    s32 *temp_17;
    s32 temp_16;

    temp_17 = D_006090E4__00466FA0;
    if (temp_17 == NULL) {
        return 0;
    }
    D_006090E4__00466FA0 = NULL;
    temp_16 = *temp_17;
    func_003B2514__00466FA0(sp, &D_0066AE98__00466FA0);
    func_0041D874__00466FA0(temp_16, temp_17, arg0, 4, sp);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466FA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2514__00467018(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0041D874__00467018(void *, void *, s32, s32, s32) __asm__("func_0041D874");
extern "C" void **D_006090E4__00467018 __asm__("D_006090E4");
extern "C" M2C_UNK D_0066AE98__00467018 __asm__("D_0066AE98");

extern "C" s32 func_00467018(s32 arg0) {
    s64 sp[4];
    void **temp_17;
    void *temp_16;

    temp_17 = D_006090E4__00467018;
    if (temp_17 == NULL) {
        return 0;
    }
    D_006090E4__00467018 = NULL;
    temp_16 = *temp_17;
    func_003B2514__00467018(sp, (s32) &D_0066AE98__00467018);
    func_0041D874__00467018(temp_16, temp_17, arg0, 0xC, (s32) sp);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467018);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2514__00467090(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0041D874__00467090(void *, void *, s32, s32, s32) __asm__("func_0041D874");
extern "C" s32 func_00457E60__00467090(s32, s32) __asm__("func_00457E60");
extern "C" void **D_006090E4__00467090 __asm__("D_006090E4");
extern "C" M2C_UNK D_0066AE98__00467090 __asm__("D_0066AE98");

extern "C" s32 func_00467090(s32 arg0) {
    s64 sp[4];
    M2C_UNK *sp20[4];
    void **temp_18;
    void *temp_17;

    temp_18 = D_006090E4__00467090;
    if (temp_18 != NULL) {
        temp_17 = *temp_18;
        D_006090E4__00467090 = NULL;
        sp20[0] = &D_0066AE98__00467090;
        func_003B2514__00467090(sp, (s32) &D_0066AE98__00467090);
        func_0041D874__00467090(temp_17, temp_18, (s32) sp20, 4, (s32) sp);
        if (arg0 != 0) {
            func_00457E60__00467090(arg0, (s32) sp20[0]);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467090);
#endif

extern "C" M2C_UNK func_0041D344(s32, s32, M2C_UNK);
extern "C" s32 func_0041DD88(s32, void *, s32);

extern "C" s32 func_00467128(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if (arg2 == 0) {
        goto block_3;
    }
    if (arg0 == NULL) {
        goto block_3;
    }
    var_2 = func_0041DD88(arg2, arg0, arg1) != 0;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    return 0;
block_7:
    func_0041D344(arg2, M2C_FIELD(arg0, s32 *, 4), 0);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2514__00467194(M2C_UNK *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_003B2608__00467194(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00420698__00467194(void *, M2C_UNK *, M2C_UNK *) __asm__("func_00420698");
extern "C" M2C_UNK func_0058BA2C__00467194(M2C_UNK *, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__00467194(s32) __asm__("func_0058C1C0");
extern "C" M2C_UNK D_0066AE98__00467194 __asm__("D_0066AE98");

extern "C" void func_00467194(s32 *arg0, s32 *arg1) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    s64 &sp48 = *(s64 *)(_sm2f + 0x48);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    s32 temp_16;
    s32 temp_2;
    s32 var_4;
    s64 *var_3;

    func_003B2608__00467194(sp, *arg1, 0xC);
    temp_16 = *arg0;
    temp_2 = func_0058C1C0__00467194(temp_16);
    var_4 = 5;
    var_3 = &sp48;
    do {
        *var_3 = 0;
        var_4 -= 1;
        var_3 -= 1;
    } while (var_4 >= 0);
    func_0058BA2C__00467194(&sp20, temp_16, temp_2);
    func_003B2514__00467194(&sp50, &D_0066AE98__00467194);
    func_00420698__00467194(sp, &sp20, &sp50);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467194);
#endif

extern "C" s32 func_0041E824(s32, s32, M2C_UNK, s32 *);
extern "C" s32 D_006090E4;

extern "C" s32 func_00467240(s32 arg0, s32 arg1) {
    s32 var_2;

    D_006090E4 = 0;
    var_2 = 0;
    if (arg1 != 0) {
        var_2 = func_0041E824(arg1, arg0, 0, &D_006090E4);
    }
    return var_2;
}

extern "C" void func_0046727C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s16 func_0030F470__00467284(s32, s32) __asm__("func_0030F470");
extern "C" s32 D_005E1AC0__00467284 __asm__("D_005E1AC0");

extern "C" void func_00467284(s32 arg0, s16 *arg1) {
    *arg1 = func_0030F470__00467284(D_005E1AC0__00467284, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467284);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0030F1FC__004672BC(s32, s32) __asm__("func_0030F1FC");
extern "C" s32 D_00608308__004672BC __asm__("D_00608308");

extern "C" void func_004672BC(s32, s32 arg1, s32 *arg2) {
    *arg2 = func_0030F1FC__004672BC(D_00608308__004672BC + 8, arg1 & 0xFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0030F1FC__004672F4(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FD14__004672F4(void *) __asm__("func_0040FD14");

extern "C" void func_004672F4(s32 param_1,u16 param_2,u32 param_3,u32 *param_4) {
  u32 uVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = param_3;
  lVar2 = func_0040FD14__004672F4(auStack_30);
  if (lVar2 == 0) {
    *param_4 = 0;
  }
  else {
    uVar1 = func_0030F1FC__004672F4(lVar2,param_2);
    *param_4 = uVar1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0030F6C0__00467348(s32, s32, s32) __asm__("func_0030F6C0");
extern "C" s32 D_005E1AC0__00467348 __asm__("D_005E1AC0");

extern "C" void func_00467348(s32, s32 arg1, s32 arg2, s32 *arg3) {
    *arg3 = func_0030F6C0__00467348(D_005E1AC0__00467348, arg2, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467348);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0030F8A0__00467384(s32, s32, s32) __asm__("func_0030F8A0");
extern "C" s32 D_005E1AC0__00467384 __asm__("D_005E1AC0");

extern "C" void func_00467384(s32, s32 arg1, s32 arg2, s32 *arg3) {
    *arg3 = func_0030F8A0__00467384(D_005E1AC0__00467384, arg2, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467384);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_004673C0(...);
extern "C" int D_006090DC;
extern "C" void * D_006090E0;
extern "C" s32 func_0030E358__004673C0(void *, s32, s32, s32, s32) __asm__("func_0030E358");
extern "C" void func_003B2514__004673C0(void *, s32) __asm__("func_003B2514");
extern "C" s32 * func_0041CF48__004673C0(void *, s32) __asm__("func_0041CF48");
extern "C" s32 func_0041D7B0__004673C0(void *, void *, s32, s32) __asm__("func_0041D7B0");
extern "C" void func_0041D954__004673C0(void *) __asm__("func_0041D954");
extern "C" s32 func_0041E1C8__004673C0(s32, s32) __asm__("func_0041E1C8");
extern "C" void func_00442904__004673C0(s32) __asm__("func_00442904");
extern "C" s32 func_00442D08__004673C0(s32) __asm__("func_00442D08");
extern "C" s32 func_00457AB0__004673C0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004673C0(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_0066BFC0;
extern "C" u8 D_0066AE98;
extern "C" s32 func_004673C0(s32 param_1,s32 param_2,void *param_3,s32 param_4,s32 param_5,s32 param_6) {
  int iVar1;
  void *pvVar2;
  int iVar3;
  s32 *plVar4;
  s32 lVar5;
  s32 lVar6;
  s32 lVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  lVar7 = (s32)(int)auStack_50;
  if (param_2 == 0) {
    lVar6 = (s32)*(int *)(*(int *)((int)param_3 + 0x20) + 0x30);
    lVar5 = func_00442D08__004673C0(lVar6);
    if (lVar5 < 0) {
      lVar7 = 1;
    }
    else {
      func_0041D954__004673C0(param_3);
      func_00442904__004673C0(lVar6);
      pvVar2 = D_006090E0;
      iVar1 = D_006090DC;
      func_00457AB0__004673C0(lVar7,((s32)&D_0066BFC0),-1);
      iVar3 = func_0041E1C8__004673C0(iVar1,lVar7);
      iVar1 = *(int *)(iVar3 * 4 + *(int *)(iVar1 + 0x4c));
      func_00457DD0__004673C0(lVar7,2);
      plVar4 = func_0041CF48__004673C0(pvVar2, (s32)iVar1);
      func_003B2514__004673C0(auStack_40,((s32)&D_0066AE98));
      func_0041D7B0__004673C0(pvVar2,plVar4,1,(s32)(int)auStack_40);
      lVar7 = 0;
    }
  }
  else {
    func_0030E358__004673C0((void *)param_2,(s32)(int)param_3,param_4,param_5,param_6);
    lVar7 = 1;
  }
  return lVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004673C0);
#endif

/* m2c --context */
extern "C" void func_0030EFEC__004674B8(void *, s32) __asm__("func_0030EFEC");
extern "C" s32 func_003B2AD8__004674B8(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__004674B8(void) __asm__("func_003B2C6C");
extern "C" s32 D_00608314__004674B8 __asm__("D_00608314");
extern "C" void *D_00608F08__004674B8 __asm__("D_00608F08");

extern "C" void func_004674B8(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        func_0030EFEC__004674B8(D_00608314__004674B8 + 0x80, arg1);
        func_0030EFEC__004674B8(D_00608F08__004674B8, arg1);
        func_0030EFEC__004674B8(D_00608F08__004674B8 + 0x70, arg1);
    default:
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    case 6:
        if (arg2 != 0) {
            func_003B2AD8__004674B8(arg2);
        }
        break;
    case 7:
        func_003B2C6C__004674B8();
        break;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00467560(...);
extern "C" void func_0041F24C__00467560(s32) __asm__("func_0041F24C");
extern "C" void func_00420440__00467560(u32) __asm__("func_00420440");
extern "C" void func_00421F8C__00467560(s32) __asm__("func_00421F8C");
extern "C" void func_004226D4__00467560(u32, u32, u32, u32, u32) __asm__("func_004226D4");

extern "C" void func_004674B8__p00467560() __asm__("func_004674B8");
extern "C" void func_0046727C__p00467560() __asm__("func_0046727C");
extern "C" void func_00467284__p00467560() __asm__("func_00467284");
extern "C" void func_004672BC__p00467560() __asm__("func_004672BC");
extern "C" void func_004672F4__p00467560() __asm__("func_004672F4");
extern "C" void func_00467348__p00467560() __asm__("func_00467348");
extern "C" void func_00467384__p00467560() __asm__("func_00467384");
extern "C" void func_004673C0__p00467560() __asm__("func_004673C0");
extern "C" void func_00467560() {
  func_00420440__00467560(((s32)func_004674B8__p00467560));
  func_0041F24C__00467560(((s32)func_0046727C__p00467560));
  func_00421F8C__00467560(((s32)func_00467284__p00467560));
  func_004226D4__00467560(((s32)func_004672BC__p00467560),((s32)func_004672F4__p00467560),((s32)func_00467348__p00467560),((s32)func_00467384__p00467560),((s32)func_004673C0__p00467560));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467560);
#endif
