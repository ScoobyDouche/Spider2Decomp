#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 1.00; arm 24/24 states, cover 0.33 (2026-12-20) */
extern "C" s32 func_002380B4__00242AEC(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00242AEC(void *, s32) __asm__("func_00238174");
extern "C" void func_001596C4__00242AEC(void *, float) __asm__("func_001596C4");
extern "C" void func_003FC1B4__00242AEC(void *) __asm__("func_003FC1B4");
extern "C" u8 *func_002324D0__00242AEC(void *, void *) __asm__("func_002324D0");
extern "C" void func_00238434__00242AEC(void *, s32) __asm__("func_00238434");
extern "C" void func_00238A78__00242AEC(void *, s32, void *, float, float, float) __asm__("func_00238A78");

extern "C" s32 func_00242AEC(u8 *arg0, float dt) {
    void *mgr = M2C_FIELD(arg0, void **, 0x2C);
    s32 id = func_002380B4__00242AEC(mgr, M2C_FIELD(arg0, void **, 0x34));
    if (func_00238174__00242AEC(mgr, id) != 0) {
        return 1;
    }
    func_001596C4__00242AEC(arg0, dt);
    func_003FC1B4__00242AEC(arg0 + 0x38);
    u8 *anim = func_002324D0__00242AEC(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, void **, 0xA0));
    if (anim != NULL) {
        M2C_FIELD(anim, float *, 0x1C) = M2C_FIELD(arg0, float *, 0x50);
        M2C_FIELD(anim, float *, 0x20) = M2C_FIELD(arg0, float *, 0x54);
        M2C_FIELD(anim, float *, 0x24) = M2C_FIELD(arg0, float *, 0x58);
        void *mgr2 = M2C_FIELD(arg0, void **, 0x2C);
        s32 id2 = func_002380B4__00242AEC(mgr2, M2C_FIELD(arg0, void **, 0x34));
        func_00238434__00242AEC(mgr2, id2);
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x34);
        M2C_FIELD(obj, u32 *, 0xC0) |= 1U;
        return 0;
    }
    func_00238A78__00242AEC(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), arg0 + 0x38, 0.1000000015f, -1.0f, 0.0f);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242AEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 260/260 seeds, cover 1.00; arm 24/24 states, cover 0.70 (2026-12-20) */
