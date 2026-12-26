#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 272/272 seeds, cover 0.95; arm 24/24 states, cover 0.23 (drafted by LLM) */
extern "C" u8 D_00645350__002E6C38[] __asm__("D_00645350");
extern "C" f32 D_00645378__002E6C38 __asm__("D_00645378");
extern "C" f32 D_0064537C__002E6C38 __asm__("D_0064537C");

extern "C" s32 func_00286E78__002E6C38(void *) __asm__("func_00286E78");
extern "C" void func_002E1338__002E6C38(void *, ...) __asm__("func_002E1338");
extern "C" void func_002ED7FC__002E6C38(void *, s32) __asm__("func_002ED7FC");
extern "C" void func_0030AD58__002E6C38(void *) __asm__("func_0030AD58");
extern "C" u64 func_0059FDF0__002E6C38(f32) __asm__("func_0059FDF0");

extern "C" void func_002E6C38(u8 *self)
{
    f32 frame[8];
    u8 *vt;
    u8 *obj;
    u8 *mat;
    u8 *sub;
    u8 *result;
    f32 dot;
    f32 diff;

    if (*(f32 *)(self + 0x100) <= *(f32 *)(self + 0xFC)) {
        vt = *(u8 **)(self + 0x8);
        ((void (*)(f32 *, void *))*(u32 *)(vt + 0x94))(
            frame, self + *(s16 *)(vt + 0x90));

        obj = *(u8 **)(self + 0x0);
        if (*(s32 *)(obj + 0x8) & 0x10000000) {
            func_0030AD58__002E6C38(obj);
        }

        mat = *(u8 **)(obj + 0x30);
        frame[4] = *(f32 *)(mat + 0x20);
        frame[5] = *(f32 *)(mat + 0x24);
        frame[6] = *(f32 *)(mat + 0x28);

        dot = frame[0] * frame[4] + frame[1] * frame[5]
            + frame[2] * frame[6];
        diff = dot - D_00645378__002E6C38;
        if (diff < 0.0f) {
            diff = -diff;
        }

        if (!(diff < D_0064537C__002E6C38)) {
            func_002E1338__002E6C38(D_00645350__002E6C38, func_0059FDF0__002E6C38(dot));
        }

        obj = *(u8 **)(self + 0x0);
        sub = *(u8 **)(obj + 0x16C);
        vt = *(u8 **)(sub + 0x0);
        result = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            sub + *(s16 *)(vt + 0x210));

        if (func_00286E78__002E6C38(*(void **)(result + 0x44))) {
            func_002ED7FC__002E6C38(*(void **)(self + 0x0), 4);
        } else {
            func_002ED7FC__002E6C38(*(void **)(self + 0x0), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6C38);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E6C38", D_00645380);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00214838__002E6D88(void *, void *) __asm__("func_00214838");
extern "C" void func_00214984__002E6D88(void *, void *) __asm__("func_00214984");
extern "C" void func_002E14F8__002E6D88(void *, void *) __asm__("func_002E14F8");
extern "C" void func_002E17D4__002E6D88(void *, void *, void *) __asm__("func_002E17D4");
extern "C" s32 func_002ED7C4__002E6D88(void *) __asm__("func_002ED7C4");
extern "C" f32 func_002EDC3C__002E6D88(void *) __asm__("func_002EDC3C");
extern "C" f32 func_002EDC68__002E6D88(void *) __asm__("func_002EDC68");
extern "C" f32 func_002EDC94__002E6D88(void *) __asm__("func_002EDC94");
extern "C" f32 func_002EDD5C__002E6D88(void *) __asm__("func_002EDD5C");
extern "C" f32 func_002EDD88__002E6D88(void *) __asm__("func_002EDD88");
extern "C" f32 func_002EDDB4__002E6D88(void *) __asm__("func_002EDDB4");
extern "C" void func_0030AD58__002E6D88(void *) __asm__("func_0030AD58");
extern "C" s64 func_0059F300__002E6D88(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__002E6D88(s64, s64) __asm__("func_0059F890");
extern "C" s64 func_0059FDF0__002E6D88(f32) __asm__("func_0059FDF0");
extern "C" s64 D_00645380__k __asm__("D_00645380");
extern "C" f32 D_00645388__k __asm__("D_00645388");
extern "C" f32 D_0064538C__k __asm__("D_0064538C");
extern "C" f32 D_00645390__002E6D88 __asm__("D_00645390");
extern "C" f32 D_00645394__002E6D88 __asm__("D_00645394");
extern "C" f32 D_00645398__002E6D88 __asm__("D_00645398");
extern "C" f32 D_0064539C__002E6D88 __asm__("D_0064539C");
extern "C" f32 D_00683EF0__002E6D88[] __asm__("D_00683EF0");

struct Four_002E6D88 { s32 w[2]; } __attribute__((packed));
static inline void put_002E6D88(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002E6D88(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002E6D88(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline void unit_002E6D88(f32 *to, f32 *from) {
    f32 n = dot_002E6D88(from, from), k, x = from[0], y = from[1], z = from[2];
    if (D_00645388__k < n) {
        k = EE_RSQRT(D_0064538C__k, n);
        x = x * k;
        y = y * k;
        z = z * k;
    }
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* asks the crawler for one of its vectors */
static inline void ask_002E6D88(f32 *to, u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 8);
    ((void (*)(void *, void *))*(u32 *)(vt + slot + 4))(to, self + *(s16 *)(vt + slot));
}
/* works out which way is forward on the surface it clings to */
extern "C" void func_002E6D88(u8 *self) {
    struct {
        f32 pos[4], way[4], at[4], got[4], step[4], side[4], ref[4], v[4], p[4], q[4], cross[4];
    } f __attribute__((aligned(16)));
    f32 *face = (f32 *)(self + 0xF0);
    f32 *up = D_00683EF0__002E6D88;
    u8 *body, *info, *vt;
    f32 k, d;
    s64 off;
    s32 edge, flip;

    body = *(u8 **)self;
    *(s32 *)(self + 0xFC) = 0;
    *(f32 *)(self + 0x100) = *(f32 *)(body + 0xA70);
    if (func_002ED7C4__002E6D88(body) == 4 || func_002ED7C4__002E6D88(*(void **)self) == 12) {
        *(f32 *)(self + 0x90) = func_002EDD5C__002E6D88(*(void **)self);
        *(f32 *)(self + 0x94) = func_002EDD88__002E6D88(*(void **)self);
        *(f32 *)(self + 0x98) = func_002EDDB4__002E6D88(*(void **)self);
    } else {
        *(f32 *)(self + 0x90) = func_002EDC3C__002E6D88(*(void **)self);
        *(f32 *)(self + 0x94) = func_002EDC68__002E6D88(*(void **)self);
        *(f32 *)(self + 0x98) = func_002EDC94__002E6D88(*(void **)self);
    }
    info = *(u8 **)(*(u8 **)self + 0x16C);
    vt = *(u8 **)info;
    info = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(info + *(s16 *)(vt + 0x210));
    body = *(u8 **)self;
    info = *(u8 **)(info + 0x44);
    edge = *(s32 *)(info + 0x18C4) == 8;
    if (*(s32 *)(body + 8) & 0x10000000) func_0030AD58__002E6D88(body);
    put_002E6D88(f.pos, *(f32 **)(body + 0x30) + 12);
    ask_002E6D88(f.at, self, 0x88);
    sub_002E6D88(f.way, f.pos, f.at);
    if (edge) {
        put_002E6D88(f.at, up);
    } else {
        ask_002E6D88(f.got, self, 0x98);
        put_002E6D88(f.at, f.got);
    }
    func_002E17D4__002E6D88(f.got, f.at, f.way);
    put_002E6D88(f.way, f.got);
    func_002E14F8__002E6D88(f.got, f.way);
    put_002E6D88((f32 *)(self + 0x104), f.got);
    if (edge) {
        *(Four_002E6D88 *)f.step = *(Four_002E6D88 *)(info + 0x1CA4);
        func_00214984__002E6D88(f.p, f.step);
        func_00214838__002E6D88(f.q, f.step);
        sub_002E6D88(f.v, f.p, f.q);
        f.cross[0] = up[1] * f.v[2] - up[2] * f.v[1];
        f.cross[1] = up[2] * f.v[0] - up[0] * f.v[2];
        f.cross[2] = up[0] * f.v[1] - up[1] * f.v[0];
        put_002E6D88(f.ref, f.cross);
        unit_002E6D88(f.side, f.cross);
        put_002E6D88(face, f.side);
        ask_002E6D88(f.side, self, 0x98);
        ask_002E6D88(f.ref, self, 0x90);
        if (f.side[1] < D_00645390__002E6D88 && D_00645394__002E6D88 < f.side[1]) {
            d = dot_002E6D88(f.ref, f.side);
            flip = (0.0f < f.ref[1] && 0.0f < d) || (f.ref[1] < 0.0f && d < 0.0f);
        } else {
            d = dot_002E6D88(f.ref, face);
            flip = (0.0f < f.side[1] && d < 0.0f) || (f.side[1] < 0.0f && 0.0f < d);
        }
        if (flip) {
            f.v[0] = -face[0];
            f.v[1] = -face[1];
            f.v[2] = -face[2];
            put_002E6D88(face, f.v);
        }
        ask_002E6D88(f.v, self, 0x88);
        face[0] = face[0] + f.v[0];
        face[1] = face[1] + f.v[1];
        face[2] = face[2] + f.v[2];
    }
    put_002E6D88(f.pos, face);
    ask_002E6D88(f.side, self, 0x88);
    sub_002E6D88(f.step, face, f.side);
    unit_002E6D88(f.way, f.step);
    func_002E17D4__002E6D88(f.step, f.at, f.way);
    k = (*(f32 *)(self + 0x90) + *(f32 *)(self + 0x94)) * D_00645398__002E6D88;
    f.step[0] = -f.step[0];
    f.step[2] = -f.step[2];
    f.step[1] = -f.step[1];
    f.way[0] = f.step[0] * k;
    f.way[1] = *(f32 *)(self + 0x98);
    f.way[2] = f.step[2] * k;
    func_002E14F8__002E6D88(f.step, f.way);
    put_002E6D88(f.got, f.step);
    put_002E6D88((f32 *)(self + 0x110), f.got);
    off = func_0059FDF0__002E6D88(*(f32 *)(self + 0x114) - *(f32 *)(self + 0x108));
    if (func_0059F890__002E6D88(off, 0) < 0) off = func_0059F300__002E6D88(0, off);
    if (func_0059F890__002E6D88(off, D_00645380__k) > 0) {
        d = *(f32 *)(self + 0x108);
        *(f32 *)(self + 0x108) = d < 0.0f ? d + D_0064539C__002E6D88 : d - D_0064539C__002E6D88;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6D88);
#endif

extern "C" M2C_UNK D_00683F10;

extern "C" void func_002E7488(void *arg0) {
    void *temp_3;

    temp_3 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00683F10, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_002E1690__002E74B0(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002E173C__002E74B0(void *, void *, void *, s32, f32) __asm__("func_002E173C");
extern "C" s32 func_002E1AB4__002E74B0(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" s32 func_002E74B0(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    M2C_UNK sp20[4];
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    func_002E173C__002E74B0(sp, arg1 + 0x104, arg1 + 0x110, 0, M2C_FIELD(arg1, f32 *, 0xFC) / M2C_FIELD(arg1, f32 *, 0x100));
    func_002E1690__002E74B0(&spv10.x, (*(f32 *)((u8 *)sp + 0x0)), (*(f32 *)((u8 *)sp + 0x4)), (*(f32 *)((u8 *)sp + 0x8)));
    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(M2C_UNK *, void *), 0x74)(sp20, arg1 + M2C_FIELD(temp_2, s16 *, 0x70));
    func_002E1AB4__002E74B0(&spv30.x, sp20, &spv10.x);
    spv10.x = spv30.x;
    spv10.y = spv30.y;
    spv10.z = spv30.z;
    temp_2_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(f32 *, void *), 0x8C)(&spv40.x, arg1 + M2C_FIELD(temp_2_2, s16 *, 0x88));
    temp_f3 = spv40.x + spv10.x;
    temp_f1 = spv40.y + spv10.y;
    M2C_FIELD(arg0, f32 *, 0) = temp_f3;
    temp_f0 = spv40.z + spv10.z;
    spv30.x = temp_f3;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1;
    spv30.y = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    spv30.z = temp_f0;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E74B0);
#endif

/* m2c --context */
extern "C" M2C_UNK D_00683EF0__002E75C8 __asm__("D_00683EF0");

struct func_002E75C8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 *func_002E75C8(void *arg0, void *arg1) {
    void **temp_5;
    void *temp_2;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    if ((M2C_FIELD(M2C_FIELD(((func_002E75C8_V1 *)temp_5)->f(), void **, 0x44), s32 *, 0x18C4) ^ 8) == 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(arg1, void **, 8);
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E75C8, f32 *, 8);
    goto block_5;
block_4:
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x9C)(arg0, arg1 + M2C_FIELD(temp_2, s16 *, 0x98));
block_5:
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__002E7660(void *) __asm__("func_0030AD58");
extern "C" void func_002E7660(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E7660(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3 = M2C_FIELD(arg0, void **, 8);
    spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(temp_3, M2C_UNK (**)(f32 *, void *), 0x8C)(&spv10.x, arg0 + M2C_FIELD(temp_3, s16 *, 0x88));
    temp_2_3 = arg0 + 0xC;
    temp_f1 = spv0.x - spv10.x;
    temp_f5 = spv0.y - spv10.y;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    spv20.x = temp_f1;
    spv20.z = spv0.z - spv10.z;
    spv20.y = temp_f5;
    M2C_FIELD(temp_2_3, f32 *, 4) = temp_f5;
    temp_f4 = spv20.z;
    M2C_FIELD(temp_2_3, f32 *, 8) = temp_f4;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f2 = spv0.x - spv10.x;
    spv20.x = spv0.x;
    spv20.y = spv10.y;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f2;
    spv20.z = spv0.z;
    spv30.z = spv0.z - spv10.z;
    spv30.x = temp_f2;
    spv30.y = 0.0f;
    M2C_FIELD(temp_2_3, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_2_3, f32 *, 8) = spv30.z;
    temp_f4_2 = sqrtf((temp_f0 * temp_f0) + (temp_f5 * temp_f5) + (temp_f4 * temp_f4));
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f0_2 = (temp_f1_2 * temp_f1_2) + (spv30.z * spv30.z);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2_2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f1_2 * temp_f2_2);
        M2C_FIELD(temp_2_3, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_2_3, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) * temp_f2_2);
    }
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) * temp_f4_2);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) * temp_f4_2);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) * temp_f4_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7660);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E7808(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    temp_f0 = (*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC);
    temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4);
    temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0) = temp_f0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f2;
    spv10.x = temp_f0;
    spv10.y = temp_f1;
    spv10.z = temp_f2;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7808);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_002EDC3C__002E7890(void *) __asm__("func_002EDC3C");
