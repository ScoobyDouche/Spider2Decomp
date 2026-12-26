#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u16 *D_00609DC4__004A3A28 __asm__("D_00609DC4");

/* a run of points: how many, and their arrays; `kind' counts a point's bones, then says how to draw it */
struct Run_004A3A28 {
    u32 n;
    u16 *a, *kind;
    u8 (*bone)[4];
    u16 *d;
};
struct Runs_004A3A28 {
    s32 pad0[2];
    u32 n;
    Run_004A3A28 *run;
};
struct At_004A3A28 {
    Runs_004A3A28 *all;
    u32 which;
    Run_004A3A28 run;
    u32 at;
};
/* on by some points: each new run repeats the last two of the one before */
static inline void step_004A3A28(At_004A3A28 *p, u32 k) {
    u32 at = p->at + k;
    if (p->which < p->all->n && at >= p->run.n) {
        at = at + 2 - p->run.n;
        p->which++;
        while (p->which < p->all->n && at >= p->all->run[p->which].n) {
            at = at + 2 - p->all->run[p->which].n;
            p->which++;
        }
        p->run = p->all->run[p->which];
    }
    p->at = at;
}
static inline s32 good_004A3A28(At_004A3A28 *p) { return p->at < p->run.n && p->which < p->all->n; }
/* the point's bone count, if it is there and in the same run */
static inline s32 count_004A3A28(At_004A3A28 *p, At_004A3A28 *from) {
    return good_004A3A28(p) && p->which == from->which ? p->run.kind[p->at] : -1;
}
struct Point_004A3A28 {
    u16 a, kind, more[3];
    u8 bone[4];
    u16 d;
};
static inline void get_004A3A28(Point_004A3A28 *p, Run_004A3A28 *r, u32 i) {
    p->a = r->a[i];
    p->kind = r->kind[i];
    if (D_00609DC4__004A3A28 != 0) {
        p->more[0] = D_00609DC4__004A3A28[i * 3];
        p->more[1] = D_00609DC4__004A3A28[i * 3 + 1];
        p->more[2] = D_00609DC4__004A3A28[i * 3 + 2];
    }
    p->bone[0] = r->bone[i][0];
    p->bone[1] = r->bone[i][1];
    p->bone[2] = r->bone[i][2];
    p->bone[3] = r->bone[i][3];
    p->d = r->d[i];
}
static inline void set_004A3A28(Point_004A3A28 *p, Run_004A3A28 *r, u32 i) {
    r->a[i] = p->a;
    r->kind[i] = p->kind;
    if (D_00609DC4__004A3A28 != 0) {
        D_00609DC4__004A3A28[i * 3] = p->more[0];
        D_00609DC4__004A3A28[i * 3 + 1] = p->more[1];
        D_00609DC4__004A3A28[i * 3 + 2] = p->more[2];
    }
    r->bone[i][0] = p->bone[0];
    r->bone[i][1] = p->bone[1];
    r->bone[i][2] = p->bone[2];
    r->bone[i][3] = p->bone[3];
    r->d[i] = p->d;
}
/* picks each point's drawing program by its bones (fewer when neighbours share them), then joins the runs */
extern "C" void func_004A3A28(void *arg0, u8 *mesh) {
    At_004A3A28 p, p1, p2, p3;
    Point_004A3A28 one, two;
    Runs_004A3A28 *all = *(Runs_004A3A28 **)(mesh + 0x3C);
    s32 n, n1, n2, n3, code__004A3A28;
    s32 b0, b1, c0 = 0, c1 = 0, d0 = 0, e0 = 0;
    u32 i;

    p.all = all;
    p.which = 0;
    p.run = all->run[0];
    p.at = 0;
    while (good_004A3A28(&p)) {
        p1 = p;
        step_004A3A28(&p1, 1);
        p2 = p;
        step_004A3A28(&p2, 2);
        p3 = p;
        step_004A3A28(&p3, 3);
        b0 = p.run.bone[p.at][0];
        b1 = p.run.bone[p.at][1];
        if (good_004A3A28(&p1)) {
            c1 = p1.run.bone[p1.at][1];
            c0 = p1.run.bone[p1.at][0];
        }
        if (good_004A3A28(&p2)) d0 = p2.run.bone[p2.at][0];
        if (good_004A3A28(&p3)) e0 = p3.run.bone[p3.at][0];
        n = p.run.kind[p.at];
        n1 = count_004A3A28(&p1, &p);
        n2 = count_004A3A28(&p2, &p);
        n3 = count_004A3A28(&p3, &p);
        code__004A3A28 = 0;
        switch (n) {
        case 1: code__004A3A28 = n1 == 1 && b0 == c0 && n2 == 1 && c0 == d0 && n3 == 1 && c0 == e0 ? 0x450 : 0x3D0; break;
        case 2: code__004A3A28 = n1 == 2 && b0 == c0 && b1 == c1 ? 0x6B0 : 0x5F0; break;
        case 3: code__004A3A28 = 0x828; break;
        case 4: code__004A3A28 = 0x918; break;
        }
        if (code__004A3A28 != 0) p.run.kind[p.at] = code__004A3A28 >> 3;
        step_004A3A28(&p, 1);
    }
    for (i = 0; i < all->n - 1; i++) {
        p.run = all->run[i];
        get_004A3A28(&one, &p.run, p.run.n - 2);
        get_004A3A28(&two, &p.run, p.run.n - 1);
        p.run = all->run[i + 1];
        set_004A3A28(&one, &p.run, 0);
        set_004A3A28(&two, &p.run, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A3A28", func_004A3A28);
#endif
