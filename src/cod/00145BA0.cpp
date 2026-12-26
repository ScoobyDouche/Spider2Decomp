#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion_command_processor.h"

ai_locomotion_command_processor::~ai_locomotion_command_processor() {
    TRACE_FUNC();
    /* the buffer's own release, inlined: the game reads the flag and data through `this`
     * but clears the member through its address */
    locomotion_command_buffer &b = buffer;
    if (!buffer.borrowed && buffer.data) delete[] buffer.data;
    b.data = 0;
    b.length = 0;
}

extern "C" void *func_0013E174__00145C3C(void *) __asm__("func_0013E174");
extern "C" void func_00145C3C(void *arg0)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  *((s32 *) (((u8 *) arg0) + 0x154)) = 0;
  temp_2 = arg0 + 0x154;
  *((s32 *) (((s8 *) temp_2) + 4)) = 0;
  *((s32 *) (((s8 *) temp_2) + 8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x164)) = 0;
  temp_2_2 = func_0013E174__00145C3C(arg0);
  temp_3 = arg0 + 0xB8;
  *((f32 *) (((s8 *) arg0) + 0xB8)) = (f32) (*((f32 *) (((u8 *) temp_2_2) + 0)));
  *((f32 *) (((s8 *) temp_3) + 4)) = (f32) (*((f32 *) (((s8 *) temp_2_2) + 4)));
  *((f32 *) (8 + ((s8 *) temp_3))) = (f32) (*((f32 *) (((s8 *) temp_2_2) + 8)));
}

