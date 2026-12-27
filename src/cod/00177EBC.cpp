#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_00178678__00177EBC(void *, void *, s32, s32, s32) __asm__("func_00178678");
extern "C" s32 func_003244C0__00177EBC(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00177EBC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00177EBC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 * func_0040FE40__00177EBC(void *) __asm__("func_0040FE40");
extern "C" s32 func_0058E6C8__00177EBC(void) __asm__("func_0058E6C8");
extern "C" f32 D_0062AE38__00177EBC __asm__("D_0062AE38");
extern "C" f32 D_0062AE3C__00177EBC __asm__("D_0062AE3C");
extern "C" f32 D_0062AE40__00177EBC __asm__("D_0062AE40");
extern "C" f32 D_0062AE44__00177EBC __asm__("D_0062AE44");
extern "C" u8 D_0062AC80__00177EBC[] __asm__("D_0062AC80");
extern "C" u8 D_0062AC88__00177EBC[] __asm__("D_0062AC88");
extern "C" u8 D_0062AC90__00177EBC[] __asm__("D_0062AC90");
extern "C" u8 D_0062ACA0__00177EBC[] __asm__("D_0062ACA0");
extern "C" u8 D_0062ACB0__00177EBC[] __asm__("D_0062ACB0");
extern "C" u8 D_0062ACC0__00177EBC[] __asm__("D_0062ACC0");
extern "C" u8 D_0062ACC8__00177EBC[] __asm__("D_0062ACC8");
extern "C" u8 D_0062ACD0__00177EBC[] __asm__("D_0062ACD0");
extern "C" u8 D_0062ACD8__00177EBC[] __asm__("D_0062ACD8");
extern "C" s32 D_00681BC8__00177EBC[] __asm__("D_00681BC8"), D_00681C00__00177EBC[] __asm__("D_00681C00");

static inline u8 *call_00177EBC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00177EBC(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00177EBC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_00177EBC(o, at) (*(u8 **)((o) + (at)))
#define W_00177EBC(o, at) (*(s32 *)((o) + (at)))
#define F_00177EBC(o, at) (*(f32 *)((o) + (at)))
static inline s32 has_00177EBC(u8 *who, u8 *part, u8 *name) {
    func_003B239C__00177EBC(name);
    func_003B2608__00177EBC(name, part, 0x2C);
    return func_003244C0__00177EBC(who, name, 1) != 0;
}
/* gives a passer-by its looks: a colour for each part it has, and which hair and clothes show */
extern "C" void func_00177EBC(u8 *self) {
    u8 name[32] __attribute__((aligned(16)));
    u8 *o, *vt, *who;
    s32 key, suit = 0, coat = 0, c, n;

    if (!(*(u16 *)(self + 0x110) & 8))
        return;
    with_00177EBC(mine_00177EBC(self, 0x68), 0x300, 1);
    o = mine_00177EBC(self, 0x68);
    vt = P_00177EBC(o, 0);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), 0x4000, 1);
    if (call_00177EBC(mine_00177EBC(self, 0x68), 0xB8)) {
        key = W_00177EBC(P_00177EBC(mine_00177EBC(self, 0x68), 0xD0), 0x24);
        who = func_0040FE40__00177EBC(&key);
        if (who != 0) {
            suit = has_00177EBC(who, D_0062AC90__00177EBC, name);
            coat = has_00177EBC(who, D_0062ACD8__00177EBC, name);
        }
    } else if (W_00177EBC(mine_00177EBC(self, 0x68), 4) & 4) {
        suit = has_00177EBC(mine_00177EBC(self, 0x68), D_0062AC90__00177EBC, name);
        coat = has_00177EBC(mine_00177EBC(self, 0x68), D_0062ACD8__00177EBC, name);
    }
    self[0xAC] = coat;
    if (suit) {
        c = D_00681BC8__00177EBC[func_0058E6C8__00177EBC() % 13];
        func_00178678__00177EBC(self, D_0062AC90__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACB0__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062AC80__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062AC88__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACC0__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACC8__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACD0__00177EBC, c, 0, 1);
        if (((f32)func_0058E6C8__00177EBC() * D_0062AE38__00177EBC - D_0062AE3C__00177EBC) * D_0062AE40__00177EBC + D_0062AE40__00177EBC < D_0062AE44__00177EBC) {
            self[0xAD] = 1;
            self[0xAE] = 0;
            self[0xAF] = 0;
            func_00178678__00177EBC(self, D_0062AC90__00177EBC, -1, 1, 1);
            func_00178678__00177EBC(self, D_0062ACB0__00177EBC, -1, 1, 1);
            func_00178678__00177EBC(self, D_0062ACC0__00177EBC, -1, 1, 1);
            func_00178678__00177EBC(self, D_0062ACC0__00177EBC, -1, 0, 0);
            func_00178678__00177EBC(self, D_0062AC80__00177EBC, -1, 1, 1);
            func_00178678__00177EBC(self, D_0062AC80__00177EBC, -1, 0, 0);
            return;
        }
        self[0xAE] = func_0058E6C8__00177EBC() % 2;
        self[0xAF] = func_0058E6C8__00177EBC() % 3;
        if (self[0xAF] == 0)
            func_00178678__00177EBC(self, D_0062ACC0__00177EBC, c, 1, 1);
        else if (self[0xAF] == 1)
            func_00178678__00177EBC(self, D_0062ACC8__00177EBC, c, 1, 1);
        else if (self[0xAF] == 2)
            func_00178678__00177EBC(self, D_0062ACD0__00177EBC, c, 1, 1);
    } else if (coat) {
        c = D_00681C00__00177EBC[func_0058E6C8__00177EBC() % 5];
        func_00178678__00177EBC(self, D_0062AC80__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062AC88__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACC0__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACC8__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACD0__00177EBC, c, 0, 1);
        func_00178678__00177EBC(self, D_0062ACD8__00177EBC, c, 0, 1);
        n = func_0058E6C8__00177EBC() % 20;
        if (n == 0) {
            self[0xAF] = 2;
            func_00178678__00177EBC(self, D_0062ACD0__00177EBC, D_00681BC8__00177EBC[func_0058E6C8__00177EBC() % 13], 1, 1);
        } else if (n < 3) {
            self[0xAF] = 3;
            func_00178678__00177EBC(self, D_0062ACD8__00177EBC, -1, 1, 1);
        } else if (n < 11) {
            self[0xAF] = 0;
            func_00178678__00177EBC(self, D_0062ACC0__00177EBC, c, 1, 1);
        } else {
            self[0xAF] = 1;
            func_00178678__00177EBC(self, D_0062ACC8__00177EBC, c, 1, 1);
        }
        self[0xAE] = func_0058E6C8__00177EBC() % 2;
    } else {
        self[0xAF] = 0;
        self[0xAE] = 0;
        func_00178678__00177EBC(self, D_0062ACA0__00177EBC, D_00681BC8__00177EBC[func_0058E6C8__00177EBC() % 13], 1, 1);
        return;
    }
    func_00178678__00177EBC(self, self[0xAE] == 0 ? D_0062AC80__00177EBC : D_0062AC88__00177EBC, c, 1, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177EBC", func_00177EBC);
#endif

extern "C" M2C_UNK func_0031B400__00178678(void **, void *, s32) __asm__("func_0031B400");
extern "C" M2C_UNK func_0031B468__00178678(void **, void *, s32) __asm__("func_0031B468");
extern "C" M2C_UNK func_0031B530__00178678(void **, void *, s32 *) __asm__("func_0031B530");
extern "C" void **func_003244C0__00178678(void **, void *, M2C_UNK) __asm__("func_003244C0");
extern "C" M2C_UNK func_003B239C__00178678(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00178678(void *, s32, M2C_UNK) __asm__("func_003B2608");

struct func_00178678_V1B { char pad[16]; };
struct func_00178678_V1 : func_00178678_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual s32 f(); };
struct func_00178678_V3B { char pad[16]; };
struct func_00178678_V3 : func_00178678_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V4B { char pad[16]; };
struct func_00178678_V4 : func_00178678_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V5B { char pad[16]; };
struct func_00178678_V5 : func_00178678_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V6B { char pad[16]; };
struct func_00178678_V6 : func_00178678_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V7B { char pad[16]; };
struct func_00178678_V7 : func_00178678_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00178678_V8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_00178678_V9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
struct func_00178678_V10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void f(s32); };
extern "C" void func_00178678(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[4];
    s32 sp20;
    s32 (*temp_5)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    sp20 = arg2;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00178678_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0xBC);
    if (((func_00178678_V2 *)temp_2)->f() != 0) {
        goto block_2;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    goto block_7;
block_2:
    func_003B239C__00178678(sp);
    func_003B2608__00178678(sp, arg1, 0x2C);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    func_0031B468__00178678(((func_00178678_V3 *)arg0)->f(), sp, arg3);
    if (arg4 == 0) {
        goto block_5;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    func_0031B400__00178678(((func_00178678_V4 *)arg0)->f(), sp, arg3);
block_5:
    if (arg3 == 0) {
        goto block_13;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    func_0031B530__00178678(((func_00178678_V5 *)arg0)->f(), sp, &sp20);
    return;
block_7:
    if (!(M2C_FIELD(((func_00178678_V6 *)arg0)->f(), s32 *, 4) & 4)) {
        goto block_13;
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = ((func_00178678_V7 *)arg0)->f();
    func_003B239C__00178678(sp);
    func_003B2608__00178678(sp, arg1, 0x2C);
    temp_2_2 = func_003244C0__00178678(temp_16, sp, 1);
    if (temp_2_2 == NULL) {
        goto block_13;
    }
    temp_2_3 = *temp_2_2;
    ((func_00178678_V8 *)temp_2_2)->f(arg3, 0);
    if (arg4 == 0) {
        goto block_11;
    }
    temp_2_4 = *temp_2_2;
    ((func_00178678_V9 *)temp_2_2)->f(arg3, 1);
block_11:
    if (arg3 == 0) {
        goto block_13;
    }
    temp_2_5 = *temp_2_2;
    ((func_00178678_V10 *)temp_2_2)->f(sp20);
block_13:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0031B4D0__0017884C(void *, s32) __asm__("func_0031B4D0");
extern "C" s32 func_003244C0__0017884C(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0017884C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0017884C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0017884C(void *arg0, s32 arg1) {
    s64 sp[4];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_2_2;
    s32 var_2;
    void **temp_16;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0xBC);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0xB8), temp_5) != 0) {
        goto block_2;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    goto block_4;
block_2:
    func_003B239C__0017884C(sp);
    func_003B2608__0017884C(sp, arg1, 0x2C);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    return func_0031B4D0__0017884C(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), (s32) sp);
block_4:
    var_2 = 0;
    if (!(M2C_FIELD(M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68)), s32 *, 4) & 4)) {
        goto block_9;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    func_003B239C__0017884C(sp);
    func_003B2608__0017884C(sp, arg1, 0x2C);
    temp_2_2 = func_003244C0__0017884C(temp_16, (s32) sp, 1);
    if (temp_2_2 != 0) {
        goto block_7;
    }
    return 0;
block_7:
    var_2 = ({ s32 sm2_b = M2C_FIELD(temp_2_2, s32 *, 4) & 0x200; sm2_b; }) != 0;
block_9:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177EBC", func_0017884C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_00176BA4__0017895C(void *, s32) __asm__("func_00176BA4");
extern "C" s32 func_00175230__0017895C(void *) __asm__("func_00175230");
extern "C" u8 *func_001751BC__0017895C(void) __asm__("func_001751BC");
extern "C" s32 func_0017E334__0017895C(void *, void *) __asm__("func_0017E334");
extern "C" s32 func_0044EE30__0017895C(void *, s32) __asm__("func_0044EE30");
extern "C" void func_0044EE78__0017895C(void *, s32) __asm__("func_0044EE78");
extern "C" void *func_0044F0CC__0017895C(void *, s32) __asm__("func_0044F0CC");
extern "C" void func_004538E0__0017895C(void *, s32) __asm__("func_004538E0");
extern "C" void func_0013EE44__0017895C(s32) __asm__("func_0013EE44");
extern "C" void func_0018E864__0017895C(void *, void *) __asm__("func_0018E864");
extern "C" void func_002FB0C8__0017895C(void *) __asm__("func_002FB0C8");
extern "C" void func_00176770__0017895C(void *, s32) __asm__("func_00176770");
extern "C" s32 func_0044EC4C__0017895C(void *, s32, s32) __asm__("func_0044EC4C");
extern "C" s32 func_0044EBBC__0017895C(void *, s32) __asm__("func_0044EBBC");
extern "C" void func_00104D80__0017895C(void *, s32) __asm__("func_00104D80");
extern "C" void func_001037B4__0017895C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_0014A1D4__0017895C(void *, s32) __asm__("func_0014A1D4");
extern "C" s32 func_0058E6C8__0017895C(void) __asm__("func_0058E6C8");
extern "C" void func_001756A0__0017895C(void *, f32) __asm__("func_001756A0");
extern "C" void func_001756A8__0017895C(void *, f32) __asm__("func_001756A8");
extern "C" void func_0017575C__0017895C(void *, f32) __asm__("func_0017575C");
extern "C" void func_00177EBC__0017895C(void *) __asm__("func_00177EBC");
extern "C" void func_00177C88__0017895C(void *) __asm__("func_00177C88");
extern "C" void func_0044F8B4__0017895C(void *, void *, void *, void *) __asm__("func_0044F8B4");
extern "C" void func_00176418__0017895C(void *) __asm__("func_00176418");
extern "C" void func_00448F88__0017895C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0030C9E8__0017895C(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 D_005DF950__0017895C __asm__("D_005DF950");
extern "C" s32 D_005DF954__0017895C __asm__("D_005DF954");
extern "C" s8 D_005DF968__0017895C __asm__("D_005DF968");
extern "C" u8 *D_005E2710__0017895C __asm__("D_005E2710");
extern "C" f32 D_006817A8__0017895C[] __asm__("D_006817A8");
extern "C" f32 D_0062AE48__0017895C __asm__("D_0062AE48");
extern "C" f32 D_0062AE4C__0017895C __asm__("D_0062AE4C");
extern "C" f32 D_0062AE50__0017895C __asm__("D_0062AE50");
extern "C" f32 D_0062AE54__0017895C __asm__("D_0062AE54");
extern "C" f32 D_0062AE58__0017895C __asm__("D_0062AE58");
extern "C" f32 D_0062AE5C__0017895C __asm__("D_0062AE5C");
extern "C" f32 D_0062AE60__0017895C __asm__("D_0062AE60");

struct Path_0017895C {
    f32 (*points)[3];
    s32 count;
};
static inline u8 *call_0017895C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *mine_0017895C(u8 *self, s32 slot) { return call_0017895C(self, *(u8 **)(self + 0x10), slot); }
static inline u8 *body_0017895C(u8 *self) { return mine_0017895C(self, 0x68); }
static inline u8 *mind_0017895C(u8 *self) { return mine_0017895C(self, 0x60); }
static inline u8 *move_0017895C(u8 *self) {
    u8 *o = *(u8 **)(mind_0017895C(self) + 0x44);
    return call_0017895C(o, *(u8 **)(o + 0x150), 0x2C8);
}
static inline f32 *point_0017895C(Path_0017895C *path, s32 i) {
    if (i < 0) i = 0;
    else if (i >= path->count) i = path->count - 1;
    return path->points[i];
}
static inline void put_0017895C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
extern "C" void func_0017895C(u8 *self, f32 *target, f32 *way, void *who, s32 fresh, s32 along) {
    struct {
        f32 a[4];
        f32 near_[4];
        f32 b[4];
        f32 d[4];
        f32 m[16];
        s32 at[4];
    } f __attribute__((aligned(16)));
    f32 *spot = (f32 *)(self + 0x68);
    u8 *o, *vt;
    void *paths;
    f32 r, r2;
    volatile f32 scaled;
    s32 other;

    if (*(s8 *)(self + 0x94) != 0 && !(D_005DF950__0017895C < D_005DF954__0017895C)) {
        func_00176BA4__0017895C(self, 1);
        return;
    }
    other = 0;
    if (mine_0017895C(self, 0x1E0) != 0 && (D_005DF968__0017895C == 0 || func_00175230__0017895C(who) == 0) && *(s32 *)(self + 0xF0) == 0)
        other = self != func_001751BC__0017895C();
    if (other == 0 && mine_0017895C(self, 0x1E0) != 0 && func_0017E334__0017895C(self, target) != 0 && *(s32 *)(self + 0xF0) == 0)
        other = self != func_001751BC__0017895C();
    if (other != 0) {
        func_00176BA4__0017895C(self, 1);
        return;
    }
    if (*(void **)(self + 0x58) != 0 && func_0044EE30__0017895C(*(void **)(self + 0x58), *(s32 *)(self + 0x60)) != 0) {
        paths = *(void **)(self + 0x58);
        func_0044EE78__0017895C(paths, *(s32 *)(body_0017895C(self) + 0x38));
        if (*(s32 *)(self + 0x8C) == 1) {
            paths = func_0044F0CC__0017895C(*(void **)(self + 0x58), 1);
            func_004538E0__0017895C(paths, *(s32 *)(body_0017895C(self) + 0x38));
            o = body_0017895C(self);
            func_0044EE78__0017895C(*(void **)(self + 0x5C), *(s32 *)(o + 0x38));
            func_0013EE44__0017895C(*(s32 *)(mind_0017895C(self) + 0x44));
        }
    }
    func_0018E864__0017895C(self, who);
    o = body_0017895C(self);
    call_0017895C(o, *(u8 **)o, 0x520);
    o = body_0017895C(self);
    if (call_0017895C(o, *(u8 **)o, 0x228) != 0) {
        o = body_0017895C(self);
        func_002FB0C8__0017895C(call_0017895C(o, *(u8 **)o, 0x230));
    }
    o = body_0017895C(self);
    vt = *(u8 **)o;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(o + *(s16 *)(vt + 0x2D0), *(s32 *)(D_005E2710__0017895C + 0x1C4), 0, 0);
    o = body_0017895C(self);
    vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 1, 0);
    func_00176770__0017895C(self, 1);
    paths = *(void **)(self + 0x58);
    if (fresh != 0) *(s32 *)(self + 0xE8) = func_0044EC4C__0017895C(paths, *(s32 *)(body_0017895C(self) + 0x38), 0);
    else *(s32 *)(self + 0xE8) = func_0044EBBC__0017895C(paths, *(s32 *)(body_0017895C(self) + 0x38));
    o = body_0017895C(self);
    vt = *(u8 **)o;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(o + *(s16 *)(vt + 0x2A8), 0x21);
    func_00104D80__0017895C(mind_0017895C(self), 1);
    o = move_0017895C(self);
    if (*(s8 *)(o + 0x8E) != 1) o[0x8E] = 1;
    func_001037B4__0017895C(mind_0017895C(self), spot, 0, 0, 0, D_0062AE48__0017895C);
    o = move_0017895C(self);
    if (*(s8 *)(o + 0x8E) != 0) o[0x8E] = 0;
    func_0014A1D4__0017895C(move_0017895C(self), 0);
    r = (f32)func_0058E6C8__0017895C();
    r = r * D_0062AE4C__0017895C - D_0062AE50__0017895C;
    scaled = r * D_0062AE54__0017895C;            /* rounds before the sum */
    func_001756A0__0017895C(self, scaled + D_0062AE58__0017895C);
    func_001756A8__0017895C(self, *(f32 *)(self + 0xB0));
    func_0017575C__0017895C(self, 0.0f);
    if (along != 0) func_00177EBC__0017895C(self);
    else func_00177C88__0017895C(self);
    put_0017895C((f32 *)(self + 0x104), target);
    *(s32 *)(self + 0xF8) = 0;
    r = (f32)func_0058E6C8__0017895C();
    *(s32 *)(self + 0xF4) = 4;
    *(s32 *)(self + 0x8C) = along != 0 ? 2 : 3;
    r = r * D_0062AE4C__0017895C - D_0062AE50__0017895C;
    scaled = r * D_0062AE5C__0017895C;
    *(f32 *)(self + 0xDC) = scaled + D_0062AE48__0017895C;
    r = (f32)func_0058E6C8__0017895C() * D_0062AE4C__0017895C;
    r2 = (f32)func_0058E6C8__0017895C() * D_0062AE4C__0017895C;
    scaled = (r - D_0062AE50__0017895C) * D_0062AE5C__0017895C;
    *(f32 *)(self + 0xCC) = (scaled + D_0062AE60__0017895C) + (r2 - D_0062AE50__0017895C) * D_0062AE5C__0017895C;
    func_00176BA4__0017895C(self, 0);
    func_0044F8B4__0017895C(f.near_, *(void **)(self + 0x58), target, f.at);
    *(s32 *)(self + 0xE4) = f.at[0];
    if (along != 0) {
        Path_0017895C *path = *(Path_0017895C **)(self + 0x58);
        s32 i = f.at[0];
        if (i >= path->count - 2) i = path->count - 2;
        put_0017895C(f.a, point_0017895C(path, i));
        put_0017895C(f.b, point_0017895C(path, i + 1));
        way[0] = f.b[0] - f.a[0];
        way[1] = f.b[1] - f.a[1];
        way[2] = f.b[2] - f.a[2];
        put_0017895C(spot, f.b);
        func_001037B4__0017895C(mind_0017895C(self), spot, 0, 0, 0, D_0062AE48__0017895C);
    }
    body_0017895C(self)[0x4B] = 1;
    func_00176418__0017895C(self);
    if (along != 0) body_0017895C(self)[0x4A] = 0;
    if (*(s32 *)(self + 0x60) != 0 && *(s32 *)(self + 0x58) != 0) {
        func_00448F88__0017895C(f.m, way, D_006817A8__0017895C, target);
        func_0030C9E8__0017895C(body_0017895C(self), f.m);
        return;
    }
    if (mine_0017895C(self, 0x1E0) != 0) func_00176BA4__0017895C(self, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177EBC", func_0017895C);
#endif

extern "C" char D_005E0530;

extern "C" void* func_00179230(void) {
    return &D_005E0530;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0017923C {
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
extern "C" int D_005DF984__0017923C __asm__("D_005DF984");
extern "C" float D_0062AE70__0017923C __asm__("D_0062AE70");
extern "C" u8 D_00681568__0017923C __asm__("D_00681568");
extern "C" void func_00104D80__0017923C(void *, s32) __asm__("func_00104D80");
extern "C" void func_0013EE44__0017923C(void *) __asm__("func_0013EE44");
extern "C" void func_001756A0__0017923C(void *, f32) __asm__("func_001756A0");
extern "C" void func_001756A8__0017923C(void *, f32) __asm__("func_001756A8");
extern "C" void func_0017575C__0017923C(void *, f32) __asm__("func_0017575C");
extern "C" f32 func_001757AC__0017923C(void *) __asm__("func_001757AC");
extern "C" s32 func_002F6DF4__0017923C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B2608__0017923C(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_0062AE68__0017923C __asm__("D_0062AE68");
extern "C" void func_0017923C(void *param_1) {
  int *piVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  
  if (D_005DF984__0017923C == 0) {
    func_003B2608__0017923C(&D_00681568__0017923C,((s32)&D_0062AE68__0017923C),0x18);
    D_005DF984__0017923C = 1;
  }
  func_001757AC__0017923C(param_1);
  piVar1 = (int *)(**(code_0017923C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar4 = (**(code_0017923C **)(*piVar1 + 0x1c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x18));
  iVar3 = *(int *)((int)param_1 + 0x10);
  if (lVar4 != 0) {
    piVar1 = (int *)(**(code_0017923C **)(iVar3 + 0x6c))((int)param_1 + (int)*(short *)(iVar3 + 0x68));
    pvVar2 = (void *)(**(code_0017923C **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
    func_002F6DF4__0017923C(pvVar2, &D_00681568__0017923C, D_0062AE70__0017923C, D_0062AE70__0017923C, D_0062AE70__0017923C, D_0062AE70__0017923C, D_0062AE70__0017923C);
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  *(u32 *)((int)param_1 + 0xf8) = 0;
  iVar3 = (**(code_0017923C **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
  func_0013EE44__0017923C(*(void **)(iVar3 + 0x44));
  pvVar2 = (void *)(**(code_0017923C **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00104D80__0017923C(pvVar2,1);
  *(u32 *)((int)param_1 + 0x8c) = 9;
  func_001756A0__0017923C(param_1,0.0f);
  func_001756A8__0017923C(param_1,0.0f);
  func_0017575C__0017923C(param_1,0.0f);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177EBC", func_0017923C);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: a decimal constant/field was read through an int type (cvt_lint.py) */
/* 2026-12-15: the virtual calls return floats (were read as ints) */
/* equivalent: eq 62/62 seeds, cover 0.93 */
/* ghidra */
struct code__00179390 {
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
extern "C" float D_0062AE74__00179390 __asm__("D_0062AE74");
extern "C" float D_0062AE78__00179390 __asm__("D_0062AE78");
extern "C" float D_0062AE7C__00179390 __asm__("D_0062AE7C");
extern "C" s32 func_0030AD58__00179390(s32) __asm__("func_0030AD58");

extern "C" void func_00179390(int param_1,s32 param_2,u32 *param_3,u32 *param_4, u32 *param_5) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 != 0) {
    uVar3 = (**(code__00179390 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar4 = (int)uVar3;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__00179390(uVar3);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    piVar5 = (int *)param_2;
    if ((piVar5[2] & 0x10000000U) != 0) {
      func_0030AD58__00179390(param_2);
    }
    iVar1 = piVar5[0xc];
    fVar6 = *(float *)(iVar4 + 0x30) - *(float *)(iVar1 + 0x30);
    fVar8 = *(float *)(iVar4 + 0x38) - *(float *)(iVar1 + 0x38);
    fVar7 = *(float *)(iVar4 + 0x34) - *(float *)(iVar1 + 0x34);
    fVar8 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
    piVar2 = (int *)(**(code__00179390 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    fVar6 = (**(float (**)(int))(*piVar2 + 0x4cc))((int)piVar2 + (int)*(short *)(*piVar2 + 0x4c8));
    fVar7 = (**(float (**)(int))(*piVar5 + 0x4cc))((int)piVar5 + (int)*(short *)(*piVar5 + 0x4c8));
    fVar6 = fVar7 * D_0062AE74__00179390 + fVar6 * D_0062AE74__00179390 + *(float *)(param_1 + 0xcc);
    if (D_0062AE78__00179390 <= *(float *)(param_1 + 0xb0)) {
      fVar6 = fVar6 * *(float *)(param_1 + 0xb0);
    }
    if (fVar8 <= fVar6 * fVar6) {
      *param_3 = 1;
    }
    else if (fVar8 <= fVar6 * fVar6 * D_0062AE7C__00179390) {
      *param_4 = 1;
    }
    else {
      *param_5 = 1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177EBC", func_00179390);
#endif
