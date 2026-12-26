#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 290/290 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void *func_0040FCB8__0047B9FC(void *) __asm__("func_0040FCB8");
extern "C" void *func_00419D04__0047B9FC(u32 *) __asm__("func_00419D04");
extern "C" u32 func_00422700__0047B9FC(void *, const void *) __asm__("func_00422700");
extern "C" void func_0058BA2C__0047B9FC(void *, u32 *, s32) __asm__("func_0058BA2C");
extern "C" const u8 D_0066AE98__0047B9FC[] __asm__("D_0066AE98");

extern "C" s32 func_0047B9FC(void *a0, u8 *a1) {
    u8 *sp = *(u8 **)(a1 + 0x104) - 4;
    *(u8 **)(a1 + 0x104) = sp;
    u8 *ent = (u8 *)func_0040FCB8__0047B9FC(sp);
    u8 strbuf[0x20];
    u32 id_slot;
    u32 res_slot;
    const void *arg = D_0066AE98__0047B9FC;
    void *mgr;
    if (ent != 0) {
        u8 *vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0xAC)))(ent + *(s16 *)(vt + 0xA8)) != 0) {
            for (s32 i = 15; i >= 0; i--) {
                u8 *evt = *(u8 **)ent;
                id_slot = ((u32 (*)(void *, s32))(*(void **)(evt + 0x48C)))(ent + *(s16 *)(evt + 0x488), i);
                u8 *anim = (u8 *)func_00419D04__0047B9FC(&id_slot);
                if (anim == 0) {
                    continue;
                }
                u8 *avt = *(u8 **)(anim + 0x70);
                s32 r = ((s32 (*)(void *))(*(void **)(avt + 0x6C)))(anim + *(s16 *)(avt + 0x68));
                if (r != 0 && (*(u32 *)(anim + 0x10) & 8u) != 0) {
                    continue;
                }
                u8 *avt2 = *(u8 **)(anim + 0x70);
                mgr = *(void **)(a1 + 0x108);
                ((void (*)(void *, void *))(*(void **)(avt2 + 0x54)))(strbuf, anim + *(s16 *)(avt2 + 0x50));
                arg = strbuf;
                goto do_call;
            }
        }
    }
    mgr = *(void **)(a1 + 0x108);
