#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" u8 *D_00608314__002767C8 __asm__("D_00608314");
extern "C" u8 *D_005E2710__002767C8 __asm__("D_005E2710");
extern "C" u8 *D_005E0AD8__002767C8 __asm__("D_005E0AD8");
extern "C" u8 D_00641900__002767C8[] __asm__("D_00641900");
extern "C" f32 D_0064190C__002767C8 __asm__("D_0064190C");
extern "C" f32 D_00641910__002767C8 __asm__("D_00641910");
extern "C" f32 D_00641914__002767C8 __asm__("D_00641914");
extern "C" u8 D_00641198__002767C8[] __asm__("D_00641198");

extern "C" s32 func_00457AB0__002767C8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" u8 *func_00421BDC__002767C8(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00457DD0__002767C8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0039706C__002767C8(void *, f32) __asm__("func_0039706C");
extern "C" u8 *func_0013E0E4__002767C8(void *) __asm__("func_0013E0E4");
extern "C" void func_003B239C__002767C8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002767C8(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00108BBC__002767C8(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_003A7590__002767C8(void *, s32) __asm__("func_003A7590");
extern "C" void *func_00126698__002767C8(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0030AD58__002767C8(void *) __asm__("func_0030AD58");
extern "C" s32 func_001277F4__002767C8(void *, s32, void *) __asm__("func_001277F4");
extern "C" void func_0012676C__002767C8(void *, s32) __asm__("func_0012676C");
extern "C" void func_002A1444__002767C8(void *, f32) __asm__("func_002A1444");
extern "C" void func_002FFD00__002767C8(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00257ADC__002767C8(void *, f32) __asm__("func_00257ADC");
extern "C" s32 func_0013F8C4__002767C8(void *, f32) __asm__("func_0013F8C4");

extern "C" s32 func_002767C8(void *self, f32 dt)
{
    u8 frame[0x80] __attribute__((aligned(16)));
    u8 *p = (u8 *)self;
    u8 *obj;
    u8 *vt;
    u8 *owner;
    u8 *data;
    u8 *result;
    f32 step;
    f32 value;
    f32 timer;
    f32 elapsed;
    s32 update;

    *(s8 *)(p + 0x1EDF) = 0;

    owner = *(u8 **)(D_00608314__002767C8 + 0x138);
    step = *(f32 *)(D_005E2710__002767C8 + 0x1BC);
    *(s8 *)(p + 0x1EC0) = (*(s32 *)(owner + 0x770) != 0);

    value = 0.0f;
    if (D_005E0AD8__002767C8 == 0) {
        func_00457AB0__002767C8(frame, D_00641900__002767C8, -1);
        D_005E0AD8__002767C8 = func_00421BDC__002767C8(frame, 0, 0);
        func_00457DD0__002767C8(frame, 2);
    }

    if (D_005E0AD8__002767C8 != 0) {
        value = *(f32 *)D_005E0AD8__002767C8;
    }

    *(s8 *)(p + 0x1FDB) = (D_0064190C__002767C8 < value);

    func_0039706C__002767C8(p + 0x147C, step);
    func_0039706C__002767C8(p + 0x14AC, step);
    func_0039706C__002767C8(p + 0x14DC, step);
    func_0039706C__002767C8(p + 0x150C, step);
    func_0039706C__002767C8(p + 0x153C, step);
    func_0039706C__002767C8(p + 0x156C, step);

    obj = func_0013E0E4__002767C8(p);
    vt = *(u8 **)obj;
    ((void (*)(void *))*(u32 *)(vt + 0x214))(
        obj + *(s16 *)(vt + 0x210));

    timer = *(f32 *)(p + 0x1A5C) - dt;
    *(f32 *)(p + 0x1A5C) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A5C) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1A28) - dt;
    *(f32 *)(p + 0x1A28) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A28) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1A2C) - dt;
    *(f32 *)(p + 0x1A2C) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A2C) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1A60) - dt;
    *(f32 *)(p + 0x1A60) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A60) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1A64) - dt;
    *(f32 *)(p + 0x1A64) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A64) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1A50) - dt;
    elapsed = *(f32 *)(p + 0x1A68) + dt;
    *(f32 *)(p + 0x1A50) = timer;
    *(f32 *)(p + 0x1A68) = elapsed;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1A50) = 0.0f;
    }

    timer = *(f32 *)(p + 0x1CC4) - dt;
    *(f32 *)(p + 0x1CC4) = timer;
    if (timer < 0.0f) {
        *(f32 *)(p + 0x1CC4) = 0.0f;
    }

    if (*(s32 *)(p + 0x1CDC) == 0) {
        owner = *(u8 **)(p + 0x20);
        func_003B239C__002767C8(frame + 0x10);
        func_003B2608__002767C8(frame + 0x10, D_00641198__002767C8, 0x2F);
        *(s32 *)(p + 0x1CDC) = func_00108BBC__002767C8(owner, frame + 0x10);
    }

    if (*(s32 *)(p + 0x1CD8) == 0) {
        *(s32 *)(p + 0x1CD8) =
            func_003A7590__002767C8(D_005E2710__002767C8, *(s32 *)(p + 0x1D08));
    }

    if (*(s8 *)(p + 0x1EF7) != 0) {
        *(s8 *)(p + 0x1EF7) = 0;
    }

    if ((*(s32 *)(D_005E2710__002767C8 + 0x1B8) & 3) == 0) {
        owner = *(u8 **)(p + 0x20);
        if (*(s32 *)(owner + 0x34) != 0) {
            func_00126698__002767C8(frame + 0x30, owner, 0x15,
                          D_00641910__002767C8, D_00641914__002767C8);

            obj = func_0013E0E4__002767C8(p);
            *(s32 *)(frame + 0x68) = *(s32 *)(obj + 0x38);

            obj = func_0013E0E4__002767C8(p);
            if ((*(s32 *)(obj + 0x08) & 0x10000000) != 0) {
                func_0030AD58__002767C8(obj);
            }

            data = *(u8 **)(obj + 0x30);
            owner = *(u8 **)(p + 0x20);
            *(f32 *)(frame + 0x40) = *(f32 *)(data + 0x30);
            *(f32 *)(frame + 0x44) = *(f32 *)(data + 0x34);
            *(f32 *)(frame + 0x48) = *(f32 *)(data + 0x38);

            func_001277F4__002767C8(*(u8 **)(owner + 0x34),
                          (s32)0x80000000, frame + 0x30);
            func_0012676C__002767C8(frame + 0x30, 2);
        }
    }

    func_002A1444__002767C8(p, dt);

    obj = func_0013E0E4__002767C8(p);
    vt = *(u8 **)obj;
    result = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));

    update = (*(s32 *)(result + 0x0C) & 0x80000) != 0;
    if (!update) {
        obj = func_0013E0E4__002767C8(p);
        vt = *(u8 **)obj;
        update = ((s32 (*)(void *))*(u32 *)(vt + 0x84))(
            obj + *(s16 *)(vt + 0x80)) == 0;
    }

    if (update) {
        obj = func_0013E0E4__002767C8(p);
        vt = *(u8 **)obj;
        result = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        func_002FFD00__002767C8(result, 1);
    }

    func_00257ADC__002767C8(p, dt);
    return func_0013F8C4__002767C8(p, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002767C8", func_002767C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00276BDC(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__00276BDC(s32, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__00276BDC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002FB0C8__00276BDC(void *) __asm__("func_002FB0C8");
extern "C" void func_0030368C__00276BDC(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030AD58__00276BDC(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00276BDC(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00314594__00276BDC(void *, f32) __asm__("func_00314594");
extern "C" void func_00448F88__00276BDC(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00276BDC(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__00276BDC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00276BDC(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006412D0__00276BDC __asm__("D_006412D0");
extern "C" M2C_UNK D_00683080__00276BDC __asm__("D_00683080");

extern "C" void func_00276BDC(void *arg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    M2C_UNK sp40[16];
    M2C_UNK (*temp_5_2)(void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_16;
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_12;
    void **temp_2_13;
    void *temp_18;
    void *temp_18_2;
    void *temp_20;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_18 = arg0 + 0x18C0;
    temp_2 = func_0013E0E4__00276BDC(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_4 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    spv10.x = -M2C_FIELD(&D_00683080__00276BDC, f32 *, 0);
    spv10.y = -M2C_FIELD(&D_00683080__00276BDC, f32 *, 4);
    spv10.z = -M2C_FIELD(&D_00683080__00276BDC, f32 *, 8);
    func_0030368C__00276BDC(temp_4, &spv10.x);
    if ((M2C_FIELD(temp_18, s32 *, 4) ^ 2) == 0) {
        func_0026033C__00276BDC((s32) arg0, 2);
        func_0026033C__00276BDC((s32) arg0, 3);
        func_0026033C__00276BDC((s32) arg0, 0xA);
        M2C_FIELD(arg0, s8 *, 0x1ED1) = 0;
        M2C_FIELD(arg0, s8 *, 0x1EDC) = 0;
        M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_18, s32 *, 4);
        M2C_FIELD(temp_18, s32 *, 4) = 4;
        temp_2_2 = func_0013E0E4__00276BDC(arg0);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00276BDC(temp_2_2);
        }
        temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
        temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x20);
        spv10.x = temp_f2;
        temp_2_4 = temp_2_3 + 0x20;
        temp_f3 = M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(&spv10.x, f32 *, 4) = temp_f3;
        temp_f0 = M2C_FIELD(temp_2_4, f32 *, 8);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f0 * temp_f0);
        M2C_FIELD(&spv10.x, f32 *, 8) = temp_f0;
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f4);
            M2C_FIELD(&spv10.x, f32 *, 8) = (f32) (M2C_FIELD(&spv10.x, f32 *, 8) * temp_f0_2);
            spv10.x = temp_f2 * temp_f0_2;
            M2C_FIELD(&spv10.x, f32 *, 4) = (f32) (temp_f3 * temp_f0_2);
        }
        spv20.x = spv10.x;
        spv20.y = M2C_FIELD(&spv10.x, f32 *, 4);
        spv20.z = M2C_FIELD(&spv10.x, f32 *, 8);
        spv30.x = M2C_FIELD(&D_00683080__00276BDC, f32 *, 0);
        spv30.y = M2C_FIELD(&D_00683080__00276BDC, f32 *, 4);
        spv30.z = M2C_FIELD(&D_00683080__00276BDC, f32 *, 8);
        if (func_0044A548__00276BDC(&spv20.x, &spv30.x, 0.01f) != 0) {
            temp_2_5 = func_0013E0E4__00276BDC(arg0);
            if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
                func_0030AD58__00276BDC(temp_2_5);
            }
            temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
            spv10.x = M2C_FIELD(temp_2_6, f32 *, 0x10);
            temp_2_7 = temp_2_6 + 0x10;
            M2C_FIELD(&spv10.x, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
            M2C_FIELD(&spv10.x, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
        }
        temp_2_8 = func_0013E0E4__00276BDC(arg0);
        if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
            func_0030AD58__00276BDC(temp_2_8);
        }
        temp_18_2 = M2C_FIELD(temp_2_8, void **, 0x30);
        temp_2_9 = func_0013E0E4__00276BDC(arg0);
        temp_20 = temp_18_2 + 0x30;
        if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
            func_0030AD58__00276BDC(temp_2_9);
        }
        temp_2_10 = M2C_FIELD(temp_2_9, void **, 0x30);
        temp_2_11 = temp_2_10 + 0x10;
        spv20.x = M2C_FIELD(temp_18_2, f32 *, 0x30) + M2C_FIELD(temp_2_10, f32 *, 0x10);
        spv20.y = M2C_FIELD(temp_20, f32 *, 4) + M2C_FIELD(temp_2_11, f32 *, 4);
        spv20.z = M2C_FIELD(temp_20, f32 *, 8) + M2C_FIELD(temp_2_11, f32 *, 8);
        func_00448F88__00276BDC(sp40, &spv10.x, &D_00683080__00276BDC, &spv20.x);
        func_0030C9E8__00276BDC(func_0013E0E4__00276BDC(arg0), sp40);
        func_00457AB0__00276BDC((s32) &spv20.x, (s32) &D_006412D0__00276BDC, -1);
        temp_16 = func_00260378__00276BDC(arg0, &spv20.x, 2, 0x201, 0, 0, 0, 0, 1);
        func_00457DD0__00276BDC((s32) &spv20.x, 2);
        if (temp_16 != 0) {
            func_00314594__00276BDC(func_0013E0E4__00276BDC(arg0), 0.0f);
        }
        temp_2_12 = func_0013E0E4__00276BDC(arg0);
        temp_3_2 = *temp_2_12;
        temp_5_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x524);
        temp_5_2((void *)temp_2_12 + M2C_FIELD(temp_3_2, s16 *, 0x520));
        temp_2_13 = func_0013E0E4__00276BDC(arg0);
        temp_3_3 = *temp_2_13;
        temp_5_3 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__00276BDC(temp_5_3((void *)temp_2_13 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_3));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002767C8", func_00276BDC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641928);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641938);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641948);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641958);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641968);

INCLUDE_ASM("asm/nonmatchings/cod/002767C8", func_00276F74);

extern "C" void func_00279630(void *arg0, void *arg1) {
    void *temp_2;

    M2C_FIELD(arg0, s8 *, 0x1EC3) = 1;
    temp_2 = arg0 + 0x1D1C;
    M2C_FIELD(arg0, f32 *, 0x1D1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
/* ghidra */
struct code__00279658 {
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
extern "C" s32 func_0013E0E4__00279658(void *) __asm__("func_0013E0E4");
extern "C" void func_002FB0C8__00279658(void *) __asm__("func_002FB0C8");

extern "C" u8 D_006833B8__00279658 __asm__("D_006833B8");
struct func_00279658_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00279658_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void f(); };
extern "C" void func_00279658(void *param_1) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  
  if (*(char *)((int)param_1 + 0x1ec3) == '\0') {
    if (*(char *)((int)param_1 + 0x1ec2) != '\0') {
      bVar2 = false;
      if ((*(int *)((int)param_1 + 0x18c4) == 7) || (*(int *)((int)param_1 + 0x18c4) == 2)) {
        bVar2 = true;
      }
      if (bVar2) {
        lVar4 = func_0013E0E4__00279658(param_1);
        piVar3 = (int *)lVar4;
        uVar5 = ((func_00279658_GV1 *)(piVar3))->f();
        func_002FB0C8__00279658(uVar5);
        ((func_00279658_GV2 *)(piVar3))->f();
      }
      lVar4 = func_0013E0E4__00279658(param_1);
      iVar1 = *(int *)lVar4;
      piVar3 = (int *)(**(code__00279658 **)(iVar1 + 0x234))
                                ((int)(int *)lVar4 + (int)*(short *)(iVar1 + 0x230));
      (**(code__00279658 **)(*piVar3 + 100))
                ((int)piVar3 + (int)*(short *)(*piVar3 + 0x60),(int)param_1 + 0x1d1c,1,((s32)&D_006833B8__00279658),0);
      *(u8 *)((int)param_1 + 0x1ec2) = 0;
    }
  }
  else {
    *(u8 *)((int)param_1 + 0x1ec3) = 0;
    *(u8 *)((int)param_1 + 0x1ec2) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002767C8", func_00279658);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641988);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_00641998);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419A8);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419BC);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419C4);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419CC);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419D4);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419DC);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419E0);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", D_006419E4);

INCLUDE_RODATA("asm/nonmatchings/cod/002767C8", jtbl_006419F0);