extern "C" void func_001C0A84__00242BF4(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__00242BF4(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00242BF4(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00242BF4(void *, s32) __asm__("func_00238174");
extern "C" void func_002384AC__00242BF4(void *, s32) __asm__("func_002384AC");
extern "C" void func_00230EA0__00242BF4(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_00232520__00242BF4(void *, void *) __asm__("func_00232520");

extern "C" void func_00242BF4(u8 *arg0) {
    func_001C0A84__00242BF4(arg0);
    s32 idx = M2C_FIELD(arg0, s32 *, 0x30);
    u8 *mgr = M2C_FIELD(arg0, u8 **, 0x2C);
    if ((s8)mgr[idx * 0x34 + 0x58] == 0) {
        u8 col[4];
        col[0] = 0xFF;
        col[1] = 0xFF;
        col[2] = 0xFF;
        col[3] = 0;
        func_0022E5C8__00242BF4(M2C_FIELD(arg0, void **, 0x34), col);
        void *mgr2 = M2C_FIELD(arg0, void **, 0x2C);
        s32 id = func_002380B4__00242BF4(mgr2, M2C_FIELD(arg0, void **, 0x34));
        if (func_00238174__00242BF4(mgr2, id) == 0) {
            func_002384AC__00242BF4(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
            u8 *obj = M2C_FIELD(arg0, u8 **, 0x34);
            M2C_FIELD(obj, u32 *, 0xC0) &= ~1U;
            func_00230EA0__00242BF4(M2C_FIELD(arg0, void **, 0x34), 0.0f, 0.5f);
        }
    }
    func_00232520__00242BF4(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, void **, 0xA0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242BF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0AB0__00242CCC(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00242CCC(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00242CCC(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00242CCC(void *, void *) __asm__("func_00231074");
extern "C" void * func_00231530__00242CCC(void *) __asm__("func_00231530");
extern "C" s32 func_00232450__00242CCC(void *, void *) __asm__("func_00232450");
extern "C" void * func_00233C44__00242CCC(void *, s32) __asm__("func_00233C44");
extern "C" void func_00238434__00242CCC(void *, s32) __asm__("func_00238434");
extern "C" M2C_UNK func_00233CA0__00242CCC(void *, void *, M2C_UNK, f32) __asm__("func_00233CA0");
extern "C" void *func_003C7EA0__00242CCC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00242CCC(void *arg0) {
    s8 sp10[16];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_16 = arg0 + 0x50;
    func_001C0AB0__00242CCC(arg0);
    func_00238434__00242CCC(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, s32 *, 0x30));
    sp10[0] = 0xFF;
    M2C_FIELD(sp10, s8 *, 2) = 0xFF;
    M2C_FIELD(sp10, s8 *, 1) = 0xFF;
    M2C_FIELD(sp10, s8 *, 3) = 0;
    func_0022E5C8__00242CCC(M2C_FIELD(arg0, void **, 0x34), sp10);
    temp_3 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_3, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_3, s32 *, 0xC0) | 1);
    temp_2 = func_00231530__00242CCC(M2C_FIELD(arg0, void **, 0x34));
    temp_f2 = M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_16, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x50) - M2C_FIELD(temp_2, f32 *, 0);
    var_f20 = (EE_DIV(EE_SQRT((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)), M2C_FIELD(arg0, f32 *, 0x9C))) * 0.25f;
    if (var_f20 > 0.25f) {
        var_f20 = 0.25f;
    }
    func_00231074__00242CCC(M2C_FIELD(arg0, void **, 0x34), (void *)1);
    func_00230EA0__00242CCC(M2C_FIELD(arg0, void **, 0x34), 1.0f, var_f20);
    temp_2_2 = func_00233C44__00242CCC(func_003C7EA0__00242CCC(0x30), (s32) M2C_FIELD(arg0, void **, 0x34));
    func_00233CA0__00242CCC(temp_2_2, temp_16, -1, M2C_FIELD(arg0, f32 *, 0x9C));
    M2C_FIELD(arg0, s32 *, 0xA0) = func_00232450__00242CCC(M2C_FIELD(arg0, void **, 0x34), temp_2_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242CCC);
#endif

extern "C" M2C_UNK func_001C09C8__00242E24(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C1B8__00242E24 __asm__("D_0063C1B8");

extern "C" void *func_00242E24(void *arg0, s32 arg1) {
    func_001C09C8__00242E24(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C1B8__00242E24;
    return arg0;
}

extern "C" void func_00242E58(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

#ifdef NON_MATCHING
extern "C" s32 func_002380B4__00242E88(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00242E88(void *, s32) __asm__("func_00238174");
extern "C" void func_001596C4__00242E88(void *, float) __asm__("func_001596C4");
extern "C" float *func_0023167C__00242E88(void *) __asm__("func_0023167C");
extern "C" s32 func_0043F6BC__00242E88(float *, void *, float *, float, float) __asm__("func_0043F6BC");
extern "C" void func_002315E8__00242E88(void *, float *) __asm__("func_002315E8");
extern "C" void func_00238434__00242E88(void *, s32) __asm__("func_00238434");
extern "C" void func_003B2608__00242E88(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00238610__00242E88(void *, void *, void *, s32) __asm__("func_00238610");
extern "C" char D_0063AF60__00242E88[] __asm__("D_0063AF60");

extern "C" s32 func_00242E88(u8 *arg0, float dt) {
    void *mgr = M2C_FIELD(arg0, void **, 0x2C);
    s32 id = func_002380B4__00242E88(mgr, M2C_FIELD(arg0, void **, 0x30));
    if (func_00238174__00242E88(mgr, id) != 0) {
        return 1;
    }
    func_001596C4__00242E88(arg0, dt);
    float *curPos = func_0023167C__00242E88(M2C_FIELD(arg0, void **, 0x30));
    float pos[4];
    pos[0] = curPos[0];
    pos[1] = curPos[1];
    pos[2] = curPos[2];
    s32 res = func_0043F6BC__00242E88(pos, arg0 + 0x34, pos, M2C_FIELD(arg0, float *, 0x40), dt);
    func_002315E8__00242E88(M2C_FIELD(arg0, void **, 0x30), pos);
    void *mgr2 = M2C_FIELD(arg0, void **, 0x2C);
    s32 id2 = func_002380B4__00242E88(mgr2, M2C_FIELD(arg0, void **, 0x30));
    func_00238434__00242E88(mgr2, id2);
    u8 *obj = M2C_FIELD(arg0, u8 **, 0x30);
    M2C_FIELD(obj, u32 *, 0xC0) |= 1U;
    u8 strBuf[0x20];
    void *obj2 = M2C_FIELD(arg0, void **, 0x30);
    void *mgr3 = M2C_FIELD(arg0, void **, 0x2C);
    func_003B2608__00242E88(strBuf, D_0063AF60__00242E88, 0x18);
    func_00238610__00242E88(mgr3, obj2, strBuf, 0);
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242E88);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF60);

#ifdef NON_MATCHING
/* equivalent: eq 216/216 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_001C0A84__00242FB0(void *) __asm__("func_001C0A84");
extern "C" void func_00232520__00242FB0(void *, void *) __asm__("func_00232520");
extern "C" void func_0022E5C8__00242FB0(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00242FB0(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00242FB0(void *, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__00242FB0(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_002384AC__00242FB0(void *, s32) __asm__("func_002384AC");

extern "C" void func_00242FB0(u8 *arg0) {
    func_001C0A84__00242FB0(arg0);
    void *p = M2C_FIELD(arg0, void **, 0x44);
    if (p != NULL) {
        func_00232520__00242FB0(M2C_FIELD(arg0, void **, 0x30), p);
    }
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    M2C_FIELD(arg0, void **, 0x44) = NULL;
    func_0022E5C8__00242FB0(M2C_FIELD(arg0, void **, 0x30), col);
    void *mgr = M2C_FIELD(arg0, void **, 0x2C);
    s32 id = func_002380B4__00242FB0(mgr, M2C_FIELD(arg0, void **, 0x30));
    if (func_00238174__00242FB0(mgr, id) == 0) {
        func_00230EA0__00242FB0(M2C_FIELD(arg0, void **, 0x30), 0.0f, 0.5f);
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x30);
        M2C_FIELD(obj, u32 *, 0xC0) &= ~1U;
        void *mgr2 = M2C_FIELD(arg0, void **, 0x2C);
        s32 id2 = func_002380B4__00242FB0(mgr2, M2C_FIELD(arg0, void **, 0x30));
        func_002384AC__00242FB0(mgr2, id2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00242FB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 309/309 seeds, cover 0.98; arm 24/24 states, cover 0.98 (drafted by LLM) */
struct Vec3_00243084 {
    f32 x;
    f32 y;
    f32 z;
};

struct Query_00243084 {
    Vec3_00243084 v00;
    Vec3_00243084 v0C;
    Vec3_00243084 v18;
    Vec3_00243084 v24;
    Vec3_00243084 v30;
    Vec3_00243084 v3C;
    s32 x48;
    s32 x4C;
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s8 b60;
    s8 b61;
    s8 b62;
    s8 b63;
    u8 pad64[0xC];
};

struct Color_00243084 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

extern "C" void func_001C0AB0__00243084(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00243084(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00243084(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__00243084(void *, void *) __asm__("func_00231074");
extern "C" f32 *func_0023167C__00243084(s32) __asm__("func_0023167C");
extern "C" s32 func_00232450__00243084(void *, void *) __asm__("func_00232450");
extern "C" void *func_00235CF4__00243084(void *, s32) __asm__("func_00235CF4");
extern "C" void func_00235D50__00243084(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_002380B4__00243084(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__00243084(s32, s32) __asm__("func_00238434");
extern "C" void *func_003C7EA0__00243084(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__00243084(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00243084(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__00243084(void *) __asm__("func_003FCC74");
extern "C" u8 D_00682990__00243084[] __asm__("D_00682990");
extern "C" u8 D_006829A0__00243084[] __asm__("D_006829A0");

extern "C" void func_00243084(void *arg0) {
    u8 *self = (u8 *)arg0;
    Query_00243084 q;
    Color_00243084 color;

    func_001C0AB0__00243084(self);
    s32 handle = *(s32 *)(self + 0x2C);
    func_00238434__00243084(handle, func_002380B4__00243084(handle, *(s32 *)(self + 0x30)));

    *(s32 *)(*(u8 **)(self + 0x30) + 0xC0) |= 1;
    color.r = 0xFF;
    color.b = 0xFF;
    color.g = 0xFF;
    color.a = 0;
    func_0022E5C8__00243084(*(void **)(self + 0x30), &color);

    void *obj = *(void **)(self + 0x30);
    func_00231074__00243084(obj, (void *)1);
    func_00230EA0__00243084(obj, 1.0f, 0.0f);

    void *factory = func_003C7EA0__00243084(0x30);
    void *p = func_00235CF4__00243084(factory, *(s32 *)(self + 0x30));
    func_00235D50__00243084(p, D_006829A0__00243084, 1, 0, 0.1f, 1.0f);

    s32 res = func_00232450__00243084(*(void **)(self + 0x30), p);
    s32 target = *(s32 *)(self + 0x30);
    *(s32 *)(self + 0x44) = res;
    f32 *pos = func_0023167C__00243084(target);

    q.v00.x = pos[0];
    q.v00.y = pos[1];
    q.v00.z = pos[2];
    q.v0C.x = *(f32 *)(self + 0x34);
    q.v0C.y = *(f32 *)(self + 0x38);
    q.v0C.z = *(f32 *)(self + 0x3C);
    q.b62 = 0;
    q.b63 = 0;
    q.b60 = 0;
    q.b61 = 0;
    q.x58 = 0;
    q.x5C = 0;
    q.x4C = 0;
    q.v24.x = *(f32 *)(D_00682990__00243084 + 0);
    q.v24.z = *(f32 *)(D_00682990__00243084 + 8);
    q.v24.y = *(f32 *)(D_00682990__00243084 + 4);
    q.v18.x = *(f32 *)(D_006829A0__00243084 + 0);
    q.v18.z = *(f32 *)(D_006829A0__00243084 + 8);
    q.v18.y = *(f32 *)(D_006829A0__00243084 + 4);
    q.v30.x = *(f32 *)(D_006829A0__00243084 + 0);
    q.v30.y = *(f32 *)(D_006829A0__00243084 + 4);
    q.v30.z = *(f32 *)(D_006829A0__00243084 + 8);
    q.v3C.x = *(f32 *)(D_00682990__00243084 + 0);
    q.v3C.z = *(f32 *)(D_00682990__00243084 + 8);
    q.v3C.y = *(f32 *)(D_00682990__00243084 + 4);
    q.x48 = 0;
    q.x50 = 0;
    if (q.b62 != 0) {
        func_003FCC74__00243084(&q);
    }
    q.x48 = 0;

    if (func_003FC2C8__00243084(&q, 0x4003, 0, 0) != 0) {
        f32 dx = q.v24.x * 0.5f;
        f32 dy = q.v24.y * 0.5f;
        f32 dz = q.v24.z * 0.5f;
        f32 x = q.v18.x + dx;
        f32 y = q.v18.y + dy;
        f32 z = q.v18.z + dz;
        *(f32 *)(self + 0x34) = x;
        *(f32 *)(self + 0x38) = y;
        *(f32 *)(self + 0x3C) = z;
    }
    func_003FC198__00243084(&q);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242AEC", func_00243084);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF88);

INCLUDE_RODATA("asm/nonmatchings/cod/00242AEC", D_0063AF98);
