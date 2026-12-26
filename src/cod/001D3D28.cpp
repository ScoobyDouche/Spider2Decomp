#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 794/794 seeds, cover 0.89; arm 24/24 states, cover 0.85 (drafted by LLM) */
extern "C" f32 func_00104244__001D3D28(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001D3D28(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00104D80__001D3D28(void *, s32) __asm__("func_00104D80");
extern "C" u8 *func_00159BD0__001D3D28(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00159D2C__001D3D28(void *) __asm__("func_00159D2C");
extern "C" u8 *func_001C0B54__001D3D28(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001D3D28(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_001C8910__001D3D28(void *, s32) __asm__("func_001C8910");
extern "C" void *func_003C7EA0__001D3D28(s32) __asm__("func_003C7EA0");
extern "C" void func_00457A7C__001D3D28(void *) __asm__("func_00457A7C");
extern "C" void func_00457AB0__001D3D28(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001D3D28(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E60__001D3D28(void *, void *) __asm__("func_00457E60");
extern "C" u8 D_006307B8__001D3D28[] __asm__("D_006307B8");
extern "C" u8 D_00631D48__001D3D28[] __asm__("D_00631D48");
extern "C" u8 D_00631D60__001D3D28[] __asm__("D_00631D60");
extern "C" f32 D_00631DCC__001D3D28 __asm__("D_00631DCC");

extern "C" void func_001D3D28(void *a0, s32 a1)
{
    u8 *self = (u8 *)a0;
    u8 *vt;
    u8 *obj;
    u8 *sub;
    u8 *vec;
    u8 *pos;
    u8 *dir;
    u8 *receiver;
    u8 *action;
    f32 dot;
    f32 angle;
    f32 storage[16];
    u8 *frame = (u8 *)storage;

    func_001C8910__001D3D28(self, a1);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    if (((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280)) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        sub = *(u8 **)(obj + 0x04);
        vt = *(u8 **)(sub + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x84))(sub + *(s16 *)(vt + 0x80)) == 0) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            sub = *(u8 **)(obj + 0x04);
            vt = *(u8 **)(sub + 0x00);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(sub + *(s16 *)(vt + 0x2A8), 0x1D);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(obj + *(s16 *)(vt + 0x2B0), 1, 1);
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x2DC))(obj + *(s16 *)(vt + 0x2D8)) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        sub = *(u8 **)(obj + 0x04);
        vt = *(u8 **)(sub + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x84))(sub + *(s16 *)(vt + 0x80)) == 0) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *))*(u32 *)(vt + 0x304))(obj + *(s16 *)(vt + 0x300));
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    func_00104D80__001D3D28(obj, 1);

    *(s8 *)(self + 0x64) = 1;
    *(s8 *)(self + 0x66) = 0;

    vec = func_00159D2C__001D3D28(self);
    dot = *(f32 *)(self + 0x58) * *(f32 *)(vec + 0x00)
        + *(f32 *)(self + 0x5C) * *(f32 *)(vec + 0x04)
        + *(f32 *)(self + 0x60) * *(f32 *)(vec + 0x08);
    *(s8 *)(self + 0x65) = (0.0f < dot) ? 1 : 0;

    pos = func_00159BD0__001D3D28(self);
    vt = *(u8 **)(self + 0x10);
    dir = (*(s8 *)(self + 0x65) != 0) ? self + 0x58 : frame + 0x20;

    *(volatile f32 *)(frame + 0x24) = -*(f32 *)(self + 0x5C);
    *(volatile f32 *)(frame + 0x20) = -*(f32 *)(self + 0x58);
    *(volatile f32 *)(frame + 0x28) = -*(f32 *)(self + 0x60);

    *(f32 *)(frame + 0x10) = *(f32 *)(dir + 0x00);
    *(f32 *)(frame + 0x14) = *(f32 *)(dir + 0x04);
    *(f32 *)(frame + 0x18) = *(f32 *)(dir + 0x08);

    *(f32 *)(frame + 0x08) = *(f32 *)(pos + 0x08) + *(f32 *)(frame + 0x18);
    *(f32 *)(frame + 0x00) = *(f32 *)(pos + 0x00) + *(f32 *)(frame + 0x10);
    *(f32 *)(frame + 0x04) = *(f32 *)(pos + 0x04) + *(f32 *)(frame + 0x14);

    receiver = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    angle = func_00104244__001D3D28(obj, frame + 0x00, 0);
    func_00104808__001D3D28(receiver, 0, angle);

    func_00457A7C__001D3D28(frame + 0x10);
    if (*(s8 *)(self + 0x65) != 0) {
        func_00457E60__001D3D28(frame + 0x10, D_00631D48__001D3D28);
    } else {
        func_00457E60__001D3D28(frame + 0x10, D_00631D60__001D3D28);
    }

    action = func_001C0B54__001D3D28(func_003C7EA0__001D3D28(0x74), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(action + *(s16 *)(vt + 0x90), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(action + *(s16 *)(vt + 0xB0));

    func_00457AB0__001D3D28(frame + 0x30, D_006307B8__001D3D28, -1);
    func_001C12CC__001D3D28(action, frame + 0x10, 9, frame + 0x30, 0, 0, 1, D_00631DCC__001D3D28, 1, 0);
    func_00457DD0__001D3D28(frame + 0x30, 2);

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), action);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) &= -0x1001;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) |= 0x40000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90));

    func_00457DD0__001D3D28(frame + 0x10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D3D28);