struct Obj;
struct LNB { LNB *next; LNB *prev; };
struct LN : LNB { Obj *data; };
extern "C" void func_001395AC__00145C90(void *, s32) __asm__("func_001395AC");
struct LIB {
    LNB *node;
    LIB(LNB *x) : node(x) {}
    LIB() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB &x) const { return node != x.node; }
};
struct LI : LIB {
    LI(LN *x) : LIB(x) {}
    LI() {}
    LI(const LI &x) : LIB(x.node) {}
    Obj *&operator*() const { return ((LN *)node)->data; }
    LI &operator++() { incr(); return *this; }
};
static inline void put_node(LN *p) { if (p) func_001395AC__00145C90(p, sizeof(LN)); }
struct LL {
    s32 x0; LN *node;
    LI begin() { return (LN *)node->next; }
    LI end() { return node; }
    LI erase(LI pos) {
        LN *n = (LN *)pos.node;
        LNB *next = n->next;
        LNB *prev = n->prev;
        prev->next = next;
        next->prev = prev;
        put_node(n);
        return LI((LN *)next);
    }
};
extern "C" void func_00147028__00145C90(Obj *, s32) __asm__("func_00147028");
extern "C" void func_001480B8__00145C90(Obj *, Obj *) __asm__("func_001480B8");
extern "C" LL *D_005DF84C__00145C90 __asm__("D_005DF84C");
extern "C" void func_00145C90(Obj *o) {
    func_00147028__00145C90(o, 1);
    func_001480B8__00145C90(o, 0);
    for (LI it = D_005DF84C__00145C90->begin(); it != D_005DF84C__00145C90->end(); ++it) {
        if (*it == o) {
            it = D_005DF84C__00145C90->erase(it);
            break;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 408/408 seeds, cover 0.97 */
/* ghidra */
struct code_00145D38 {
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
extern "C" int D_005DF84C__00145D38 __asm__("D_005DF84C");
extern "C" int func_00139810__00145D38(int) __asm__("func_00139810");
extern "C" s32 func_0013E0E4__00145D38(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013EFC4__00145D38(void *, void *, s32, s32, s32, s32, f32) __asm__("func_0013EFC4");
extern "C" void func_0030AD58__00145D38(s32) __asm__("func_0030AD58");

extern "C" u32 func_00145D38(float param_1,void *param_2,float *param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7) {
  u32 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_a0 = *(int* *)(_frame + 0x0);
  
  lVar6 = func_0013E0E4__00145D38(param_2);
  iVar4 = *(int *)lVar6;
  lVar6 = (**(code_00145D38 **)(iVar4 + 0x22c))((int)(int *)lVar6 + (int)*(short *)(iVar4 + 0x228));
  if (lVar6 == 0) {
    iVar4 = *(int *)((int)param_2 + 0x164);
  }
  else {
    lVar6 = func_0013E0E4__00145D38(param_2);
    iVar4 = *(int *)lVar6;
    iVar4 = (**(code_00145D38 **)(iVar4 + 0x234))((int)(int *)lVar6 + (int)*(short *)(iVar4 + 0x230));
    if ((*(u32 *)(iVar4 + 0xc) & 0x80000) != 0) {
      return 0;
    }
    iVar4 = *(int *)((int)param_2 + 0x164);
  }
  if (iVar4 == 0) {
    return 0;
  }
  bVar3 = false;
  if (((param_6 != 0) ||
      (lVar6 = (**(code_00145D38 **)(*(int *)((int)param_2 + 0x150) + 0x25c))
                         ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x150) + 600)),
      lVar6 == 0)) || (*(int *)((int)param_2 + 0x28) != param_4)) goto LAB_00145f08;
  bVar2 = *(char *)((int)param_2 + 0x14d) != '\0';
  if (bVar2) {
    if (param_7 == 0) {
      if (bVar2) goto LAB_00145f08;
      goto LAB_00145e2c;
    }
    fVar7 = *(float *)((int)param_2 + 0xc4);
  }
  else {
LAB_00145e2c:
    if (param_7 != 0) goto LAB_00145f08;
    fVar7 = *(float *)((int)param_2 + 0xc4);
  }
  fVar8 = param_3[1] - *(float *)((int)param_2 + 200);
  fVar9 = param_3[2] - *(float *)((int)param_2 + 0xcc);
  if (fVar9 * fVar9 + fVar8 * fVar8 + (*param_3 - fVar7) * (*param_3 - fVar7) <
      *(float *)((int)param_2 + 0x48) * *(float *)((int)param_2 + 0x48)) {
    lVar6 = func_0013E0E4__00145D38(param_2);
    iVar4 = (int)lVar6;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__00145D38(lVar6);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    fVar9 = *param_3 - *(float *)(iVar4 + 0x30);
    fVar8 = param_3[1] - *(float *)(iVar4 + 0x34);
    fVar7 = param_3[2] - *(float *)(iVar4 + 0x38);
    if (param_1 * param_1 <= fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9) {
      bVar3 = true;
    }
  }
LAB_00145f08:
  if (!bVar3) {
    lVar6 = func_0013EFC4__00145D38(param_2,param_3,param_4,param_5,param_6,param_7,param_1);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = (**(code_00145D38 **)(*(int *)((int)param_2 + 0x150) + 0x25c))
                      ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x150) + 600));
    if (lVar6 == 0) {
      *(u8 *)((int)param_2 + 0x160) = 0;
      iVar4 = *(int *)(*(int *)((int)param_2 + 0x164) + 0x14);
      (**(code_00145D38 **)(iVar4 + 0xdc))(*(int *)((int)param_2 + 0x164) + (int)*(short *)(iVar4 + 0xd8));
      return 1;
    }
    *(u8 *)((int)param_2 + 0x160) = 1;
    if (param_5 == 0) {
      *(u8 *)((int)param_2 + 0x144) = 0;
    }
    else {
      *(u8 *)((int)param_2 + 0x144) = 1;
    }
    piStack_a0 = (int *)**(int **)(D_005DF84C__00145D38 + 4);
    piVar5 = *(int **)(D_005DF84C__00145D38 + 4);
    if ((piStack_a0 != piVar5) && ((void *)piStack_a0[2] != param_2)) {
      do {
        piStack_a0 = (int *)*piStack_a0;
        if (piStack_a0 == piVar5) break;
      } while ((void *)piStack_a0[2] != param_2);
    }
    if (piStack_a0 != piVar5) {
      return 1;
    }
    iVar4 = *(int *)(D_005DF84C__00145D38 + 4);
    piVar5 = (int *)func_00139810__00145D38(0xc);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = (int)param_2;
    }
    puVar1 = *(u32 **)(iVar4 + 4);
    *piVar5 = iVar4;
    piVar5[1] = (int)puVar1;
    *puVar1 = piVar5;
    *(int **)(iVar4 + 4) = piVar5;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00145D38);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_0013F2FC__0014605C(int, s32) __asm__("func_0013F2FC");

extern "C" void func_0014605C(int param_1, s32 arg1) {
  int iVar1;
  
  func_0013F2FC__0014605C(param_1, arg1);
  *(u8 *)(param_1 + 0x160) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x164) + 0x14);
  (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0x164) + (int)*(short *)(iVar1 + 0xd8));
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0014609C {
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
extern "C" s32 func_0013E0E4__0014609C(...) __asm__("func_0013E0E4");

extern "C" s32 func_0014609C(float param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  piVar1 = (int *)func_0013E0E4__0014609C();
  lVar3 = (**(code_0014609C **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  iVar5 = (int)param_2;
  if (lVar3 == 0) {
    iVar2 = *(int *)(iVar5 + 0x164);
  }
  else {
    piVar1 = (int *)func_0013E0E4__0014609C(param_2);
    iVar2 = (**(code_0014609C **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar5 + 0x164);
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = (**(code_0014609C **)(*(int *)(iVar2 + 0x14) + 0x54))
                    (*(float *)(iVar5 + 0x34) * param_1,
                     iVar2 + *(short *)(*(int *)(iVar2 + 0x14) + 0x50),param_3,param_4);
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_0014609C);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__00146168(void *) __asm__("func_0013E0E4");
struct func_00146168_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00146168_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00146168_V3B { char pad[20]; };
struct func_00146168_V3 : func_00146168_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" s32 func_00146168(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;

    temp_2 = func_0013E0E4__00146168(arg0);
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_00146168_V1 *)temp_2)->f() != 0) {
        temp_2_2 = func_0013E0E4__00146168(arg0);
        temp_3_3 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x234);
        if (!(M2C_FIELD(((func_00146168_V2 *)temp_2_2)->f(), s32 *, 0xC) & 0x80000)) {
            goto block_2;
        }
        
        return 0;
    }
block_2:
    temp_6 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 0x14);
        return ((func_00146168_V3 *)temp_6)->f(arg1);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* ghidra */
