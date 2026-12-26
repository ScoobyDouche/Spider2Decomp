#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F8A14);

#ifdef NON_MATCHING
/* equivalent: eq 619/619 seeds, cover 0.99; arm 24/24 states, cover 0.75 (drafted by LLM) */
extern "C" u8 D_006853B0__002F9410[] __asm__("D_006853B0");
extern "C" u8 *D_005E2710__002F9410 __asm__("D_005E2710");
extern "C" u8 D_00647C08__002F9410[] __asm__("D_00647C08");
extern "C" u8 *D_006090E0__002F9410 __asm__("D_006090E0");

extern "C" s32 func_002F6028__002F9410(void *) __asm__("func_002F6028");
extern "C" void func_0030AD58__002F9410(void *) __asm__("func_0030AD58");
extern "C" void *func_003BAB84__002F9410(void *) __asm__("func_003BAB84");
extern "C" void *func_003BABC0__002F9410(void *) __asm__("func_003BABC0");
extern "C" void func_003BB9F8__002F9410(void *, s32) __asm__("func_003BB9F8");
extern "C" void func_003BC164__002F9410(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD750__002F9410(s32, s32) __asm__("func_003BD750");
extern "C" s32 *func_004311FC__002F9410(void *, void *, void *, f32) __asm__("func_004311FC");
extern "C" s32 func_00457AB0__002F9410(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002F9410(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__002F9410(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002F9410(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__002F9410(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466D4C__002F9410(void *) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__002F9410(s32) __asm__("func_00466ED0");

extern "C" void func_002F9410(void *arg0)
{
    u8 frame[0x50] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *src;
    u8 *owner;
    u8 *context;
    void *temp;
    s32 index;
    s32 result;
    s32 a2;
    s32 i;

    if (*(s16 *)(p + 0x1AE) & 2) {
        for (i = 0; i < 0x40; i += 4) {
            *(f32 *)(frame + i) = *(f32 *)(D_006853B0__002F9410 + i);
        }

        obj = *(u8 **)(p + 4);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__002F9410(obj);
        }

        src = *(u8 **)(obj + 0x30);
        *(f32 *)(frame + 0x30) = *(f32 *)(src + 0x30);
        *(f32 *)(frame + 0x34) = *(f32 *)(src + 0x34);
        *(f32 *)(frame + 0x38) = *(f32 *)(src + 0x38);
        func_004311FC__002F9410(D_005E2710__002F9410 + 0xA8, p + 0x30, frame,
                      *(f32 *)(p + 0x190));
    }

    a2 = -1;
    if ((*(s16 *)(p + 0x1AE) & 4) && *(s32 *)(p + 0x19C)) {
        context = 0;
        func_00457AB0__002F9410(frame, *(s32 *)(p + 0x19C), -1);
        owner = *(u8 **)(p + 4);
        a2 = (s32)D_00647C08__002F9410;
        func_004583F4__002F9410(frame + 0x10, frame, D_00647C08__002F9410);
        obj = *(u8 **)(p + 4);
        index = -1;

        if (owner) {
            src = *(u8 **)(owner + 0xA4);
            if (src) {
                context = *(u8 **)(src + 0x10);
            }
            if (context) {
                a2 = 1;
                index = func_00466C58__002F9410(frame + 0x10,
                                      *(s32 *)(context + 0x20), 1);
            }
        }

        if (index < 0) {
            context = D_006090E0__002F9410;
            if (context) {
                a2 = 0;
                index = func_00466C58__002F9410(frame + 0x10,
                                      *(s32 *)(context + 0x20), 0);
            }
        }

        if (index >= 0 && func_00466C90__002F9410(index, context)) {
            func_00466D4C__002F9410(obj);
            func_00466ED0__002F9410(0);
        }

        func_00457DD0__002F9410(frame + 0x10, 2);
        func_00457DD0__002F9410(frame, 2);
    }

    if (!(*(s16 *)(p + 0x1AE) & 0x40)) {
        obj = *(u8 **)(p + 4);
        vt = *(u8 **)obj;
        a2 = 0;
        ((void (*)(void *, s32, s32, void *))*(u32 *)(vt + 0x7C))(
            obj + *(s16 *)(vt + 0x78), 0, 0, obj);

        if (!(*(s16 *)(p + 0x1AE) & 0x800)) {
            obj = *(u8 **)(p + 4);
            vt = *(u8 **)obj;
            a2 = 1;
            ((void (*)(void *, s32, s32, void *))*(u32 *)(vt + 0x3E4))(
                obj + *(s16 *)(vt + 0x3E0), 0, 1, obj);
        }
    }

    if (*(s16 *)(p + 0x1AE) & 0x400) {
        obj = *(u8 **)(p + 4);
        vt = *(u8 **)obj;
        a2 = 1;
        ((void (*)(void *, s32, s32, void *))*(u32 *)(vt + 0x3E4))(
            obj + *(s16 *)(vt + 0x3E0), 0, 1, obj);
    }

    if (!(*(s16 *)(p + 0x1AE) & 0x80)) {
        obj = *(u8 **)(p + 4);
        vt = *(u8 **)obj;
        a2 = (s32)obj;
        ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x74))(
            obj + *(s16 *)(vt + 0x70), 0, obj);
    }

    if (*(s16 *)(p + 0x1AE) & 8) {
        obj = *(u8 **)(p + 4);
        vt = *(u8 **)obj;
        result = ((s32 (*)(void *, void *, s32))*(u32 *)(vt + 0x1C))(
            obj + *(s16 *)(vt + 0x18), obj, a2);

        if (result) {
            *(s32 *)(p + 0x198) = func_003BD750__002F9410(5, *(s32 *)(p + 0x194));
            if (func_003BABC0__002F9410(p + 0x198)) {
                obj = *(u8 **)(p + 4);
                vt = *(u8 **)obj;
                temp = ((void *(*)(void *, void *, s32))*(u32 *)(vt + 0x24))(
                    obj + *(s16 *)(vt + 0x20), obj, a2);
                *(s32 *)(frame + 0x40) = func_002F6028__002F9410(temp);
                temp = func_003BAB84__002F9410(frame + 0x40);
                func_003BB9F8__002F9410(temp, *(s32 *)(p + 0x198));
                func_003BC164__002F9410(func_003BABC0__002F9410(p + 0x198));
            }
        } else {
            *(s32 *)(p + 0x198) = func_003BD750__002F9410(6, *(s32 *)(p + 0x194));
            if (func_003BABC0__002F9410(p + 0x198)) {
                func_003BC164__002F9410(func_003BABC0__002F9410(p + 0x198));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9410);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_005E2710__002F97D4[] __asm__("D_005E2710");
extern "C" u8 D_00680600__002F97D4[] __asm__("D_00680600");
extern "C" void *func_00139810__002F97D4(s32) __asm__("func_00139810");
extern "C" void func_0030AD58__002F97D4(void *) __asm__("func_0030AD58");
extern "C" void func_0033CB38__002F97D4(void *) __asm__("func_0033CB38");
extern "C" void func_003A7654__002F97D4(void *, void *, void *, s32, f32) __asm__("func_003A7654");
extern "C" void *func_003C7EA0__002F97D4(s32) __asm__("func_003C7EA0");
extern "C" void *func_003E6000__002F97D4(void *, void *, void *) __asm__("func_003E6000");

struct ZoneBuf {
    void *items[30];
    s32 count;
};

static inline void *get_zone(u8 *obj, s32 idx) {
    u8 *ent = *(u8 **)(obj + 4);
    if (idx < 2) {
        return *(void **)(ent + 0x70 + idx * 4);
    }
    u8 *extra = *(u8 **)(ent + 0x78);
    if (extra != 0 && (u32)(idx - 2) < *(u32 *)(extra + 0)) {
        return *(void **)(extra + 4 + (idx - 2) * 4);
    }
    return 0;
}

extern "C" s32 func_002F97D4(void *a0, s32 a1, s32 a2, f32 a3) {
    u8 *vec = *(u8 **)(D_00680600__002F97D4 + 8);
    if (vec != 0 && *(u8 ***)(vec + 0) != *(u8 ***)(vec + 4)) {
        f32 radSq = a3 * a3;
        ZoneBuf buf;
        buf.count = 0;
        void *zone = 0;
        if (a2 != 0) {
            u8 *g = *(u8 **)D_005E2710__002F97D4;
            zone = func_003E6000__002F97D4(*(void **)(g + 0x1C4), a0, 0);
            func_003A7654__002F97D4(&buf, zone, a0, a2, a3);
        }

        if (*(u8 **)(D_00680600__002F97D4 + 4) == 0) {
            u8 *lst = (u8 *)func_003C7EA0__002F97D4(8);
            *(u32 *)(lst + 4) = 0;
            u8 *head = (u8 *)func_00139810__002F97D4(0xC);
            *(u8 **)(head + 0) = head;
            *(u8 **)(head + 4) = head;
            *(u8 **)(lst + 4) = head;
            *(u8 **)(D_00680600__002F97D4 + 4) = lst;
        }

        func_0033CB38__002F97D4(*(void **)(D_00680600__002F97D4 + 4));

        vec = *(u8 **)(D_00680600__002F97D4 + 8);
        u8 **it = *(u8 ***)(vec + 0);
        u8 **end = *(u8 ***)(vec + 4);
        for (; it != end; it++) {
            u8 *obj = *it;
            if ((a1 & 1) != 0 && *(s32 *)(obj + 0x178) <= 0) {
                continue;
            }
            if ((a1 & 2) != 0) {
                u8 *sub = *(u8 **)(obj + 4);
                if ((*(u32 *)(sub + 4) & 0x200) == 0) {
                    continue;
                }
            }

            u8 *ent = *(u8 **)(obj + 4);
            if ((*(u32 *)(ent + 8) & 0x10000000) != 0) {
                func_0030AD58__002F97D4(ent);
            }

            u8 *mat = *(u8 **)(ent + 0x30);
            u8 *pos = (u8 *)a0;
            f32 dx = *(f32 *)(mat + 0x30) - *(f32 *)(pos + 0);
            f32 dy = *(f32 *)(mat + 0x34) - *(f32 *)(pos + 4);
            f32 dz = *(f32 *)(mat + 0x38) - *(f32 *)(pos + 8);
            f32 distSq = dx * dx + dy * dy + dz * dz;
            if (!(distSq <= radSq)) {
                continue;
            }

            s32 matched = (zone == 0) ? 1 : 0;
            if (!matched) {
                s32 idx = 0;
                for (;;) {
                    void *z = get_zone(obj, idx);
                    if (z == 0) {
                        break;
                    }
                    if (z == zone) {
                        matched = 1;
                        break;
                    }
                    idx++;
                }

                if (!matched) {
                    idx = 0;
                    for (;;) {
                        void *z = get_zone(obj, idx);
                        if (z == 0) {
                            break;
                        }
                        s32 j;
                        for (j = 0; j < buf.count; j++) {
                            if (buf.items[j] == z) {
                                matched = 1;
                                break;
                            }
                        }
                        if (matched) {
                            break;
                        }
                        idx++;
                    }
                }
            }

            if (!matched) {
                continue;
            }

            u8 *lst = *(u8 **)(D_00680600__002F97D4 + 4);
            u8 *sentinel = *(u8 **)(lst + 4);
            u8 *node = (u8 *)func_00139810__002F97D4(0xC);
            if (node + 8 != 0) {
                *(u8 **)(node + 8) = obj;
            }
            u8 *prev = *(u8 **)(sentinel + 4);
            *(u8 **)(node + 0) = sentinel;
            *(u8 **)(node + 4) = prev;
            *(u8 **)(prev + 0) = node;
            *(u8 **)(sentinel + 4) = node;
        }
    }

    u8 *lst = *(u8 **)(D_00680600__002F97D4 + 4);
    if (lst == 0) {
        return 0;
    }
    u8 *sentinel = *(u8 **)(lst + 4);
    u8 *node = *(u8 **)(sentinel + 0);
    s32 count = 0;
    while (node != sentinel) {
        node = *(u8 **)(node + 0);
        count++;
    }
    return count;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F97D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.47 */
/* every non-null object in the vector<T*> at D_00680600.8: virtual (vptr at 0, entry 0x58) with x */
struct VtE_002F9B84 { s16 delta; s16 index; void (*fn)(void *, f32); };
struct Vec_002F9B84 { void **begin; void **end; };
extern "C" u8 D_00680600__002F9B84[] __asm__("D_00680600");

extern "C" void func_002F9B84(f32 x) {
    Vec_002F9B84 *v = *(Vec_002F9B84 **)(D_00680600__002F9B84 + 8);
    if (v == 0)
        return;
    void **end = v->end;
    for (void **p = v->begin; p != end; p++) {
        u8 *e = (u8 *)*p;
        if (e) {
            VtE_002F9B84 *s = (VtE_002F9B84 *)(*(u8 **)e + 0x58);
            s->fn(e + s->delta, x);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9B84);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00338EBC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00338EBC__002F9C04(void *, f32) __asm__("func_00338EBC");
extern "C" M2C_UNK func_003B23C4__002F9C04(void *, void *, void *, void *, void *, void *) __asm__("func_003B23C4");

extern "C" void func_002F9C04(void *arg0, f32 fparg0) {
    s16 var_2;
    u16 temp_2;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_3_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_2 = (u16) M2C_FIELD(arg0, s16 *, 0x1AE);
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x2000) {
        var_2 = temp_2 | 0x1000;
    } else {
        var_2 = temp_2 & 0xEFFF;
    }
    M2C_FIELD(arg0, s16 *, 0x1AE) = var_2;
    M2C_FIELD(arg0, s16 *, 0x1AE) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1AE) & 0xDFFF);
    func_00338EBC__002F9C04(arg0 + 0x110, fparg0);
    temp_9 = arg0 + 0x50;
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x1000) {
        temp_8 = arg0 + 0xB0;
        temp_3 = arg0 + 0x70;
        temp_4 = arg0 + 0xD0;
        temp_6 = arg0 + 0x7C;
        M2C_FIELD(temp_8, s32 *, 0x4C) = (s32) M2C_FIELD(temp_9, s32 *, 0x4C);
        temp_5 = arg0 + 0xDC;
        temp_7 = arg0 + 0xE8;
        temp_2_2 = arg0 + 0x88;
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        M2C_FIELD(temp_8, s32 *, 0x44) = (s32) M2C_FIELD(temp_9, s32 *, 0x44);
        M2C_FIELD(temp_8, s32 *, 0x48) = (s32) M2C_FIELD(temp_9, s32 *, 0x48);
        M2C_FIELD(temp_8, s32 *, 0x50) = (s32) M2C_FIELD(temp_9, s32 *, 0x50);
        M2C_FIELD(temp_8, s32 *, 0x54) = (s32) M2C_FIELD(temp_9, s32 *, 0x54);
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0xA8);
        if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x108)) {
            M2C_FIELD(arg0, u8 *, 0x108) = temp_3_2;
        }
        temp_3_3 = M2C_FIELD(arg0, u8 *, 0xA9);
        if (temp_3_3 != M2C_FIELD(arg0, u8 *, 0x109)) {
            M2C_FIELD(arg0, u8 *, 0x109) = temp_3_3;
        }
        temp_3_4 = M2C_FIELD(arg0, u8 *, 0xAA);
        if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x10A)) {
            M2C_FIELD(arg0, u8 *, 0x10A) = temp_3_4;
        }
        temp_3_5 = M2C_FIELD(arg0, u8 *, 0xAB);
        if (temp_3_5 != M2C_FIELD(arg0, u8 *, 0x10B)) {
            M2C_FIELD(arg0, u8 *, 0x10B) = temp_3_5;
        }
        if (temp_9 != temp_8) {
            func_003B23C4__002F9C04(temp_8, temp_9, temp_6, temp_7, temp_8, temp_9);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9C04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0033822C__002F9D44(void *, M2C_UNK, s32, s32, M2C_UNK, s32, s32, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" M2C_UNK D_006852C8__002F9D44 __asm__("D_006852C8");

extern "C" void func_002F9D44(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_9;

    temp_9 = M2C_FIELD(arg0, s32 *, 4);
    func_0033822C__002F9D44(arg0 + 0x110, 0, arg1, arg2, 0, temp_9, temp_9, &D_006852C8__002F9D44, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9D44);
#endif

/* m2c --context */
struct func_002F9D8C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_002F9D8C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_002F9D8C_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual s32 f(s32, f32); };
extern "C" void func_002F9D8C(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK, f32);
    void **temp_2;
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    M2C_FIELD(arg0, f32 *, 0x1A8) = fparg0;
    if (arg1 != 0) {
        temp_5 = M2C_FIELD(arg0, void ***, 4);
        temp_3 = *temp_5;
        if (((func_002F9D8C_V1 *)temp_5)->f() != 0) {
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_3_2 = *temp_5_2;
            temp_2 = ((func_002F9D8C_V2 *)temp_5_2)->f();
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, f32), 0x564);
            ((func_002F9D8C_V3 *)temp_2)->f(0, fparg0);
        }
    }
}

struct Unk002F9E14_0;
struct Unk002F9E14_0 {
    char pad0[0x1A8];
    float f1A8;
};

extern "C" float func_002F9E14(Unk002F9E14_0* a4) {
    return a4->f1A8;
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_002F9E1C(s32 arg0) {
    func_0040FD8C(arg0 + 0xA0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C08);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C18);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C28);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C38);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C48);

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.98 */
extern "C" f32 func_002F9E14__002F9E38(void *, s64 *, u32) __asm__("func_002F9E14");
extern "C" M2C_UNK func_003B2608__002F9E38(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00647C18__002F9E38 __asm__("D_00647C18");
extern "C" M2C_UNK D_00647C28__002F9E38 __asm__("D_00647C28");
extern "C" M2C_UNK D_00647C38__002F9E38 __asm__("D_00647C38");
extern "C" M2C_UNK D_00647C48__002F9E38 __asm__("D_00647C48");
extern "C" M2C_UNK D_00647C60__002F9E38 __asm__("D_00647C60");
extern "C" M2C_UNK D_00647C78__002F9E38 __asm__("D_00647C78");
extern "C" M2C_UNK D_00647C90__002F9E38 __asm__("D_00647C90");
extern "C" M2C_UNK D_00647CA0__002F9E38 __asm__("D_00647CA0");
extern "C" M2C_UNK D_00647CB0__002F9E38 __asm__("D_00647CB0");
extern "C" M2C_UNK D_00647CC0__002F9E38 __asm__("D_00647CC0");
extern "C" f32 D_00647CCC__002F9E38 __asm__("D_00647CCC");

extern "C" s32 func_002F9E38(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f0_2;
    f32 var_f1;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_f0;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void *temp_3;
    void *temp_3_2;

    func_003B2608__002F9E38(sp, &D_00647C18__002F9E38, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, s32 *, 0x178);
    goto block_28;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__002F9E38(sp, &D_00647C28__002F9E38, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, s32 *, 0x184);
    goto block_28;
block_14:
    var_2_4 = 0;
    goto block_19;
block_15:
    func_003B2608__002F9E38(sp, &D_00647C38__002F9E38, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_4 = 1;
block_19:
    if (var_2_4 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, s32 *, 0x180);
    goto block_28;
block_21:
    var_2_5 = 0;
    goto block_26;
block_22:
    func_003B2608__002F9E38(sp, &D_00647C48__002F9E38, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_5 = 1;
block_26:
    if (var_2_5 == 0) {
        goto block_30;
    }
    var_f0 = M2C_FIELD(arg0, s32 *, 0x18C);
block_28:
    *arg2 = (f32) var_f0;
    return 1;
block_29:
    var_2_6 = 0;
    goto block_34;
block_30:
    func_003B2608__002F9E38(sp, &D_00647C60__002F9E38, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_31:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_29;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_31;
    }
    var_2_6 = 1;
block_34:
    temp_3 = arg0 + 0x178;
    if (var_2_6 == 0) {
        goto block_38;
    }
    var_f0_2 = 0.0f;
    temp_4 = M2C_FIELD(temp_3, s32 *, 4);
    temp_f1 = (f32) (M2C_FIELD(temp_3, s32 *, 8) - temp_4);
    if (!(temp_f1 > 0.0f)) {
        goto block_59;
    }
    var_f0_2 = (f32) (M2C_FIELD(arg0, s32 *, 0x178) - temp_4) / temp_f1;
    goto block_59;
block_37:
    var_2_7 = 0;
    goto block_42;
block_38:
    func_003B2608__002F9E38(sp, &D_00647C78__002F9E38, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_39:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_37;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_39;
    }
    var_2_7 = 1;
block_42:
    temp_3_2 = arg0 + 0x184;
    if (var_2_7 == 0) {
        goto block_46;
    }
    var_f0_2 = 0.0f;
    temp_4_2 = M2C_FIELD(temp_3_2, s32 *, 4);
    temp_f1_2 = (f32) (M2C_FIELD(temp_3_2, s32 *, 8) - temp_4_2);
    if (!(temp_f1_2 > 0.0f)) {
        goto block_59;
    }
    var_f0_2 = (f32) (M2C_FIELD(arg0, s32 *, 0x184) - temp_4_2) / temp_f1_2;
    goto block_59;
block_45:
    var_2_8 = 0;
    goto block_50;
block_46:
    func_003B2608__002F9E38(sp, &D_00647C90__002F9E38, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_47:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_45;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_47;
    }
    var_2_8 = 1;
block_50:
    if (var_2_8 == 0) {
        goto block_53;
    }
    *arg2 = M2C_FIELD(arg0, f32 *, 0x1A4);
    return 1;
block_52:
    var_2_9 = 0;
    goto block_57;
block_53:
    func_003B2608__002F9E38(sp, &D_00647CA0__002F9E38, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_54:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_52;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_54;
    }
    var_2_9 = 1;
block_57:
    if (var_2_9 == 0) {
        goto block_61;
    }
    var_f0_2 = func_002F9E14__002F9E38(arg0, var_5_8, var_6_8);
block_59:
    *arg2 = var_f0_2;
    goto block_79;
block_60:
    var_2_10 = 0;
    goto block_65;
block_61:
    func_003B2608__002F9E38(sp, &D_00647CB0__002F9E38, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_62:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_60;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_62;
    }
    var_2_10 = 1;
block_65:
    if (var_2_10 != 0) {
        goto block_67;
    }
    goto block_70;
block_67:
    var_2_11 = (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x4000) == 0;
    goto block_76;
block_69:
    var_2_12 = 0;
    goto block_74;
block_70:
    func_003B2608__002F9E38(sp, &D_00647CC0__002F9E38, 0x33);
    var_5_10 = arg1;
    var_6_10 = 0;
    var_4_10 = sp;
loop_71:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_69;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_71;
    }
    var_2_12 = 1;
block_74:
    var_2 = 0;
    if (var_2_12 == 0) {
        goto block_80;
    }
    var_2_11 = (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x8000) != 0;
block_76:
    var_f1 = (f32) var_2_11;
    if (var_2_11 >= 0) {
        goto block_78;
    }
    var_f1 += D_00647CCC__002F9E38;
block_78:
    *arg2 = var_f1;
block_79:
    var_2 = 1;
block_80:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9E38);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C90);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CCC);
