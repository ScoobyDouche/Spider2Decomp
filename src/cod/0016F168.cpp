#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_00106CC4__0016F168(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001596C4__0016F168(void *, f32) __asm__("func_001596C4");
extern "C" f32 * func_00159BD0__0016F168(void *) __asm__("func_00159BD0");
extern "C" void func_0016EFDC__0016F168(void *) __asm__("func_0016EFDC");
extern "C" void func_002F6DF4__0016F168(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_00302924__0016F168(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__0016F168(void *) __asm__("func_00302E54");
extern "C" void * func_003108AC__0016F168(void *) __asm__("func_003108AC");
extern "C" void func_003B2608__0016F168(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00439C14__0016F168(void *, void *, void *, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" void func_00457DD0__0016F168(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0016F168(void *, void *) __asm__("func_00457E14");
extern "C" u8 D_0062AA30__0016F168[] __asm__("D_0062AA30");
extern "C" u8 D_0062AA58__0016F168[] __asm__("D_0062AA58");
extern "C" u8 D_00681520__0016F168[] __asm__("D_00681520");
extern "C" u8 D_00681540__0016F168[] __asm__("D_00681540");
extern "C" f32 D_0062AA68__0016F168 __asm__("D_0062AA68");
extern "C" s32 D_005DF934__0016F168 __asm__("D_005DF934");
extern "C" s32 D_005DF938__0016F168 __asm__("D_005DF938");
extern "C" f32 D_006817A8__0016F168[] __asm__("D_006817A8");

static inline u8 *call_0016F168(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0016F168(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0016F168(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0016F168(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0016F168(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
struct Work_0016F168 {
    f32 hit[4], normal[8];
    union {
        s32 name[8];
        struct { f32 v[4], from[4]; } a;
    } u;
    f32 to[4], up[4];
};
#define ME_0016F168 mine_0016F168(self, 0x60)
#define BODY_0016F168 mine_0016F168(self, 0x68)
#define W_0016F168(o, at) (*(s32 *)((o) + (at)))
#define PHASE_0016F168 W_0016F168(self, 0x140)
/* plays a sound where the body is, its name made the first time */
static inline void sound_0016F168(u8 *self, void *name, void *text, s32 *made) {
    f32 any;
    void *at;
    if (call_0016F168(BODY_0016F168, 0x18) == 0) return;
    if (*made == 0) {
        func_003B2608__0016F168(name, text, 0x18);
        *made = 1;
    }
    at = call_0016F168(BODY_0016F168, 0x20);
    any = D_0062AA68__0016F168;
    func_002F6DF4__0016F168(at, name, any, any, any, any, any);
}
/* the animation for a part of the jump */
static inline void play_0016F168(u8 *self, void *text, void *name, s32 part, s32 how, s32 last) {
    u8 *vt = *(u8 **)(self + 0x10), *me;
    ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xC4))(text, self + *(s16 *)(vt + 0xC0), part);
    func_00457E14__0016F168(self + 0x16C, text);
    func_00457DD0__0016F168(text, 2);
    me = ME_0016F168;
    func_003B2608__0016F168(name, *(void **)(self + 0x16C), 1);
    func_00106CC4__0016F168(me, name, 4, how, 0, 0, 0, 0, last);
}
/* near enough to the ground to land, or no longer able to fall */
static inline s32 lands_0016F168(u8 *self, Work_0016F168 *f) {
    u8 *body = BODY_0016F168;
    if (W_0016F168(body, 0x68) & 1 || W_0016F168(body, 0x64) < 0 || func_003108AC__0016F168(body) == 0) return 1;
    if (call_0016F168(BODY_0016F168, 0x228) == 0) return 1;
    if (func_00302E54__0016F168(call_0016F168(BODY_0016F168, 0x230)) != 0) return 1;
    if (call_0016F168(BODY_0016F168, 0x228) != 0) {
        func_00302924__0016F168(f->u.a.v, call_0016F168(BODY_0016F168, 0x230));
        if (!(f->u.a.v[1] < 0.0f)) return 0;
    }
    put_0016F168(f->u.a.from, func_00159BD0__0016F168(self));
    put_0016F168(f->up, D_006817A8__0016F168);
    sub_0016F168(f->to, f->u.a.from, f->up);
    return func_00439C14__0016F168(f->u.a.from, f->to, func_003108AC__0016F168(BODY_0016F168), 0x4003, f->hit, f->normal, 0, 0, 0);
}
/* a jump: crouches, leaps, comes down and gets up; true when it is over */
extern "C" s32 func_0016F168(u8 *self, f32 dt) {
    Work_0016F168 f __attribute__((aligned(16)));
    u8 *o;

    func_001596C4__0016F168(self, dt);
    self[0x16B] = 0;
    switch (PHASE_0016F168) {
    case 0:
        if (W_0016F168(BODY_0016F168, 0x68) & 0x4000000 || with_0016F168(BODY_0016F168, 0x468, 4) != 0) {
            o = BODY_0016F168;
            W_0016F168(o, 0x68) &= ~0x4000000;
            sound_0016F168(self, D_00681520__0016F168, D_0062AA58__0016F168, &D_005DF934__0016F168);
            func_0016EFDC__0016F168(self);
            self[0x16B] = 1;
            PHASE_0016F168 = 1;
        } else {
            o = call_0016F168(BODY_0016F168, 0x230);
            W_0016F168(o, 0xC) |= 0x8000;
        }
        break;
    case 1:
        if (with_0016F168(BODY_0016F168, 0x468, 4) != 0) {
            play_0016F168(self, f.hit, f.normal, 1, 0x205, 0);
            PHASE_0016F168 = 2;
        }
    case 2:
        if (lands_0016F168(self, &f) != 0) {
            mine_0016F168(self, 0x18);
            sound_0016F168(self, D_00681540__0016F168, D_0062AA30__0016F168, &D_005DF938__0016F168);
            play_0016F168(self, f.u.name, f.u.name, 2, 0xA09, 1);
            PHASE_0016F168 = 3;
        }
        break;
    case 3:
        if (with_0016F168(BODY_0016F168, 0x468, 4) != 0) PHASE_0016F168 = 4;
        break;
    }
    return PHASE_0016F168 >= 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F168);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.95 */
/* ghidra */
struct code_0016F788 {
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
extern "C" u32 D_0062AA6C__0016F788 __asm__("D_0062AA6C");
extern "C" int func_00123F10__0016F788(int, int) __asm__("func_00123F10");
extern "C" void func_001C0A84__0016F788(void *) __asm__("func_001C0A84");
extern "C" void func_002FFD00__0016F788(void *, s32) __asm__("func_002FFD00");
extern "C" s32 func_0040FFA8__0016F788(void *) __asm__("func_0040FFA8");

struct func_0016F788_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_0016F788_GV2B { char pad[16]; };
struct func_0016F788_GV2 : func_0016F788_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_0016F788_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0016F788_GV4B { char pad[16]; };
struct func_0016F788_GV4 : func_0016F788_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_0016F788_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_0016F788_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_0016F788_GV7B { char pad[16]; };
struct func_0016F788_GV7 : func_0016F788_GV7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_0016F788_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_0016F788_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_0016F788_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_0016F788_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void f(); };
struct func_0016F788_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void f(); };
extern "C" void func_0016F788(s32 param_1) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  u32 uVar4;
  code_0016F788 *pcVar5;
  s32 lVar6;
  s32 uVar7;
  s32 lVar8;
  int iVar9;
  
  iVar9 = (int)param_1;
  piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                            (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
  ((func_0016F788_GV1 *)(piVar2))->f(4);
  iVar3 = *(int *)(iVar9 + 0x10);
  if (*(int *)(iVar9 + 0x140) == 0) {
    (**(code_0016F788 **)(iVar3 + 0x9c))(D_0062AA6C__0016F788,iVar9 + *(short *)(iVar3 + 0x98));
    iVar3 = *(int *)(iVar9 + 0x10);
  }
  iVar3 = ((func_0016F788_GV2 *)(iVar9))->f();
  *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) & 0xfffbffff;
  iVar3 = (**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 100))
                    (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
  if (*(char *)(iVar9 + 0x168) == '\0') {
    uVar4 = *(u32 *)(iVar3 + 0x18) & 0xfffffdff;
  }
  else {
    uVar4 = *(u32 *)(iVar3 + 0x18) | 0x200;
  }
  *(u32 *)(iVar3 + 0x18) = uVar4;
  piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                            (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
  lVar6 = ((func_0016F788_GV3 *)(piVar2))->f();
  iVar3 = *(int *)(iVar9 + 0x10);
  if (lVar6 != 0) {
    piVar2 = (int *)((func_0016F788_GV4 *)(iVar9))->f();
    uVar7 = ((func_0016F788_GV5 *)(piVar2))->f();
    func_002FFD00__0016F788(uVar7,1);
    piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
    iVar3 = ((func_0016F788_GV6 *)(piVar2))->f();
    *(u32 *)(iVar3 + 0xc4) = *(u32 *)(iVar9 + 0x160);
    iVar3 = *(int *)(iVar9 + 0x10);
  }
  *(u32 *)(iVar9 + 0x140) = 4;
  iVar3 = ((func_0016F788_GV7 *)(iVar9))->f();
  *(u32 *)(iVar3 + 0x1c) = *(u32 *)(iVar3 + 0x1c) & 0xffdfffff;
  piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 100))
                            (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
  lVar6 = ((func_0016F788_GV8 *)(piVar2))->f();
  if (lVar6 == 0) {
    pcVar5 = *(code_0016F788 **)(iVar9 + 0x17c);
  }
  else {
    piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 100))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
    uVar7 = ((func_0016F788_GV9 *)(piVar2))->f();
    lVar6 = func_00123F10__0016F788(uVar7,1);
    piVar2 = (int *)(**(code_0016F788 **)(*(int *)(iVar9 + 0x10) + 100))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
    uVar7 = ((func_0016F788_GV10 *)(piVar2))->f();
    lVar8 = func_00123F10__0016F788(uVar7,0);
    if (lVar6 != 0) {
      iVar3 = (int)lVar6;
      bVar1 = false;
      if (*(int *)(iVar3 + 0xc) != 0) {
        lVar6 = func_0040FFA8__0016F788(iVar3 + 0xc);
        bVar1 = lVar6 != 0;
      }
      if ((bVar1) && (*(int *)(iVar3 + 0x18) == 1)) {
        piVar2 = (int *)func_0040FFA8__0016F788(iVar3 + 0xc);
        ((func_0016F788_GV11 *)(piVar2))->f();
      }
    }
    bVar1 = false;
    if (lVar8 != 0) {
      iVar3 = (int)lVar8;
      if (*(int *)(iVar3 + 0xc) != 0) {
        lVar6 = func_0040FFA8__0016F788(iVar3 + 0xc);
        bVar1 = lVar6 != 0;
      }
      if (bVar1) {
        if (*(int *)(iVar3 + 0x18) != 1) {
          pcVar5 = *(code_0016F788 **)(iVar9 + 0x17c);
          goto LAB_0016fa60;
        }
        piVar2 = (int *)func_0040FFA8__0016F788(iVar3 + 0xc);
        ((func_0016F788_GV12 *)(piVar2))->f();
      }
    }
    pcVar5 = *(code_0016F788 **)(iVar9 + 0x17c);
  }
LAB_0016fa60:
  if (pcVar5 != (code_0016F788 *)0x0) {
    (*pcVar5)(*(u32 *)(iVar9 + 0x180));
  }
  func_001C0A84__0016F788(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F788);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001C0AB0__0016FA94(void *) __asm__("func_001C0AB0");
extern "C" f32 *func_00159D2C__0016FA94(void *) __asm__("func_00159D2C");
extern "C" f32 *func_00159C7C__0016FA94(void *) __asm__("func_00159C7C");
extern "C" f32 *func_00159BD0__0016FA94(void *) __asm__("func_00159BD0");
extern "C" void func_00301F4C__0016FA94(void *, void *, void *, f32, f32) __asm__("func_00301F4C");
extern "C" void func_00301E90__0016FA94(void *, void *, f32, f32, f32) __asm__("func_00301E90");
extern "C" void func_00457E14__0016FA94(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__0016FA94(void *, s32) __asm__("func_00457DD0");
extern "C" void func_001668F0__0016FA94(void *, s32) __asm__("func_001668F0");
extern "C" void func_003B2608__0016FA94(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__0016FA94(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00314594__0016FA94(void *, f32) __asm__("func_00314594");
extern "C" f32 D_0062AA70__0016FA94 __asm__("D_0062AA70");
extern "C" f32 D_0062AA74__0016FA94 __asm__("D_0062AA74");
extern "C" f32 D_0062AA78__0016FA94 __asm__("D_0062AA78");
extern "C" f32 D_006817A8__0016FA94[] __asm__("D_006817A8");

static inline u8 *part_0016FA94(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}
static inline u8 *body_0016FA94(u8 *self, s32 slot) {
    u8 *o = part_0016FA94(self, 0x68);
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void unit_0016FA94(f32 *v, f32 eps, f32 *one) {
    f32 d2 = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (eps < d2) {
        f32 k = EE_RSQRT(*one, d2);
        v[0] *= k;
        v[1] *= k;
        v[2] *= k;
    }
}
static inline void set_0016FA94(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
extern "C" void func_0016FA94(u8 *self) {
    struct {
        f32 v[4];
        s32 key[8];
    } f;
    f32 *dir = (f32 *)(self + 0x150);
    f32 t;
    s32 mode;
    u8 *o;
    u8 *vt;

    func_001C0AB0__0016FA94(self);
    if (body_0016FA94(self, 0x228) != 0) t = *(f32 *)(body_0016FA94(self, 0x230) + 0xC4);
    else t = D_0062AA70__0016FA94;
    *(f32 *)(self + 0x160) = t;
    if (body_0016FA94(self, 0x228) != 0) {
        if (*(f32 *)(self + 0x164) <= 0.0f) *(f32 *)(self + 0x164) = *(s8 *)(self + 0x169) != 0 ? 4.0f : 1.5f;
        o = body_0016FA94(self, 0x230);
        *(f32 *)(o + 0xC4) = *(f32 *)(self + 0x164);
    }
    mode = *(s32 *)(self + 0x15C);
    if (mode == 1) {
        set_0016FA94(dir, func_00159D2C__0016FA94(self));
        *(s32 *)(self + 0x154) = 0;
        unit_0016FA94(dir, D_0062AA74__0016FA94, &D_0062AA70__0016FA94);
        f.v[2] = D_006817A8__0016FA94[2] + dir[2];
        f.v[0] = D_006817A8__0016FA94[0] + dir[0];
        f.v[1] = D_006817A8__0016FA94[1] + dir[1];
        set_0016FA94(dir, f.v);
        unit_0016FA94(dir, D_0062AA74__0016FA94, &D_0062AA70__0016FA94);
    } else if (mode == 3) {
        f32 *from = func_00159BD0__0016FA94(self);
        f32 y = *(f32 *)(self + 0x154);
        f32 rise = y - from[1];
        if (!(0.0f < rise)) {
            rise = -rise;
            y = func_00159BD0__0016FA94(self)[1];
        }
        t = rise * *(f32 *)(self + 0x148);
        if (t < *(f32 *)(self + 0x14C)) t = *(f32 *)(self + 0x14C);
        y += t;
        from = func_00159BD0__0016FA94(self);
        o = body_0016FA94(self, 0x230);
        func_00301F4C__0016FA94(f.v, from, dir, y, *(f32 *)(o + 0xC4));
        set_0016FA94(dir, f.v);
        *(f32 *)(self + 0x144) = D_0062AA70__0016FA94;
    } else if (mode == 0) {
        f32 tiny = D_0062AA78__0016FA94;
        f32 k;
        *(s32 *)(self + 0x154) = 0;
        if (dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2] < tiny) {
            set_0016FA94(dir, func_00159D2C__0016FA94(self));
            *(s32 *)(self + 0x154) = 0;
            if (dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2] < tiny) {
                set_0016FA94(dir, func_00159C7C__0016FA94(self));
                *(s32 *)(self + 0x154) = 0;
            }
        }
        unit_0016FA94(dir, D_0062AA74__0016FA94, &D_0062AA70__0016FA94);
        if (body_0016FA94(self, 0x228) != 0) t = *(f32 *)(body_0016FA94(self, 0x230) + 0xC4);
        else t = D_0062AA70__0016FA94;
        func_00301E90__0016FA94(f.v, dir, *(f32 *)(self + 0x148), *(f32 *)(self + 0x14C), t);
        set_0016FA94(dir, f.v);
        t = EE_SQRT(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
        k = EE_DIV(D_0062AA70__0016FA94, t);
        *(f32 *)(self + 0x144) = t;
        dir[0] *= k;
        dir[1] *= k;
        dir[2] *= k;
    }
    if (body_0016FA94(self, 0x230) != 0) {
        o = body_0016FA94(self, 0x230);
        *(s32 *)(o + 0xC) &= -0x201;
        o = body_0016FA94(self, 0x230);
        *(s32 *)(o + 0xC) |= 0x8000;
    }
    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xC4))(f.v, self + *(s16 *)(vt + 0xC0), 0);
    func_00457E14__0016FA94(self + 0x16C, f.v);
    func_00457DD0__0016FA94(f.v, 2);
    func_001668F0__0016FA94(self, 0);
    o = part_0016FA94(self, 0x60);
    func_003B2608__0016FA94(f.key, *(s32 *)(self + 0x16C), 1);
    if (func_00106CC4__0016FA94(o, f.key, 4, 0x201, 0, 0, 0, 0, 1) != 0) func_00314594__0016FA94(part_0016FA94(self, 0x68), 0.0f);
    *(s32 *)(self + 0x140) = 0;
    o = part_0016FA94(self, 0x68);
    *(s32 *)(o + 0x68) &= 0xFBFFFFFF;
    o = part_0016FA94(self, 0x60);
    *(s32 *)(o + 0x18) |= 0x40000;
    o = part_0016FA94(self, 0x60);
    *(s32 *)(o + 0x1C) |= 0x200000;
    o = part_0016FA94(self, 0x60);
    *(s8 *)(self + 0x168) = (*(s32 *)(o + 0x18) & 0x200) != 0;
    o = part_0016FA94(self, 0x60);
    *(s32 *)(o + 0x18) &= -0x201;
    *(s8 *)(self + 0x16B) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016FA94);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_001C09C8__00170230(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003B239C__00170230(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003FCC74__00170230(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK func_003FD024__00170230(void *) __asm__("func_003FD024");
extern "C" M2C_UNK D_0062E270__00170230 __asm__("D_0062E270");
extern "C" M2C_UNK D_0062E520__00170230 __asm__("D_0062E520");
extern "C" M2C_UNK D_006817B8__00170230 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__00170230 __asm__("D_006817C8");

extern "C" void *func_00170230(void *arg0, s32 arg1) {
    void *sp0;
    void *sp4;
    void *sp8;
    void *spC;
    void *sp10;
    void *sp14;
    void *sp18;
    void *sp1C;
    void *sp20;
    s32 var_18;
    s32 var_18_2;
    void *temp_19;
    void *temp_21;
    void *var_16;
    void *var_16_2;

    var_16 = arg0 + 0x30;
    var_18 = 3;
    func_001C09C8__00170230(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E520__00170230;
loop_1:
    var_18 -= 1;
    func_003B239C__00170230(var_16);
    var_16 += 0x20;
    if (var_18 != -1) {
        goto loop_1;
    }
    sp8 = arg0 + 0x36C;
    var_16_2 = arg0 + 0xB0;
    sp1C = arg0 + 0x488;
    var_18_2 = 3;
    temp_21 = arg0 + 0x130;
    sp4 = arg0 + 0x58C;
    sp10 = arg0 + 0x690;
    spC = arg0 + 0x7BC;
    sp18 = arg0 + 0x7D4;
    temp_19 = arg0 + 0x7B0;
    sp14 = arg0 + 0x7C8;
    sp20 = arg0 + 0x7E0;
    sp0 = arg0 + 0x7EC;
loop_3:
    var_18_2 -= 1;
    func_003B239C__00170230(var_16_2);
    var_16_2 += 0x20;
    if (var_18_2 != -1) {
        goto loop_3;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 0);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E270__00170230;
    M2C_FIELD(arg0, s8 *, 0x160) = 0;
    M2C_FIELD(arg0, s8 *, 0x161) = 0;
    func_003FD024__00170230(arg0 + 0x164);
    func_003FD024__00170230(arg0 + 0x268);
    func_003FD024__00170230(sp8);
    func_003FD024__00170230(sp1C);
    func_003FD024__00170230(sp4);
    func_003FD024__00170230(sp10);
    M2C_FIELD(arg0, f32 *, 0x7B0) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 0);
    M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 4);
    M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7BC) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 0);
    M2C_FIELD(spC, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 4);
    M2C_FIELD(spC, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x812) = 0;
    M2C_FIELD(arg0, s8 *, 0x813) = 0;
    M2C_FIELD(arg0, s8 *, 0x810) = 0;
    M2C_FIELD(arg0, s8 *, 0x811) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(temp_19, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, f32 *, 0x7D4) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 0);
    M2C_FIELD(sp18, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 4);
    M2C_FIELD(sp18, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 0);
    M2C_FIELD(sp14, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 4);
    M2C_FIELD(sp14, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7E0) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 0);
    M2C_FIELD(sp20, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 4);
    M2C_FIELD(sp20, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170230, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7EC) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 0);
    M2C_FIELD(sp0, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 4);
    M2C_FIELD(sp0, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00170230, f32 *, 8);
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x812) == 0) {
        goto block_6;
    }
    func_003FCC74__00170230(temp_19);
block_6:
    M2C_FIELD(arg0, s32 *, 0x82C) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170230);
#endif

/* m2c --context */
extern "C" void func_00166854__00170494(void *) __asm__("func_00166854");
extern "C" void func_0029B220__00170494(void *) __asm__("func_0029B220");
extern "C" M2C_UNK D_006817C8__00170494 __asm__("D_006817C8");

extern "C" void func_00170494(void *arg0, s32 arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1) {
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00166854__00170494(arg0);
    temp_10 = arg0 + 0x7B0;
    temp_2 = arg2 + 0xC;
    temp_3 = arg0 + 0x7BC;
    M2C_FIELD(arg0, f32 *, 0x7B0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7BC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_10, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_10, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x810)) {
        M2C_FIELD(arg0, u8 *, 0x810) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_3_3 = arg0 + 0x7C8;
    temp_5 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x7C8) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_4 = arg0 + 0x7D4;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x7E0;
    temp_8 = arg2 + 0x3C;
    temp_9 = arg0 + 0x7EC;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7D4) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x7E0) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7EC) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x811)) {
        M2C_FIELD(arg0, u8 *, 0x811) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0x7AC) = arg1;
    temp_2_3 = arg0 + 0x814;
    temp_6_2 = arg0 + 0x820;
    M2C_FIELD(arg0, f32 *, 0x814) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x830) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x820) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 0);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00170494, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x834) = fparg1;
    func_0029B220__00170494(arg0 + 0x140);
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.80 */
/* ghidra */
struct code_00170644 {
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
extern "C" float D_0062AA7C__00170644 __asm__("D_0062AA7C");
extern "C" float D_0062AA80__00170644 __asm__("D_0062AA80");
extern "C" float D_0062AA84__00170644 __asm__("D_0062AA84");
extern "C" float D_0062AA88__00170644 __asm__("D_0062AA88");
extern "C" float D_0062AA8C__00170644 __asm__("D_0062AA8C");
extern "C" float D_006817C0__00170644 __asm__("D_006817C0");
extern "C" float D_006817BC__00170644 __asm__("D_006817BC");
extern "C" float D_006817B8__00170644 __asm__("D_006817B8");
extern "C" float D_006817C8__00170644 __asm__("D_006817C8");
extern "C" float D_006817CC__00170644 __asm__("D_006817CC");
extern "C" float D_006817D0__00170644 __asm__("D_006817D0");
extern "C" float D_006817A8__00170644 __asm__("D_006817A8");
extern "C" float D_006817B0__00170644 __asm__("D_006817B0");
extern "C" float D_006817AC__00170644 __asm__("D_006817AC");
extern "C" float D_0062AA90__00170644 __asm__("D_0062AA90");
extern "C" float D_0062AA94__00170644 __asm__("D_0062AA94");
extern "C" void func_00104D80__00170644(void *, s32) __asm__("func_00104D80");
extern "C" void func_00130390__00170644(void *, f32, f32) __asm__("func_00130390");
extern "C" f32 func_001303FC__00170644(void *) __asm__("func_001303FC");
extern "C" void func_0013040C__00170644(void *, void *, s32, s32, s32, f32) __asm__("func_0013040C");
extern "C" void func_001309F8__00170644(void *) __asm__("func_001309F8");
extern "C" void func_001596C4__00170644(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_00159BD0__00170644(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__00170644(void *) __asm__("func_00159D2C");
extern "C" s32 func_002608FC__00170644(void *, void *, void *, void *, f32, f32) __asm__("func_002608FC");
extern "C" s32 func_0029312C__00170644(void *, s32, void *, void *, void *, f32) __asm__("func_0029312C");
extern "C" void func_0029B5C0__00170644(float, s32, s32, int *, int, s32) __asm__("func_0029B5C0");
extern "C" void func_002FCA18__00170644(void *, s32, f32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__00170644(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00170644(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00170644(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00170644(void *) __asm__("func_0030B1E4");
extern "C" void func_003FC198__00170644(s32) __asm__("func_003FC198");
extern "C" void func_003FD0FC__00170644(void *, f32) __asm__("func_003FD0FC");
extern "C" s32 func_0040FCB8__00170644(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__00170644(void *) __asm__("func_0040FD8C");
extern "C" void func_00448F88__00170644(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_00449180__00170644(void *, void *, void *) __asm__("func_00449180");

extern "C" u8 D_00681AF8__00170644 __asm__("D_00681AF8");
extern "C" u32 func_00170644(float param_1,void *param_2) {
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  void *pvVar6;
  s64 lVar7;
  s64 lVar8;
  s64 uVar9;
  u32 uVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0x160] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_160 = *(float *)(_frame + 0x0);
  float &fStack_15c = *(float *)(_frame + 0x4);
  float &fStack_158 = *(float *)(_frame + 0x8);
  float &fStack_150 = *(float *)(_frame + 0x10);
  float &fStack_14c = *(float *)(_frame + 0x14);
  float &fStack_148 = *(float *)(_frame + 0x18);
  float &fStack_144 = *(float *)(_frame + 0x1C);
  float &fStack_140 = *(float *)(_frame + 0x20);
  float &fStack_13c = *(float *)(_frame + 0x24);
  float &fStack_138 = *(float *)(_frame + 0x28);
  float &fStack_134 = *(float *)(_frame + 0x2C);
  float &fStack_130 = *(float *)(_frame + 0x30);
  float &fStack_12c = *(float *)(_frame + 0x34);
  float &fStack_128 = *(float *)(_frame + 0x38);
  float &fStack_124 = *(float *)(_frame + 0x3C);
  float &fStack_120 = *(float *)(_frame + 0x40);
  float &fStack_11c = *(float *)(_frame + 0x44);
  float &fStack_118 = *(float *)(_frame + 0x48);
  float &fStack_114 = *(float *)(_frame + 0x4C);
  float &fStack_110 = *(float *)(_frame + 0x50);
  float &fStack_10c = *(float *)(_frame + 0x54);
  float &fStack_108 = *(float *)(_frame + 0x58);
  float &fStack_104 = *(float *)(_frame + 0x5C);
  float &fStack_100 = *(float *)(_frame + 0x60);
  float &fStack_fc = *(float *)(_frame + 0x64);
  float &fStack_f8 = *(float *)(_frame + 0x68);
  float &fStack_f4 = *(float *)(_frame + 0x6C);
  float &fStack_f0 = *(float *)(_frame + 0x70);
  float &fStack_ec = *(float *)(_frame + 0x74);
  float &fStack_e8 = *(float *)(_frame + 0x78);
  float &fStack_e4 = *(float *)(_frame + 0x7C);
  float &fStack_e0 = *(float *)(_frame + 0x80);
  float &fStack_dc = *(float *)(_frame + 0x84);
  float &fStack_d8 = *(float *)(_frame + 0x88);
  u32 &uStack_d4 = *(u32 *)(_frame + 0x8C);
  float &fStack_d0 = *(float *)(_frame + 0x90);
  float &fStack_cc = *(float *)(_frame + 0x94);
  float &fStack_c8 = *(float *)(_frame + 0x98);
  u32 &uStack_c4 = *(u32 *)(_frame + 0x9C);
  float &fStack_c0 = *(float *)(_frame + 0xA0);
  float &fStack_bc = *(float *)(_frame + 0xA4);
  float &fStack_b8 = *(float *)(_frame + 0xA8);
  u32 &uStack_b0 = *(u32 *)(_frame + 0xB0);
  u32 &uStack_ac = *(u32 *)(_frame + 0xB4);
  u32 &uStack_a8 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_a0 = *(u32 *)(_frame + 0xC0);
  u32 &uStack_9c = *(u32 *)(_frame + 0xC4);
  u32 &uStack_98 = *(u32 *)(_frame + 0xC8);
  float &fStack_90 = *(float *)(_frame + 0xD0);
  float &fStack_8c = *(float *)(_frame + 0xD4);
  float &fStack_88 = *(float *)(_frame + 0xD8);
  float &fStack_84 = *(float *)(_frame + 0xDC);
  float &fStack_80 = *(float *)(_frame + 0xE0);
  float &fStack_7c = *(float *)(_frame + 0xE4);
  float &fStack_78 = *(float *)(_frame + 0xE8);
  float &fStack_74 = *(float *)(_frame + 0xEC);
  float &fStack_70 = *(float *)(_frame + 0xF0);
  float &fStack_6c = *(float *)(_frame + 0xF4);
  float &fStack_68 = *(float *)(_frame + 0xF8);
  float &fStack_64 = *(float *)(_frame + 0xFC);
  float &fStack_60 = *(float *)(_frame + 0x100);
  float &fStack_5c = *(float *)(_frame + 0x104);
  float &fStack_58 = *(float *)(_frame + 0x108);
  float &fStack_54 = *(float *)(_frame + 0x10C);
  
  uVar10 = 0;
  func_001596C4__00170644(param_2,param_1);
  fVar11 = *(float *)((int)param_2 + 0x82c) - param_1;
  *(float *)((int)param_2 + 0x82c) = fVar11;
  if (fVar11 < 0.0f) {
    *(u32 *)((int)param_2 + 0x82c) = 0;
  }
  iVar3 = *(int *)((int)param_2 + 0x838);
  if (iVar3 == 1) {
    if (*(char *)(*(int *)((int)param_2 + 0x7ac) + 0x7a) == '\0') {
      return 0;
    }
    *(u32 *)((int)param_2 + 0x82c) = *(u32 *)((int)param_2 + 0x834);
    *(u32 *)((int)param_2 + 0x838) = 2;
    pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 100))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x60)
                               );
    func_00104D80__00170644(pvVar6,1);
    lVar7 = func_00159D2C__00170644(param_2);
    pfVar5 = (float *)lVar7;
    func_003FD0FC__00170644((void *)((int)param_2 + 0x164),*pfVar5);
    func_003FD0FC__00170644((void *)((int)param_2 + 0x268),pfVar5[1]);
    func_003FD0FC__00170644((void *)((int)param_2 + 0x36c),pfVar5[2]);
    *(float *)((int)param_2 + 0x470) = *pfVar5;
    *(float *)((int)param_2 + 0x474) = pfVar5[1];
    *(float *)((int)param_2 + 0x478) = pfVar5[2];
    *(float *)((int)param_2 + 0x47c) = *pfVar5;
    *(float *)((int)param_2 + 0x480) = pfVar5[1];
    *(float *)((int)param_2 + 0x484) = pfVar5[2];
    pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00170644(pvVar6);
      iVar3 = *(int *)((int)pvVar6 + 0x30);
    }
    func_003FD0FC__00170644((void *)((int)param_2 + 0x488),*(float *)(iVar3 + 0x10));
    func_003FD0FC__00170644((void *)((int)param_2 + 0x58c),*(float *)(iVar3 + 0x14));
    func_003FD0FC__00170644((void *)((int)param_2 + 0x690),*(float *)(iVar3 + 0x18));
    *(u32 *)((int)param_2 + 0x794) = *(u32 *)(iVar3 + 0x10);
    *(u32 *)((int)param_2 + 0x798) = *(u32 *)(iVar3 + 0x14);
    *(u32 *)((int)param_2 + 0x79c) = *(u32 *)(iVar3 + 0x18);
    *(u32 *)((int)param_2 + 0x7a0) = *(u32 *)(iVar3 + 0x10);
    *(u32 *)((int)param_2 + 0x7a4) = *(u32 *)(iVar3 + 0x14);
    *(u32 *)((int)param_2 + 0x7a8) = *(u32 *)(iVar3 + 0x18);
    uVar9 = (**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                      ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
    func_0029B5C0__00170644(param_1,(int)param_2 + 0x140,0,uVar9,4,1);
    piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    pvVar6 = (void *)(**(code_00170644 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
    func_002FCA18__00170644(pvVar6,0, (f32)param_1);
    piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    pvVar6 = (void *)(**(code_00170644 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
    lVar7 = func_00302E54__00170644(pvVar6);
    if (lVar7 == 0) {
      pvVar6 = *(void **)((int)param_2 + 0x7ac);
    }
    else {
      piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                                ((int)param_2 +
                                 (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
      (**(code_00170644 **)(*piVar4 + 0x524))((int)piVar4 + (int)*(short *)(*piVar4 + 0x520));
      pvVar6 = *(void **)((int)param_2 + 0x7ac);
    }
    fVar11 = D_0062AA80__00170644;
    fVar12 = func_001303FC__00170644(pvVar6);
    func_00130390__00170644(pvVar6,fVar12 + fVar11,D_0062AA84__00170644);
    return 0;
  }
  if (iVar3 < 2) {
    if (iVar3 != 0) {
      return 0;
    }
    iVar2 = (**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                      ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
    iVar3 = *(int *)((int)param_2 + 0x10);
    if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) != 0) {
      iVar3 = (**(code_00170644 **)(iVar3 + 0x6c))((int)param_2 + (int)*(short *)(iVar3 + 0x68));
      *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
      pvVar6 = *(void **)((int)param_2 + 0x7ac);
      lVar7 = func_0040FD8C__00170644((void *)((int)param_2 + 0x7fc));
      func_0013040C__00170644(pvVar6,(void *)lVar7,(s64)((int)param_2 + 0x7c8),0,1,D_0062AA7C__00170644);
      iVar3 = *(int *)((int)param_2 + 0x10);
    }
    piVar4 = (int *)(**(code_00170644 **)(iVar3 + 0x6c))((int)param_2 + (int)*(short *)(iVar3 + 0x68));
    lVar7 = (**(code_00170644 **)(*piVar4 + 0x46c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x468),4);
    if (lVar7 == 0) {
      return 0;
    }
    *(u32 *)((int)param_2 + 0x838) = 1;
    return 0;
  }
  if (iVar3 != 2) {
    return 0;
  }
  if (0.0f < *(float *)((int)param_2 + 0x830)) {
    lVar7 = func_00159BD0__00170644(param_2);
    iVar3 = *(int *)((int)param_2 + 0x7ac);
    lVar8 = func_0040FCB8__00170644((void *)(iVar3 + 0x1c));
    if (lVar8 != 0) {
      pvVar6 = (void *)lVar8;
      if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      else {
        func_0030AD58__00170644(pvVar6);
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      func_00449180__00170644(&fStack_130,pvVar6,(void *)(iVar3 + 0x20));
      *(float *)(iVar3 + 0x2c) = fStack_130;
      *(float *)(iVar3 + 0x30) = fStack_12c;
      *(float *)(iVar3 + 0x34) = fStack_128;
    }
    fStack_140 = *(float *)(iVar3 + 0x2c);
    fStack_13c = *(float *)(iVar3 + 0x30);
    fStack_138 = *(float *)(iVar3 + 0x34);
    pfVar5 = (float *)lVar7;
    fStack_148 = pfVar5[2] - fStack_138;
    fStack_150 = *pfVar5 - fStack_140;
    fStack_14c = pfVar5[1] - fStack_13c;
    fVar11 = fStack_148 * fStack_148 + fStack_150 * fStack_150;
    fStack_160 = fStack_150;
    fStack_158 = fStack_148;
    if (D_0062AA88__00170644 < fVar11) {
      fVar11 = D_0062AA8C__00170644 / sqrtf(fVar11);
      fStack_160 = fStack_150 * fVar11;
      fStack_158 = fStack_148 * fVar11;
    }
    fVar11 = *(float *)((int)param_2 + 0x830);
    fStack_160 = fStack_160 * fVar11;
    fStack_158 = fStack_158 * fVar11;
    fStack_15c = fVar11 * 0.0f;
    piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    piVar4 = (int *)(**(code_00170644 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
    fStack_150 = param_1 * fStack_160;
    fStack_14c = param_1 * fStack_15c;
    fStack_148 = param_1 * fStack_158;
    (**(code_00170644 **)(*piVar4 + 100))
              ((int)piVar4 + (int)*(short *)(*piVar4 + 0x60),&fStack_150,1,((s32)&D_00681AF8__00170644),0);
    lVar7 = func_00159BD0__00170644(param_2);
    lVar8 = func_00159BD0__00170644(param_2);
    pfVar5 = (float *)lVar8;
    fStack_150 = *pfVar5 + fStack_160;
    fStack_14c = pfVar5[1] + fStack_15c;
    fStack_148 = pfVar5[2] + fStack_158;
    pfVar5 = (float *)lVar7;
    fStack_120 = *pfVar5;
    fStack_11c = pfVar5[1];
    fStack_118 = pfVar5[2];
    fStack_c0 = 0.0f;
    fStack_c8 = 0.0f;
    uStack_c4 = 0;
    uStack_d4 = 0;
    fStack_fc = D_006817B8__00170644;
    fStack_f8 = D_006817BC__00170644;
    fStack_f4 = D_006817C0__00170644;
    fStack_108 = D_006817C8__00170644;
    fStack_104 = D_006817CC__00170644;
    fStack_f0 = D_006817C8__00170644;
    fStack_ec = D_006817CC__00170644;
    fStack_e8 = D_006817D0__00170644;
    fStack_e4 = D_006817B8__00170644;
    fStack_e0 = D_006817BC__00170644;
    fStack_dc = D_006817C0__00170644;
    fStack_100 = D_006817D0__00170644;
    fStack_d0 = 0.0f;
    fStack_d8 = 0.0f;
    fStack_114 = fStack_150;
    fStack_110 = fStack_14c;
    fStack_10c = fStack_148;
    func_003FC198__00170644((s64)(int)&fStack_120);
  }
  bVar1 = false;
  if (*(float *)((int)param_2 + 0x820) == D_006817C8__00170644) {
    if (*(float *)((int)param_2 + 0x824) == D_006817CC__00170644) {
      if (*(float *)((int)param_2 + 0x828) != D_006817D0__00170644) goto LAB_00170cc4;
    }
    else {
      bVar1 = true;
    }
  }
  else {
LAB_00170cc4:
    bVar1 = true;
  }
  if (bVar1) {
    piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    piVar4 = (int *)(**(code_00170644 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
    fStack_148 = param_1 * *(float *)((int)param_2 + 0x828);
    fStack_150 = param_1 * *(float *)((int)param_2 + 0x820);
    fStack_14c = param_1 * *(float *)((int)param_2 + 0x824);
    (**(code_00170644 **)(*piVar4 + 100))
              ((int)piVar4 + (int)*(short *)(*piVar4 + 0x60),(s64)(int)&fStack_150,0,((s32)&D_00681AF8__00170644),0);
    lVar7 = func_00159BD0__00170644(param_2);
    lVar8 = func_00159BD0__00170644(param_2);
    pfVar5 = (float *)lVar8;
    fStack_144 = *pfVar5 + fStack_160;
    fStack_140 = pfVar5[1] + fStack_15c;
    fStack_13c = pfVar5[2] + fStack_158;
    pfVar5 = (float *)lVar7;
    fStack_150 = *pfVar5;
    fStack_14c = pfVar5[1];
    fStack_148 = pfVar5[2];
    fStack_f0 = 0.0f;
    fStack_f8 = 0.0f;
    fStack_f4 = 0.0f;
    fStack_104 = 0.0f;
    fStack_128 = D_006817BC__00170644;
    fStack_12c = D_006817B8__00170644;
    fStack_124 = D_006817C0__00170644;
    fStack_138 = D_006817C8__00170644;
    fStack_134 = D_006817CC__00170644;
    fStack_120 = D_006817C8__00170644;
    fStack_11c = D_006817CC__00170644;
    fStack_118 = D_006817D0__00170644;
    fStack_114 = D_006817B8__00170644;
    fStack_110 = D_006817BC__00170644;
    fStack_10c = D_006817C0__00170644;
    fStack_130 = D_006817D0__00170644;
    fStack_100 = 0.0f;
    fStack_108 = 0.0f;
    fStack_e0 = fStack_144;
    fStack_dc = fStack_140;
    fStack_d8 = fStack_13c;
    func_003FC198__00170644((s64)(int)&fStack_150);
  }
  lVar7 = func_00159BD0__00170644(param_2);
  iVar3 = *(int *)((int)param_2 + 0x7ac);
  lVar8 = func_0040FCB8__00170644((void *)(iVar3 + 0x1c));
  if (lVar8 != 0) {
    pvVar6 = (void *)lVar8;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00170644(pvVar6);
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    func_00449180__00170644(&uStack_b0,pvVar6,(void *)(iVar3 + 0x20));
    *(u32 *)(iVar3 + 0x2c) = uStack_b0;
    *(u32 *)(iVar3 + 0x30) = uStack_ac;
    *(u32 *)(iVar3 + 0x34) = uStack_a8;
  }
  fStack_144 = *(float *)(iVar3 + 0x2c);
  fStack_140 = *(float *)(iVar3 + 0x30);
  fStack_13c = *(float *)(iVar3 + 0x34);
  pfVar5 = (float *)lVar7;
  fStack_150 = *pfVar5;
  fStack_14c = pfVar5[1];
  fStack_148 = pfVar5[2];
  fStack_f0 = 0.0f;
  fStack_f8 = 0.0f;
  fStack_f4 = 0.0f;
  fStack_104 = 0.0f;
  fStack_128 = D_006817BC__00170644;
  fStack_12c = D_006817B8__00170644;
  fStack_124 = D_006817C0__00170644;
  fStack_134 = D_006817CC__00170644;
  fStack_138 = D_006817C8__00170644;
  fStack_130 = D_006817D0__00170644;
  fStack_120 = D_006817C8__00170644;
  fStack_11c = D_006817CC__00170644;
  fStack_118 = D_006817D0__00170644;
  fStack_114 = D_006817B8__00170644;
  fStack_110 = D_006817BC__00170644;
  fStack_10c = D_006817C0__00170644;
  iVar3 = *(int *)((int)param_2 + 0x7ac);
  fStack_100 = 0.0f;
  fStack_108 = 0.0f;
  fStack_e0 = fStack_144;
  fStack_dc = fStack_140;
  fStack_d8 = fStack_13c;
  lVar7 = func_0040FCB8__00170644((void *)(iVar3 + 0x1c));
  if (lVar7 != 0) {
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00170644(pvVar6);
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    func_00449180__00170644(&uStack_a0,pvVar6,(void *)(iVar3 + 0x20));
    *(u32 *)(iVar3 + 0x2c) = uStack_a0;
    *(u32 *)(iVar3 + 0x30) = uStack_9c;
    *(u32 *)(iVar3 + 0x34) = uStack_98;
  }
  fStack_d0 = *(float *)(iVar3 + 0x2c);
  fStack_cc = *(float *)(iVar3 + 0x30);
  fStack_c8 = *(float *)(iVar3 + 0x34);
  pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                             ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
    iVar3 = *(int *)((int)pvVar6 + 0x30);
  }
  else {
    func_0030AD58__00170644(pvVar6);
    iVar3 = *(int *)((int)pvVar6 + 0x30);
  }
  fStack_e0 = fStack_d0 - *(float *)(iVar3 + 0x30);
  fStack_dc = fStack_cc - *(float *)(iVar3 + 0x34);
  fStack_d8 = fStack_c8 - *(float *)(iVar3 + 0x38);
  lVar7 = (**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                    ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  pvVar6 = (void *)(*(int *)((int)param_2 + 0x7ac) + 0x1c);
  func_0029312C__00170644(&fStack_d0,lVar7,pvVar6,pvVar6,&fStack_e0,param_1);
  bVar1 = false;
  if (((fStack_e0 == D_006817C8__00170644) && (fStack_dc == D_006817CC__00170644)) && (fStack_d8 == D_006817D0__00170644)) {
    bVar1 = true;
  }
  if (bVar1) {
    fStack_e0 = D_006817A8__00170644;
    fStack_dc = D_006817AC__00170644;
    fStack_d8 = D_006817B0__00170644;
  }
  else {
    fVar11 = fStack_d8 * fStack_d8 + fStack_dc * fStack_dc + fStack_e0 * fStack_e0;
    if (D_0062AA88__00170644 < fVar11) {
      fVar11 = D_0062AA8C__00170644 / sqrtf(fVar11);
      fStack_d8 = fStack_d8 * fVar11;
      fStack_e0 = fStack_e0 * fVar11;
      fStack_dc = fStack_dc * fVar11;
    }
  }
  pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                             ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) != 0) {
    func_0030AD58__00170644(pvVar6);
  }
  fVar11 = D_0062AA90__00170644;
  func_002608FC__00170644(&fStack_c0,&fStack_d0,(void *)(*(int *)((int)pvVar6 + 0x30) + 0x20),
                (void *)((int)param_2 + 0x164),param_1,D_0062AA90__00170644);
  fStack_d0 = fStack_c0;
  fStack_cc = fStack_bc;
  fStack_c8 = fStack_b8;
  pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                             ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) != 0) {
    func_0030AD58__00170644(pvVar6);
  }
  func_002608FC__00170644(&fStack_c0,&fStack_e0,(void *)(*(int *)((int)pvVar6 + 0x30) + 0x10),
                (void *)((int)param_2 + 0x488),param_1,fVar11);
  fStack_e0 = fStack_c0;
  fStack_dc = fStack_bc;
  fStack_d8 = fStack_b8;
  if (M2C_ABS(fStack_c8 * fStack_b8 + fStack_cc * fStack_bc + fStack_d0 * fStack_c0) < D_0062AA94__00170644) {
    fStack_8c = 0.0f;
    fStack_88 = 0.0f;
    fStack_84 = 0.0f;
    fStack_54 = D_0062AA8C__00170644;
    fStack_90 = D_0062AA8C__00170644;
    fStack_80 = 0.0f;
    fStack_7c = D_0062AA8C__00170644;
    fStack_78 = 0.0f;
    fStack_74 = 0.0f;
    fStack_70 = 0.0f;
    fStack_6c = 0.0f;
    fStack_68 = D_0062AA8C__00170644;
    fStack_64 = 0.0f;
    fStack_60 = 0.0f;
    fStack_5c = 0.0f;
    fStack_58 = 0.0f;
    pvVar6 = (void *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__00170644(pvVar6);
      iVar3 = *(int *)((int)pvVar6 + 0x30);
    }
    func_00448F88__00170644(&fStack_90,&fStack_d0,&fStack_e0,(void *)(iVar3 + 0x30));
    piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    pfVar5 = (float *)piVar4[3];
    *pfVar5 = fStack_90;
    pfVar5[1] = fStack_8c;
    pfVar5[2] = fStack_88;
    pfVar5[3] = fStack_84;
    pfVar5[4] = fStack_80;
    pfVar5[5] = fStack_7c;
    pfVar5[6] = fStack_78;
    pfVar5[7] = fStack_74;
    pfVar5[8] = fStack_70;
    pfVar5[9] = fStack_6c;
    pfVar5[10] = fStack_68;
    pfVar5[0xb] = fStack_64;
    pfVar5[0xc] = fStack_60;
    pfVar5[0xd] = fStack_5c;
    pfVar5[0xe] = fStack_58;
    pfVar5[0xf] = fStack_54;
    func_0030B168__00170644(piVar4,0);
    func_0030B1E4__00170644(piVar4);
    (**(code_00170644 **)(*piVar4 + 0x5c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x58));
  }
  uVar9 = (**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                    ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  func_0029B5C0__00170644(param_1,(int)param_2 + 0x140,0,uVar9,4,0);
  piVar4 = (int *)(**(code_00170644 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                            ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  pvVar6 = (void *)(**(code_00170644 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  lVar7 = func_00302E54__00170644(pvVar6);
  if (lVar7 == 0) {
    if (0.0f < *(float *)((int)param_2 + 0x82c)) goto LAB_00171480;
    iVar3 = *(int *)((int)param_2 + 0x10);
  }
  else {
    iVar3 = *(int *)((int)param_2 + 0x10);
  }
  uVar10 = 1;
  piVar4 = (int *)(**(code_00170644 **)(iVar3 + 0x6c))((int)param_2 + (int)*(short *)(iVar3 + 0x68));
  (**(code_00170644 **)(*piVar4 + 0x474))((int)piVar4 + (int)*(short *)(*piVar4 + 0x470),4);
  func_001309F8__00170644(*(void **)((int)param_2 + 0x7ac));
LAB_00171480:
  func_003FC198__00170644((s64)(int)&fStack_150);
  return uVar10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170644);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001309F8__001714C0(void *) __asm__("func_001309F8");
extern "C" s32 func_00159B7C__001714C0(void *) __asm__("func_00159B7C");
extern "C" void func_001C0A84__001714C0(void *) __asm__("func_001C0A84");
extern "C" s32 func_00302E54__001714C0(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001714C0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001714C0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001714C0(void *) __asm__("func_0030B1E4");
extern "C" void func_00448F88__001714C0(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" M2C_UNK D_006817A8__001714C0 __asm__("D_006817A8");
extern "C" M2C_UNK D_00681AF8__001714C0 __asm__("D_00681AF8");

extern "C" void func_001714C0(void *arg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_5_2;
    s32 var_3;
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_11;
    void **temp_2_17;
    void **temp_2_18;
    void **temp_2_2;
    void **temp_2_4;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_2_10;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6_2;
    void *temp_7;

    func_001309F8__001714C0(M2C_FIELD(arg0, void **, 0x7AC));
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 4);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
    M2C_FIELD(temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5), f32 *, 0xC4) = 1.0f;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__001714C0(temp_2_4);
    }
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    temp_2_6 = temp_2_5 + 0x20;
    if (fabsf((M2C_FIELD(temp_2_5, f32 *, 0x20) * M2C_FIELD(&D_006817A8__001714C0, f32 *, 0)) + (M2C_FIELD(temp_2_6, f32 *, 4) * M2C_FIELD(&D_006817A8__001714C0, f32 *, 4)) + (M2C_FIELD(temp_2_6, f32 *, 8) * M2C_FIELD(&D_006817A8__001714C0, f32 *, 8))) < 0.95f) {
        sp3C = 1.0f;
        sp0 = 1.0f;
        sp4 = 0.0f;
        sp8 = 0.0f;
        spC = 0;
        sp10 = 0.0f;
        sp14 = 1.0f;
        sp18 = 0.0f;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp28 = 1.0f;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_7 = M2C_FIELD(temp_3_7, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        if (M2C_FIELD(temp_2_7, s32 *, 8) & 0x10000000) {
            func_0030AD58__001714C0(temp_2_7);
        }
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_5_2 = M2C_FIELD(temp_2_7, s32 *, 0x30);
        temp_2_8 = M2C_FIELD(temp_3_8, void **(**)(void *, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68), temp_5_2);
        if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
            func_0030AD58__001714C0(temp_2_8);
        }
        func_00448F88__001714C0(sp, temp_5_2 + 0x20, &D_006817A8__001714C0, M2C_FIELD(temp_2_8, s32 *, 0x30) + 0x30);
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_9 = M2C_FIELD(temp_3_9, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
        temp_2_10 = M2C_FIELD(temp_2_9, void **, 0xC);
        M2C_FIELD(temp_2_10, f32 *, 0) = sp0;
        temp_3_10 = temp_2_10 + 0x10;
        temp_6_2 = temp_2_10 + 0x20;
        temp_7 = temp_2_10 + 0x30;
        M2C_FIELD(temp_2_10, f32 *, 4) = sp4;
        M2C_FIELD(temp_2_10, f32 *, 8) = sp8;
        M2C_FIELD(temp_2_10, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(temp_2_10, f32 *, 0x10) = sp10;
        M2C_FIELD(temp_3_10, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
        M2C_FIELD(temp_3_10, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
        M2C_FIELD(temp_3_10, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
        M2C_FIELD(temp_2_10, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
        M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
        M2C_FIELD(temp_6_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
        M2C_FIELD(temp_2_10, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
        func_0030B168__001714C0(temp_2_9, 0);
        func_0030B1E4__001714C0(temp_2_9);
        temp_3_11 = M2C_FIELD(temp_2_9, void **, 0);
        M2C_FIELD(temp_3_11, M2C_UNK (**)(void *), 0x5C)((void *)temp_2_9 + M2C_FIELD(temp_3_11, s16 *, 0x58));
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_3_12, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68));
    temp_3_13 = *temp_2_11;
    temp_5_3 = M2C_FIELD(temp_3_13, void *(**)(void *, M2C_UNK), 0x234);
    if (func_00302E54__001714C0(temp_5_3((void *)temp_2_11 + M2C_FIELD(temp_3_13, s16 *, 0x230), temp_5_3)) == 0) {
        temp_2_12 = func_00159B7C__001714C0(arg0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x814);
        sp8 = temp_f1 * M2C_FIELD(temp_2_12, f32 *, 8);
        sp0 = temp_f1 * M2C_FIELD(temp_2_12, f32 *, 0);
        sp4 = temp_f1 * M2C_FIELD(temp_2_12, f32 *, 4);
        temp_2_13 = func_00159B7C__001714C0(arg0);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x818);
        temp_2_14 = temp_2_13 + 0x10;
        temp_f1_2 = temp_f3 * M2C_FIELD(temp_2_13, f32 *, 0x10);
        temp_f2 = temp_f3 * M2C_FIELD(temp_2_14, f32 *, 8);
        temp_f4 = sp0 + temp_f1_2;
        temp_f3_2 = temp_f3 * M2C_FIELD(temp_2_14, f32 *, 4);
        sp10 = temp_f1_2;
        sp18 = temp_f2;
        sp0 = temp_f4;
        temp_f5 = sp4 + temp_f3_2;
        sp14 = temp_f3_2;
        sp4 = temp_f5;
        sp8 += temp_f2;
        temp_2_15 = func_00159B7C__001714C0(arg0);
        var_3 = 0;
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x81C);
        temp_2_16 = temp_2_15 + 0x20;
        temp_f1_3 = temp_f0 * M2C_FIELD(temp_2_15, f32 *, 0x20);
        temp_f2_2 = temp_f0 * M2C_FIELD(temp_2_16, f32 *, 8);
        temp_f4_2 = temp_f4 + temp_f1_3;
        temp_f0_2 = temp_f0 * M2C_FIELD(temp_2_16, f32 *, 4);
        sp10 = temp_f1_3;
        temp_f5_2 = temp_f5 + temp_f0_2;
        temp_f3_3 = sp8 + temp_f2_2;
        sp14 = temp_f0_2;
        sp18 = temp_f2_2;
        sp0 = temp_f4_2;
        sp8 = temp_f3_3;
        sp4 = temp_f5_2;
        if ((temp_f4_2 > -1e30f) && (temp_f4_2 < 1e30f) && (temp_f5_2 > -1e30f) && (temp_f5_2 < 1e30f) && (temp_f3_3 > -1e30f) && (temp_f3_3 < 1e30f)) {
            var_3 = 1;
        }
        if (var_3 != 0) {
            temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_17 = M2C_FIELD(temp_3_14, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x68));
            temp_3_15 = *temp_2_17;
            temp_5_4 = M2C_FIELD(temp_3_15, void **(**)(void *, M2C_UNK), 0x234);
            temp_2_18 = temp_5_4((void *)temp_2_17 + M2C_FIELD(temp_3_15, s16 *, 0x230), temp_5_4);
            temp_3_16 = *temp_2_18;
            temp_9 = M2C_FIELD(temp_3_16, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
            temp_9((void *)temp_2_18 + M2C_FIELD(temp_3_16, s16 *, 0x60), sp, 0, &D_00681AF8__001714C0, 0);
        }
    }
    func_001C0A84__001714C0(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001714C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 func_00106CC4__001719A0(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__001719A0(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__001719A0(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00457DD0__001719A0(s32, s32) __asm__("func_00457DD0");
extern "C" void func_001719A0(void *arg0) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7_2)(s32 *, void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_5;
    void *temp_7;

    func_001C0AB0__001719A0(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_7 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44);
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x2A4)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x2A0), 1, 1, temp_7);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x838) = 0;
    M2C_FIELD(arg0, f32 *, 0x82C) = 0.25f;
    temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x68), temp_5);
    temp_3_4 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x470), 4);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_7_2 = M2C_FIELD(temp_2_4, M2C_UNK (**)(s32 *, void *, M2C_UNK), 0xC4);
    temp_7_2(sp10, (void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0xC0), 0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_5, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    M2C_FIELD(temp_2_5, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x68) & 0xFBFFFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    func_003B2608__001719A0(sp20, sp10[0], 1);
    func_00106CC4__001719A0(temp_16, (s32) sp20, 4, 0xA09, 0, 0, 0, 0, 1);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_7, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_6;
    temp_5_2 = M2C_FIELD(temp_3_8, void *(**)(void *, M2C_UNK), 0x234);
    M2C_FIELD(temp_5_2((void *)temp_2_6 + M2C_FIELD(temp_3_8, s16 *, 0x230), temp_5_2), f32 *, 0xC4) = 5.0f;
    func_00457DD0__001719A0((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001719A0);
#endif

extern "C" M2C_UNK func_00212F88__00171B74(void *, s32) __asm__("func_00212F88");
extern "C" M2C_UNK D_0062D7F0__00171B74 __asm__("D_0062D7F0");

extern "C" void *func_00171B74(void *arg0, s32 arg1) {
    func_00212F88__00171B74(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D7F0__00171B74;
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAC0);