struct code_00146210 {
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
extern "C" s32 func_0013E0E4__00146210(void *) __asm__("func_0013E0E4");

extern "C" s32 func_00146210(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = func_0013E0E4__00146210(param_1);
  iVar1 = *(int *)lVar2;
  lVar2 = (**(code_00146210 **)(iVar1 + 0x22c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x228));
  if (lVar2 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x164);
  }
  else {
    lVar2 = func_0013E0E4__00146210(param_1);
    iVar1 = *(int *)lVar2;
    iVar1 = (**(code_00146210 **)(iVar1 + 0x234))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x230));
    if ((*(u32 *)(iVar1 + 0xc) & 0x80000) != 0) {
      return 0;
    }
    iVar1 = *(int *)((int)param_1 + 0x164);
  }
  if (iVar1 == 0) {
    return 0;
  }
  lVar2 = (**(code_00146210 **)(*(int *)(iVar1 + 0x14) + 0x84))
                    (param_3,iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0x80),param_2);
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146210);
#endif

/* m2c --context */
struct func_001462C8_V1B { char pad[20]; };
struct func_001462C8_V1 : func_001462C8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001462C8(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_001462C8_V1 *)temp_5)->f();
    }
}

extern "C" void func_001462FC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005DF7D8__00146304 __asm__("D_005DF7D8");
extern "C" M2C_UNK D_005DFBB8__00146304 __asm__("D_005DFBB8");

extern "C" void func_00146304() {
    void *sp0;
    s32 sp10;
    f32 temp_f12;
    s32 var_3;
    s32 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    var_3 = 0;
    do {
        temp_3 = *((M2C_UNK *)((u8 *)&D_005DFBB8__00146304 + (var_3 * 0xC)));
        sp10 = 0;
        sp0 = temp_3;
        if (temp_3 != NULL) {
            do {
                temp_4 = M2C_FIELD(sp0, void **, 0);
                temp_f12 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0x20), f32 *, 0x60);
                var_5 = 0;
                if (temp_f12 >= 0.0f) {
                    if (temp_4 != NULL) {
                        var_5 = ((M2C_FIELD(temp_4, s32 *, 8) ^ (s32) ((M2C_UNK *)((u8 *)&D_005DF7D8__00146304 + (M2C_FIELD(temp_4, s32 *, 0xC) * 0xC)))) != 0) ? 0 : 1;
                    }
                    if (var_5 == 0) {
                        temp_2 = M2C_FIELD(sp0, void **, 0x14);
                        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *, f32), 0x2C)(sp0 + M2C_FIELD(temp_2, s16 *, 0x28), var_5, sp0, temp_f12);
                    }
                }
                if (sp0 != NULL) {
                    sp0 = M2C_FIELD(sp0, void **, 4);
                }
            } while ((s32) (sp0) != (s32) (sp10));
        }
        var_3 += 1;
    } while (var_3 < 5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146304);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 1.00; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" u8 D_005DF7C8__00146428[] __asm__("D_005DF7C8");
extern "C" u8 D_005DF7D8__00146428[] __asm__("D_005DF7D8");
extern "C" u8 D_005DFBB8__00146428[] __asm__("D_005DFBB8");
extern "C" u8 *func_0013E174__00146428(void *) __asm__("func_0013E174");

