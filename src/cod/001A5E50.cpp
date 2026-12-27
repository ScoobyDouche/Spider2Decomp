#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 951/951 seeds, cover 0.99; arm 24/24 states, cover 0.56 (drafted by LLM) */
extern "C" u8 D_006817A8__001A5E50[] __asm__("D_006817A8");
extern "C" s32 D_005DFB1C__001A5E50 __asm__("D_005DFB1C");
extern "C" u8 D_00681778__001A5E50[] __asm__("D_00681778");
extern "C" u8 D_0062C458__001A5E50[] __asm__("D_0062C458");
extern "C" u8 D_0062BE68__001A5E50[] __asm__("D_0062BE68");
extern "C" void *D_00608314__001A5E50 __asm__("D_00608314");
extern "C" f32 D_0062C49C__001A5E50 __asm__("D_0062C49C");
extern "C" f32 D_0062C4A0__001A5E50 __asm__("D_0062C4A0");
extern "C" u8 *func_00108BBC__001A5E50(void *, void *) __asm__("func_00108BBC");
extern "C" u8 *func_00159BD0__001A5E50(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00159CD4__001A5E50(void *) __asm__("func_00159CD4");
extern "C" u8 *func_0025BEE8__001A5E50(void *, s32, s32) __asm__("func_0025BEE8");
extern "C" void func_002B1EF8__001A5E50(void *, s32, s32, s32) __asm__("func_002B1EF8");
extern "C" void func_00302150__001A5E50(void *) __asm__("func_00302150");
extern "C" u8 *func_00302900__001A5E50(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__001A5E50(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001A5E50(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_00324558__001A5E50(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__001A5E50(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001A5E50(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003E97B8__001A5E50(void *, s32, s32, void *, f32, f32) __asm__("func_003E97B8");
extern "C" u8 *func_0040FD8C__001A5E50(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00410110__001A5E50(void *) __asm__("func_00410110");
extern "C" u8 *func_00427378__001A5E50(void *, s32) __asm__("func_00427378");
extern "C" void func_00448F88__001A5E50(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0056ACEC__001A5E50(void *, void *, s32, void *) __asm__("func_0056ACEC");
extern "C" void func_0056AE5C__001A5E50(void *, void *, s32, void *, void *, void *, void *, void *) __asm__("func_0056AE5C");

extern "C" void func_001A5E50(void *a0, s32 a1, s32 a2, s32 a3)
{
    u8 *self = (u8 *)a0;
    u8 *node;
    u8 *target;
    u8 *vt;
    u8 *matrix;
    u8 *pos;
    u8 *dir = self + 0xF4;
    u8 *component;
    u8 *controller;
    u8 *bone;
    u8 *boneMatrix;
    u8 *baseMatrix;
    u8 *found;
    u8 *result;
    void *owner;
    void *source;
    s32 index;
    f32 x;
    f32 y;
    f32 z;
    f32 length;
    f32 scale;
    u8 frame[0x80] __attribute__((aligned(16)));

    func_002B1EF8__001A5E50(self, a1, a2, a3);
    node = func_00410110__001A5E50(self + 0x118);

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x19C))(
        self + *(s16 *)(vt + 0x198));

    *(s32 *)(self + 0xF0) = 0;

    if (*(s32 *)(self + 0xB0) != 0) {
        target = func_0040FD8C__001A5E50(self + 0xB0);

        if (target != 0) {
            if (*(s32 *)(target + 0x08) & 0x10000000)
                func_0030AD58__001A5E50(target);

            matrix = *(u8 **)(target + 0x30);
            pos = func_00159BD0__001A5E50(self);

            z = *(f32 *)(matrix + 0x38) - *(f32 *)(pos + 0x08);
            x = *(f32 *)(matrix + 0x30) - *(f32 *)(pos + 0x00);
            y = *(f32 *)(matrix + 0x34) - *(f32 *)(pos + 0x04);

            *(f32 *)(frame + 0x08) = z;
            *(f32 *)(dir + 0x00) = x;
            *(f32 *)(frame + 0x00) = x;
            *(f32 *)(frame + 0x04) = y;
            *(f32 *)(dir + 0x04) = y;
            *(f32 *)(dir + 0x08) = *(f32 *)(frame + 0x08);
            *(s32 *)(dir + 0x04) = 0;

            x = *(f32 *)(dir + 0x00);
            y = *(f32 *)(dir + 0x04);
            z = *(f32 *)(dir + 0x08);
            length = EE_SQRT(x * x + y * y + z * z);

            if (*(s32 *)(target + 0x08) & 0x10000000)
                func_0030AD58__001A5E50(target);

            matrix = *(u8 **)(target + 0x30);
            func_00448F88__001A5E50(frame + 0x10, dir, D_006817A8__001A5E50, matrix + 0x30);
            func_0030C9E8__001A5E50(node, frame + 0x10);

            if (D_0062C49C__001A5E50 < length) {
                scale = EE_DIV(D_0062C4A0__001A5E50, length);
                *(f32 *)(dir + 0x00) = *(f32 *)(dir + 0x00) * scale;
                y = *(f32 *)(dir + 0x04) * scale;
                z = *(f32 *)(dir + 0x08) * scale;
                *(f32 *)(dir + 0x04) = y;
            } else {
                pos = func_00159CD4__001A5E50(self);
                *(f32 *)(dir + 0x00) = *(f32 *)(pos + 0x00);
                *(f32 *)(dir + 0x04) = *(f32 *)(pos + 0x04);
                z = *(f32 *)(pos + 0x08);
            }

            *(f32 *)(dir + 0x08) = z;

            vt = *(u8 **)(target + 0x00);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                    target + *(s16 *)(vt + 0x228)) != 0) {
                vt = *(u8 **)(target + 0x00);
                component = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    target + *(s16 *)(vt + 0x230));

                if ((*(s32 *)(component + 0x0C) & 0x80000) == 0)
                    func_00302150__001A5E50(component);

                if (*(s32 *)(component + 0x0C) & 0x80000) {
                    controller = func_00302900__001A5E50(component);

                    if (*(s32 *)(node + 0x08) & 0x10000000)
                        func_0030AD58__001A5E50(node);

                    matrix = *(u8 **)(node + 0x30);
                    func_0056ACEC__001A5E50(controller, matrix, 0, matrix + 0x30);
                    *(s32 *)(controller + 0x1A4C) = 1;

                    controller = func_00302900__001A5E50(component);

                    if (*(s32 *)(node + 0x08) & 0x10000000)
                        func_0030AD58__001A5E50(node);

                    matrix = *(u8 **)(node + 0x30);

                    z = *(f32 *)(matrix + 0x38) - *(f32 *)(dir + 0x08);
                    y = *(f32 *)(matrix + 0x34) - *(f32 *)(dir + 0x04);
                    x = *(f32 *)(matrix + 0x30) - *(f32 *)(dir + 0x00);

                    *(f32 *)(frame + 0x08) = z;
                    *(f32 *)(frame + 0x04) = y;
                    *(f32 *)(frame + 0x00) = x;

                    bone = func_00427378__001A5E50(func_00302900__001A5E50(component) + 0x480, 5);

                    if (*(s32 *)(bone + 0x08) & 0x10000000)
                        func_0030AD58__001A5E50(bone);

                    matrix = *(u8 **)(node + 0x30);
                    boneMatrix = *(u8 **)(bone + 0x30);

                    x = *(f32 *)(frame + 0x00);
                    y = *(f32 *)(frame + 0x04);
                    z = *(f32 *)(frame + 0x08);

                    *(f32 *)(frame + 0x60) = x;
                    *(f32 *)(frame + 0x64) = y;
                    *(f32 *)(frame + 0x68) = z;

                    x -= *(f32 *)(matrix + 0x30);
                    *(f32 *)(frame + 0x60) = x;
                    y -= *(f32 *)(matrix + 0x34);
                    *(f32 *)(frame + 0x64) = y;
                    z -= *(f32 *)(matrix + 0x38);
                    *(f32 *)(frame + 0x68) = z;

                    *(f32 *)(frame + 0x54) =
                        x * *(f32 *)(matrix + 0x10) +
                        y * *(f32 *)(matrix + 0x14) +
                        z * *(f32 *)(matrix + 0x18);
                    *(f32 *)(frame + 0x50) =
                        x * *(f32 *)(matrix + 0x00) +
                        y * *(f32 *)(matrix + 0x04) +
                        z * *(f32 *)(matrix + 0x08);
                    *(f32 *)(frame + 0x58) =
                        x * *(f32 *)(matrix + 0x20) +
                        y * *(f32 *)(matrix + 0x24) +
                        z * *(f32 *)(matrix + 0x28);

                    baseMatrix = *(u8 **)(*(u8 **)(controller + 0x28) + 0x14);

                    x = *(f32 *)(boneMatrix + 0x30);
                    *(f32 *)(frame + 0x70) = x;
                    y = *(f32 *)(boneMatrix + 0x34);
                    *(f32 *)(frame + 0x74) = y;
                    z = *(f32 *)(boneMatrix + 0x38);
                    *(f32 *)(frame + 0x78) = z;

                    x -= *(f32 *)(baseMatrix + 0x30);
                    *(f32 *)(frame + 0x70) = x;
                    y -= *(f32 *)(baseMatrix + 0x34);
                    *(f32 *)(frame + 0x74) = y;
                    z -= *(f32 *)(baseMatrix + 0x38);
                    *(f32 *)(frame + 0x78) = z;

                    *(f32 *)(frame + 0x68) =
                        x * *(f32 *)(baseMatrix + 0x20) +
                        y * *(f32 *)(baseMatrix + 0x24) +
                        z * *(f32 *)(baseMatrix + 0x28);
                    *(f32 *)(frame + 0x60) =
                        x * *(f32 *)(baseMatrix + 0x00) +
                        y * *(f32 *)(baseMatrix + 0x04) +
                        z * *(f32 *)(baseMatrix + 0x08);
                    *(f32 *)(frame + 0x64) =
                        x * *(f32 *)(baseMatrix + 0x10) +
                        y * *(f32 *)(baseMatrix + 0x14) +
                        z * *(f32 *)(baseMatrix + 0x18);

                    func_0056AE5C__001A5E50(controller, matrix, 5,
                                  frame + 0x50, frame + 0x60,
                                  baseMatrix + 0x10, baseMatrix + 0x20,
                                  boneMatrix + 0x30);
                    *(s32 *)(controller + 0x1A4C) = 1;
                }
            }

            if (D_005DFB1C__001A5E50 == 0) {
                func_003B239C__001A5E50(D_00681778__001A5E50);
                func_003B2608__001A5E50(D_00681778__001A5E50, D_0062C458__001A5E50, 0x2F);
                D_005DFB1C__001A5E50 = 1;
            }

            found = 0;
            if (target != 0) {
                vt = *(u8 **)(target + 0x00);
                if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x20C))(
                        target + *(s16 *)(vt + 0x208), 0) != 0) {
                    vt = *(u8 **)(target + 0x00);
                    source = ((void *(*)(void *, s32))*(u32 *)(vt + 0x214))(
                        target + *(s16 *)(vt + 0x210), 0);
                    found = func_00108BBC__001A5E50(source, D_00681778__001A5E50);
                }
            }

            if (found != 0) {
                vt = *(u8 **)(found + 0x10);
                result = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x64))(
                    found + *(s16 *)(vt + 0x60), found);
                owner = *(void **)(result + 0x44);

                vt = *(u8 **)(self + 0x10);
                source = ((void *(*)(void *))*(u32 *)(vt + 0x6C))(
                    self + *(s16 *)(vt + 0x68));

                func_003B239C__001A5E50(frame + 0x50);
                func_003B2608__001A5E50(frame + 0x50, D_0062BE68__001A5E50, 0x2C);
                index = func_00324558__001A5E50(source, frame + 0x50, 1);
                result = func_0025BEE8__001A5E50(owner, index, 1);
                *(u8 **)(self + 0xF0) = result;
                *(s8 *)(result + 0x3A) = 1;
            }
        }
    }

    *(f32 *)(self + 0x100) = *(f32 *)(dir + 0x00);
    *(f32 *)(self + 0x104) = *(f32 *)(dir + 0x04);
    *(f32 *)(self + 0x108) = *(f32 *)(dir + 0x08);
    func_003E97B8__001A5E50(D_00608314__001A5E50, 1, 1, self + 0x100, D_0062C4A0__001A5E50, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A5E50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_001A6418 {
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
extern "C" float D_0062C4A4__001A6418 __asm__("D_0062C4A4");
extern "C" float D_006817A8__001A6418 __asm__("D_006817A8");
extern "C" float D_006817B0__001A6418 __asm__("D_006817B0");
extern "C" float D_006817AC__001A6418 __asm__("D_006817AC");
extern "C" void func_0025ADC0__001A6418(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002B25A8__001A6418(void *, s32) __asm__("func_002B25A8");
extern "C" s32 func_00302900__001A6418(void *) __asm__("func_00302900");
extern "C" void func_0030368C__001A6418(void *, void *) __asm__("func_0030368C");
extern "C" s32 func_0040FD8C__001A6418(void *) __asm__("func_0040FD8C");
extern "C" void func_0056AFE8__001A6418(void *) __asm__("func_0056AFE8");

struct func_001A6418_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001A6418_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001A6418_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_001A6418_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" void func_001A6418(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  if (*(char *)((int)param_1 + 0xea) != '\0') {
    (**(code_001A6418 **)(*(int *)((int)param_1 + 0x10) + 0x1a4))
              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1a0));
  }
  if (*(void **)((int)param_1 + 0xf0) != (void *)0x0) {
    func_0025ADC0__001A6418(*(void **)((int)param_1 + 0xf0),D_0062C4A4__001A6418);
    *(u32 *)((int)param_1 + 0xf0) = 0;
  }
  if ((*(int *)((int)param_1 + 0xb0) != 0) &&
     (lVar3 = func_0040FD8C__001A6418((void *)((int)param_1 + 0xb0)), lVar3 != 0)) {
    piVar4 = (int *)lVar3;
    lVar3 = ((func_001A6418_GV1 *)(piVar4))->f();
    iVar2 = *piVar4;
    if (lVar3 != 0) {
      pvVar1 = (void *)((func_001A6418_GV2 *)(piVar4))->f();
      if ((*(u32 *)((int)pvVar1 + 0xc) & 0x80000) != 0) {
        lVar3 = func_00302900__001A6418(pvVar1);
        func_0056AFE8__001A6418((void *)lVar3);
        *(u32 *)((int)(void *)lVar3 + 0x1a4c) = 0;
      }
      fStack_40 = -D_006817A8__001A6418;
      fStack_38 = -D_006817B0__001A6418;
      fStack_3c = -D_006817AC__001A6418;
      func_0030368C__001A6418(pvVar1,&fStack_40);
      *(u32 *)((int)pvVar1 + 0xcc) = 0;
      iVar2 = *piVar4;
    }
    lVar3 = ((func_001A6418_GV3 *)(piVar4))->f();
    if (lVar3 != 0) {
      iVar2 = ((func_001A6418_GV4 *)(piVar4))->f();
      *(u32 *)(iVar2 + 0x20) = *(u32 *)(iVar2 + 0x20) & 0xfffffffe;
    }
  }
  func_002B25A8__001A6418(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6418);
