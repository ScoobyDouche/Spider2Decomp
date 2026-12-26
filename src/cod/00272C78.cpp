#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00272C78", func_00272C78);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641850);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641860);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641868);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_0064186C);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641870);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641874);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641878);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_0064187C);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641880);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641884);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641888);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_0064188C);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641890);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641894);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_00641898);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_0064189C);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418B4);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418BC);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418C4);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00272C78", D_006418D4);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0013E0E4__00275EB0(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__00275EB0(void *) __asm__("func_0030AD58");
extern "C" void func_004496C0__00275EB0(void *, void *, f32) __asm__("func_004496C0");
extern "C" void func_00449214__00275EB0(void *, void *, void *) __asm__("func_00449214");
extern "C" u8 *func_00419D04__00275EB0(void *) __asm__("func_00419D04");
extern "C" f32 *D_00605CB0__00275EB0 __asm__("D_00605CB0");
extern "C" f32 D_006418D8__00275EB0 __asm__("D_006418D8");
extern "C" f32 D_006418DC__00275EB0 __asm__("D_006418DC");
extern "C" f32 D_006418E0__00275EB0 __asm__("D_006418E0");
extern "C" f32 D_006418E4__00275EB0 __asm__("D_006418E4");
extern "C" f32 D_006418E8__00275EB0 __asm__("D_006418E8");
extern "C" f32 D_006418EC__00275EB0 __asm__("D_006418EC");
extern "C" f32 D_006418F0__00275EB0 __asm__("D_006418F0");
extern "C" f32 D_006418F4__00275EB0 __asm__("D_006418F4");
extern "C" f32 D_006418F8__00275EB0 __asm__("D_006418F8");