extern "C" void func_00146428(void) {
    s32 i;
    u8 *cur;

    for (i = 0; i < 5; i++) {
        cur = *(u8 **)(D_005DFBB8__00146428 + i * 0xC);
        while (cur != 0) {
            u8 *obj = *(u8 **)(cur + 0x0);
            f32 val = *(f32 *)(*(u8 **)(obj + 0x20) + 0x60);
            if (0.0f <= val) {
                s32 skip = 0;
                u32 target = (u32)D_005DF7D8__00146428 + *(u32 *)(obj + 0xC) * 0xCU;
                if (obj != 0 && *(u32 *)(obj + 0x8) == target) {
                    skip = 1;
                }
                if (!skip) {
                    u8 *vt = *(u8 **)(cur + 0x14);
                    ((void (*)(void *, s32, f32))*(u32 *)(vt + 0x34))(cur + *(s16 *)(vt + 0x30), 0, val);
                }
            }
            cur = *(u8 **)(cur + 0x4);
        }
    }

    cur = *(u8 **)D_005DF7C8__00146428;
    while (cur != 0) {
        u8 *res = func_0013E174__00146428(cur);
        *(f32 *)(cur + 0xB8) = *(f32 *)(res + 0x0);
        *(f32 *)(cur + 0xBC) = *(f32 *)(res + 0x4);
        *(f32 *)(cur + 0xC0) = *(f32 *)(res + 0x8);
        cur = *(u8 **)(cur + 0x0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146428);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 115/115 seeds, cover 0.95 */
/* hand repair: live a1-a3 tracked into the virtual calls (caller's, p->164, the current action) */
extern "C" void func_00146C08__001465AC(void *, void *) __asm__("func_00146C08");
extern "C" void func_00147028__001465AC(void *, s32) __asm__("func_00147028");
typedef s32 (*fn_001465AC)(void *, s32, s32, s32);
typedef s32 (*fnf_001465AC)(void *, s32, s32, s32, f32);

static inline s32 vc_001465AC(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001465AC)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" s32 func_001465AC(u8 *p, s32 r5, s32 r6, s32 r7, f32 dt) {
    s32 ret = *(s8 *)(p + 0x160) == 0;
    s32 flag = !ret;
    if (*(s32 *)(p + 0x15C) == 0) {
        if (flag == 0 && vc_001465AC(p, 0x150, 0x258, r5, r6, r7) != 0)
            vc_001465AC(p, 0x150, 0x30, r5, r6, r7);
        goto tail;
    }
    {
        u8 *cur = *(u8 **)(p + 0x154);
        u8 *o = cur;
        ret = 0;
        s32 n = *(s32 *)(p + 0x15C);
        if (n == 1 && vc_001465AC(o, 0x10, 0xA8, r5, r6, r7) != 0) ret = n;
        if (o == 0) goto tail;
        {
            u8 *vt = *(u8 **)(o + 0x10);
            if (((fnf_001465AC)*(void **)(vt + 0xD4))(o + *(s16 *)(vt + 0xD0), r5, r6, r7, dt) == 0) goto tail;
        }
        u8 *nx = *(u8 **)(p + 0x154);
        if (nx == o) nx = *(u8 **)(o + 0x38);
        if (nx == 0) {
            if (*(s8 *)(cur + 0x44) != 0) {
                r5 = 0; r6 = *(s32 *)(p + 0x164);
                vc_001465AC(cur, 0x10, 0xC0, r5, r6, r7);
            }
            ret = 1;
        } else if (vc_001465AC(p, 0x150, 0x258, r5, r6, r7) == 0 && vc_001465AC(nx, 0x10, 0xC8, r5, r6, r7) != 0) {
            o = 0;
            ret = 1;
            func_00147028__001465AC(p, 1);
        } else if (*(s8 *)(cur + 0x44) != 0) {
            r5 = (s32)nx; r6 = *(s32 *)(p + 0x164);
            vc_001465AC(cur, 0x10, 0xC0, r5, r6, r7);
        }
        if (o == 0) goto tail;
        func_00146C08__001465AC(p, o);
        if (*(s32 *)(p + 0x15C) != 0) {
            u8 *t = *(u8 **)(p + 0x154);
            r7 = (s32)t;
            if (*(s8 *)(t + 0x44) == 0) {
                r6 = *(s32 *)(p + 0x164);
                vc_001465AC(t, 0x10, 0xB8, (s32)o, r6, r7);
            }
        }
        vc_001465AC(o, 0x10, 0x88, (s32)o, r6, r7);
    }
tail:
    if (*(s8 *)(p + 0x146) != 0 && ret != 0 && *(s8 *)(p + 0x160) == 0) *(s8 *)(p + 0x146) = 0;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_001465AC);
#endif

/* m2c --context */
extern "C" void func_00143A30__00146800(void *) __asm__("func_00143A30");
struct func_00146800_V1B { char pad[20]; };
struct func_00146800_V1 : func_00146800_V1B { virtual void v0(); virtual void f(); };
extern "C" void func_00146800(void *arg0) {
    void *temp_2;
    void *temp_5;

    func_00143A30__00146800(arg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_00146800_V1 *)temp_5)->f();
    }
}

/* m2c --context */
extern "C" void func_00143A18__00146844(void *) __asm__("func_00143A18");
struct func_00146844_V1B { char pad[20]; };
struct func_00146844_V1 : func_00146844_V1B {  virtual void f(); };
extern "C" void func_00146844(void *arg0) {
    void *temp_2;
    void *temp_5;

    func_00143A18__00146844(arg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_00146844_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_00146888_V1B { char pad[20]; };
struct func_00146888_V1 : func_00146888_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(); };
extern "C" void func_00146888(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_00146888_V1 *)temp_5)->f();
    }
}

