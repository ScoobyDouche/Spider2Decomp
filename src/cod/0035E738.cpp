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

#ifdef NON_MATCHING
/* equivalent: eq 269/269 seeds, cover 0.95; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" s32 func_0035F7E0__0035E800(void *, s32) __asm__("func_0035F7E0");
extern "C" s32 func_0035F7F4__0035E800(void *, s32, void *) __asm__("func_0035F7F4");
extern "C" s32 func_00457AB0__0035E800(void *, s32, s32) __asm__("func_00457AB0");

extern "C" void func_0035E800(void *arg0)
{
    struct Frame {
        u8 buffer[0x10];
        s32 flag;
        u8 color[4];
        s32 count;
        u8 *base;
    } frame;
    u8 *self = (u8 *)arg0;
    u8 *data;
    u8 *obj;
    u8 *vt;
    u8 *slot;
    s32 i;
    s32 offset;
    s32 active;

    data = *(u8 **)(self + 0x60);
    data = *(u8 **)(data + 0x0C);
    data = *(u8 **)(data + 0x14);
    frame.count = *(s32 *)(data + 0x38A0);
    frame.base = self + 0x68;

    for (i = 0, offset = 0; i < 4; i++, offset += 4) {
        active = i < frame.count;
        slot = self + 0x78 + offset;

        if (active) {
            frame.flag = 0;
            func_00457AB0__0035E800(frame.buffer, func_0035F7E0__0035E800(data, i), -1);

            obj = *(u8 **)(frame.base + offset);
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
                obj + *(s16 *)(vt + 0xF0), frame.buffer);

            func_00457AB0__0035E800(frame.buffer, func_0035F7F4__0035E800(data, i, &frame.flag), -1);

            obj = *(u8 **)slot;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
                obj + *(s16 *)(vt + 0xF0), frame.buffer);

            obj = *(u8 **)slot;
            vt = *(u8 **)(obj + 0x4C);
            obj += *(s16 *)(vt + 0x120);

            if (frame.flag) {
                frame.color[0] = 0x0C;
                frame.color[1] = 0xD9;
                frame.color[2] = 0x14;
            } else {
                frame.color[0] = 0x3F;
                frame.color[1] = 0xD0;
                frame.color[2] = 0xE6;
            }
            frame.color[3] = 0xFF;

            ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
                obj, *(s32 *)frame.color);
        }

        obj = *(u8 **)(self + 0x68 + offset);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), active);

        obj = *(u8 **)slot;
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), active);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035E800);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 *func_00350984__0035EA88(void *, s32, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void func_00457A7C__0035EA88(void *) __asm__("func_00457A7C");
extern "C" s32 func_003C7F50__0035EA88(s32, s32) __asm__("func_003C7F50");
extern "C" u8 *func_0034DF14__0035EA88(s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" u8 D_00658010__0035EA88[] __asm__("D_00658010");
extern "C" u8 D_0065393C__0035EA88[] __asm__("D_0065393C");
extern "C" u8 D_00653940__0035EA88[] __asm__("D_00653940");
extern "C" u8 D_00653944__0035EA88[] __asm__("D_00653944");
extern "C" u8 D_00653948__0035EA88[] __asm__("D_00653948");

extern "C" s32 *func_0035EA88(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    s32 stack[3];
    u8 *s = (u8 *)stack;
    u8 *p;
    u8 *vt;
    u8 *obj;
    s32 i;
    s32 j;

    func_00350984__0035EA88(self, arg1, 0, 0, 8, 0);
    *(u8 **)(self + 0x5C) = D_00658010__0035EA88;

    p = self + 0x60;
    for (i = 4; i != -1; i--) {
        for (j = 0x77; j != -1; j--) {
            *(s32 *)(p + 0x0) = 0;
            *(s32 *)(p + 0x4) = 0;
            *(s32 *)(p + 0xC) = 0;
            *(s32 *)(p + 0x10) = 0;
            *(s32 *)(p + 0x14) = 0;
            p += 0x18;
        }
    }

    p = self + 0x38F4;
    for (i = 7; i != -1; i--) {
        func_00457A7C__0035EA88(p);
        p += 0xC;
    }

    *(u8 *)(self + 0x396C) = 0;

    vt = *(u8 **)(self + 0x5C);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x13C))(self + *(s16 *)(vt + 0x138), *(f32 *)D_0065393C__0035EA88, *(f32 *)D_0065393C__0035EA88);

    s[0] = 0xB4;
    s[1] = 0xB4;
    s[2] = 0xB4;
    s[3] = 0xFF;
    s[4] = 0xFF;
    vt = *(u8 **)(self + 0x5C);
    s[7] = 0xFF;
    s[5] = 0xFF;
    s[6] = 0xFF;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x124))(self + *(s16 *)(vt + 0x120), stack[0], stack[1], stack[1]);

    *(s32 *)(self + 0x3954) = 0;
    *(s32 *)(self + 0x48) |= 0x100;
    s32 res = func_003C7F50__0035EA88(0x10, 0xF0);

    s[8] = 0xB4;
    s[0xB] = 0xFF;
    s[0xA] = 0xB4;
    s[9] = 0xB4;
    obj = func_0034DF14__0035EA88(res, 1, 0, 0x10, 0x100, stack[2], *(f32 *)D_00653940__0035EA88, *(f32 *)D_00653944__0035EA88, *(f32 *)D_0065393C__0035EA88);
    *(u8 **)(self + 0x3958) = obj;

    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280), 4);

    obj = *(u8 **)(self + 0x3958);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230), *(f32 *)D_00653948__0035EA88);

    for (i = 0; i < 8; i++) {
        *(s32 *)(self + 0x38B4 + i * 4) = 0;
        *(s32 *)(self + 0x38D4 + i * 4) = 0;
    }
    for (i = 4; i >= 0; i--) {
        *(s32 *)(self + 0x38A0 + i * 4) = 0;
    }

    *(s32 *)(self + 0x395C) = 0;
    *(s32 *)(self + 0x3964) = 5;
    *(s32 *)(self + 0x3960) = 0;
    *(u8 *)(self + 0x396C) = 0;
    *(s32 *)(self + 0x3968) = 0;
    return (s32 *)self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035EA88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 1.00 */
