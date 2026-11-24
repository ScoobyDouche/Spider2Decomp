#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466554);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466770);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466844);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466A94);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C90);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466D4C);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E78);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466ED0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466F38);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466FA0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467018);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467090);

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

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467194);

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
  u32 auStack_30 [4];
  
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
  u8 auStack_50 [16];
  u8 auStack_40 [32];
  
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
typedef void code(...);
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