extern "C" void func_001468BC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 1.00 */
struct v3_001468C4 { f32 x, y, z; };
extern "C" s32 func_001468C4(void *arg0, v3_001468C4 *arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_9;
    v3_001468C4 v;

    temp_9 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_9 == NULL) {
        return 0;
    }
    v = *arg1;
    temp_3 = M2C_FIELD(temp_9, void **, 0x14);
    return M2C_FIELD(temp_3, s32 (**)(void *, v3_001468C4 *, s32, s32), 0x4C)((u8 *)temp_9 + M2C_FIELD(temp_3, s16 *, 0x48), &v, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_001468C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef void code_00146918(...);

extern "C" u32 func_00146918(int param_1,s32 param_2,int param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x15c) == 0) {
      if (param_4 != 0) {
        (**(code_00146918 **)(*(int *)(iVar4 + 0x10) + 0xbc))
                  (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0xb8),0,
                   *(u32 *)(param_1 + 0x164));
      }
LAB_001469cc:
      uVar2 = *(u32 *)(param_1 + 0x154);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x154);
      if (*(char *)(iVar3 + 0x44) == '\0') {
        iVar3 = 0;
        if (param_4 == 0) goto LAB_001469cc;
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      else {
        (**(code_00146918 **)(*(int *)(iVar3 + 0x10) + 0xc4))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0xc0),param_2,
                   *(u32 *)(param_1 + 0x164));
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      (**(code_00146918 **)(iVar1 + 0xbc))
                (iVar4 + *(short *)(iVar1 + 0xb8),iVar3,*(u32 *)(param_1 + 0x164));
      uVar2 = *(u32 *)(param_1 + 0x154);
    }
    *(u32 *)(iVar4 + 0x3c) = 0;
    *(u32 *)(iVar4 + 0x38) = uVar2;
    if (*(int *)(param_1 + 0x154) != 0) {
      *(int *)(*(int *)(param_1 + 0x154) + 0x3c) = iVar4;
    }
    *(int *)(param_1 + 0x154) = iVar4;
    if (*(int *)(iVar4 + 0x38) != 0) {
      *(int *)(iVar4 + 0x40) = param_1 + 0x154;
      goto LAB_00146a64;
    }
    *(int *)(param_1 + 0x158) = iVar4;
  }
  else {
    iVar3 = param_1 + 0x154;
    if ((*(int *)(param_1 + 0x15c) != 0) && (-1 < param_3)) {
      iVar1 = *(int *)(param_1 + 0x154);
      while ((0 < param_3 && (iVar1 != 0))) {
        param_3 = param_3 + -1;
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0x38);
        }
      }
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x158) == 0) {
          uVar2 = *(u32 *)(param_1 + 0x154);
          *(u32 *)(iVar4 + 0x3c) = 0;
          *(u32 *)(iVar4 + 0x38) = uVar2;
          if (*(int *)(param_1 + 0x154) != 0) {
            *(int *)(*(int *)(param_1 + 0x154) + 0x3c) = iVar4;
          }
          *(int *)(param_1 + 0x154) = iVar4;
          if (*(int *)(iVar4 + 0x38) == 0) {
            *(int *)(param_1 + 0x158) = iVar4;
          }
          *(int *)(iVar4 + 0x40) = iVar3;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x158) + 0x38) = iVar4;
          uVar2 = *(u32 *)(param_1 + 0x158);
          *(u32 *)(iVar4 + 0x38) = 0;
          *(u32 *)(iVar4 + 0x3c) = uVar2;
          *(int *)(param_1 + 0x158) = iVar4;
          *(int *)(iVar4 + 0x40) = iVar3;
        }
      }
      else if (iVar1 == *(int *)(param_1 + 0x154)) {
        *(int *)(iVar4 + 0x38) = *(int *)(param_1 + 0x154);
        *(u32 *)(iVar4 + 0x3c) = 0;
        if (*(int *)(param_1 + 0x154) != 0) {
          *(int *)(*(int *)(param_1 + 0x154) + 0x3c) = iVar4;
        }
        *(int *)(param_1 + 0x154) = iVar4;
        if (*(int *)(iVar4 + 0x38) == 0) {
          *(int *)(param_1 + 0x158) = iVar4;
        }
        *(int *)(iVar4 + 0x40) = iVar3;
      }
      else {
        *(int *)(iVar4 + 0x38) = iVar1;
        iVar1 = *(int *)(iVar1 + 0x3c);
        *(int *)(iVar4 + 0x40) = iVar3;
        *(int *)(iVar4 + 0x3c) = iVar1;
        *(int *)(iVar1 + 0x38) = iVar4;
        *(int *)(*(int *)(iVar4 + 0x38) + 0x3c) = iVar4;
      }
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x158) == 0) {
      uVar2 = *(u32 *)(param_1 + 0x154);
      *(u32 *)(iVar4 + 0x3c) = 0;
      *(u32 *)(iVar4 + 0x38) = uVar2;
      if (*(int *)(param_1 + 0x154) != 0) {
        *(int *)(*(int *)(param_1 + 0x154) + 0x3c) = iVar4;
      }
      *(int *)(param_1 + 0x154) = iVar4;
      if (*(int *)(iVar4 + 0x38) != 0) {
        *(int *)(iVar4 + 0x40) = iVar3;
        goto LAB_00146a64;
      }
      *(int *)(param_1 + 0x158) = iVar4;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x158) + 0x38) = iVar4;
      uVar2 = *(u32 *)(param_1 + 0x158);
      *(u32 *)(iVar4 + 0x38) = 0;
      *(u32 *)(iVar4 + 0x3c) = uVar2;
      *(int *)(param_1 + 0x158) = iVar4;
    }
  }
  *(int *)(iVar4 + 0x40) = param_1 + 0x154;
