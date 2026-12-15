#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
extern "C" void func_00351464(M2C_UNK *arg0, f32 fparg0) {
    M2C_UNK *var_16;
    f32 temp_f0;
    void *temp_2;
    void *temp_2_2;

    var_16 = arg0;
    if ((M2C_FIELD(var_16, s32 *, 0x48) & 0x100) && (M2C_FIELD(var_16, s8 *, 0x58) != -1)) {
        temp_f0 = M2C_FIELD(var_16, f32 *, 0x54) - fparg0;
        M2C_FIELD(var_16, f32 *, 0x54) = temp_f0;
        if (temp_f0 <= 0.0f) {
            temp_2 = M2C_FIELD(var_16, void **, 0x5C);
            M2C_FIELD(temp_2, void (**)(void *), 0x16C)((void *)var_16 + M2C_FIELD(temp_2, s16 *, 0x168));
            M2C_FIELD(var_16, f32 *, 0x54) = 0.1f;
            if (M2C_FIELD(var_16, s32 *, 0x48) & 0x200) {
                M2C_FIELD(var_16, f32 *, 0x54) = 0.010000001f;
            }
        }
    }
loop_6:
    var_16 = *var_16;
    if (var_16 != NULL) {
        temp_2_2 = M2C_FIELD(var_16, void **, 0x40);
        M2C_FIELD(temp_2_2, void (**)(void *, f32), 0x2C)((void *)var_16 + M2C_FIELD(temp_2_2, s16 *, 0x28), fparg0);
        goto loop_6;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351464);
#endif

extern "C" void func_00351528(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0);
while (p != 0) { if (M2C_FIELD(M2C_FIELD(p, void **, 0x40), s32 (**)(void *), 0x54)((u8 *)p + M2C_FIELD(M2C_FIELD(p, void **, 0x40), s16 *, 0x50)) == 0) { { void *t = M2C_FIELD(arg0, void **, 0x5C); M2C_FIELD(t, void (**)(void *, void *, s32), 0xF4)((u8 *)arg0 + M2C_FIELD(t, s16 *, 0xF0), p, 0); } break; } p = M2C_FIELD(p, void **, 0); }
}

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
typedef void (*fn4_00351594)(void *, void *, s32, s32);
typedef void (*fn2_00351594)(void *, s32);

extern "C" void func_00351594(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt = M2C_FIELD(arg0, u8 **, 0x5C);
    void *f = *(void **)(vt + 0x54);
    ((fn4_00351594)f)(arg0 + *(s16 *)(vt + 0x50), f, parg2, parg3);
    s32 fl = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(arg0, s8 *, 0x58) = -1;
    if (fl & 1) {
        vt = M2C_FIELD(arg0, u8 **, 0x5C);
        ((fn2_00351594)*(void **)(vt + 0xFC))(arg0 + *(s16 *)(vt + 0xF8), M2C_FIELD(arg0, s32 *, 0xC));
        return;
    }
    if (fl & 0x80) {
        vt = M2C_FIELD(arg0, u8 **, 0x5C);
        ((void (*)(void *))*(void **)(vt + 0x1C))(arg0 + *(s16 *)(vt + 0x18));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351594);
#endif

/* m2c --context */
struct func_0035161C_V1B { char pad[64]; };
struct func_0035161C_V1 : func_0035161C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual s32 f(); };
struct func_0035161C_V2B { char pad[92]; };
struct func_0035161C_V2 : func_0035161C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(s32); };
extern "C" void func_0035161C(void *arg0) {
    void (*temp_6)(void *, s32);
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_5 != NULL) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x40);
        if (((func_0035161C_V1 *)temp_5)->f() == 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x5C);
            temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, s32), 0x5C);
            ((func_0035161C_V2 *)arg0)->f(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C));
        }
    }
}

/* m2c --context */
extern "C" void func_00351680(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 0x100) && ((u32) (arg2 - 2) < 4U)) {
        M2C_FIELD(arg0, s8 *, 0x58) = (s8) arg2;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.3f;
    }
}

extern "C" void func_003516B4(void *arg0, s32, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 0x100) && ((u32) (arg2 - 2) < 4U) && (arg2 == M2C_FIELD(arg0, s8 *, 0x58))) {
        M2C_FIELD(arg0, s8 *, 0x58) = -1;
    }
}

