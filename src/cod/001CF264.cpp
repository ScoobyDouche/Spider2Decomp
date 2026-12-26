#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001CF264);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CFC);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D00);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D04);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D08);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D10);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D14);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D18);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D1C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D20);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D24);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D28);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" f32 *func_00159BD0__001D0DFC(void *) __asm__("func_00159BD0");
extern "C" void func_003B239C__001D0DFC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001D0DFC(void *, void *) __asm__("func_003B23C4");
extern "C" f32 D_00631D2C__001D0DFC __asm__("D_00631D2C");
extern "C" f32 D_00631D30__001D0DFC __asm__("D_00631D30");
extern "C" f32 D_00631D34__001D0DFC __asm__("D_00631D34");
extern "C" f32 D_00631D38__001D0DFC __asm__("D_00631D38");
extern "C" f32 D_00631D3C__001D0DFC __asm__("D_00631D3C");
extern "C" f32 D_00631D40__001D0DFC __asm__("D_00631D40");
extern "C" f32 D_00631D44__001D0DFC __asm__("D_00631D44");

static inline u8 *call_001D0DFC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001D0DFC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001D0DFC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001D0DFC(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
/* what holds a body up, and how it lies */
struct Hold_001D0DFC {
    s32 head[8];
    f32 a[3], b[3], push[3];
    s32 kind, n48, n4C, n50, n54;
    u8 b58, b59, b5A, b5B;
};
#define ME_001D0DFC mine_001D0DFC(self, 0x60)
#define BODY_001D0DFC mine_001D0DFC(self, 0x68)
#define HOLD_001D0DFC ((Hold_001D0DFC *)call_001D0DFC(ME_001D0DFC, 0x3A0))
#define F_001D0DFC(at) (*(f32 *)(self + (at)))
/* whether it may start: 0 when it may not */
static inline f32 ready_001D0DFC(u8 *self) {
    Hold_001D0DFC f __attribute__((aligned(16)));
    Hold_001D0DFC *c;
    f32 *way = (f32 *)(self + 0x58);
    f32 n, k;
    volatile f32 xx, yy;                                     /* rounded before they are added */
    s32 go = 0;

    if (*(s32 *)(ME_001D0DFC + 0x1C) & 0x40) return 0.0f;
    if (call_001D0DFC(BODY_001D0DFC, 0x80) != 0 && self[0xA3] == 0 && self[0x9C] != 0) {
        if (D_00631D2C__001D0DFC < F_001D0DFC(0x88) - func_00159BD0__001D0DFC(self)[1]) go = 1;
        else if (F_001D0DFC(0x78) <= F_001D0DFC(0x80)) go = 1;
    }
    self[0xA0] = go;
    if (call_001D0DFC(ME_001D0DFC, 0x288) != 0) return 0.0f;
    if (!(*(s32 *)(ME_001D0DFC + 0x18) & 0x2000000)) return 0.0f;
    if (call_001D0DFC(BODY_001D0DFC, 0x228) == 0) return 0.0f;
    if (self[0x9C] == 0 || self[0xA0] != 0) {
        if (!(*(s32 *)(ME_001D0DFC + 0x18) & 0x800)) return 0.0f;
        if (HOLD_001D0DFC->b5A != 0) return 0.0f;
        if (HOLD_001D0DFC->kind != 6 && HOLD_001D0DFC->kind != 7) return 0.0f;
    }
    if (self[0x9C] == 0 || ((*(s32 *)(ME_001D0DFC + 0x18) & 0x800) && (HOLD_001D0DFC->kind == 6 || HOLD_001D0DFC->kind == 7))) {
        c = HOLD_001D0DFC;
        func_003B239C__001D0DFC(&f);
        f.n4C = c->n4C;
        put_001D0DFC(f.a, c->a);
        put_001D0DFC(f.b, c->b);
        put_001D0DFC(f.push, c->push);
        f.kind = c->kind;
        f.n48 = c->n48;
        f.n50 = c->n50;
        f.n54 = c->n54;
        f.b58 = c->b58;
        f.b59 = c->b59;
        f.b5A = c->b5A;
        f.b5B = c->b5B;
        func_003B23C4__001D0DFC(&f, c);
        yy = f.push[1] * f.push[1];
        xx = f.push[0] * f.push[0];
        k = D_00631D34__001D0DFC;                            /* 1 */
        n = xx * k + yy * k + f.push[2] * f.push[2];
        if (D_00631D30__001D0DFC < n) {                                /* pushed: that way, that hard */
            put_001D0DFC(way, f.push);
            n = EE_SQRT(n);
            k = EE_DIV(D_00631D34__001D0DFC, n);
            F_001D0DFC(0x64) = n;
            way[0] *= k;
            way[1] *= k;
            way[2] *= k;
            self[0xA4] = 1;
        } else {                                             /* along the ground */
            put_001D0DFC(way, f.b);
            *(s32 *)&way[1] = 0;
            n = dot_001D0DFC(way, way);
            if (D_00631D38__001D0DFC < n) {
                k = EE_RSQRT(D_00631D34__001D0DFC, n);
                way[0] *= k;
                way[1] *= k;
                way[2] *= k;
            }
            if (call_001D0DFC(BODY_001D0DFC, 0x228) != 0) k = *(f32 *)(call_001D0DFC(BODY_001D0DFC, 0x230) + 0x10) * D_00631D3C__001D0DFC;
            else k = D_00631D3C__001D0DFC;
            self[0xA4] = 0;
            F_001D0DFC(0x64) = k * F_001D0DFC(0x74);
        }
    }
    if (self[0x9C] == 0 && !(D_00631D40__001D0DFC < F_001D0DFC(0x64))) return 0.0f;
    if (!(F_001D0DFC(0x80) <= D_00631D3C__001D0DFC)) return 0.0f;
    if ((*(s32 *)(BODY_001D0DFC + 8) & 0x200) && self[0x9C] != 0 && F_001D0DFC(0xB0) <= 0.0f) return 0.0f;
    return D_00631D44__001D0DFC;
}
/* works out how much it wants its turn, and which way it would go */
extern "C" void func_001D0DFC(u8 *self) {
    F_001D0DFC(0x4C) = ready_001D0DFC(self);
    if (!((*(s32 *)(self + 0x18) >> 3) & 1)) self[0x9C] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001D0DFC);
#endif

/* m2c --context */
struct func_001D148C_V1B { char pad[16]; };
struct func_001D148C_V1 : func_001D148C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001D148C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
extern "C" s32 func_001D148C(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001D148C_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x2DC);
    var_2 = (((func_001D148C_V2 *)temp_2)->f() != 0) && ((M2C_FIELD(arg0, s8 *, 0xA1) == 0) || (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_5_2 = M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), void ***, 4), temp_3_4 = *temp_5_2, var_2 = 0, (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x84)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0x80)) == 0)));
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D48);