LAB_00146a64:
  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct N_00146B94;
struct L_00146B94 { N_00146B94 *head; N_00146B94 *tail; s32 count; };
struct N_00146B94 { u8 pad[0x38]; N_00146B94 *next; N_00146B94 *prev; L_00146B94 *list; };

extern "C" s32 func_00146B94(void *arg0, N_00146B94 *node) {
    L_00146B94 *l = (L_00146B94 *)((u8 *)arg0 + 0x154);
    N_00146B94 *sp0;
    if (l->tail == NULL) {
        N_00146B94 *h = l->head;
        node->prev = NULL;
        node->next = h;
        if (l->head != NULL) {
            l->head->prev = node;
        }
        l->head = node;
        if (node->next == NULL) {
            l->tail = node;
        }
    } else {
        l->tail->next = node;
        N_00146B94 *t = l->tail;
        node->next = NULL;
        node->prev = t;
        l->tail = node;
    }
    node->list = l;
    (*(volatile s32 *)&l->count)++;
    *(N_00146B94 * volatile *)&sp0 = node;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146B94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.84 */
/* ghidra */
struct code__00146C08 {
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

extern "C" u32 func_00146C08(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    iVar1 = *(int *)(param_1 + 0x154);
    while (iVar1 != 0) {
      if (iVar1 == param_2) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x38);
          if (*(int *)(iVar1 + 0x3c) == 0) {
            **(int **)(iVar1 + 0x40) = iVar2;
          }
          else {
            *(int *)(*(int *)(iVar1 + 0x3c) + 0x38) = iVar2;
          }
          if (*(int *)(param_2 + 0x38) == 0) {
            *(u32 *)(*(int *)(param_2 + 0x40) + 4) = *(u32 *)(param_2 + 0x3c);
          }
          else {
            *(u32 *)(*(int *)(param_2 + 0x38) + 0x3c) = *(u32 *)(param_2 + 0x3c);
          }
          *(int *)(*(int *)(param_2 + 0x40) + 8) = *(int *)(*(int *)(param_2 + 0x40) + 8) + -1;
          *(u32 *)(param_2 + 0x38) = 0;
          *(u32 *)(param_2 + 0x3c) = 0;
          *(u32 *)(param_2 + 0x40) = 0;
        }
        if (*(char *)(param_2 + 0x44) == '\0') {
          return 1;
        }
        if (iVar2 == 0) {
          (**(code__00146C08 **)(*(int *)(param_2 + 0x10) + 0xc4))
                    (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0xc0),0,
                     *(u32 *)(param_1 + 0x164));
          return 1;
        }
        (**(code__00146C08 **)(*(int *)(param_2 + 0x10) + 0xc4))
                  (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0xc0),iVar2,
                   *(u32 *)(param_1 + 0x164));
        (**(code__00146C08 **)(*(int *)(iVar2 + 0x10) + 0xbc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0xb8),param_2,
                   *(u32 *)(param_1 + 0x164));
        return 1;
      }
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x38);
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146C08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.41 */
/* m2c --context */
extern "C" s32 func_00146C08__00146D5C(void *, void *) __asm__("func_00146C08");
extern "C" void func_00146D5C(void *arg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));   /* the original keeps these in its frame and reloads them after calls */
    void *&sp0 = *(void **)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    void *&sp20 = *(void **)(_sm2f + 0x20);
    void *&sp30 = *(void **)(_sm2f + 0x30);
    void *&sp40 = *(void **)(_sm2f + 0x40);
    M2C_UNK (*temp_11)(void *, void *, s32, s32, s32, s32, M2C_UNK, f32);
    void **temp_3_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *var_17;
    void *var_19;
    void *var_4;
    void *var_7;

    temp_2 = arg0 + 0x154;
    if (M2C_FIELD(arg0, void **, 0x164) == NULL) {
        goto block_46;
    }
    var_17 = NULL;
    var_19 = arg0 + 0xC4;
    if (M2C_FIELD(temp_2, s32 *, 8) == 0) {
        goto block_29;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x154);
    var_4 = NULL;
    sp10 = 0;
    var_17 = temp_5;
    sp0 = temp_5;
    if (var_17 == NULL) {
        goto block_12;
    }
    temp_2_2 = M2C_FIELD(var_17, void **, 0x3C);
    var_4 = M2C_FIELD(var_17, void **, 0x38);
    if (temp_2_2 == NULL) {
        goto block_5;
    }
    M2C_FIELD(temp_2_2, void **, 0x38) = var_4;
    goto block_6;
