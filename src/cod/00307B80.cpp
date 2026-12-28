#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 996/996 seeds, cover 0.96; arm 70/70 states, cover 0.91 (20 impossible states left out) (drafted by LLM) */
extern "C" u8 D_005E2710__00307B80[] __asm__("D_005E2710");
extern "C" u8 D_00605CB0__00307B80[] __asm__("D_00605CB0");
extern "C" u8 D_006852C8__00307B80[] __asm__("D_006852C8");
extern "C" void func_002FB0C8__00307B80(void *) __asm__("func_002FB0C8");
extern "C" void func_0030201C__00307B80(void *, s32) __asm__("func_0030201C");
extern "C" s32 func_00302130__00307B80(void *) __asm__("func_00302130");
extern "C" void func_00302924__00307B80(void *, void *) __asm__("func_00302924");
extern "C" void func_00303644__00307B80(void *, s32) __asm__("func_00303644");
extern "C" void func_00308AFC__00307B80(void *, void *, s32, s32) __asm__("func_00308AFC");
extern "C" void func_0030AD58__00307B80(void *) __asm__("func_0030AD58");
extern "C" void *func_0030B684__00307B80(void *) __asm__("func_0030B684");
extern "C" void func_00338EBC__00307B80(void *, f32) __asm__("func_00338EBC");
extern "C" void *func_0040FD8C__00307B80(void *) __asm__("func_0040FD8C");
extern "C" void func_004397A8__00307B80(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" void func_00449214__00307B80(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__00307B80(void *, f32) __asm__("func_004494F0");

extern "C" void func_00307B80(u8 *self, f32 dt) {
    s64 sp_buf[22];
    u8 *sp = (u8 *)sp_buf;
    u8 *vt;
    u8 *r;

    func_00338EBC__00307B80(self + 0x120, dt);

    vt = *(u8 **)self;
    r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
    if ((*(u32 *)(r + 0xC) & 1) != 0 && *(u32 *)(self + 0x3C) != 0) {
        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        if (func_00302130__00307B80(r) != 0) {
            vt = *(u8 **)self;
            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
            func_0030201C__00307B80(r, 0);
        }
        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        func_002FB0C8__00307B80(r);

        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        *(f32 *)(r + 0x2C) = *(f32 *)(D_006852C8__00307B80 + 0x0);
        *(f32 *)(r + 0x30) = *(f32 *)(D_006852C8__00307B80 + 0x4);
        *(f32 *)(r + 0x34) = *(f32 *)(D_006852C8__00307B80 + 0x8);

        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        func_00303644__00307B80(r, 0);
    }

    vt = *(u8 **)self;
    r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
    if ((*(u32 *)(r + 0xC) & 1) == 0 && (*(u32 *)(self + 0x4) & 0x200) != 0 && *(s8 *)(self + 0xF0) != 0) {
        void *ref = *(void **)(self + 0x3C);
        if (ref != 0) {
            u8 *obj = (u8 *)func_0030B684__00307B80(ref);
            u8 *mat;
            f32 z0;
            f32 z1;
            f32 z2;
            f32 e0;
            f32 e1;
            f32 e2;

            if ((*(u32 *)(obj + 0x8) & 0x10000000) != 0) {
                func_0030AD58__00307B80(obj);
            }
            mat = *(u8 **)(obj + 0x30);
            z0 = *(f32 *)(mat + 0x20);
            z1 = *(f32 *)(mat + 0x24);
            z2 = *(f32 *)(mat + 0x28);
            *(f32 *)(sp + 0x0) = z0;
            *(f32 *)(sp + 0x4) = z1;
            *(f32 *)(sp + 0x8) = z2;

            e0 = *(f32 *)(self + 0xE4);
            e1 = *(f32 *)(self + 0xE8);
            e2 = *(f32 *)(self + 0xEC);
            if (0.0f < e0 * e0 + e1 * e1 + e2 * e2) {
                f32 neg_z0 = -z0;
                f32 angle1 = 0.0f;
                f32 neg_e0;
                f32 angle2 = 0.0f;
                f32 diff;

                if (!(neg_z0 == 0.0f && z2 == 0.0f)) {
                    f32 cos_a = EE_DIV(z2, EE_SQRT(neg_z0 * neg_z0 + z2 * z2));
                    if (1.0f < cos_a) {
                        angle1 = 0.0f;
                    } else if (cos_a < -1.0f) {
                        angle1 = 3.141592741f;
                    } else {
                        s32 idx = (s32)(cos_a * 3071.0f);
                        f32 *tbl = *(f32 **)D_00605CB0__00307B80;
                        f32 v;
                        if (cos_a < 0.0f) {
                            v = -tbl[-idx];
                        } else {
                            v = tbl[idx];
                        }
                        v = v - 1.570796371f;
                        if (v < 0.0f) {
                            v = -v;
                        }
                        angle1 = v;
                    }
                    if (neg_z0 < 0.0f) {
                        angle1 = -angle1;
                    }
                }

                neg_e0 = -(*(f32 *)(self + 0xE4));
                e2 = *(f32 *)(self + 0xEC);
                if (!(neg_e0 == 0.0f && e2 == 0.0f)) {
                    f32 cos_b = EE_DIV(e2, EE_SQRT(neg_e0 * neg_e0 + e2 * e2));
                    if (1.0f < cos_b) {
                        angle2 = 0.0f;
                    } else if (cos_b < -1.0f) {
                        angle2 = 3.141592741f;
                    } else {
                        s32 idx = (s32)(cos_b * 3071.0f);
                        f32 *tbl = *(f32 **)D_00605CB0__00307B80;
                        f32 v;
                        if (cos_b < 0.0f) {
                            v = -tbl[-idx];
                        } else {
                            v = tbl[idx];
                        }
                        v = v - 1.570796371f;
                        if (v < 0.0f) {
                            v = -v;
                        }
                        angle2 = v;
                    }
                    if (neg_e0 < 0.0f) {
                        angle2 = -angle2;
                    }
                }

                diff = angle1 - angle2;
                if (3.141592741f < diff) {
                    diff = diff - 6.283185482f;
                }
                if (diff < -3.141592741f) {
                    diff = diff + 6.283185482f;
                }

                *(f32 *)(sp + 0x10) = 1.0f;
                *(s32 *)(sp + 0x14) = 0;
                *(s32 *)(sp + 0x18) = 0;
                *(s32 *)(sp + 0x1C) = 0;
                *(s32 *)(sp + 0x20) = 0;
                *(f32 *)(sp + 0x24) = 1.0f;
                *(s32 *)(sp + 0x28) = 0;
                *(s32 *)(sp + 0x2C) = 0;
                *(s32 *)(sp + 0x30) = 0;
                *(s32 *)(sp + 0x34) = 0;
                *(f32 *)(sp + 0x38) = 1.0f;
                *(s32 *)(sp + 0x3C) = 0;
                *(s32 *)(sp + 0x40) = 0;
                *(s32 *)(sp + 0x44) = 0;
                *(s32 *)(sp + 0x48) = 0;
                *(f32 *)(sp + 0x4C) = 1.0f;

                func_004494F0__00307B80(sp + 0x10, diff);
                func_00449214__00307B80(sp + 0x50, sp + 0x10, self + 0xD8);
                *(f32 *)(self + 0xD8) = *(f32 *)(sp + 0x50);
                *(f32 *)(self + 0xDC) = *(f32 *)(sp + 0x54);
                *(f32 *)(self + 0xE0) = *(f32 *)(sp + 0x58);
            }

            *(f32 *)(self + 0xE4) = *(f32 *)(sp + 0x0);
            *(f32 *)(self + 0xE8) = *(f32 *)(sp + 0x4);
            *(f32 *)(self + 0xEC) = *(f32 *)(sp + 0x8);
        } else {
            u8 *mat;
            if ((*(u32 *)(self + 0x8) & 0x10000000) != 0) {
                func_0030AD58__00307B80(self);
            }
            mat = *(u8 **)(self + 0x30);
            *(f32 *)(self + 0xD8) = *(f32 *)(mat + 0x20);
            *(f32 *)(self + 0xDC) = *(f32 *)(mat + 0x24);
            *(f32 *)(self + 0xE0) = *(f32 *)(mat + 0x28);
            *(f32 *)(self + 0xE4) = *(f32 *)(D_006852C8__00307B80 + 0x0);
            *(f32 *)(self + 0xE8) = *(f32 *)(D_006852C8__00307B80 + 0x4);
            *(f32 *)(self + 0xEC) = *(f32 *)(D_006852C8__00307B80 + 0x8);
        }
    }

    if (0.0f < dt) {
        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        if ((*(u32 *)(r + 0xC) & 1) != 0) {
            *(u32 *)(self + 0x4) |= 0x40;
            *(u32 *)(self + 0x8) |= 0x4000;
            vt = *(u8 **)self;
            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
            *(u32 *)(r + 0xC) &= (u32)-9;
        } else {
            *(u32 *)(self + 0x8) &= (u32)-0x4001;
        }

        vt = *(u8 **)self;
        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
        if ((*(u32 *)(r + 0xC) & 1) != 0) {
            s32 flag_b0 = 0;
            u8 *hit_ent = 0;

            vt = *(u8 **)self;
            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
            if ((*(u8 *)(r + 0xC) >> 7) != 0) {
                f32 vx;
                f32 vy;
                f32 vz;
                flag_b0 = 1;
                vt = *(u8 **)self;
                r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                *(u32 *)(r + 0xC) &= (u32)-0x81;
                vt = *(u8 **)self;
                r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                vx = *(f32 *)(r + 0xA8);
                vy = *(f32 *)(r + 0xAC);
                vz = *(f32 *)(r + 0xB0);
                *(f32 *)(sp + 0x0) = vx;
                *(f32 *)(sp + 0x4) = vy;
                *(f32 *)(sp + 0x8) = vz;
                *(f32 *)(self + 0xD8) = vx;
                *(f32 *)(self + 0xDC) = vy;
                *(f32 *)(self + 0xE0) = vz;
            }

            if (*(s8 *)(self + 0xF7) == 0) {
                u8 *region = *(u8 **)(self + 0x70);
                s32 region_idx = 0;
                while (region != 0 && hit_ent == 0) {
                    u8 **cur_ptr = *(u8 ***)(region + 0x30);
                    u8 **end_ptr = *(u8 ***)(region + 0x34);
                    s32 next_idx = region_idx + 1;

                    while (hit_ent == 0 && cur_ptr != end_ptr) {
                        u8 *ent = *cur_ptr;
                        cur_ptr++;
                        if (ent == 0) {
                            continue;
                        }
                        if (ent == self) {
                            continue;
                        }
                        if (ent == *(u8 **)(self + 0x188)) {
                            continue;
                        }
                        if ((*(u32 *)(ent + 0x4) & 0x200) == 0) {
                            continue;
                        }

                        {
                            u8 *evt = *(u8 **)ent;
                            if (((s32 (*)(void *))*(u32 *)(evt + 0x21C))(ent + *(s16 *)(evt + 0x218)) == 0) {
                                continue;
                            }
                            evt = *(u8 **)ent;
                            if (*(s32 *)(((u8 *(*)(void *))*(u32 *)(evt + 0x224))(ent + *(s16 *)(evt + 0x220)) + 0x178) <= 0) {
                                continue;
                            }

                            evt = *(u8 **)ent;
                            {
                                u8 *col = ((u8 *(*)(void *))*(u32 *)(evt + 0x3DC))(ent + *(s16 *)(evt + 0x3D8));
                                s32 use_capsule = 0;
                                if (col != 0) {
                                    u8 *cvt;
                                    evt = *(u8 **)ent;
                                    col = ((u8 *(*)(void *))*(u32 *)(evt + 0x3DC))(ent + *(s16 *)(evt + 0x3D8));
                                    cvt = *(u8 **)(col + 0xC);
                                    if (((s32 (*)(void *))*(u32 *)(cvt + 0x64))(col + *(s16 *)(cvt + 0x60)) == 1) {
                                        use_capsule = 1;
                                    }
                                }

                                if (use_capsule != 0) {
                                    u8 *cap;
                                    u8 *emat;
                                    u8 *smat;
                                    f32 p0x;
                                    f32 p0y;
                                    f32 p0z;
                                    f32 p1x;
                                    f32 p1y;
                                    f32 p1z;
                                    f32 cap_r;
                                    f32 dx;
                                    f32 dy;
                                    f32 dz;
                                    f32 dist;
                                    f32 self_r;

                                    evt = *(u8 **)ent;
                                    ((void (*)(void *, s32))*(u32 *)(evt + 0x4AC))(ent + *(s16 *)(evt + 0x4A8), 0);
                                    evt = *(u8 **)ent;
                                    cap = ((u8 *(*)(void *))*(u32 *)(evt + 0x3DC))(ent + *(s16 *)(evt + 0x3D8));
                                    if ((*(u32 *)(ent + 0x8) & 0x10000000) != 0) {
                                        func_0030AD58__00307B80(ent);
                                    }
                                    emat = *(u8 **)(ent + 0x30);
                                    p0x = *(f32 *)(cap + 0x10);
                                    p0y = *(f32 *)(cap + 0x14);
                                    p0z = *(f32 *)(cap + 0x18);
                                    *(f32 *)(sp + 0x00) = (*(f32 *)(emat + 0x00) * p0x + *(f32 *)(emat + 0x10) * p0y + *(f32 *)(emat + 0x20) * p0z) + *(f32 *)(emat + 0x30);
                                    *(f32 *)(sp + 0x04) = (*(f32 *)(emat + 0x04) * p0x + *(f32 *)(emat + 0x14) * p0y + *(f32 *)(emat + 0x24) * p0z) + *(f32 *)(emat + 0x34);
                                    *(f32 *)(sp + 0x08) = (*(f32 *)(emat + 0x08) * p0x + *(f32 *)(emat + 0x18) * p0y + *(f32 *)(emat + 0x28) * p0z) + *(f32 *)(emat + 0x38);

                                    p1x = *(f32 *)(cap + 0x1C);
                                    p1y = *(f32 *)(cap + 0x20);
                                    p1z = *(f32 *)(cap + 0x24);
                                    *(f32 *)(sp + 0x0C) = (*(f32 *)(emat + 0x00) * p1x + *(f32 *)(emat + 0x10) * p1y + *(f32 *)(emat + 0x20) * p1z) + *(f32 *)(emat + 0x30);
                                    *(f32 *)(sp + 0x10) = (*(f32 *)(emat + 0x04) * p1x + *(f32 *)(emat + 0x14) * p1y + *(f32 *)(emat + 0x24) * p1z) + *(f32 *)(emat + 0x34);
                                    *(f32 *)(sp + 0x14) = (*(f32 *)(emat + 0x08) * p1x + *(f32 *)(emat + 0x18) * p1y + *(f32 *)(emat + 0x28) * p1z) + *(f32 *)(emat + 0x38);
                                    cap_r = *(f32 *)(cap + 0x28);
                                    *(f32 *)(sp + 0x18) = cap_r;

                                    if ((*(u32 *)(self + 0x8) & 0x10000000) != 0) {
                                        func_0030AD58__00307B80(self);
                                    }
                                    func_004397A8__00307B80(*(u8 **)(self + 0x30) + 0x30, sp + 0x00, sp + 0x0C, sp + 0x20);
                                    if ((*(u32 *)(self + 0x8) & 0x10000000) != 0) {
                                        func_0030AD58__00307B80(self);
                                    }
                                    smat = *(u8 **)(self + 0x30);
                                    dx = *(f32 *)(sp + 0x20) - *(f32 *)(smat + 0x30);
                                    dy = *(f32 *)(sp + 0x24) - *(f32 *)(smat + 0x34);
                                    dz = *(f32 *)(sp + 0x28) - *(f32 *)(smat + 0x38);
                                    *(f32 *)(sp + 0x30) = dx;
                                    *(f32 *)(sp + 0x34) = dy;
                                    *(f32 *)(sp + 0x38) = dz;
                                    dist = EE_SQRT(dx * dx + dy * dy + dz * dz);

                                    vt = *(u8 **)self;
                                    self_r = ((f32 (*)(void *))*(u32 *)(vt + 0x364))(self + *(s16 *)(vt + 0x360));
                                    if (self_r < 9.999999747e-05f) {
                                        u8 *other = (u8 *)func_0040FD8C__00307B80(self + 0x198);
                                        if (other != 0) {
                                            u8 *ovt = *(u8 **)other;
                                            self_r = ((f32 (*)(void *))*(u32 *)(ovt + 0x364))(other + *(s16 *)(ovt + 0x360));
                                        }
                                    }
                                    if (self_r < 9.999999747e-05f) {
                                        u8 *parent = *(u8 **)(self + 0x40);
                                        if (parent != 0) {
                                            u8 *pvt = *(u8 **)parent;
                                            if (((s32 (*)(void *))*(u32 *)(pvt + 0xAC))(parent + *(s16 *)(pvt + 0xA8)) != 0) {
                                                pvt = *(u8 **)parent;
                                                self_r = ((f32 (*)(void *))*(u32 *)(pvt + 0x364))(parent + *(s16 *)(pvt + 0x360));
                                            }
                                        }
                                    }
                                    if (self_r < 9.999999747e-05f) {
                                        self_r = 0.5f;
                                    }
                                    if (dist <= cap_r + self_r) {
                                        hit_ent = ent;
                                    }
                                } else {
                                    u8 *emat;
                                    u8 *smat;
                                    f32 dx;
                                    f32 dy;
                                    f32 dz;
                                    f32 r_ent;
                                    f32 r_self;
                                    f32 r_sum;

                                    if ((*(u32 *)(ent + 0x8) & 0x10000000) != 0) {
                                        func_0030AD58__00307B80(ent);
                                    }
                                    emat = *(u8 **)(ent + 0x30);
                                    if ((*(u32 *)(self + 0x8) & 0x10000000) != 0) {
                                        func_0030AD58__00307B80(self);
                                    }
                                    smat = *(u8 **)(self + 0x30);
                                    *(f32 *)(sp + 0x0) = *(f32 *)(emat + 0x30) - *(f32 *)(smat + 0x30);
                                    *(f32 *)(sp + 0x4) = *(f32 *)(emat + 0x34) - *(f32 *)(smat + 0x34);
                                    *(f32 *)(sp + 0x8) = *(f32 *)(emat + 0x38) - *(f32 *)(smat + 0x38);
                                    evt = *(u8 **)ent;
                                    r_ent = ((f32 (*)(void *))*(u32 *)(evt + 0x364))(ent + *(s16 *)(evt + 0x360));
                                    vt = *(u8 **)self;
                                    r_self = ((f32 (*)(void *))*(u32 *)(vt + 0x364))(self + *(s16 *)(vt + 0x360));
                                    r_sum = r_ent + r_self;
                                    dx = *(f32 *)(sp + 0x0);
                                    dy = *(f32 *)(sp + 0x4);
                                    dz = *(f32 *)(sp + 0x8);
                                    if (dx * dx + dy * dy + dz * dz <= r_sum * r_sum) {
                                        hit_ent = ent;
                                    }
                                }
                            }
                        }
                    }

                    region_idx = next_idx;
                    if (next_idx < 2) {
                        region = *(u8 **)(self + 0x70 + next_idx * 4);
                    } else {
                        u8 *extra = *(u8 **)(self + 0x78);
                        if (extra != 0 && (u32)(next_idx - 2) < *(u32 *)(extra + 0x0)) {
                            region = *(u8 **)(extra + 0x4 + (next_idx - 2) * 4);
                        } else {
                            region = 0;
                        }
                    }
                }
            }

            if (hit_ent != 0) {
                vt = *(u8 **)self;
                r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                if ((*(u8 *)(r + 0xC) >> 7) == 0) {
                    u8 *hmat;
                    u8 *smat;
                    f32 dx;
                    f32 dy;
                    f32 dz;
                    f32 len_sq;

                    if ((*(u32 *)(hit_ent + 0x8) & 0x10000000) != 0) {
                        func_0030AD58__00307B80(hit_ent);
                    }
                    hmat = *(u8 **)(hit_ent + 0x30);
                    if ((*(u32 *)(self + 0x8) & 0x10000000) != 0) {
                        func_0030AD58__00307B80(self);
                    }
                    smat = *(u8 **)(self + 0x30);
                    dx = *(f32 *)(hmat + 0x30) - *(f32 *)(smat + 0x30);
                    dy = *(f32 *)(hmat + 0x34) - *(f32 *)(smat + 0x34);
                    dz = *(f32 *)(hmat + 0x38) - *(f32 *)(smat + 0x38);
                    *(f32 *)(sp + 0x0) = dx;
                    *(f32 *)(sp + 0x4) = dy;
                    *(f32 *)(sp + 0x8) = dz;
                    *(f32 *)(self + 0xD8) = dx;
                    *(f32 *)(self + 0xDC) = dy;
                    *(f32 *)(self + 0xE0) = dz;
                    len_sq = dx * dx + dy * dy + dz * dz;
                    if (9.99999944e-11f < len_sq) {
                        f32 inv_len = EE_DIV(1.0f, EE_SQRT(len_sq));
                        *(f32 *)(self + 0xD8) = dx * inv_len;
                        *(f32 *)(self + 0xDC) = dy * inv_len;
                        *(f32 *)(self + 0xE0) = dz * inv_len;
                    }
                }
                func_00308AFC__00307B80(self, hit_ent, 1, 1);
            } else if (flag_b0 != 0) {
                func_00308AFC__00307B80(self, 0, 1, 1);
            }

            vt = *(u8 **)self;
            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
            func_00302924__00307B80(sp + 0x0, r);
            {
                f32 vx = *(f32 *)(sp + 0x0);
                f32 vy = *(f32 *)(sp + 0x4);
                f32 vz = *(f32 *)(sp + 0x8);
                if (vx * vx + vy * vy + vz * vz < 1.0f) {
                    f32 t = *(f32 *)(self + 0x118) - dt;
                    if (t < 0.0f) {
                        *(f32 *)(self + 0x118) = 0.0f;
                    } else {
                        *(f32 *)(self + 0x118) = t;
                    }
                    if (*(f32 *)(self + 0x118) <= 0.0f) {
                        vt = *(u8 **)self;
                        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                        if (func_00302130__00307B80(r) != 0) {
                            vt = *(u8 **)self;
                            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                            func_0030201C__00307B80(r, 0);
                        }
                        vt = *(u8 **)self;
                        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                        func_002FB0C8__00307B80(r);

                        vt = *(u8 **)self;
                        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                        *(f32 *)(r + 0x2C) = *(f32 *)(D_006852C8__00307B80 + 0x0);
                        *(f32 *)(r + 0x30) = *(f32 *)(D_006852C8__00307B80 + 0x4);
                        *(f32 *)(r + 0x34) = *(f32 *)(D_006852C8__00307B80 + 0x8);

                        vt = *(u8 **)self;
                        r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                        func_00303644__00307B80(r, 0);
                    }
                } else {
                    *(f32 *)(self + 0x118) = 0.25f;
                }
            }
        }
    }

    if ((*(u32 *)(self + 0x4) & 0x200) != 0) {
        s32 do_call = 0;
        if (*(u32 *)(self + 0x3C) != 0) {
            do_call = 1;
        } else {
            vt = *(u8 **)self;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(self + *(s16 *)(vt + 0x228)) != 0) {
                vt = *(u8 **)self;
                r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(self + *(s16 *)(vt + 0x230));
                if ((*(u32 *)(r + 0xC) & 1) != 0) {
                    do_call = 1;
                }
            }
        }
        if (do_call != 0) {
            u8 *g = *(u8 **)D_005E2710__00307B80;
            vt = *(u8 **)self;
            ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
                self + *(s16 *)(vt + 0x2D0),
                *(s32 *)(g + 0x1C4),
                0,
                0
            );
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00307B80", func_00307B80);
#endif
