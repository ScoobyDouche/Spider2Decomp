#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
extern "C" f32 D_00653938__0035E738 __asm__("D_00653938");
extern "C" u8 D_00652A30__0035E738[] __asm__("D_00652A30");
extern "C" void func_00352E78__0035E738(void *, f32) __asm__("func_00352E78");
extern "C" void func_00354B60__0035E738(s32, s32, s32) __asm__("func_00354B60");

extern "C" void func_0035E738(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  s32 c = *(s32 *)(p + 0xc);
  if (c != 0) {
    u8 *vt = *(u8 **)(p + 0x5c);
    ((void (*)(u8 *, s32, s32, s32))*(void **)(vt + 0x15c))(p + *(s16 *)(vt + 0x158), parg1, parg2, parg3);
    if (c != *(s32 *)(p + 0xc)) {
      func_00352E78__0035E738(D_00652A30__0035E738, D_00653938__0035E738);
    }
    u8 *o = *(u8 **)(p + 0x60);
    vt = *(u8 **)(o + 0x3c);
    s32 r = ((s32 (*)(u8 *, u8 *, s32, s32))*(void **)(vt + 0xac))(o + *(s16 *)(vt + 0xa8), o, parg2, parg3);
    s32 n = *(s32 *)(*(u8 **)(p + 0xc) + 0x1c);
    func_00354B60__0035E738(r, n, n * 0x14 + 0x6e);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E738);
#endif

/* m2c --context */
struct func_0035E7D4_V1B { char pad[60]; };
struct func_0035E7D4_V1 : func_0035E7D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_0035E7D4(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_0035E7D4_V1 *)temp_3)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E800);

/* m2c --context */
struct func_0035E9D4_V1B { char pad[76]; };
struct func_0035E9D4_V1 : func_0035E9D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0035E9D4_V2B { char pad[76]; };
struct func_0035E9D4_V2 : func_0035E9D4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0035E9D4_V3B { char pad[76]; };
struct func_0035E9D4_V3 : func_0035E9D4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0035E9D4_V4B { char pad[76]; };
struct func_0035E9D4_V4 : func_0035E9D4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0035E9D4_V5B { char pad[76]; };
struct func_0035E9D4_V5 : func_0035E9D4_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_0035E9D4(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    temp_6 = M2C_FIELD(arg0, void **, 0x64);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0035E9D4_V1 *)temp_6)->f(arg1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0035E9D4_V2 *)temp_6_2)->f(arg1);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0035E9D4_V3 *)temp_6_3)->f(arg1);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x9C);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    ((func_0035E9D4_V4 *)temp_6_4)->f(arg1);
    temp_6_5 = M2C_FIELD(arg0, void **, 0xA0);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
    ((func_0035E9D4_V5 *)temp_6_5)->f(arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035EA88);

INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035ED10);