do_call:
    res_slot = func_00422700__0047B9FC(mgr, arg);
    func_0058BA2C__0047B9FC(*(void **)(a1 + 0x104), &res_slot, 4);
    *(u8 **)(a1 + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047B9FC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BB44(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 D_005E28F4__0047BB60 __asm__("D_005E28F4");
extern "C" s32 func_0047BB60(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    D_005E28F4__0047BB60 = p[-1] != 0.0f;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BB98(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0031B468__0047BBB4(void **, void *, M2C_UNK) __asm__("func_0031B468");
extern "C" M2C_UNK func_003B239C__0047BBB4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047BBB4(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047BBB4(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047BBB4(s32, void *arg1) {
    s64 sp[4];
    M2C_UNK var_6;
    s32 temp_16;
    void **temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047BBB4(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xBC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xB8)) != 0) {
            temp_16 = M2C_FIELD(temp_17, s32 *, 4);
            func_003B239C__0047BBB4(sp);
            func_003B2608__0047BBB4(sp, temp_16, 0x2C);
            var_6 = 1;
            if (M2C_FIELD(temp_17, f32 *, 8) == 0.0f) {
                var_6 = 0;
            }
            func_0031B468__0047BBB4(temp_2, sp, var_6);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BC64(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* eq 281/281 (1.00), arm 24/24 (0.99) */
extern "C" s32 func_0040FCB8__0047BC80(s32) __asm__("func_0040FCB8");
extern "C" void func_003B239C__0047BC80(u8*) __asm__("func_003B239C");
extern "C" void func_003B2608__0047BC80(u8*, s32, s32) __asm__("func_003B2608");
extern "C" u32 func_0031B598__0047BC80(s32, u8*) __asm__("func_0031B598");
extern "C" void func_0031B530__0047BC80(s32, u8*, u8*) __asm__("func_0031B530");

extern "C" s32 func_0047BC80(s32 a0, s32 a1) {
    s32 base = *(s32*)(a1 + 0x104) - 0x18;
    *(s32*)(a1 + 0x104) = base;
    s32 ent = func_0040FCB8__0047BC80(base);
    if (ent == 0) {
        return 1;
    }
    s32 vt = *(s32*)ent;
    if (((s32(*)(s32))*(s32*)(vt + 0xBC))(ent + *(s16*)(vt + 0xB8)) == 0) {
        return 1;
    }
    if (1.0f < *(f32*)(base + 8)) {
        *(f32*)(base + 8) = 1.0f;
    }
    if (1.0f < *(f32*)(base + 0xC)) {
        *(f32*)(base + 0xC) = 1.0f;
    }
    if (1.0f < *(f32*)(base + 0x10)) {
        *(f32*)(base + 0x10) = 1.0f;
    }
    if (1.0f < *(f32*)(base + 0x14)) {
        *(f32*)(base + 0x14) = 1.0f;
    }
    u8 key[32];
    u8 rgba[4];
    func_003B239C__0047BC80(key);
    func_003B2608__0047BC80(key, *(s32*)(base + 4), 0x2C);
    *(u32*)rgba = func_0031B598__0047BC80(ent, key);
    if (0.0f <= *(f32*)(base + 8)) {
        rgba[2] = (u8)((s32)(*(f32*)(base + 8) * 255.0f) & 0xFF);
    }
    if (0.0f <= *(f32*)(base + 0xC)) {
        rgba[1] = (u8)((s32)(*(f32*)(base + 0xC) * 255.0f) & 0xFF);
    }
    if (0.0f <= *(f32*)(base + 0x10)) {
        rgba[0] = (u8)((s32)(*(f32*)(base + 0x10) * 255.0f) & 0xFF);
    }
    if (0.0f <= *(f32*)(base + 0x14)) {
        rgba[3] = (u8)((s32)(*(f32*)(base + 0x14) * 255.0f) & 0xFF);
    }
    func_0031B530__0047BC80(ent, key, rgba);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047BC80);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047BE40(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 560/560 seeds, cover 0.89; arm 24/24 states, cover 0.83 (drafted by LLM) */
extern "C" void func_0031B324__0047BE5C(void *, s32, void *) __asm__("func_0031B324");
extern "C" u32 func_0031B38C__0047BE5C(void *, s32) __asm__("func_0031B38C");
extern "C" s32 func_0031B60C__0047BE5C(void *, void *) __asm__("func_0031B60C");
extern "C" void func_003B239C__0047BE5C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047BE5C(void *, s32, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__0047BE5C(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__0047BE5C(void) __asm__("func_00421BD0");
extern "C" u8 *D_005E2710__0047BE5C __asm__("D_005E2710");
extern "C" f32 D_00672108__0047BE5C __asm__("D_00672108");
extern "C" f32 D_0067210C__0047BE5C __asm__("D_0067210C");
extern "C" f32 D_00672110__0047BE5C __asm__("D_00672110");

extern "C" s32 func_0047BE5C(s32 arg0, void *arg1, s32 arg2)
{
    u64 frame[8];
    u8 *sp = (u8 *)frame;
    u8 *ctx = (u8 *)arg1;
    u8 *state = *(u8 **)(ctx + 0x104);
    u8 *args = state - 0x1C;
    *(u8 **)(ctx + 0x104) = args;

    u8 *obj = func_0040FCB8__0047BE5C(args);
    if (obj == 0)
        return 1;

    u8 *vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xBC))
        (obj + *(s16 *)(vt + 0xB8)) == 0)
        return 1;

    if (arg2 == 0) {
        s32 value = *(s32 *)(args + 0x4);
        func_003B239C__0047BE5C(sp);
        func_003B2608__0047BE5C(sp, value, 0x2C);

        s32 id = func_0031B60C__0047BE5C(obj, sp);
        *(s32 *)(state + 0x0) = id;
        *(u32 *)(sp + 0x30) = func_0031B38C__0047BE5C(obj, id);
        *(s32 *)(state + 0x14) = 0;

        f32 scale = D_00672108__0047BE5C;
        *(f32 *)(sp + 0x20) = (f32)*(u8 *)(sp + 0x32) * scale;
        *(f32 *)(sp + 0x24) = (f32)*(u8 *)(sp + 0x31) * scale;
        *(f32 *)(sp + 0x28) = (f32)*(u8 *)(sp + 0x30) * scale;

        *(f32 *)(state + 0x4) = *(f32 *)(sp + 0x20);
        *(f32 *)(state + 0x8) = *(f32 *)(sp + 0x24);
        *(f32 *)(state + 0xC) = *(f32 *)(sp + 0x28);
        *(f32 *)(state + 0x10) = (f32)*(u8 *)(sp + 0x33) * scale;
        return 0;
    }

    f32 dt = func_00421BD0__0047BE5C();
    vt = *(u8 **)obj;
    f32 elapsed = *(f32 *)(state + 0x14);
    f32 timeScale;

    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
        (obj + *(s16 *)(vt + 0x1F8)) != 0) {
        vt = *(u8 **)obj;
        u8 *timer = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                    (obj + *(s16 *)(vt + 0x200));
        s32 mode = *(s32 *)(timer + 0x2C);
        s32 flag = *(s32 *)(timer + 0x30);

        if (mode == 0 || mode == 2) {
            u8 *global = D_005E2710__0047BE5C;
            timeScale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8);
            timeScale = timeScale * *(f32 *)(global + 0x1AC);
            if (mode == 2)
                timeScale = timeScale * *(f32 *)(timer + 0xC);
            if (flag != 0 && flag != 2)
                timeScale = timeScale * *(f32 *)(timer + 0x10);
        } else if (mode == 1) {
            timeScale = *(f32 *)(timer + 0xC);
            if (flag != 0 && flag != 2)
                timeScale = timeScale * *(f32 *)(timer + 0x10);
        } else {
            timeScale = D_0067210C__0047BE5C;
            if (flag != 0 && flag != 2)
                timeScale = *(f32 *)(timer + 0x10);
        }
    } else {
        u8 *global = D_005E2710__0047BE5C;
        timeScale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8);
        timeScale = timeScale * *(f32 *)(global + 0x1AC);
    }

    elapsed = elapsed + dt * timeScale;
    *(f32 *)(state + 0x14) = elapsed;

    f32 duration = *(f32 *)(args + 0x18);
    if (duration < elapsed)
        *(f32 *)(state + 0x14) = duration;

    *(s32 *)(sp + 0x0) = 0;
    *(s32 *)(sp + 0x4) = 0;
    *(s32 *)(sp + 0x8) = 0;
    f32 alpha = 0.0f;

    if (duration != 0.0f) {
        f32 t = EE_DIV(*(f32 *)(state + 0x14), duration);
        f32 target = *(f32 *)(args + 0x8);

        if (0.0f <= target)
            *(f32 *)(sp + 0x0) = (target - *(f32 *)(state + 0x4)) * t;

        target = *(f32 *)(args + 0xC);
        if (0.0f <= target)
            *(f32 *)(sp + 0x4) = (target - *(f32 *)(state + 0x8)) * t;

        target = *(f32 *)(args + 0x10);
        if (0.0f <= target)
            *(f32 *)(sp + 0x8) = (target - *(f32 *)(state + 0xC)) * t;

        target = *(f32 *)(args + 0x14);
        if (0.0f <= target)
            alpha = (target - *(f32 *)(state + 0x10)) * t;

        *(f32 *)(sp + 0x0) = *(f32 *)(sp + 0x0) + *(f32 *)(state + 0x4);
        *(f32 *)(sp + 0x4) = *(f32 *)(sp + 0x4) + *(f32 *)(state + 0x8);
        *(f32 *)(sp + 0x8) = *(f32 *)(sp + 0x8) + *(f32 *)(state + 0xC);
        alpha = alpha + *(f32 *)(state + 0x10);
    } else {
        *(f32 *)(sp + 0x0) = *(f32 *)(state + 0x4);
        *(f32 *)(sp + 0x4) = *(f32 *)(state + 0x8);
        *(f32 *)(sp + 0x8) = *(f32 *)(state + 0xC);
        alpha = *(f32 *)(state + 0x10);

        f32 target = *(f32 *)(args + 0x8);
        if (0.0f <= target)
            *(f32 *)(sp + 0x0) = target;

        target = *(f32 *)(args + 0xC);
        if (0.0f <= target)
            *(f32 *)(sp + 0x4) = target;

        target = *(f32 *)(args + 0x10);
        if (0.0f <= target)
            *(f32 *)(sp + 0x8) = target;

        target = *(f32 *)(args + 0x14);
        if (0.0f <= target)
            alpha = target;
    }

    f32 limit = D_0067210C__0047BE5C;
    if (limit < *(f32 *)(sp + 0x0))
        *(f32 *)(sp + 0x0) = limit;
    if (limit < *(f32 *)(sp + 0x4))
        *(f32 *)(sp + 0x4) = limit;
    if (limit < *(f32 *)(sp + 0x8))
        *(f32 *)(sp + 0x8) = limit;
    if (limit < alpha)
        alpha = limit;

    f32 scale = D_00672110__0047BE5C;
    f32 blue = *(f32 *)(sp + 0x8) * scale;
    f32 red = *(f32 *)(sp + 0x0) * scale;
    f32 green = *(f32 *)(sp + 0x4) * scale;
    alpha = alpha * scale;

    *(u8 *)(sp + 0x37) = (u8)(s32)alpha;
    *(u8 *)(sp + 0x36) = (u8)(s32)red;
    *(u8 *)(sp + 0x35) = (u8)(s32)green;
    *(u8 *)(sp + 0x34) = (u8)(s32)blue;

    func_0031B324__0047BE5C(obj, *(s32 *)(state + 0x0), sp + 0x34);

    if (*(f32 *)(state + 0x14) < duration)
        return 0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047BE5C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C374(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0031B400__0047C390(void **, void *, M2C_UNK) __asm__("func_0031B400");
extern "C" M2C_UNK func_003B239C__0047C390(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047C390(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047C390(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047C390(s32, void *arg1) {
    s64 sp[4];
    M2C_UNK var_6;
    s32 temp_16;
    void **temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047C390(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xBC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xB8)) != 0) {
            temp_16 = M2C_FIELD(temp_17, s32 *, 4);
            func_003B239C__0047C390(sp);
            func_003B2608__0047C390(sp, temp_16, 0x2C);
            var_6 = 1;
            if (M2C_FIELD(temp_17, f32 *, 8) == 0.0f) {
                var_6 = 0;
            }
            func_0031B400__0047C390(temp_2, sp, var_6);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C440(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 325/325 seeds, cover 0.98; arm 24/24 states, cover 0.21 */
/* ghidra */
struct code__0047C45C {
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
extern "C" float D_00672114__0047C45C __asm__("D_00672114");
extern "C" s32 * func_00399C4C__0047C45C(void *, s32) __asm__("func_00399C4C");
extern "C" void func_003B2608__0047C45C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047C45C(void *) __asm__("func_0040FCB8");

extern "C" u32 func_0047C45C(s64 param_1,int param_2) {
  int iVar1;
  int iVar2;
  bool bVar3;
  u16 uVar4;
  int iVar5;
  s64 lVar6;
  u64 *puVar7;
  u64 *puVar8;
  u64 *puVar9;
  int iVar10;
  u32 uVar11;
  int iVar12;
  int *piVar13;
  u64 auStack_60 [4];
  int iStack_40;
  int iStack_30;
  
  puVar9 = auStack_60;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x10;
  lVar6 = func_0040FCB8__0047C45C(iVar1 + -0x10);
  if (lVar6 == 0) {
    return 1;
  }
  piVar13 = (int *)lVar6;
  lVar6 = (**(code__0047C45C **)(*piVar13 + 0x1c))((int)piVar13 + (int)*(short *)(*piVar13 + 0x18));
  if (lVar6 == 0) {
    return 1;
  }
  iVar5 = (**(code__0047C45C **)(*piVar13 + 0x24))((int)piVar13 + (int)*(short *)(*piVar13 + 0x20));
  func_003B2608__0047C45C(auStack_60,*(u32 *)(iVar1 + -0xc),0x18);
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x10);
    iVar12 = *(int *)(iVar2 + 4);
    iVar10 = *(int *)(iVar12 + 4);
    if (iVar10 == 0) {
      iStack_40 = *(int *)(iVar2 + 4);
    }
    else {
      do {
        uVar11 = 0;
        puVar7 = (u64 *)(iVar10 + 0x10);
        puVar8 = auStack_60;
        do {
          uVar11 = uVar11 + 1;
          if (*puVar7 != *puVar8) {
            bVar3 = *puVar7 < *puVar8;
            goto LAB_0047c538;
          }
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar11 < 4);
        bVar3 = false;
LAB_0047c538:
        if (bVar3) {
          iVar10 = *(int *)(iVar10 + 0xc);
        }
        else {
          iVar12 = iVar10;
          iVar10 = *(int *)(iVar10 + 8);
        }
      } while (iVar10 != 0);
      iStack_40 = *(int *)(iVar2 + 4);
    }
    puVar8 = (u64 *)(iVar12 + 0x10);
    if (iVar12 != iStack_40) {
      uVar11 = 0;
      do {
        uVar11 = uVar11 + 1;
        if (*puVar9 != *puVar8) {
          bVar3 = *puVar9 < *puVar8;
          goto LAB_0047c59c;
        }
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar11 < 4);
      bVar3 = false;
LAB_0047c59c:
      if (!bVar3) {
        iStack_40 = iVar12;
      }
    }
    iStack_30 = *(int *)(*(int *)(iVar5 + 0x10) + 4);
    iVar5 = 0;
    if (iStack_40 != iStack_30) {
      iVar5 = *(int *)(iStack_40 + 0x30);
    }
  }
  if ((iVar5 != 0) && (lVar6 = func_00399C4C__0047C45C(iVar5,*(u32 *)(iVar1 + -8)), lVar6 != 0)) {
    uVar4 = *(u16 *)((int)lVar6 + 0x2e);
    if (*(float *)(iVar1 + -4) == D_00672114__0047C45C) {
      uVar4 = uVar4 | 0x20;
    }
    else {
      uVar4 = uVar4 & 0xffdf;
    }
    *(u16 *)((int)lVar6 + 0x2e) = uVar4;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C45C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C630(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003FDFCC__0047C64C(void *, f32, f32) __asm__("func_003FDFCC");
extern "C" s32 func_0040FCB8__0047C64C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047C64C(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047C64C(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x18C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x188)) != 0) {
        func_003FDFCC__0047C64C((void *) temp_2, M2C_FIELD(temp_17, f32 *, 4), M2C_FIELD(temp_17, f32 *, 8));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C6BC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0047C6D8(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_00609240__0047C6D8 __asm__("D_00609240");

extern "C" s32 func_0047C6D8(s32 arg0, void *arg1) {
    s32 temp_16_2;
    s32 temp_2;
    u32 var_6;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047C6D8(temp_16);
    if (temp_2 == 0) return 1;
    {
        temp_3 = *(s32 *)temp_2;
        temp_16_2 = (s32) M2C_FIELD(temp_16, f32 *, 4);
        temp_2_2 = M2C_FIELD(temp_3, void * (**)(s32), 0x354)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x350));
        var_6 = 0;
        if (M2C_FIELD(temp_2_2, u32 *, 8) != 0) {
            do {
                temp_4 = M2C_FIELD(M2C_FIELD(((var_6 * 8) + M2C_FIELD(temp_2_2, s32 *, 0xC)), void **, 4), void **, 0x38);
                if (M2C_FIELD(M2C_FIELD(temp_4, void **, 4), s32 *, 8) == M2C_FIELD(&D_00609240__0047C6D8, s32 *, 8)) {
                    M2C_FIELD(temp_4, s32 *, 0x20) = temp_16_2;
                }
                var_6 += 1;
            } while (var_6 < (u32) M2C_FIELD(temp_2_2, u32 *, 8));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C6D8);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0047C78C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C7A8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 1.00; arm 24/24 states, cover 0.90 */
/* ghidra */
struct code_0047C7C4 {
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
extern "C" int D_005E2710__0047C7C4 __asm__("D_005E2710");
extern "C" void func_0010423C__0047C7C4(void *, s32) __asm__("func_0010423C");
extern "C" s32 * func_003AB068__0047C7C4(void *, void *) __asm__("func_003AB068");
extern "C" void func_003B2608__0047C7C4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047C7C4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__0047C7C4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0047C7C4(s32, s32) __asm__("func_00457DD0");

extern "C" s32 func_0047C7C4(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _sm2f[0x60] __attribute__((aligned(16)));
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_sm2f + 0x0);
  u8 (&auStack_40)[4] = *(u8 (*)[4])(_sm2f + 0x20);
  int &iStack_3c = *(int *)(_sm2f + 0x24);

  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -8);
  lVar3 = func_0040FCB8__0047C7C4((void *)(iVar1 + -8));
  if (lVar3 != 0) {
    lVar4 = 0;
    func_003B2608__0047C7C4(auStack_60,(s32)*(int *)(iVar1 + -4),0x26);
    func_00457AB0__0047C7C4((s32)(int)auStack_40,(s32)*(int *)(iVar1 + -4),-1);
    func_00457DD0__0047C7C4((s32)(int)auStack_40,2);
    if (0 < iStack_3c) {
      pvVar2 = func_003AB068__0047C7C4((void *)(D_005E2710__0047C7C4 + 0x40),auStack_60);
      lVar4 = (s32)(int)pvVar2;
    }
    iVar1 = *(int *)lVar3;
    pvVar2 = (void *)(**(code_0047C7C4 **)(iVar1 + 0x214))
                               ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x210));
    func_0010423C__0047C7C4(pvVar2,lVar4);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047B9FC", func_0047C7C4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C88C(void) {
    func_0041C22C();
}