block_5:
    *M2C_FIELD(var_17, void ***, 0x40) = var_4;
block_6:
    temp_3 = M2C_FIELD(temp_5, void **, 0x38);
    if (temp_3 != NULL) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(temp_3, void **, 0x3C) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
    goto block_11;
block_10:
    M2C_FIELD(M2C_FIELD(temp_5, void ***, 0x40), void **, 4) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
block_11:
    temp_3_2 = M2C_FIELD(temp_5, void ***, 0x40);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(temp_5, void **, 0x38) = NULL;
    M2C_FIELD(temp_5, void **, 0x3C) = NULL;
    M2C_FIELD(temp_5, void ***, 0x40) = NULL;
block_12:
    sp0 = var_4;
    sp20 = var_4;
    if (temp_5 == NULL) {
        goto block_15;
    }
    if (M2C_FIELD(temp_5, s8 *, 0x44) != 0) {
        goto block_16;
    }
    temp_2_3 = M2C_FIELD(temp_5, void **, 0x10);
    var_17 = NULL;
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x8C)((void *)temp_5 + M2C_FIELD(temp_2_3, s16 *, 0x88), temp_5);
block_15:
block_16:
    var_19 = arg0 + 0xC4;
    if ((s32) (sp0) == (s32) (sp10)) {
        goto block_29;
    }
loop_18:
    temp_5_2 = sp0;   /* the cursor, re-read every pass */
    if (temp_5_2 == NULL) {
        goto block_28;
    }
    temp_2_4 = M2C_FIELD(temp_5_2, void **, 0x3C);
    temp_4 = M2C_FIELD(temp_5_2, void **, 0x38);
    if (temp_2_4 == NULL) {
        goto block_21;
    }
    M2C_FIELD(temp_2_4, void **, 0x38) = temp_4;
    goto block_22;
block_21:
    M2C_FIELD(M2C_FIELD(temp_5_2, void **, 0x40), void **, 0) = temp_4;
block_22:
    temp_3_3 = M2C_FIELD(temp_5_2, void **, 0x38);
    if (temp_3_3 != NULL) {
        goto block_24;
    }
    goto block_26;
block_24:
    M2C_FIELD(temp_3_3, void **, 0x3C) = (void *) M2C_FIELD(temp_5_2, void **, 0x3C);
    goto block_27;
block_26:
    M2C_FIELD(M2C_FIELD(temp_5_2, void **, 0x40), void **, 4) = (void *) M2C_FIELD(temp_5_2, void **, 0x3C);
block_27:
    temp_3_4 = M2C_FIELD(temp_5_2, void **, 0x40);
    M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) - 1);
    M2C_FIELD(temp_5_2, void **, 0x38) = NULL;
    M2C_FIELD(temp_5_2, void **, 0x3C) = NULL;
    M2C_FIELD(temp_5_2, void **, 0x40) = NULL;
    sp0 = temp_4;
    sp20 = temp_4;
    temp_2_5 = M2C_FIELD(temp_5_2, void **, 0x10);
    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x8C)((void *)temp_5_2 + M2C_FIELD(temp_2_5, s16 *, 0x88), temp_5_2);
block_28:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_18;
    }
block_29:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x164);
    temp_2_6 = M2C_FIELD(temp_3_5, void **, 0x14);
    temp_11 = M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *, s32, s32, s32, s32, M2C_UNK, f32), 0x74);
    temp_11((void *)temp_3_5 + M2C_FIELD(temp_2_6, s16 *, 0x70), var_19, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s8 *, 0x144) != 0, M2C_FIELD(arg0, s8 *, 0x146) != 0, M2C_FIELD(arg0, s8 *, 0x14D) != 0, 0, M2C_FIELD(arg0, f32 *, 0x48));
    if (M2C_FIELD(temp_2, s32 *, 8) == 0) {
        goto block_42;
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 0x154);
    sp0 = temp_5_3;
    if (var_17 == NULL) {
        goto block_36;
    }
    M2C_FIELD(var_17, void **, 0x38) = temp_5_3;
    M2C_FIELD(var_17, s32 *, 0x3C) = 0;
    temp_2_7 = M2C_FIELD(arg0, void **, 0x154);
    if (temp_2_7 == NULL) {
        goto block_33;
    }
    M2C_FIELD(temp_2_7, void **, 0x3C) = var_17;
