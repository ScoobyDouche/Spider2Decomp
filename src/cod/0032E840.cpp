#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0032E840", func_0032E840);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_0050D788__00330488(void *, void *, void *, s32, s32, s32) __asm__("func_0050D788");
extern "C" s32 func_0058E6C8__00330488(void) __asm__("func_0058E6C8");
extern "C" u8 *(*D_0060AB0C__00330488)(s32, s32, s32) __asm__("D_0060AB0C");
extern "C" u8 *D_005E1E00__00330488 __asm__("D_005E1E00");
extern "C" u8 *D_005E1E04__00330488 __asm__("D_005E1E04");
extern "C" u8 *D_00680630__00330488 __asm__("D_00680630");
extern "C" u8 D_0064A1D0__00330488[] __asm__("D_0064A1D0");
extern "C" f32 D_00649C4C__00330488 __asm__("D_00649C4C");
extern "C" f32 D_00649C50__00330488 __asm__("D_00649C50");
extern "C" f32 D_00649C54__00330488 __asm__("D_00649C54");
#define P_00330488(o, at) (*(u8 **)((o) + (at)))
#define W_00330488(o, at) (*(s32 *)((o) + (at)))
#define F_00330488(o, at) (*(f32 *)((o) + (at)))
struct Point_00330488 { f32 x, y, z; s32 flags; };
struct Strip_00330488 { u32 count; f32 (*skin)[2]; u32 *colours; Point_00330488 *points; };
struct Strips_00330488 { s32 pad[2]; u32 count; Strip_00330488 *strip; };
struct Cursor_00330488 { Strips_00330488 *s; u32 at; Strip_00330488 cur; u32 i; };
/* half as opaque, plain grey */
static inline u32 half_00330488(u32 c) { return ((s32)((c >> 24) + 1) >> 1) << 24 | 0x808080; }
static inline void corner_00330488(Cursor_00330488 *c, f32 *p, f32 *skin, u32 colour) {
    Strips_00330488 *s = c->s;
    f32 u = (skin[0] + (f32)(func_0058E6C8__00330488() % 4 - 2)) * D_00649C4C__00330488;
    f32 v = (skin[1] + (f32)(func_0058E6C8__00330488() % 3 - 1)) * D_00649C50__00330488;
    c->cur.points[c->i].x = p[0];
    c->cur.points[c->i].y = p[1];
    c->cur.points[c->i].z = p[2];
    c->cur.colours[c->i] = colour;
    c->cur.skin[c->i][0] = u;
    c->cur.skin[c->i][1] = v;
    c->i++;
    if (c->at < s->count && c->i >= c->cur.count) {
        do {
            c->i += 2 - s->strip[c->at].count;
            c->at++;
        } while (c->at < s->count && c->i >= s->strip[c->at].count);
        c->cur = s->strip[c->at];
    }
}
/* makes a mesh of one see-through triangle, its picture jittered a little, and widens the box around it */
extern "C" void func_00330488(void *, f32 *p0, f32 *p1, f32 *p2, f32 *skin0, f32 *skin1, f32 *skin2, u32 c0, u32 c2, u32 c1, s32 other, f32 *lo, f32 *hi) {
    u8 *look = other != 0 ? D_005E1E04__00330488 : D_005E1E00__00330488, *mesh;
    Cursor_00330488 c;
    Strips_00330488 *s;
    Strip_00330488 cur, *next;
    Point_00330488 end[2];
    f32 skin[2][2], len, x, y, z;
    u32 colours[2], at, i;
    s32 k;

    c0 = half_00330488(c0);
    c1 = half_00330488(c1);
    c2 = half_00330488(c2);
    mesh = D_0060AB0C__00330488(0x10, 4, 0);
    if (mesh != 0)
        P_00330488(mesh, 0) = D_0064A1D0__00330488;
    func_0050D788__00330488(D_00680630__00330488, mesh, look, 3, 1, 0);
    s = (Strips_00330488 *)mesh;
    c.s = s;
    c.at = 0;
    c.cur = s->strip[0];
    c.i = 0;
    cur = c.cur;
    at = i = 0;
    for (k = 0; k < 3; k++) {
        cur.points[i].flags = k < 2 ? 0xFFFFFF90 : 0;
        i++;
        if (i >= cur.count && at < s->count - 1) {
            at++;
            cur = s->strip[at];
            i = 2;
        }
    }
    corner_00330488(&c, p0, skin0, c0);
    corner_00330488(&c, p1, skin1, c1);
    corner_00330488(&c, p2, skin2, c2);
    for (at = 0; at < s->count - 1; at++) {
        next = &s->strip[at];
        for (k = 0; k < 2; k++) {
            i = next->count - 2 + k;
            skin[k][0] = next->skin[i][0];
            skin[k][1] = next->skin[i][1];
            colours[k] = next->colours[i];
            end[k] = next->points[i];
            end[k].flags |= ~0x7F;
        }
        next++;
        for (k = 0; k < 2; k++) {
            next->skin[k][0] = skin[k][0];
            next->skin[k][1] = skin[k][1];
            next->colours[k] = colours[k];
            next->points[k] = end[k];
        }
    }
    x = lo[0] - hi[0]; y = lo[1] - hi[1]; z = lo[2] - hi[2];
    len = EE_SQRT(x * x + y * y + z * z);
    x = (lo[0] + hi[0]) * D_00649C54__00330488;
    y = (lo[1] + hi[1]) * D_00649C54__00330488;
    z = (lo[2] + hi[2]) * D_00649C54__00330488;
    if (x - len < lo[0]) lo[0] = x - len;
    if (y - len < lo[1]) lo[1] = y - len;
    if (z - len < lo[2]) lo[2] = z - len;
    if (hi[0] < x + len) hi[0] = x + len;
    if (hi[1] < y + len) hi[1] = y + len;
    if (hi[2] < z + len) hi[2] = z + len;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0032E840", func_00330488);
#endif

extern "C" s32 func_00331148(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x14) != 0;
    }
    return var_2;
}
