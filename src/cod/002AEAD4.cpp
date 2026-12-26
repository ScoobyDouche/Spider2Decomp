#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__002AEAD4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_004100D4__002AEAD4(void *) __asm__("func_004100D4");
extern "C" void func_0030CE74__002AEAD4(void *, void *) __asm__("func_0030CE74");
extern "C" void func_00303644__002AEAD4(void *, s32) __asm__("func_00303644");
extern "C" s32 func_003FC2C8__002AEAD4(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FC198__002AEAD4(void *) __asm__("func_003FC198");
extern "C" void func_0030CCD8__002AEAD4(void *, void *) __asm__("func_0030CCD8");
extern "C" u8 *func_0040FD8C__002AEAD4(void *) __asm__("func_0040FD8C");
extern "C" void func_00308AFC__002AEAD4(void *, void *, s32, s32) __asm__("func_00308AFC");
extern "C" void func_00301F4C__002AEAD4(void *, void *, void *, f32, f32) __asm__("func_00301F4C");
extern "C" void func_002FB0C8__002AEAD4(void *) __asm__("func_002FB0C8");
extern "C" s32 func_0058E6C8__002AEAD4(void) __asm__("func_0058E6C8");
extern "C" void func_003B2608__002AEAD4(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_0012AD2C__002AEAD4(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" f32 D_00683F00__002AEAD4[] __asm__("D_00683F00");
extern "C" f32 D_00683F10__002AEAD4[] __asm__("D_00683F10");
extern "C" f32 D_00684228__002AEAD4[] __asm__("D_00684228");
extern "C" u64 D_00683750__002AEAD4[] __asm__("D_00683750");
extern "C" u64 D_00683770__002AEAD4[] __asm__("D_00683770");
extern "C" u8 D_00644228__002AEAD4[] __asm__("D_00644228");
extern "C" u8 D_00644238__002AEAD4[] __asm__("D_00644238");
extern "C" s32 D_005E0DF4__002AEAD4 __asm__("D_005E0DF4");
extern "C" s32 D_005E0DF8__002AEAD4 __asm__("D_005E0DF8");
extern "C" f32 D_00644244__002AEAD4 __asm__("D_00644244");
extern "C" f32 D_00644248__002AEAD4 __asm__("D_00644248");
extern "C" f32 D_0064424C__002AEAD4 __asm__("D_0064424C");
extern "C" f32 D_00644250__002AEAD4 __asm__("D_00644250");
extern "C" f32 D_00644254__002AEAD4 __asm__("D_00644254");
extern "C" f32 D_00644258__002AEAD4 __asm__("D_00644258");
extern "C" f32 D_0064425C__002AEAD4 __asm__("D_0064425C");
extern "C" f32 D_00644260__002AEAD4 __asm__("D_00644260");

static inline u8 *get_002AEAD4(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *part_002AEAD4(u8 *self, s32 slot) {
    return get_002AEAD4(self, *(u8 **)(self + 0x10), slot);
}
static inline void tell_002AEAD4(u8 *o, s32 slot, s32 a) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a);
}
static inline void tell2_002AEAD4(u8 *o, s32 slot, s32 a, s32 b) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a, b);
}
static inline f32 *matrix_002AEAD4(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002AEAD4(o);
    return *(f32 **)(o + 0x30);
}
static inline void set_002AEAD4(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline f32 spin_002AEAD4(f32 *scale, f32 *one, f32 *pi) {
    return ((f32)func_0058E6C8__002AEAD4() * *scale - *one) * *pi;
}
static inline void play_002AEAD4(u8 *self, s32 *made, u64 *key, u8 *name, f32 *time, f32 *none) {
    if (*made == 0) {
        func_003B2608__002AEAD4(key, name, 0x18);
        *made = 1;
    }
    func_0012AD2C__002AEAD4(*(void **)(part_002AEAD4(self, 0x60) + 0x38), key, -1, 0, *time, *none, *none, *none, *none, *none);
}
extern "C" void func_002AEAD4(u8 *self) {
    struct {
        f32 ray[28];
        f32 p[4];
        f32 off[4];
        f32 q[4];
        f32 d[4];
        f32 r[4];
    } f;
    u8 *item;
    u8 *o;
    f32 *m;
    s32 flag, hit;

    *(s8 *)(self + 0x3D) = 1;
    *(s32 *)(self + 0x38) = 0;
    item = func_004100D4__002AEAD4(self + 0x30);
    func_0030CE74__002AEAD4(item, 0);
    tell2_002AEAD4(item, 0x78, 1, 0);
    func_00303644__002AEAD4(get_002AEAD4(item, *(u8 **)item, 0x230), 1);
    *(u8 **)(item + 0x188) = part_002AEAD4(self, 0x68);
    set_002AEAD4((f32 *)(item + 0x18C), matrix_002AEAD4(part_002AEAD4(self, 0x68)) + 12);
    set_002AEAD4(f.ray, D_00683F10__002AEAD4);
    set_002AEAD4(f.ray + 3, D_00683F10__002AEAD4);
    set_002AEAD4(f.ray + 6, D_00683F10__002AEAD4);
    set_002AEAD4(f.ray + 9, D_00683F00__002AEAD4);
    set_002AEAD4(f.ray + 12, D_00683F10__002AEAD4);
    set_002AEAD4(f.ray + 15, D_00683F00__002AEAD4);
    ((s32 *)f.ray)[18] = 0;
    ((s32 *)f.ray)[19] = 0;
    ((s32 *)f.ray)[20] = 0;
    ((s32 *)f.ray)[22] = 0;
    ((s32 *)f.ray)[23] = 0;
    ((s32 *)f.ray)[24] = 0;
    set_002AEAD4(f.ray, matrix_002AEAD4(part_002AEAD4(self, 0x68)) + 12);
    set_002AEAD4(f.ray + 3, matrix_002AEAD4(item) + 12);
    flag = (*(s32 *)(part_002AEAD4(self, 0x68) + 4) & 0x4000) != 0;
    tell2_002AEAD4(part_002AEAD4(self, 0x68), 0x3E0, 0, 0);
    hit = func_003FC2C8__002AEAD4(f.ray, 0x45, 0, 0);
    tell2_002AEAD4(part_002AEAD4(self, 0x68), 0x3E0, flag, 0);
    tell_002AEAD4(item, 0x2A8, 0x1D);
    if (hit != 0) {
        f.off[0] = f.ray[9] * D_00644244__002AEAD4;
        f.off[1] = f.ray[10] * D_00644244__002AEAD4;
        f.off[2] = f.ray[11] * D_00644244__002AEAD4;
        f.p[0] = f.ray[6] + f.off[0];
        f.p[1] = f.ray[7] + f.off[1];
        f.p[2] = f.ray[8] + f.off[2];
        func_0030CCD8__002AEAD4(item, f.p);
        func_00308AFC__002AEAD4(item, func_0040FD8C__002AEAD4(f.ray + 19), 1, 1);
    } else {
        f32 top;
        if (func_0040FD8C__002AEAD4(self + 0x2C) != 0) {
            set_002AEAD4(f.p, matrix_002AEAD4(func_0040FD8C__002AEAD4(self + 0x2C)) + 12);
        } else {
            f32 *here = matrix_002AEAD4(part_002AEAD4(self, 0x68)) + 12;
            m = matrix_002AEAD4(part_002AEAD4(self, 0x68));
            f.d[0] = m[8] * D_00644248__002AEAD4;
            f.d[1] = m[9] * D_00644248__002AEAD4;
            f.d[2] = m[10] * D_00644248__002AEAD4;
            f.q[0] = here[0] + f.d[0];
            f.q[1] = here[1] + f.d[1];
            f.q[2] = here[2] + f.d[2];
            set_002AEAD4(f.p, f.q);
        }
        top = matrix_002AEAD4(item)[13];
        if (top < f.p[1]) top = f.p[1];
        m = matrix_002AEAD4(item) + 12;
        func_00301F4C__002AEAD4(f.q, m, f.p, top + D_0064424C__002AEAD4, D_00644250__002AEAD4);
        func_002FB0C8__002AEAD4(get_002AEAD4(item, *(u8 **)item, 0x230));
        o = get_002AEAD4(item, *(u8 **)item, 0x230);
        {
            u8 *vt = *(u8 **)o;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), f.q, 1, D_00684228__002AEAD4, 0);
        }
        if (*(s8 *)(item + 0xF1) != 0) {
            o = get_002AEAD4(item, *(u8 **)item, 0x230);
            f.r[0] = spin_002AEAD4(&D_00644254__002AEAD4, &D_00644250__002AEAD4, &D_00644258__002AEAD4);
            f.r[1] = spin_002AEAD4(&D_00644254__002AEAD4, &D_00644250__002AEAD4, &D_00644258__002AEAD4);
            f.r[2] = spin_002AEAD4(&D_00644254__002AEAD4, &D_00644250__002AEAD4, &D_00644258__002AEAD4);
            set_002AEAD4((f32 *)(o + 0x2C), f.r);
        }
    }
    o = part_002AEAD4(self, 0x68);
    if (get_002AEAD4(o, *(u8 **)o, 0x208) != 0) {
        if (item != 0 && *(s8 *)(item + 0xF2) != 0)
            play_002AEAD4(self, &D_005E0DF4__002AEAD4, D_00683750__002AEAD4, D_00644228__002AEAD4, &D_00644260__002AEAD4, &D_0064425C__002AEAD4);
        else
            play_002AEAD4(self, &D_005E0DF8__002AEAD4, D_00683770__002AEAD4, D_00644238__002AEAD4, &D_00644260__002AEAD4, &D_0064425C__002AEAD4);
    }
    tell_002AEAD4(part_002AEAD4(self, 0x68), 0x2A8, 0x1D);
    *(s32 *)(self + 0x30) = 0;
    func_003FC198__002AEAD4(f.ray);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AEAD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 0.99 */