#endif

/* m2c --context */
extern "C" void func_001C895C__001D416C(void *, s32) __asm__("func_001C895C");
struct func_001D416C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001D416C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x8C);
    ((func_001D416C_V1 *)temp_2_2)->f();
    func_001C895C__001D416C(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D41FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D4218(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001D4240(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D4240 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00636F38__001D4240 __asm__("D_00636F38");

extern "C" void *func_001D4240(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001D4240(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636F38__001D4240;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    if (D_005E1CB8__001D4240 == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(arg0, f32 *, 0x5C) = 1.25f;
        M2C_FIELD(arg0, f32 *, 0x60) = 0.25f;
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D4240);
#endif

extern "C" M2C_UNK func_001C8888__001D42B4(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636F38__001D42B4 __asm__("D_00636F38");

extern "C" void func_001D42B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636F38__001D42B4;
    func_001C8888__001D42B4(arg0, arg1);
}

/* m2c --context */
extern "C" f32 func_001C88E0__001D42DC(void *, f32) __asm__("func_001C88E0");
struct func_001D42DC_V1B { char pad[16]; };
struct func_001D42DC_V1 : func_001D42DC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001D42DC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_001D42DC_V3B { char pad[16]; };
struct func_001D42DC_V3 : func_001D42DC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001D42DC_V4B { char pad[16]; };
struct func_001D42DC_V4 : func_001D42DC_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void f(void *, f32); };
struct func_001D42DC_V5B { char pad[16]; };
struct func_001D42DC_V5 : func_001D42DC_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001D42DC_V6B { char pad[16]; };
struct func_001D42DC_V6 : func_001D42DC_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" void func_001D42DC(void *arg0, f32 fparg0) {
    void (*temp_6_2)(void *, void *, f32);
    f32 temp_f0;
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    void **temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001D42DC_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
    if (((func_001D42DC_V2 *)temp_2)->f(0xE) != 0) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x58) - fparg0;
        M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
        }
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(((func_001D42DC_V3 *)arg0)->f(), s32 *, 0x18) & 0x800) {
        M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58) <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_6_2 = M2C_FIELD(temp_2_2, void (**)(void *, void *, f32), 0x19C);
            ((func_001D42DC_V4 *)arg0)->f(arg0, fparg0);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = ((func_001D42DC_V5 *)arg0)->f();
            M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFF7FFF);
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_4 = ((func_001D42DC_V6 *)arg0)->f();
            M2C_FIELD(temp_2_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x18) & ~0x4000);
        }
    }
    func_001C88E0__001D42DC(arg0, fparg0);
}