/* m2c --context */
struct func_003516E8_V1B { char pad[92]; };
struct func_003516E8_V1 : func_003516E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void f(); };
struct func_003516E8_V2B { char pad[92]; };
struct func_003516E8_V2 : func_003516E8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void f(); };
extern "C" void func_003516E8(void *arg0) {
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 0x48) & 0x100) {
        temp_3 = M2C_FIELD(arg0, s8 *, 0x58);
        if (temp_3 == 2) {
            temp_2 = M2C_FIELD(arg0, void **, 0x5C);
            ((func_003516E8_V1 *)arg0)->f();
        } else if (temp_3 == 3) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
            ((func_003516E8_V2 *)arg0)->f();
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00351754(...);
extern "C" u8 D_00658980;
extern "C" s32 * func_003508F4__00351754(void *) __asm__("func_003508F4");

extern "C" void * func_00351754(void *param_1,void *param_2,s32 param_3) {
  int iVar1;
  
  func_003508F4__00351754(param_1);
  *(int *)((int)param_1 + 0x48) = (int)param_3;
  *(void **)((int)param_1 + 0x10) = param_2;
  *(u32 *)param_1 = 0;
  *(u32 *)((int)param_1 + 0x3c) = 0x1c;
  *(u8 **)((int)param_1 + 0x5c) = &D_00658980;
  *(u32 *)((int)param_1 + 4) = 0;
  *(u32 *)((int)param_1 + 8) = 0;
  *(u32 *)((int)param_1 + 0xc) = 0;
  *(u32 *)((int)param_1 + 0x38) = 0;
  *(u32 *)((int)param_1 + 0x40) = 0;
  *(u8 *)((int)param_1 + 0x59) = 0;
  (**(code_00351754 **)(*(int *)((int)param_2 + 0x3c) + 0x6c))
            ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x3c) + 0x68),
             (int)param_1 + 0x14,(int)param_1 + 0x18,(int)param_1 + 0x1c);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x3c);
  (**(code_00351754 **)(iVar1 + 0x84))
            (*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar1 + 0x80),(int)param_1 + 0x4c,
             (int)param_1 + 0x50);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351754);
#endif

struct N_0035180C { char pad0[0xC]; N_0035180C *next; char pad1[0x40 - 0xC - 4]; virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual s32 ok(); };
struct O_0035180C { char pad0[0xC]; N_0035180C *head; char pad1[0x48 - 0x10]; s32 flags; char pad2[0x5C - 0x4C]; virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void f(N_0035180C *n, s32 x); };
extern "C" void func_0035180C(O_0035180C *o) {
    N_0035180C *n = o->head->next;
    if (!(o->flags & 8)) {
        while (n && n->ok()) {
            if (n == o->head) break;
            n = n->next;
        }
        if (n == o->head) return;
    }
    if (n) o->f(n, 1);
}

struct N_003518A0 { char pad0[0x10]; N_003518A0 *next; char pad1[0x40 - 0x10 - 4]; virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual s32 ok(); };
struct O_003518A0 { char pad0[0xC]; N_003518A0 *head; char pad1[0x48 - 0x10]; s32 flags; char pad2[0x5C - 0x4C]; virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void f(N_003518A0 *n, s32 x); };
extern "C" void func_003518A0(O_003518A0 *o) {
    N_003518A0 *n = o->head->next;
    if (!(o->flags & 8)) {
        while (n && n->ok()) {
            if (n == o->head) break;
            n = n->next;
        }
        if (n == o->head) return;
    }
    if (n) o->f(n, 1);
}

struct N_00351934 { char pad0[0x14]; N_00351934 *next; char pad1[0x40 - 0x14 - 4]; virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual s32 ok(); };
struct O_00351934 { char pad0[0xC]; N_00351934 *head; char pad1[0x48 - 0x10]; s32 flags; char pad2[0x5C - 0x4C]; virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void f(N_00351934 *n, s32 x); };
extern "C" void func_00351934(O_00351934 *o) {
    N_00351934 *n = o->head->next;
    if (!(o->flags & 8)) {
        while (n && n->ok()) {
            if (n == o->head) break;
            n = n->next;
        }
        if (n == o->head) return;
    }
    if (n) o->f(n, 1);
}

struct N_003519C8 { char pad0[0x18]; N_003519C8 *next; char pad1[0x40 - 0x18 - 4]; virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual s32 ok(); };
struct O_003519C8 { char pad0[0xC]; N_003519C8 *head; char pad1[0x48 - 0x10]; s32 flags; char pad2[0x5C - 0x4C]; virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void f(N_003519C8 *n, s32 x); };
extern "C" void func_003519C8(O_003519C8 *o) {
    N_003519C8 *n = o->head->next;
    if (!(o->flags & 8)) {
        while (n && n->ok()) {
            if (n == o->head) break;
            n = n->next;
        }
        if (n == o->head) return;
    }
    if (n) o->f(n, 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 330/330 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00351A5C(void *arg0) {
    void (*var_3)(void *, void *);
    s16 var_4;
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x100)) {
        goto block_13;
    }
    temp_3 = M2C_FIELD(arg0, s8 *, 0x58);
    if (temp_3 == 3) {
        goto block_9;
    }
    if (temp_3 >= 4) {
        goto block_5;
    }
    if (temp_3 == 2) {
        goto block_8;
    }
    return;
block_5:
    if (temp_3 == 4) {
        goto block_10;
    }
    if (temp_3 == 5) {
        goto block_12;
    }
    return;
block_8:
    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2, s16 *, 0x170);
    var_3 = M2C_FIELD(temp_2, void (**)(void *, void *), 0x174);
    goto block_11;
block_9:
    temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2_2, s16 *, 0x178);
    var_3 = M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x17C);
    goto block_11;
block_10:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2_3, s16 *, 0x180);
    var_3 = M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x184);
block_11:
    var_3(arg0 + var_4, arg0);
    goto block_13;
block_12:
    temp_2_4 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2_4, void (**)(void *, void *), 0x18C)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x188), arg0);
block_13:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351A5C);
#endif