/* ghidra */
struct code_002AF2B0 {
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
extern "C" void func_001596C4__002AF2B0(void *, f32) __asm__("func_001596C4");
extern "C" void func_002AEAD4__002AF2B0(void *, s32, s32) __asm__("func_002AEAD4");
extern "C" void func_0030752C__002AF2B0(void *, f32) __asm__("func_0030752C");
extern "C" s32 func_004100D4__002AF2B0(void *) __asm__("func_004100D4");

struct func_002AF2B0_GV1B { char pad[16]; };
struct func_002AF2B0_GV1 : func_002AF2B0_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV2B { char pad[16]; };
struct func_002AF2B0_GV2 : func_002AF2B0_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002AF2B0_GV4B { char pad[16]; };
struct func_002AF2B0_GV4 : func_002AF2B0_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV5B { char pad[16]; };
struct func_002AF2B0_GV5 : func_002AF2B0_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV6B { char pad[16]; };
struct func_002AF2B0_GV6 : func_002AF2B0_GV6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002AF2B0_GV8B { char pad[16]; };
struct func_002AF2B0_GV8 : func_002AF2B0_GV8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV9B { char pad[16]; };
struct func_002AF2B0_GV9 : func_002AF2B0_GV9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void f(s32); };
extern "C" void func_002AF2B0(void *param_1,float param_2) {
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s64 lVar5;
  u64 uVar6;
  
  func_001596C4__002AF2B0(param_1,param_2);
  lVar5 = func_004100D4__002AF2B0((void *)((int)param_1 + 0x30));
  if (lVar5 != 0) {
    func_0030752C__002AF2B0((void *)lVar5,param_2);
  }
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    if (lVar5 == 0) {
      cVar1 = *(char *)((int)param_1 + 0x3d);
    }
    else {
      iVar2 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      iVar3 = *(int *)((int)param_1 + 0x10);
      if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
        iVar2 = ((func_002AF2B0_GV1 *)(param_1))->f();
        iVar3 = *(int *)((int)param_1 + 0x10);
        if ((*(u32 *)(iVar2 + 0x68) & 0x800000) == 0) {
          piVar4 = (int *)((func_002AF2B0_GV2 *)(param_1))->f();
          lVar5 = ((func_002AF2B0_GV3 *)(piVar4))->f(0xe)
          ;
          if (lVar5 == 0) {
            cVar1 = *(char *)((int)param_1 + 0x3d);
            goto LAB_002af4bc;
          }
          iVar3 = *(int *)((int)param_1 + 0x10);
        }
      }
      iVar3 = ((func_002AF2B0_GV4 *)(param_1))->f();
      *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
      iVar3 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      uVar6 = (s64)*(int *)(iVar3 + 0x68) & 0xffffffffff7fffff;
      *(int *)(iVar3 + 0x68) = (int)uVar6;
      func_002AEAD4__002AF2B0(param_1, uVar6, (s32)0);
      cVar1 = *(char *)((int)param_1 + 0x3d);
    }
  }
  else if (lVar5 == 0) {
    cVar1 = *(char *)((int)param_1 + 0x3d);
  }
  else {
    iVar2 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    iVar3 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
      iVar2 = ((func_002AF2B0_GV5 *)(param_1))->f();
      iVar3 = *(int *)((int)param_1 + 0x10);
      if ((*(u32 *)(iVar2 + 0x68) & 0x800000) == 0) {
        piVar4 = (int *)((func_002AF2B0_GV6 *)(param_1))->f();
        lVar5 = ((func_002AF2B0_GV7 *)(piVar4))->f(0xe);
        if (lVar5 == 0) {
          cVar1 = *(char *)((int)param_1 + 0x3d);
          goto LAB_002af4bc;
        }
        iVar3 = *(int *)((int)param_1 + 0x10);
      }
    }
    iVar3 = ((func_002AF2B0_GV8 *)(param_1))->f();
    *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
    iVar3 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    uVar6 = (s64)*(int *)(iVar3 + 0x68) & 0xffffffffff7fffff;
    *(int *)(iVar3 + 0x68) = (int)uVar6;
    func_002AEAD4__002AF2B0(param_1, uVar6, (s32)0);
    cVar1 = *(char *)((int)param_1 + 0x3d);
  }
