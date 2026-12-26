#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002333E8(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x1C;
    temp_3 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x60) = arg3;
    M2C_FIELD(arg0, s32 *, 0x68) = arg4;
    M2C_FIELD(arg0, s32 *, 0x64) = arg5;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_f0 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002333E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00231520__002334C8(void *) __asm__("func_00231520");
extern "C" f32 *func_00231530__002334C8(void *) __asm__("func_00231530");
extern "C" void func_002315B8__002334C8(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__002334C8(void *, void *) __asm__("func_002315E8");
extern "C" void func_002321D4__002334C8(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__002334C8(void *, f32) __asm__("func_00233320");
extern "C" void func_004141F0__002334C8(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" void func_00448F88__002334C8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_00449214__002334C8(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__002334C8(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0044A548__002334C8(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 func_00584E48__002334C8(f32, f32) __asm__("func_00584E48");
extern "C" f32 D_0063A830__k __asm__("D_0063A830");
extern "C" f32 D_0063A834__002334C8 __asm__("D_0063A834");
extern "C" f32 D_0063A838__k __asm__("D_0063A838");
extern "C" f32 D_0063A83C__002334C8 __asm__("D_0063A83C");
extern "C" f32 D_006829A0__002334C8[] __asm__("D_006829A0");

static inline void put_002334C8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* moves an angle on and keeps it within one turn */
static inline void spin_002334C8(f32 *angle, f32 *speed, f32 dt) {
    volatile f32 step = *speed * dt;                         /* rounds before the sum */
    f32 a = *angle + step;
    *angle = a;
    if (0.0f <= a) a = func_00584E48__002334C8(a, D_0063A830__k);
    else a = D_0063A830__k - func_00584E48__002334C8(-a, D_0063A830__k);
    *angle = a;
}
/* turns the wave's direction about the line */
static inline void turn_002334C8(f32 *to, f32 *m, f32 *up) {
    func_00449214__002334C8(to, m, up);
    put_002334C8(up, to);
}
static inline void about_002334C8(f32 *m, f32 *axis, f32 angle) {
    s32 i;
    for (i = 0; i < 16; i++) m[i] = i % 5 == 0 ? D_0063A838__k : 0.0f;
    func_004496C0__002334C8(m, axis, angle);
}
static inline void add_002334C8(f32 *to, f32 *step, f32 *dir, f32 k) {
    volatile f32 *v = step;                                  /* each product rounds before the sum */
    v[0] = k * dir[0];
    v[1] = k * dir[1];
    v[2] = k * dir[2];
    to[0] = to[0] + v[0];
    to[1] = to[1] + v[1];
    to[2] = to[2] + v[2];
}
/* lays a wavy line between two points */
extern "C" s32 func_002334C8(u8 *self, f32 dt) {
    struct {
        f32 from[4], dir[4], up[4];
        f32 m[16];
        f32 v[8];
        f32 at[4], step[4];
        f32 sin1, cos1, sin2, cos2;
    } f __attribute__((aligned(16)));
    f32 move[3];
    f32 *end = (f32 *)(self + 0x1C);
    f32 *p;
    f32 length, n2, part, a, b, da, db, dc, amp, low;
    s32 wave, turn, n, i;

    spin_002334C8((f32 *)(self + 0x3C), (f32 *)(self + 0x40), dt);
    spin_002334C8((f32 *)(self + 0x4C), (f32 *)(self + 0x50), dt);
    spin_002334C8((f32 *)(self + 0x54), (f32 *)(self + 0x58), dt);
    p = func_00231530__002334C8(*(void **)(self + 0x10));
    put_002334C8(f.from, p);
    f.dir[0] = end[0] - f.from[0];
    f.dir[1] = end[1] - f.from[1];
    f.dir[2] = end[2] - f.from[2];
    n2 = f.dir[0] * f.dir[0] + f.dir[1] * f.dir[1] + f.dir[2] * f.dir[2];
    length = EE_SQRT(n2);
    if (D_0063A834__002334C8 < length) {
        part = EE_DIV(D_0063A838__k, length);
        f.dir[0] = f.dir[0] * part;
        f.dir[1] = f.dir[1] * part;
        f.dir[2] = f.dir[2] * part;
    }
    a = *(f32 *)(self + 0x34);
    wave = D_0063A834__002334C8 < (a < 0.0f ? -a : a);
    put_002334C8(f.up, (f32 *)(self + 0x28));
    if (wave) {
        if (*(s32 *)(self + 0x60) == 0) {
            put_002334C8(f.m, f.up);
            put_002334C8(f.m + 4, f.dir);
            if (func_0044A548__002334C8(f.m, f.m + 4, D_0063A83C__002334C8) != 1) {
                func_00448F88__002334C8(f.m + 8, f.up, f.dir, D_006829A0__002334C8);
                put_002334C8(f.up, f.v);
            } else {
                wave = 0;
                put_002334C8(f.up, D_006829A0__002334C8);
            }
        }
        if (wave) {
            a = *(f32 *)(self + 0x4C);
            if (D_0063A834__002334C8 < (a < 0.0f ? -a : a)) {
                about_002334C8(f.m, f.dir, a);
                turn_002334C8(f.v, f.m, f.up);
            }
        }
    }
    n = func_00231520__002334C8(*(void **)(self + 0x10));
    if (n > 0) {
        a = *(f32 *)(self + 0x3C);
        b = *(f32 *)(self + 0x54);
        low = *(f32 *)(self + 0x44);
        part = EE_DIV(D_0063A838__k, (f32)(n + 1));
        {
            volatile f32 x = *(f32 *)(self + 0x38) * D_0063A830__k;
            volatile f32 y = *(f32 *)(self + 0x5C) * D_0063A830__k;
            volatile f32 xx = a + x, yy = b + y;
            da = (xx - a) * part;
            db = (yy - b) * part;
        }
        dc = (*(f32 *)(self + 0x48) - low) * part;
        length = length * part;
        turn = wave && D_0063A834__002334C8 < (db < 0.0f ? -db : db);
        a = a + da;
        amp = low + dc;
        for (i = 0; i < 16; i++) f.m[i] = i % 5 == 0 ? D_0063A838__k : 0.0f;
        if (turn) {
            func_004496C0__002334C8(f.m, f.dir, db);
            turn_002334C8(f.v, f.m, f.up);
        }
        for (i = 0; i < n; i++) {
            put_002334C8(f.at, f.from);
            add_002334C8(f.at, move, f.dir, (f32)(i + 1) * length);
            put_002334C8(f.v, f.at);
            if (wave) {
                func_004141F0__002334C8(&f.sin1, &f.cos1, a);
                add_002334C8(f.at, f.step, f.up, f.sin1 * *(f32 *)(self + 0x34) * amp);
            }
            a = a + da;
            amp = amp + dc;
            func_002315B8__002334C8(*(void **)(self + 0x10), i, f.at);
            if (turn) turn_002334C8(f.step, f.m, f.up);
        }
        put_002334C8(f.v, end);
        if (*(s32 *)(self + 0x68) != 0 && wave) {
            func_004141F0__002334C8(&f.sin2, &f.cos2, a);
            add_002334C8(f.v, f.v + 4, f.up, f.sin2 * *(f32 *)(self + 0x34) * amp);
        }
        func_002315E8__002334C8(*(void **)(self + 0x10), f.v);
    } else {
        func_002315E8__002334C8(*(void **)(self + 0x10), end);
    }
    if (*(s32 *)(self + 0x64) != 0) func_002321D4__002334C8(*(void **)(self + 0x10), 0);
    func_00233320__002334C8(self, dt);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002334C8);
#endif

extern "C" void func_00233C0C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" M2C_UNK func_00233200__00233C44(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F8B8__00233C44 __asm__("D_0063F8B8");

extern "C" void *func_00233C44(void *arg0, s32 arg1) {
    func_00233200__00233C44(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C44;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00233C78(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F8B8__00233C78 __asm__("D_0063F8B8");

extern "C" void func_00233C78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C78;
    func_0023324C__00233C78(arg0, arg1);
}

extern "C" void func_00233CA0(void *arg0, void *arg1, s32 arg2, f32 fparg0)
{
  void *temp_2;
  temp_2 = 0x1C + arg0;
  *((f32 *) (((s8 *) arg0) + 0x1C)) = (f32) (*((f32 *) (((s32 *) arg1) + 0)));
  *((f32 *) (4 + ((u8 *) temp_2))) = (f32) (*((f32 *) (4 + ((u8 *) arg1))));
  *((f32 *) (((u8 *) temp_2) + 8)) = (f32) (*((f32 *) (8 + ((u8 *) arg1))));
  *((f32 *) (((s8 *) arg0) + 0x28)) = fparg0;
  *((u32 *) (((s8 *) arg0) + 0x2C)) = arg2;
}