#endif

extern "C" M2C_UNK func_002B399C();
extern "C" s32 func_00410110(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_001A6598(s32 arg0) {
    s32 temp_2;

    func_002B399C();
    temp_2 = func_00410110(arg0 + 0x118);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
}

extern "C" M2C_UNK func_002B3A00__001A65DC(void *, s32, s32, s32, s32) __asm__("func_002B3A00");
extern "C" s32 func_0030A308__001A65DC() __asm__("func_0030A308");
extern "C" void *func_004304B0__001A65DC(s32, M2C_UNK, s32) __asm__("func_004304B0");
extern "C" s32 D_005E2710__001A65DC __asm__("D_005E2710");

extern "C" void func_001A65DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_16;

    func_002B3A00__001A65DC(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    temp_16 = D_005E2710__001A65DC + 0xA8;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(func_004304B0__001A65DC(temp_16, 0, func_0030A308__001A65DC()), s32 *, 0x38);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__001A6634 {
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

extern "C" s32 func_001A6634(s32 param_1,int *param_2,int *param_3,int *param_4) {
  int *piVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_20 = *(int* *)(_frame + 0x0);
  
  piVar1 = (int *)*param_2;
  if ((piVar1 != (int *)*param_3) && (piVar1[2] != *param_4)) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)*param_3) break;
    } while (piVar1[2] != *param_4);
  }
  *(int *)param_1 = (int)piVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A6690(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6690(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6690(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6690(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A6690(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A6690(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A6690(var_17);
                } else {
                    var_16 = func_00139810__001A6690(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A6690(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A6690(temp_4, temp_5);
                } else {
                    func_001395AC__001A6690(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A6690(var_17);
                } else {
                    var_2 = func_00139810__001A6690(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.87 */
extern "C" void func_001395AC__001A67F8(void *, s32, s32, s32) __asm__("func_001395AC");
extern "C" u32 *func_00139810__001A67F8(s32, u32, s32, s32) __asm__("func_00139810");
extern "C" u32 *func_003C7EA0__001A67F8(s32, u32, s32, s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001A67F8(void *, s32, s32, s32) __asm__("func_003C7EF0");

extern "C" void func_001A67F8(u32 **v, u32 n, s32 parg2, s32 parg3) {
  u32 *b = v[0];
  if (!((u32)((v[3] - b)) < n)) return;
  u32 *e = v[1];
  s32 cnt = e - b;
  u32 *nb;
  s32 sz;
  if (n == 0) { nb = 0; sz = 0; }
  else {
    sz = n << 2;
    if ((u32)sz < 0x81) nb = func_00139810__001A67F8(sz, n, parg2, parg3);
    else nb = func_003C7EA0__001A67F8(sz, n, parg2, parg3);
  }
  if (b != 0) {
    u32 *s = b, *d = nb;
    while (s != e) {
      if (d != 0) *d = *s;
      s++; d++;
    }
    u32 *ob = v[0];
    if (ob != 0) {
      s32 osz = (v[3] - ob) << 2;
      if ((u32)osz < 0x81) func_001395AC__001A67F8(ob, osz, parg2, parg3);
      else func_003C7EF0__001A67F8(ob, osz, parg2, parg3);
    }
  }
  v[0] = nb;
  v[1] = nb + cnt;
  v[3] = (u32 *)((u8 *)nb + sz);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A67F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A69A0(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A69A0(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A69A0(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A69A0(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A69A0(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A69A0(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A69A0(var_17);
                } else {
                    var_16 = func_00139810__001A69A0(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A69A0(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A69A0(temp_4, temp_5);
                } else {
                    func_001395AC__001A69A0(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A69A0(var_17);
                } else {
                    var_2 = func_00139810__001A69A0(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A69A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 0.86 */
extern "C" M2C_UNK func_001395AC__001A6B08(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6B08(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6B08(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6B08(s32, u32) __asm__("func_003C7EF0");

extern "C" void func_001A6B08(void *arg0, u32 arg1) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_16;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_17) >> 3) >= arg1) {
        goto block_24;
    }
    temp_19 = M2C_FIELD(arg0, s32 *, 4);
    temp_20 = (s32) (temp_19 - temp_17) >> 3;
    if (temp_17 == 0) {
        goto block_17;
    }
    temp_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_6;
    }
    var_16 = temp_2;
    if (temp_2 < 0x81U) {
        goto block_5;
    }
    var_2 = func_003C7EA0__001A6B08(var_16);
    goto block_7;
block_5:
    var_2 = func_00139810__001A6B08(var_16);
    goto block_7;
block_6:
    var_2 = 0;
    var_16 = 0;
block_7:
    var_4 = temp_17;
    var_20 = temp_20 * 8;
    var_3 = var_2;
    if (var_4 == temp_19) {
        goto block_11;
    }
loop_8:
    if (var_3 == 0) {
        goto block_10;
    }
    M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_4, 0);
block_10:
    var_4 += 8;
    var_3 += 8;
    if (var_4 != temp_19) {
        goto loop_8;
    }
block_11:
    var_3_2 = M2C_FIELD(arg0, s32 *, 0);
    var_17 = var_2;
    temp_5 = M2C_FIELD(arg0, s32 *, 4);
    temp_4 = var_3_2;
    if (temp_4 == temp_5) {
        goto block_13;
    }
loop_12:
    var_3_2 += 8;
    if (var_3_2 != temp_5) {
        goto loop_12;
    }
block_13:
    if (temp_4 == 0) {
        goto block_23;
    }
    temp_5_2 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 3) * 8;
    if (temp_5_2 < 0x81U) {
        goto block_16;
    }
    func_003C7EF0__001A6B08(temp_4, temp_5_2);
    goto block_23;
block_16:
    func_001395AC__001A6B08(temp_4, temp_5_2);
    goto block_23;
block_17:
    temp_2_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_21;
    }
    var_16 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_20;
    }
    var_2_2 = func_003C7EA0__001A6B08(var_16);
    goto block_22;
block_20:
    var_2_2 = func_00139810__001A6B08(var_16);
    goto block_22;
block_21:
    var_2_2 = 0;
    var_16 = 0;
block_22:
    var_17 = var_2_2;
    var_20 = temp_20 * 8;
block_23:
    M2C_FIELD(arg0, s32 *, 0) = var_17;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (var_20 + var_17);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_16 + var_17);
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6B08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A6CB8(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6CB8(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6CB8(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6CB8(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A6CB8(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A6CB8(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A6CB8(var_17);
                } else {
                    var_16 = func_00139810__001A6CB8(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A6CB8(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A6CB8(temp_4, temp_5);
                } else {
                    func_001395AC__001A6CB8(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A6CB8(var_17);
                } else {
                    var_2 = func_00139810__001A6CB8(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6CB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.88 */
extern "C" M2C_UNK func_001395AC__001A6E20(void *, u32, void *) __asm__("func_001395AC");
extern "C" void *func_00139810__001A6E20(u32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__001A6E20(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6E20(void *, u32, void *) __asm__("func_003C7EF0");

extern "C" void func_001A6E20(void *arg0, u32 arg1) {
    s32 temp_20;
    s32 var_20;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_17;
    void *temp_16;
    void *temp_19;
    void *temp_4;
    void *temp_5;
    void *var_16;
    void *var_2;
    void *var_3;
    void *var_4;
    void *var_5;
    void *var_6;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, void **, 0xC) - (s32) temp_16) >> 4) >= arg1) {
        goto block_24;
    }
    temp_19 = M2C_FIELD(arg0, void **, 4);
    temp_20 = (s32) (temp_19 - (s32) temp_16) >> 4;
    if (temp_16 == NULL) {
        goto block_17;
    }
    temp_2 = arg1 * 0x10;
    if (arg1 == 0) {
        goto block_6;
    }
    var_17 = temp_2;
    if (temp_2 < 0x81U) {
        goto block_5;
    }
    var_6 = func_003C7EA0__001A6E20(var_17);
    goto block_7;
block_5:
    var_6 = func_00139810__001A6E20(var_17);
    goto block_7;
block_6:
    var_6 = NULL;
    var_17 = 0;
block_7:
    var_5 = temp_16;
    var_20 = temp_20 * 0x10;
    var_4 = var_6;
    if (var_5 == temp_19) {
        goto block_11;
    }
loop_8:
    if (var_4 == NULL) {
        goto block_10;
    }
    M2C_FIELD(var_4, s32 *, 0) = (s32) M2C_FIELD(var_5, s32 *, 0);
    M2C_FIELD(var_4, s32 *, 4) = (s32) M2C_FIELD(var_5, s32 *, 4);
    M2C_FIELD(var_4, s32 *, 8) = (s32) M2C_FIELD(var_5, s32 *, 8);
    M2C_FIELD(var_4, u8 *, 0xC) = (u8) M2C_FIELD(var_5, u8 *, 0xC);
    M2C_FIELD(var_4, u8 *, 0xD) = (u8) M2C_FIELD(var_5, u8 *, 0xD);
    M2C_FIELD(var_4, u8 *, 0xE) = (u8) M2C_FIELD(var_5, u8 *, 0xE);
block_10:
    var_5 += 0x10;
    var_4 += 0x10;
    if (var_5 != temp_19) {
        goto loop_8;
    }
block_11:
    var_3 = M2C_FIELD(arg0, void **, 0);
    var_16 = var_6;
    temp_5 = M2C_FIELD(arg0, void **, 4);
    temp_4 = var_3;
    if (temp_4 == temp_5) {
        goto block_13;
    }
loop_12:
    var_3 += 0x10;
    if (var_3 != temp_5) {
        goto loop_12;
    }
block_13:
    if (temp_4 == NULL) {
        goto block_23;
    }
    temp_5_2 = ((s32) (M2C_FIELD(arg0, void **, 0xC) - (s32) temp_4) >> 4) * 0x10;
    if (temp_5_2 < 0x81U) {
        goto block_16;
    }
    func_003C7EF0__001A6E20(temp_4, temp_5_2, var_6);
    goto block_23;
block_16:
    func_001395AC__001A6E20(temp_4, temp_5_2, var_6);
    goto block_23;
block_17:
    temp_2_2 = arg1 * 0x10;
    if (arg1 == 0) {
        goto block_21;
    }
    var_17 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_20;
    }
    var_2 = func_003C7EA0__001A6E20(var_17);
    goto block_22;
block_20:
    var_2 = func_00139810__001A6E20(var_17);
    goto block_22;
block_21:
    var_2 = NULL;
    var_17 = 0;
block_22:
    var_16 = var_2;
    var_20 = temp_20 * 0x10;
block_23:
    M2C_FIELD(arg0, void **, 0) = var_16;
    M2C_FIELD(arg0, void **, 4) = (void *) (var_20 + var_16);
    M2C_FIELD(arg0, void **, 0xC) = (void *) (var_17 + var_16);
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6E20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0058E6C8__001A6FF0(u8, void *, s32, s32, s32) __asm__("func_0058E6C8");

extern "C" void func_001A6FF0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    u8 spC;
    u8 spD;
    u8 spE;
    s32 temp_18;
    s32 temp_hi;
    s32 var_16;
    s32 var_4;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    u8 temp_2;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_4;
    void *temp_19;
    void *var_17;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = arg2;
    var_7 = arg3;
    var_8 = arg4;
    temp_18 = var_4;
    temp_19 = var_5;
    if ((s32) (temp_18) != (s32) (temp_19)) {
        var_17 = temp_18 + 0x10;
        if (var_17 != temp_19) {
            var_16 = var_17 - temp_18;
            do {
                temp_hi = func_0058E6C8__001A6FF0((u8) var_4, var_5, var_6, var_7, var_8) % (s32) ((var_16 >> 4) + 1);
                var_6 = M2C_FIELD(var_17, s32 *, 0);
                var_7 = M2C_FIELD(var_17, s32 *, 4);
                var_8 = M2C_FIELD(var_17, s32 *, 8);
                temp_4 = M2C_FIELD(var_17, u8 *, 0xC);
                spE = M2C_FIELD(var_17, u8 *, 0xE);
                spC = temp_4;
                sp0 = var_6;
                var_5 = (temp_hi * 0x10) + temp_18;
                sp4 = var_7;
                sp8 = var_8;
                spD = M2C_FIELD(var_17, u8 *, 0xD);
                M2C_FIELD(var_17, s32 *, 0) = (s32) M2C_FIELD(var_5, s32 *, 0);
                M2C_FIELD(var_17, s32 *, 4) = (s32) M2C_FIELD(var_5, s32 *, 4);
                M2C_FIELD(var_17, s32 *, 8) = (s32) M2C_FIELD(var_5, s32 *, 8);
                temp_2 = M2C_FIELD(var_5, u8 *, 0xC);
                if ((s8) (temp_4 ^ temp_2) != 0) {
                    M2C_FIELD(var_17, u8 *, 0xC) = temp_2;
                }
                temp_3 = M2C_FIELD(var_5, u8 *, 0xD);
                if (temp_3 != M2C_FIELD(var_17, u8 *, 0xD)) {
                    M2C_FIELD(var_17, u8 *, 0xD) = temp_3;
                }
                temp_3_2 = M2C_FIELD(var_5, u8 *, 0xE);
                if (temp_3_2 != M2C_FIELD(var_17, u8 *, 0xE)) {
                    M2C_FIELD(var_17, u8 *, 0xE) = temp_3_2;
                }
                var_4 = (s32) M2C_FIELD(var_5, u8 *, 0xC);
                M2C_FIELD(var_5, s32 *, 0) = sp0;
                M2C_FIELD(var_5, s32 *, 4) = sp4;
                M2C_FIELD(var_5, s32 *, 8) = sp8;
                if (spC != var_4) {
                    M2C_FIELD(var_5, u8 *, 0xC) = spC;
                }
                if (spD != M2C_FIELD(var_5, u8 *, 0xD)) {
                    M2C_FIELD(var_5, u8 *, 0xD) = spD;
                }
                if (spE != M2C_FIELD(var_5, u8 *, 0xE)) {
                    M2C_FIELD(var_5, u8 *, 0xE) = spE;
                }
                var_17 += 0x10;
                var_16 = var_17 - temp_18;
            } while (var_17 != temp_19);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6FF0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C4A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C668);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C938);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CC10);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CEE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D1C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D498);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D658);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D720);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D908);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DB60);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DC28);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DCF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DDB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DE80);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF48);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF68);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E030);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E050);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E088);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E150);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E170);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E270);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E350);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E440);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E520);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EAC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EBC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062ECC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EDD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EED8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F1C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F2C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F7B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FAE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FD00);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FF20);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FFB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_00630290);