LAB_002af4bc:
  if (cVar1 == '\0') {
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  else {
    *(float *)((int)param_1 + 0x38) = *(float *)((int)param_1 + 0x38) + param_2;
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  piVar4 = (int *)((func_002AF2B0_GV9 *)(param_1))->f();
  ((func_002AF2B0_GV10 *)(piVar4))->f(0xe);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF2B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 441/441 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_001C0A84__002AF514(void *) __asm__("func_001C0A84");
extern "C" s32 func_00103228__002AF514(void *) __asm__("func_00103228");
extern "C" void func_00303644__002AF514(void *, s32) __asm__("func_00303644");
extern "C" void func_00308AFC__002AF514(void *, s32, s32, s32) __asm__("func_00308AFC");
extern "C" void func_0030CE74__002AF514(void *, void *) __asm__("func_0030CE74");
extern "C" void *func_004100D4__002AF514(void *) __asm__("func_004100D4");
extern "C" void *func_00419D04__002AF514(void *) __asm__("func_00419D04");
extern "C" s32 func_0058E6C8__002AF514(void) __asm__("func_0058E6C8");
extern "C" u8 D_00644264__002AF514[] __asm__("D_00644264");
extern "C" u8 D_00644268__002AF514[] __asm__("D_00644268");
extern "C" u8 D_0064426C__002AF514[] __asm__("D_0064426C");
extern "C" u8 D_00644270__002AF514[] __asm__("D_00644270");
extern "C" u8 D_00684228__002AF514[] __asm__("D_00684228");

extern "C" void func_002AF514(void *arg0)
{
    struct {
        f32 vec[3];
        s32 pad;
        s32 handle;
    } st;
    u8 *obj = (u8 *)arg0;
    u8 *vt;
    u8 *a;
    u8 *s;

    vt = (u8 *)*(u32 *)(obj + 0x10);
    a = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
    vt = (u8 *)*(u32 *)a;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(a + *(s16 *)(vt + 0x470), 0xE);

    s = (u8 *)func_004100D4__002AF514(obj + 0x30);
    if (s != 0) {
        func_0030CE74__002AF514(s, 0);
        vt = (u8 *)*(u32 *)(obj + 0x10);
        void *b = ((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
        s32 r = func_00103228__002AF514(b);
        func_00308AFC__002AF514(s, 0, 0, r ^ 1);

        if (*(s8 *)(s + 0xF6) != 0) {
            vt = (u8 *)*(u32 *)s;
            void *c = ((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
            func_00303644__002AF514(c, 1);

            vt = (u8 *)*(u32 *)s;
            u8 *p = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
            f32 five = *(f32 *)D_00644264__002AF514;
            vt = (u8 *)*(u32 *)p;
            st.vec[1] = five;
            st.vec[0] = 0.0f;
            st.vec[2] = 0.0f;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60), st.vec, 1, D_00684228__002AF514, 0);

            if (*(s8 *)(s + 0xF1) != 0) {
                vt = (u8 *)*(u32 *)s;
                u8 *q = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
                f32 scale = *(f32 *)D_00644268__002AF514;
                f32 one = *(f32 *)D_0064426C__002AF514;
                f32 pi = *(f32 *)D_00644270__002AF514;
                f32 x = ((f32)func_0058E6C8__002AF514() * scale - one) * pi;
                f32 y = ((f32)func_0058E6C8__002AF514() * scale - one) * pi;
                f32 z = (f32)func_0058E6C8__002AF514();
                st.vec[1] = y;
                st.vec[0] = x;
                z = (z * scale - one) * pi;
                st.vec[2] = z;
                *(f32 *)(q + 0x2C) = x;
                *(f32 *)(q + 0x30) = st.vec[1];
                *(f32 *)(q + 0x34) = st.vec[2];
            }
        }
    }

    vt = (u8 *)*(u32 *)(obj + 0x10);
    *(s32 *)(obj + 0x30) = 0;
    a = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
    vt = (u8 *)*(u32 *)a;
    st.handle = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(a + *(s16 *)(vt + 0x488), 0);

    u8 *w = (u8 *)func_00419D04__002AF514(&st.handle);
    if (w != 0) {
        vt = (u8 *)*(u32 *)(w + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(w + *(s16 *)(vt + 0x18), 0.0f);
    }

    vt = (u8 *)*(u32 *)(obj + 0x10);
    u8 *e = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
    if (*(s32 *)(*(u8 **)(e + 0x44) + 0xC) == 3) {
        vt = (u8 *)*(u32 *)(obj + 0x10);
        e = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
        *(u8 *)(*(u8 **)(e + 0x44) + 0x1EE5) = 0;
    }

    func_001C0A84__002AF514(obj);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_00106CC4__002AF7B4(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__002AF7B4(void *) __asm__("func_001C0AB0");
extern "C" void func_0030752C__002AF7B4(void *, f32) __asm__("func_0030752C");
extern "C" void func_0030C0D0__002AF7B4(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_00324558__002AF7B4(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002AF7B4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002AF7B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_004100D4__002AF7B4(void *) __asm__("func_004100D4");
extern "C" M2C_UNK D_00644278__002AF7B4 __asm__("D_00644278");
extern "C" M2C_UNK D_00644290__002AF7B4 __asm__("D_00644290");
extern "C" M2C_UNK D_006442A8__002AF7B4 __asm__("D_006442A8");
extern "C" M2C_UNK D_006442C0__002AF7B4 __asm__("D_006442C0");

extern "C" void func_002AF7B4(void *arg0) {
    M2C_UNK sp10[8];
    M2C_UNK *var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001C0AB0__002AF7B4(arg0);
    temp_2 = func_004100D4__002AF7B4(arg0 + 0x30);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s8 *, 0xF2) != 0) {
            temp_17 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
                var_5 = &D_00644278__002AF7B4;
            } else {
                var_5 = &D_00644290__002AF7B4;
            }
            func_003B2608__002AF7B4(sp10, (s32) var_5, 1);
            func_00106CC4__002AF7B4(temp_17, (s32) sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        } else {
            temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            func_003B2608__002AF7B4(sp10, (s32) &D_006442A8__002AF7B4, 1);
            func_00106CC4__002AF7B4(temp_16, (s32) sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        }
    }
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFF7FFFFF);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        func_003B239C__002AF7B4(sp10);
        func_003B2608__002AF7B4(sp10, (s32) &D_006442C0__002AF7B4, 0x2C);
        func_0030C0D0__002AF7B4((void *) temp_2, func_00324558__002AF7B4(temp_18, (s32) sp10, 1));
        temp_2_4 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_2_4, void (**)(s32, M2C_UNK), 0x2AC)(temp_2 + M2C_FIELD(temp_2_4, s16 *, 0x2A8), 0x1B);
    }
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 0x4000);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44), s8 *, 0x1EE5) = 1;
    }
    temp_2_5 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_5, void (**)(s32, M2C_UNK, M2C_UNK), 0x3E4)(temp_2 + M2C_FIELD(temp_2_5, s16 *, 0x3E0), 0, 1);
    func_0030752C__002AF7B4((void *) temp_2, 0.0f);
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF7B4);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__002AFA2C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646A00__002AFA2C __asm__("D_00646A00");

extern "C" void *func_002AFA2C(void *arg0, s32 arg1) {
    func_001C09C8__002AFA2C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646A00__002AFA2C;
    return arg0;
}

struct Unk002AFA64_0;
struct Unk002AFA64_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002AFA64(Unk002AFA64_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AEAD4", D_006442C0);