static inline f32 *matrix_00275EB0(u8 *self) {
    u8 *o = func_0013E0E4__00275EB0(self);
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00275EB0(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 dot_00275EB0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* the part of `v` along row `r` of the body's matrix */
static inline void along_00275EB0(f32 *to, u8 *self, f32 *v, s32 r) {
    f32 *m = matrix_00275EB0(self) + r;
    f32 k = dot_00275EB0(v, matrix_00275EB0(self) + r);
    to[0] = k * m[0];
    to[1] = k * m[1];
    to[2] = k * m[2];
}
static inline void unit_00275EB0(f32 *m, f32 one) {
    s32 i;
    for (i = 0; i < 16; i++) m[i] = 0.0f;
    m[0] = one;
    m[5] = one;
    m[10] = one;
    m[15] = one;
}
extern "C" void func_00275EB0(u8 *self, s32 back, s32 aim, s32 left, s32 right, f32 far) {
    struct {
        f32 way[4];
        f32 d[4];
        f32 w[24];
        s32 key[4];
    } f __attribute__((aligned(16)));
    f32 *v = (f32 *)(self + 0x18F0);
    f32 *goal = (f32 *)(self + 0x19C4);
    f32 *m;
    f32 k, x;
    u8 *o, *vt;
    s32 i;

    o = func_0013E0E4__00275EB0(self);
    vt = *(u8 **)o;
    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), 0xA) != 0) return;
    f.d[0] = -v[0];
    f.d[2] = -v[2];
    f.d[1] = -v[1];
    if (back == 0) v = f.d;
    f.way[0] = v[0];
    f.way[1] = v[1];
    f.way[2] = v[2];
    along_00275EB0(f.w, self, f.way, 8);
    along_00275EB0(f.w + 4, self, f.way, 0);
    f.d[2] = f.w[2] + f.w[6];
    f.d[0] = f.w[0] + f.w[4];
    f.d[1] = f.w[1] + f.w[5];
    k = dot_00275EB0(f.d, f.d);
    if (D_006418D8__00275EB0 < k) {
        k = EE_RSQRT(D_006418DC__00275EB0, k);
        f.d[2] *= k;
        f.d[0] *= k;
        f.d[1] *= k;
    }
    if (left != 0) {
        unit_00275EB0(f.w + 8, D_006418DC__00275EB0);
        func_004496C0__00275EB0(f.w + 8, matrix_00275EB0(self) + 4, D_006418E0__00275EB0);
        func_00449214__00275EB0(f.w, f.w + 8, f.d);
        for (i = 0; i < 3; i++) f.d[i] = f.w[i];
    } else if (right != 0) {
        unit_00275EB0(f.w, D_006418DC__00275EB0);
        func_004496C0__00275EB0(f.w, matrix_00275EB0(self) + 4, D_006418E4__00275EB0);
        func_00449214__00275EB0(f.w + 16, f.w, f.d);
        for (i = 0; i < 3; i++) f.d[i] = f.w[16 + i];
    }
    o = func_0013E0E4__00275EB0(self);
    vt = *(u8 **)o;
    f.key[0] = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(o + *(s16 *)(vt + 0x488), 0xA);
    o = func_00419D04__00275EB0(f.key);
    vt = *(u8 **)(o + 0x70);
    *(f32 *)(self + 0x1A40) = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(o + *(s16 *)(vt + 0x30)) * D_006418E8__00275EB0;
    if (aim != 0) {
        k = dot_00275EB0(f.d, matrix_00275EB0(self) + 8);
        if (k < D_006418EC__00275EB0) k = D_006418EC__00275EB0;
        else if (D_006418DC__00275EB0 < k) k = D_006418DC__00275EB0;
        if (D_006418DC__00275EB0 < k) {
            x = 0.0f;
        } else if (k < D_006418EC__00275EB0) {
            x = D_006418F0__00275EB0;
        } else {
            i = (s32)(k * D_006418F4__00275EB0);
            x = (k < 0.0f ? -D_00605CB0__00275EB0[-i] : D_00605CB0__00275EB0[i]) - D_006418F8__00275EB0;
            if (x < 0.0f) x = -x;
        }
        *(f32 *)(self + 0x1C5C) = EE_DIV(x, *(f32 *)(self + 0x1A40));
        if (0.0f < dot_00275EB0(f.d, matrix_00275EB0(self))) *(f32 *)(self + 0x1C5C) = -*(f32 *)(self + 0x1C5C);
    } else {
        *(f32 *)(self + 0x1C5C) = 0.0f;
    }
    m = matrix_00275EB0(self);
    *(f32 *)(self + 0x19D0) = m[4];
    *(f32 *)(self + 0x19D4) = m[5];
    *(f32 *)(self + 0x19D8) = m[6];
    f.w[4] = far * f.d[0];
    f.w[5] = far * f.d[1];
    f.w[6] = far * f.d[2];
    f.w[0] = *(f32 *)(self + 0x18E4) - f.w[4];
    f.w[2] = *(f32 *)(self + 0x18EC) - f.w[6];
    f.w[1] = *(f32 *)(self + 0x18E8) - f.w[5];
    m = matrix_00275EB0(self) + 12;
    f.w[4] = f.w[0] - m[0];
    f.w[5] = f.w[1] - m[1];
    f.w[6] = f.w[2] - m[2];
    along_00275EB0(f.w + 12, self, f.w + 4, 8);
    along_00275EB0(f.w + 16, self, f.w + 4, 0);
    goal[0] = f.w[12] + f.w[16];
    goal[1] = f.w[13] + f.w[17];
    goal[2] = f.w[14] + f.w[18];
    x = EE_SQRT(dot_00275EB0(goal, goal));
    k = EE_DIV(D_006418DC__00275EB0, x);
    *(f32 *)(self + 0x1C58) = x;
    goal[0] *= k;
    goal[1] *= k;
    goal[2] *= k;
    *(f32 *)(self + 0x1C58) *= EE_DIV(D_006418DC__00275EB0, *(f32 *)(self + 0x1A40));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00272C78", func_00275EB0);
#endif