block_33:
    M2C_FIELD(arg0, void **, 0x154) = var_17;
    if (M2C_FIELD(var_17, void **, 0x38) != NULL) {
        goto block_35;
    }
    M2C_FIELD(temp_2, void **, 4) = var_17;
block_35:
    M2C_FIELD(var_17, void **, 0x40) = temp_2;
    sp30 = var_17;
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) + 1);
    temp_3_6 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, void *, void *), 0xC4)((void *)var_17 + M2C_FIELD(temp_3_6, s16 *, 0xC0), temp_5_3, M2C_FIELD(arg0, void **, 0x164));
    func_00146C08__00146D5C(arg0, var_17);
block_36:
    if (M2C_FIELD(temp_2, s32 *, 8) == 0) {
        goto block_38;
    }
    temp_2_8 = M2C_FIELD(arg0, void **, 0x154);
    goto block_40;
block_38:
    var_7 = NULL;
    goto block_41;
block_40:
    sp40 = temp_2_8;
    var_7 = temp_2_8;
block_41:
    temp_2_9 = M2C_FIELD(var_7, void **, 0x10);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, void *, void *, void *), 0xBC)((void *)var_7 + M2C_FIELD(temp_2_9, s16 *, 0xB8), var_17, M2C_FIELD(arg0, void **, 0x164), var_7);
    goto block_44;
block_42:
    if (var_17 == NULL) {
        goto block_46;
    }
    temp_2_10 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, void *, void *), 0xC4)((void *)var_17 + M2C_FIELD(temp_2_10, s16 *, 0xC0), NULL, M2C_FIELD(arg0, void **, 0x164));
block_44:
    if (var_17 == NULL) {
        goto block_46;
    }
    temp_2_11 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *), 0x8C)((void *)var_17 + M2C_FIELD(temp_2_11, s16 *, 0x88));
block_46:
    M2C_FIELD(arg0, s8 *, 0x160) = 0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00146D5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 0.88 */
/* ghidra */
struct code__00147028 {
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
extern "C" u32 D_005DF850__00147028 __asm__("D_005DF850");

extern "C" void func_00147028(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    iStack_40 = *(int *)(param_1 + 0x154);
    D_005DF850__00147028 = 1;
    if (((param_2 == 0) &&
        (lVar4 = (**(code__00147028 **)(*(int *)(iStack_40 + 0x10) + 0xcc))
                           (iStack_40 + *(short *)(*(int *)(iStack_40 + 0x10) + 200)), lVar4 == 0))
       && (iStack_40 != 0)) {
      iStack_40 = *(int *)(iStack_40 + 0x38);
    }
    iVar3 = 0;
    while (iVar2 = iStack_40, iVar1 = iVar3, iVar2 != 0) {
      iVar3 = iVar1;
      iStack_40 = iVar2;
      if (iVar2 != 0) {
        iStack_40 = *(int *)(iVar2 + 0x38);
        if (*(int *)(iVar2 + 0x3c) == 0) {
          **(int **)(iVar2 + 0x40) = iStack_40;
        }
        else {
          *(int *)(*(int *)(iVar2 + 0x3c) + 0x38) = iStack_40;
        }
        if (*(int *)(iVar2 + 0x38) == 0) {
          *(u32 *)(*(int *)(iVar2 + 0x40) + 4) = *(u32 *)(iVar2 + 0x3c);
        }
        else {
          *(u32 *)(*(int *)(iVar2 + 0x38) + 0x3c) = *(u32 *)(iVar2 + 0x3c);
        }
        *(int *)(*(int *)(iVar2 + 0x40) + 8) = *(int *)(*(int *)(iVar2 + 0x40) + 8) + -1;
        *(u32 *)(iVar2 + 0x38) = 0;
        *(u32 *)(iVar2 + 0x3c) = 0;
        *(u32 *)(iVar2 + 0x40) = 0;
        iVar3 = iVar2;
        if (*(char *)(iVar2 + 0x44) == '\0') {
          (**(code__00147028 **)(*(int *)(iVar2 + 0x10) + 0x8c))
                    (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x88));
          iVar3 = iVar1;
        }
      }
    }
    if (iVar1 != 0) {
      (**(code__00147028 **)(*(int *)(iVar1 + 0x10) + 0xc4))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0xc0),0,
                 *(u32 *)(param_1 + 0x164));
      (**(code__00147028 **)(*(int *)(iVar1 + 0x10) + 0x8c))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x88));
    }
    D_005DF850__00147028 = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00145BA0", func_00147028);
#endif