extern "C" f32 func_002EDC68__002E7890(void *) __asm__("func_002EDC68");
extern "C" f32 func_002EDC94__002E7890(void *) __asm__("func_002EDC94");
extern "C" M2C_UNK func_0030AD58__002E7890(void *) __asm__("func_0030AD58");

extern "C" void func_002E7890(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f20;
    s32 temp_cond;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E7890(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_16_2 = arg0 + 0xC;
    spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(temp_3, void (**)(f32 *, void *), 0x8C)(&spv10.x, arg0 + M2C_FIELD(temp_3, s16 *, 0x88));
    temp_f1 = spv0.x - spv10.x;
    temp_f3 = spv0.y - spv10.y;
    temp_f0 = spv0.z - spv10.z;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    spv20.x = temp_f1;
    spv20.y = temp_f3;
    spv20.z = temp_f0;
    M2C_FIELD(temp_16_2, f32 *, 4) = temp_f3;
    M2C_FIELD(temp_16_2, f32 *, 8) = temp_f0;
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f20 = sqrtf((temp_f1_2 * temp_f1_2) + (temp_f3 * temp_f3) + (temp_f0 * temp_f0));
    var_f20 = 2.0f * temp_f20;
    temp_f21 = func_002EDC3C__002E7890(M2C_FIELD(arg0, void **, 0));
    temp_f0_2 = func_002EDC68__002E7890(M2C_FIELD(arg0, void **, 0));
    temp_cond = temp_f0_2 < var_f20;
    if (var_f20 < temp_f21) {
        var_f20 = temp_f21;
    } else if (temp_cond) {
        var_f20 = temp_f0_2;
    }
    spv20.x = spv0.x;
    spv20.y = spv0.y;
    spv20.z = spv0.z;
    temp_f0_3 = spv10.y + func_002EDC94__002E7890(M2C_FIELD(arg0, void **, 0));
    temp_f3_2 = spv20.x - spv10.x;
    spv20.y = temp_f0_3;
    temp_f1_3 = temp_f0_3 - spv10.y;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f3_2;
    temp_f4 = spv20.z - spv10.z;
    spv30.x = temp_f3_2;
    M2C_FIELD(temp_16_2, f32 *, 4) = temp_f1_3;
    M2C_FIELD(temp_16_2, f32 *, 8) = temp_f4;
    spv30.y = temp_f1_3;
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f1_4 = (temp_f0_4 * temp_f0_4) + (temp_f1_3 * temp_f1_3) + (temp_f4 * temp_f4);
    spv30.z = temp_f4;
    if (temp_f1_4 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f1_4);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f0_4 * temp_f2);
        M2C_FIELD(temp_16_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_16_2, f32 *, 8) = (f32) (M2C_FIELD(temp_16_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) * var_f20);
    M2C_FIELD(temp_16_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16_2, f32 *, 4) * var_f20);
    M2C_FIELD(temp_16_2, f32 *, 8) = (f32) (M2C_FIELD(temp_16_2, f32 *, 8) * var_f20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7890);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002E7AA8(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_16 = arg1 + 0xC;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) + M2C_FIELD(arg1, f32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) + M2C_FIELD(temp_16, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) + M2C_FIELD(temp_16, f32 *, 8));
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7AA8);
#endif

extern "C" M2C_UNK D_00645950;

extern "C" void *func_002E7B24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645950;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