/* ghidra */
struct code_0035ED10 {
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
extern "C" u8 D_00658010__0035ED10 __asm__("D_00658010");
extern "C" void func_00350B24__0035ED10(void *, s32) __asm__("func_00350B24");
extern "C" void func_00457DD0__0035ED10(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0035ED10(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 6;
  iVar5 = (int)param_1;
  piVar3 = (int *)(iVar5 + 0x38d8);
  *(u8 **)(iVar5 + 0x5c) = &D_00658010__0035ED10;
  do {
    iVar2 = piVar3[-8];
    if (iVar2 != 0) {
      (**(code_0035ED10 **)(*(int *)(iVar2 + 0x4c) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 8),3);
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      (**(code_0035ED10 **)(*(int *)(iVar2 + 0x4c) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 8),3);
    }
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + 1;
  } while (-1 < iVar4);
  iVar4 = *(int *)(iVar5 + 0x3958);
  if (iVar4 != 0) {
    (**(code_0035ED10 **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
  }
  if ((iVar5 != -0x38f4) && (iVar5 + 0x38f4 != iVar5 + 0x3954)) {
    iVar4 = iVar5 + 0x3948;
    do {
      func_00457DD0__0035ED10(iVar4,0);
      bVar1 = iVar5 + 0x38f4 != iVar4;
      iVar4 = iVar4 + -0xc;
    } while (bVar1);
  }
  func_00350B24__0035ED10(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E738", func_0035ED10);
#endif
