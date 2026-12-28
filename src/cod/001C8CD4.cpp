#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1069/1069 seeds, cover 0.77; arm 96/96 states, cover 0.75 (drafted by LLM) */
extern "C" s32 func_00106CC4__001C8CD4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0012AAD0__001C8CD4(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" u8 *func_00159BD0__001C8CD4(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__001C8CD4(void *, f32) __asm__("func_001C88E0");
extern "C" void func_001CC208__001C8CD4(void *, void *, s32) __asm__("func_001CC208");
extern "C" void func_002FCA18__001C8CD4(void *, s32) __asm__("func_002FCA18");
extern "C" void func_00302150__001C8CD4(void *) __asm__("func_00302150");
extern "C" void func_0030245C__001C8CD4(void *, s32) __asm__("func_0030245C");
extern "C" s32 func_00302E54__001C8CD4(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001C8CD4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030BB7C__001C8CD4(void *, void *, f32) __asm__("func_0030BB7C");
extern "C" void func_0030CCD8__001C8CD4(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00314594__001C8CD4(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__001C8CD4(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003E7534__001C8CD4(s32, s32) __asm__("func_003E7534");
extern "C" u8 *func_00419D04__001C8CD4(void *) __asm__("func_00419D04");
extern "C" s32 func_0058E6C8__001C8CD4() __asm__("func_0058E6C8");
extern "C" s32 D_00608314__001C8CD4 __asm__("D_00608314");
extern "C" u8 D_00630F30__001C8CD4[] __asm__("D_00630F30");
extern "C" u8 D_00631900__001C8CD4[] __asm__("D_00631900");
extern "C" u8 D_00631910__001C8CD4[] __asm__("D_00631910");
extern "C" u8 D_00631918__001C8CD4[] __asm__("D_00631918");
extern "C" u8 D_00631928__001C8CD4[] __asm__("D_00631928");
extern "C" f32 D_0063193C__001C8CD4 __asm__("D_0063193C");
extern "C" f32 D_00631940__001C8CD4 __asm__("D_00631940");
extern "C" f32 D_00631944__001C8CD4 __asm__("D_00631944");
extern "C" f32 D_00631948__001C8CD4 __asm__("D_00631948");
extern "C" f32 D_0063194C__001C8CD4 __asm__("D_0063194C");
extern "C" f32 D_00631950__001C8CD4 __asm__("D_00631950");
extern "C" f32 D_00631954__001C8CD4 __asm__("D_00631954");
extern "C" f32 D_00631958__001C8CD4 __asm__("D_00631958");
extern "C" f32 D_0063195C__001C8CD4 __asm__("D_0063195C");

static inline u8 *get_owner_001C8CD4(u8 *p)
{
    u8 *vt = *(u8 **)(p + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
}

static inline u8 *get_actor_001C8CD4(u8 *p)
{
    u8 *vt = *(u8 **)(p + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(p + *(s16 *)(vt + 0x68));
}

static inline s32 has_component_001C8CD4(u8 *p)
{
    u8 *obj = get_actor_001C8CD4(p);
    u8 *vt = *(u8 **)obj;
    return ((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228));
}

static inline u8 *get_component_001C8CD4(u8 *p)
{
    u8 *obj = get_actor_001C8CD4(p);
    u8 *vt = *(u8 **)obj;
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
}

static inline s32 check_slot_001C8CD4(u8 *p, s32 slot)
{
    u8 *obj = get_actor_001C8CD4(p);
    u8 *vt = *(u8 **)obj;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(obj + *(s16 *)(vt + 0x468), slot);
}

static inline s32 get_slot_001C8CD4(u8 *p, s32 slot)
{
    u8 *obj = get_actor_001C8CD4(p);
    u8 *vt = *(u8 **)obj;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(obj + *(s16 *)(vt + 0x488), slot);
}

static inline void set_state_001C8CD4(u8 *p)
{
    u8 *obj = get_actor_001C8CD4(p);
    u8 *vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(obj + *(s16 *)(vt + 0x2A8), 0x14);
}

static inline s32 play_001C8CD4(u8 *p, u8 *buf, u8 *name, s32 slot)
{
    u8 *owner = get_owner_001C8CD4(p);
    func_003B2608__001C8CD4(buf, name, 1);
    return func_00106CC4__001C8CD4(owner, buf, slot, 0x801, 0, 0, 0, 0, 1);
}

extern "C" f32 func_001C8CD4(u8 *p, f32 dt)
{
    s32 frame[16];
    u8 *sp = (u8 *)frame;
    u8 *buf = sp + 0x10;
    u8 *obj;
    u8 *vt;
    u8 *other;
    u8 *src;
    void *target;
    s32 value;
    s32 randomValue;
    f32 time;
    f32 scale;
    f32 base;
    f32 x;
    f32 z;
    f32 ratio;

    if (!(*(s32 *)(get_owner_001C8CD4(p) + 0x1C) & 0x40000) &&
        has_component_001C8CD4(p) &&
        !func_00302E54__001C8CD4(get_component_001C8CD4(p)))
    {
        *(f32 *)(p + 0x78) = D_0063193C__001C8CD4;
        if (!*(s8 *)(p + 0x83))
        {
            if (has_component_001C8CD4(p) && *(s8 *)(p + 0x8A))
            {
                if (!(*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000))
                    func_00302150__001C8CD4(get_component_001C8CD4(p));
            }
            else
            {
                if (!play_001C8CD4(p, buf, D_00631900__001C8CD4, 0xB))
                    play_001C8CD4(p, buf, D_00630F30__001C8CD4, 0xB);
            }
            time = *(f32 *)(p + 0x68);
            *(s8 *)(p + 0x83) = 1;
            *(f32 *)(p + 0x7C) = time;
        }
    }

    other = *(u8 **)(p + 0x70);
    if (other && *(s8 *)other)
    {
        if (*(s32 *)(p + 0x0C) || *(s8 *)(p + 0x84))
            goto finish;

        *(s8 *)(p + 0x84) = 1;
        set_state_001C8CD4(p);
        goto disable;
    }

    if (!(has_component_001C8CD4(p) &&
          (*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000)) &&
        check_slot_001C8CD4(p, 0xB) &&
        check_slot_001C8CD4(p, 9))
    {
        *(s32 *)(sp + 0x30) = get_slot_001C8CD4(p, 9);
        if (!func_00419D04__001C8CD4(sp + 0x30) &&
            play_001C8CD4(p, buf, D_00631910__001C8CD4, 9))
        {
            *(s32 *)(sp + 0x34) = get_slot_001C8CD4(p, 9);
            obj = func_00419D04__001C8CD4(sp + 0x34);
            vt = *(u8 **)(obj + 0x70);
            time = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(obj + *(s16 *)(vt + 0x30));
            time -= D_00631940__001C8CD4;
            if (time < 0.0f)
                time = 0.0f;

            src = func_00159BD0__001C8CD4(p);
            *(f32 *)(buf + 0x00) = *(f32 *)(src + 0x00);
            *(f32 *)(buf + 0x04) = *(f32 *)(src + 0x04);
            *(f32 *)(buf + 0x08) = *(f32 *)(src + 0x08);

            func_00314594__001C8CD4(get_actor_001C8CD4(p), time);
            func_0030CCD8__001C8CD4(get_actor_001C8CD4(p), buf);

            if (has_component_001C8CD4(p))
            {
                obj = get_component_001C8CD4(p);
                value = func_00302E54__001C8CD4(get_component_001C8CD4(p));
                func_002FCA18__001C8CD4(obj, value);
            }
        }
    }

    if (*(s8 *)(p + 0x83))
    {
        if (!has_component_001C8CD4(p) ||
            func_00302E54__001C8CD4(get_component_001C8CD4(p)) ||
            *(f32 *)(p + 0x7C) <= 0.0f)
        {
            *(s8 *)(p + 0x83) = 0;

            if (!(has_component_001C8CD4(p) &&
                  (*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000) &&
                  *(s8 *)(p + 0x8A)))
            {
                if (!play_001C8CD4(p, buf, D_00631918__001C8CD4, 0xB) &&
                    !play_001C8CD4(p, buf, D_00631928__001C8CD4, 0xB) &&
                    *(s8 *)(p + 0x8A) &&
                    !(*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000))
                {
                    func_00302150__001C8CD4(get_component_001C8CD4(p));
                }

                if (has_component_001C8CD4(p))
                {
                    obj = get_component_001C8CD4(p);
                    *(s32 *)(obj + 0x0C) |= 0x100;
                }
            }
        }
    }

    if (!*(s8 *)(p + 0x83))
    {
        obj = get_owner_001C8CD4(p);
        *(s32 *)(obj + 0x1C) |= 0x100000;
        time = *(f32 *)(p + 0x78) - dt;
        *(f32 *)(p + 0x78) = time;
        if (time < 0.0f)
            *(f32 *)(p + 0x78) = 0.0f;
    }
    else
    {
        time = *(f32 *)(p + 0x7C) - dt;
        *(f32 *)(p + 0x7C) = time;
        if (time < 0.0f)
            *(f32 *)(p + 0x7C) = 0.0f;
    }

    if (!(*(f32 *)(p + 0x78) <= 0.0f || *(f32 *)(p + 0x7C) <= 0.0f))
        goto finish;

    if (!(check_slot_001C8CD4(p, 0xB) && check_slot_001C8CD4(p, 0xE)))
    {
        if (!has_component_001C8CD4(p) ||
            !(*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000))
            goto finish;
    }

    *(f32 *)(p + 0x60) -= dt;
    obj = get_actor_001C8CD4(p);
    if ((*(s32 *)(obj + 0x04) & 0x200) && *(f32 *)(p + 0x60) <= 0.0f)
    {
        randomValue = func_0058E6C8__001C8CD4();
        base = D_0063194C__001C8CD4;
        *(f32 *)(p + 0x60) = *(f32 *)(p + 0x64) +
                              ((f32)randomValue * D_00631948__001C8CD4 + D_00631944__001C8CD4);

        obj = get_owner_001C8CD4(p);
        scale = D_00631950__001C8CD4;
        func_0012AAD0__001C8CD4(*(void **)(obj + 0x38), 0x14, D_00631954__001C8CD4,
                      scale, scale, base, base, base, base);

        if (*(s8 *)(p + 0x8A))
        {
            if (!(*(s32 *)(get_component_001C8CD4(p) + 0x0C) & 0x80000))
                func_00302150__001C8CD4(get_component_001C8CD4(p));

            scale = D_00631958__001C8CD4;
            obj = get_actor_001C8CD4(p);
            x = (f32)func_0058E6C8__001C8CD4() * scale + base;
            randomValue = func_0058E6C8__001C8CD4();
            *(f32 *)(buf + 0x00) = x;
            *(f32 *)(buf + 0x04) = 0.0f;
            z = (f32)randomValue * scale + base;
            *(f32 *)(buf + 0x08) = z;
            func_001CC208__001C8CD4(obj, buf, 1);
        }
    }

    obj = get_actor_001C8CD4(p);
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x404))(obj + *(s16 *)(vt + 0x400), 0);

    if (*(s8 *)(p + 0x85))
    {
        if (!(0.0f < *(f32 *)(p + 0x58) || *(f32 *)(p + 0x5C) <= 0.0f))
            goto finish;

        if (!(*(f32 *)(p + 0x58) < *(f32 *)(p + 0x5C)))
        {
            target = func_003E7534__001C8CD4(D_00608314__001C8CD4, 0);
            obj = get_actor_001C8CD4(p);
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__001C8CD4(obj);

            if (func_0030BB7C__001C8CD4(target, *(u8 **)(obj + 0x30) + 0x30, D_0063195C__001C8CD4))
                goto finish;
        }

        if (!(*(s32 *)(get_owner_001C8CD4(p) + 0x1C) & 0x40000))
        {
            obj = get_owner_001C8CD4(p);
            *(s32 *)(obj + 0x1C) |= 0x40000;
        }

        time = *(f32 *)(p + 0x58) - dt;
        *(f32 *)(p + 0x58) = time;
        if (time <= 0.0f)
        {
            *(s32 *)(sp + 0x38) = *(s32 *)(p + 0x6C);
            *(u8 *)(sp + 0x3B) = 0;

            obj = get_actor_001C8CD4(p);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x384))(
                obj + *(s16 *)(vt + 0x380), *(s32 *)(sp + 0x38));

            set_state_001C8CD4(p);

            obj = get_actor_001C8CD4(p);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
                obj + *(s16 *)(vt + 0x78), 0, 0);

            if (has_component_001C8CD4(p))
            {
                obj = get_component_001C8CD4(p);
                if (*(s32 *)(obj + 0x0C) & 0x80000)
                    func_0030245C__001C8CD4(obj, 0);
            }
            goto disable;
        }
        else
        {
            ratio = EE_DIV(time, *(f32 *)(p + 0x5C));
            *(s32 *)(sp + 0x3C) = *(s32 *)(p + 0x6C);
            *(u8 *)(sp + 0x3F) = (u8)(s32)((f32)*(u8 *)(p + 0x6F) * ratio);

            obj = get_actor_001C8CD4(p);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x384))(
                obj + *(s16 *)(vt + 0x380), *(s32 *)(sp + 0x3C));
            goto finish;
        }
    }

    if (*(s8 *)(p + 0x84))
        goto finish;

    set_state_001C8CD4(p);
    *(s8 *)(p + 0x84) = 1;

disable:
    if (*(s8 *)(p + 0x8E))
    {
        obj = get_actor_001C8CD4(p);
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
            obj + *(s16 *)(vt + 0x3E0), 0, 1);
        *(s8 *)(p + 0x8F) = 1;
    }

finish:
    return func_001C88E0__001C8CD4(p, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C8CD4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631928);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063193C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631940);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631944);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631948);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063194C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631950);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631954);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631958);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_0063195C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C9BBC(void *arg0) {
    s32 (*temp_5)(void *);
    s32 temp_2_2;
    void **temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((u8 *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x84);
    temp_2_2 = temp_5((u8 *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x80));
    if (temp_2_2 != 0) {
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x4C) = 1000.0f;
    }
    if (temp_2_2 != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((u8 *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFEFFFFF);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C9BBC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631968);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631978);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_00631990);

INCLUDE_ASM("asm/nonmatchings/cod/001C8CD4", func_001C9C50);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_006319B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C8CD4", D_006319C8);
