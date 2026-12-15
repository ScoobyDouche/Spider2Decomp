#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.99 */
/* hand repair: live a1-a3 tracked through every call; name buffer sp+0x10, handle sp+0x30; rodata -1.0 */
extern "C" u8 *func_001C0AD8__0024A630(void *) __asm__("func_001C0AD8");
extern "C" void func_00242914__0024A630(void *, void *) __asm__("func_00242914");
extern "C" void func_002F6DF4__0024A630(void *, void *, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__0024A630(void *, void *, s32, s32, s32, s32, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__0024A630(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__0024A630(void *) __asm__("func_0040FCB8");
extern "C" s32 D_005E0790__0024A630 __asm__("D_005E0790");
extern "C" s32 D_005E0794__0024A630 __asm__("D_005E0794");
extern "C" u8 D_006385A0__0024A630[] __asm__("D_006385A0");
extern "C" u8 D_00638AD8__0024A630[] __asm__("D_00638AD8");
extern "C" u8 D_00638AF0__0024A630[] __asm__("D_00638AF0");
extern "C" u8 D_006828F0__0024A630[] __asm__("D_006828F0");
extern "C" u8 D_00682910__0024A630[] __asm__("D_00682910");
extern "C" u8 D_006829A0__0024A630[] __asm__("D_006829A0");
extern "C" f32 D_0063B190__0024A630 __asm__("D_0063B190");
typedef u8 *(*fn_0024A630)(void *, s32, s32, s32);

static inline u8 *vc_0024A630(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_0024A630)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_0024A630(u8 *p, s32 id, s32 a2, s32 a3) {
    u8 f[0x40] __attribute__((aligned(16)));
    *(s32 *)(f + 0x30) = id;
    u8 *o = func_0040FCB8__0024A630(f + 0x30);
    if (o == 0) return;
    s32 k = 3;
    s32 r5 = 6, r6 = *(s32 *)(p + 0x78), r7 = a3;
    if (r6 != 0) k = 6;
    s32 q = 0, n = 0;
    if (vc_0024A630(o, 0, 0x218, r5, r6, r7) != 0) {
        q = (s32)(f32) * (s32 *)(p + 0x74);
        u8 *t = vc_0024A630(o, 0, 0x220, r5, r6, r7);
        u8 *u = vc_0024A630(p, 0x10, 0x68, r5, r6, r7);
        func_003B2608__0024A630(f + 0x10, D_006385A0__0024A630, 1);
        n = func_002F8A14__0024A630(t, u, q, k, a2, a3, 0, f + 0x10, D_006829A0__0024A630);
        r5 = (s32)u; r6 = q; r7 = k;
    }
    if (n <= 0) {
        if (vc_0024A630(o, 0, 0x218, r5, r6, r7) == 0) return;
        if (*(s8 *)(vc_0024A630(o, 0, 0x220, r5, r6, r7) + 0xAA) == 0) return;
    }
    if (vc_0024A630(o, 0, 0x18, r5, r6, r7) != 0) {
        f32 m1;
        if (*(s8 *)(vc_0024A630(o, 0, 0x220, r5, r6, r7) + 0xAA) != 0) {
            if (D_005E0790__0024A630 == 0) {
                func_003B2608__0024A630(D_006828F0__0024A630, D_00638AD8__0024A630, 0x18);
                r5 = (s32)D_00638AD8__0024A630; r6 = 0x18;
                D_005E0790__0024A630 = 1;
            }
            u8 *x = vc_0024A630(o, 0, 0x20, r5, r6, r7);
            m1 = D_0063B190__0024A630;
            func_002F6DF4__0024A630(x, D_006828F0__0024A630, r6, r7, m1, m1, m1, m1, m1);
            r5 = (s32)D_006828F0__0024A630;
        } else {
            if (D_005E0794__0024A630 == 0) {
                func_003B2608__0024A630(D_00682910__0024A630, D_00638AF0__0024A630, 0x18);
                r5 = (s32)D_00638AF0__0024A630; r6 = 0x18;
                D_005E0794__0024A630 = 1;
            }
            u8 *x = vc_0024A630(o, 0, 0x20, r5, r6, r7);
            m1 = D_0063B190__0024A630;
            func_002F6DF4__0024A630(x, D_00682910__0024A630, r6, r7, m1, m1, m1, m1, m1);
            r5 = (s32)D_00682910__0024A630;
        }
    }
    if (func_001C0AD8__0024A630(p) != 0) {
        u8 *c = func_001C0AD8__0024A630(p);
        u8 *vt = *(u8 **)(c + 0x10);
        s32 fp = *(s32 *)(vt + 0x11C);
        r5 = fp;
        if (((fn_0024A630)fp)(c + *(s16 *)(vt + 0x118), fp, r6, r7) != 0) {
            c = func_001C0AD8__0024A630(p);
            r5 = *(s32 *)(p + 0x30); r6 = q; r7 = k;
            vc_0024A630(c, 0x10, 0x120, r5, r6, r7);
        }
    }
    func_00242914__0024A630(vc_0024A630(p, 0x10, 0x60, r5, r6, r7), o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A630);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_001C0A84__0024A93C(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__0024A93C(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024A93C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00232520__0024A93C(void *, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__0024A93C(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024A93C(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024A93C(s32, s32) __asm__("func_002384AC");
extern "C" void func_0037F6D0__0024A93C(s32, s32) __asm__("func_0037F6D0");
extern "C" u8 *D_005E20C0__0024A93C __asm__("D_005E20C0");

extern "C" void func_0024A93C(u8 *p) {
    u8 f[0x10] __attribute__((aligned(16)));
    func_001C0A84__0024A93C(p);
    func_00232520__0024A93C(*(void **)(p + 0x2C), *(s32 *)(p + 0x8C));
    s32 t = *(s32 *)(p + 0x94);
    if (func_00238174__0024A93C(t, func_002380B4__0024A93C(t, *(void **)(p + 0x2C))) == 0) {
        func_00230EA0__0024A93C(*(void **)(p + 0x2C), 0.0f, 0.5f);
        u8 *o = *(u8 **)(p + 0x2C);
        *(u32 *)(o + 0xC0) &= 0xFFFFFFFE;
        t = *(s32 *)(p + 0x94);
        func_002384AC__0024A93C(t, func_002380B4__0024A93C(t, *(void **)(p + 0x2C)));
    }
    f[0] = 0xFF; f[1] = 0xFF; f[2] = 0xFF; f[3] = 0;
    func_0022E5C8__0024A93C(*(void **)(p + 0x2C), f);
    *(s32 *)(p + 0x8C) = 0;
    func_0037F6D0__0024A93C(*(s32 *)(D_005E20C0__0024A93C + 0x14), *(s32 *)(p + 0x90));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A93C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024AA18);

/* m2c --context */
extern "C" s32 * func_00139810__0024AF84(s32) __asm__("func_00139810");
extern "C" s32 * func_001C7D78__0024AF84(void *, s32) __asm__("func_001C7D78");
extern "C" M2C_UNK D_0063BB30__0024AF84 __asm__("D_0063BB30");

extern "C" s32 *func_0024AF84(void *arg0, s32 arg1) {
    char sm2_pad[56];
    s32 *temp_2;
    s32 *temp_2_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x3C;
    temp_18 = arg0 + 0x44;
    func_001C7D78__0024AF84(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BB30__0024AF84;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0024AF84(0x10);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__0024AF84(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0024B004(s32) __asm__("func_00139810");
extern "C" void func_0024B004(void *arg0, void *arg1) {
    void *sp0;
    void **sp10;
    s32 *sp20;
    void *sp30;
    s32 *temp_2_4;
    s32 *temp_3;
    void **temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_4;

    temp_2 = arg0 + 0x44;
    temp_4 = *M2C_FIELD(temp_2, void ***, 4);
    sp0 = temp_4;
    temp_2_2 = M2C_FIELD(temp_2, void ***, 4);
    sp10 = temp_2_2;
    if (temp_4 != temp_2_2) {
loop_2:
        if ((s32) (M2C_FIELD(sp0, s32 *, 8)) != (s32) (arg1)) {
            temp_2_3 = M2C_FIELD(sp0, void **, 0);
            sp0 = temp_2_3;
            if (temp_2_3 == temp_2_2) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        sp30 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_4 = func_00139810__0024B004(0xC);
        if ((temp_2_4 + 8) != 0) {
            M2C_FIELD(temp_2_4, void **, 8) = arg1;
        }
        temp_3 = M2C_FIELD(sp30, s32 **, 4);
        M2C_FIELD(temp_2_4, s32 *, 0) = (s32) sp30;
        M2C_FIELD(temp_2_4, s32 **, 4) = temp_3;
        *temp_3 = temp_2_4;
        M2C_FIELD(sp30, s32 **, 4) = temp_2_4;
        sp20 = temp_2_4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B004);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
struct Node_0024B0A4 { Node_0024B0A4 *next; Node_0024B0A4 *prev; s32 data; };
struct List_0024B0A4 { s32 pad; Node_0024B0A4 *head; };
extern "C" void func_001395AC__0024B0A4(void *, s32) __asm__("func_001395AC");

/* list.remove(key), first match only */
extern "C" void func_0024B0A4(u8 *o, s32 key) {
    List_0024B0A4 *l = (List_0024B0A4 *)(o + 0x44);
    Node_0024B0A4 *end = l->head;
    for (Node_0024B0A4 *it = l->head->next; it != end; it = it->next) {
        if (it->data == key) {
            Node_0024B0A4 *next = it->next, *prev = it->prev;
            prev->next = next;
            next->prev = prev;
            if (it)
                func_001395AC__0024B0A4(it, 0xC);
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B0A4);
#endif

extern "C" M2C_UNK func_001C81FC();

extern "C" void func_0024B124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_001C81FC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B140);

extern "C" M2C_UNK func_001C7E70();

extern "C" void func_0024B378(void) {
    func_001C7E70();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_001C8218 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own param_1 on to func_001C8218 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0024B394(...);
extern "C" void func_001395AC__0024B394(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_001C8218__0024B394(int, f32) __asm__("func_001C8218");
extern "C" s32 func_0040FCB8__0024B394(void *) __asm__("func_0040FCB8");

struct func_0024B394_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0024B394_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0024B394_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0024B394_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_0024B394_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_0024B394(int param_1, f32 fparg0) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  int *piVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_60 = *(int* *)(_frame + 0x0);
  
  uVar3 = func_001C8218__0024B394(param_1, fparg0);
  piStack_60 = (int *)**(int **)(param_1 + 0x48);
  if (piStack_60 != *(int **)(param_1 + 0x48)) {
    do {
      lVar4 = func_0040FCB8__0024B394(piStack_60 + 2);
      if (lVar4 == 0) {
LAB_0024b4c8:
        piStack_60 = (int *)*piStack_60;
      }
      else {
        piVar5 = (int *)lVar4;
        lVar4 = ((func_0024B394_GV1 *)(piVar5))->f();
        if ((lVar4 == 0) ||
           (iVar2 = ((func_0024B394_GV2 *)(piVar5))->f(),
           (*(u32 *)(iVar2 + 0x20) & 1) == 0)) goto LAB_0024b4c8;
        lVar4 = ((func_0024B394_GV3 *)(piVar5))->f();
        iVar2 = *piVar5;
        if (lVar4 != 0) {
          iVar2 = ((func_0024B394_GV4 *)(piVar5))->f();
          if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) goto LAB_0024b4c8;
          iVar2 = *piVar5;
        }
        iVar2 = ((func_0024B394_GV5 *)(piVar5))->f();
        *(u32 *)(iVar2 + 0x20) = *(u32 *)(iVar2 + 0x20) & 0xfffffffe;
        piVar5 = (int *)*piStack_60;
        piVar1 = (int *)piStack_60[1];
        *piVar1 = (int)piVar5;
        piVar5[1] = (int)piVar1;
        if (piStack_60 != (int *)0x0) {
          func_001395AC__0024B394(piStack_60,0xc);
        }
        piStack_60 = piVar5;
      }
    } while (piStack_60 != *(int **)(param_1 + 0x48));
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B394);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B504);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B7C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024C6B8(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024C6B8(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__0024C6B8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0024C6B8(void *) __asm__("func_0040FCB8");
extern "C" void *func_003C7EA0__0024C6B8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024C6B8 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024C6B8 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024C6B8 __asm__("D_006829A0");

extern "C" void func_0024C6B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, s32 arg_sp0) {
    s32 sp0;
    M2C_UNK *var_4;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    sp0 = arg7;
    temp_2 = func_003C7EA0__0024C6B8(0x58);
    M2C_FIELD(temp_2, s32 *, 0) = 2;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024C6B8;
    temp_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 0);
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 4);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024C6B8;
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x40) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x44) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    if (arg2 != 0) {
        var_2 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg2);
    } else {
        var_2 = 4;
    }
    M2C_FIELD(temp_2, s32 *, 0x2C) = var_2;
    var_3 = 4;
    if (arg3 != 0) {
        var_3 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg3);
    }
    M2C_FIELD(temp_2, s32 *, 0x30) = var_3;
    temp_4 = M2C_FIELD(temp_2, s32 *, 0x2C);
    if (temp_4 == 4) {
        M2C_FIELD(temp_2, s32 *, 0x2C) = var_3;
        M2C_FIELD(temp_2, s32 *, 0x30) = temp_4;
    }
    M2C_FIELD(temp_2, s32 *, 8) = arg4;
    temp_2_2 = func_0040FCB8__0024C6B8(temp_2 + 8);
    if (temp_2_2 != 0) {
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0024C6B8((void *) temp_2_2);
        }
        var_4 = M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30;
    } else {
        var_4 = &D_006829A0__0024C6B8;
    }
    temp_2_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x3C) = fparg1;
    M2C_FIELD(temp_2, f32 *, 0x40) = fparg2;
    M2C_FIELD(temp_2, f32 *, 0x44) = fparg3;
    if (arg5 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x54) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x51) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    }
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg4;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg5;
    if (sp0 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    }
    var_3_2 = 0;
    if ((M2C_FIELD(temp_2, s8 *, 0x50) != 0) || (arg_sp0 != 0)) {
        var_3_2 = 1;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    }
    func_001C7F40__0024C6B8(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024C6B8);
#endif
