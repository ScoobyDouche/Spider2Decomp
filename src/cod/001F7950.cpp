#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1714/1714 seeds, cover 0.99; arm 99/99 states, cover 0.92 (drafted by LLM) */
extern "C" s32 func_00103540__001F7950(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001F7950(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 func_00104244__001F7950(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104D80__001F7950(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00105170__001F7950(void *, f32, void *) __asm__("func_00105170");
extern "C" void func_00144D38__001F7950(void *, f32) __asm__("func_00144D38");
extern "C" u8 *func_001C0B54__001F7950(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001F7950(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" s32 *func_001F729C__001F7950(void *, void *, void *, void *, f32, f32) __asm__("func_001F729C");
extern "C" u8 *func_0020C4D0__001F7950(void *, void *) __asm__("func_0020C4D0");
extern "C" void func_0020D210__001F7950(void *, s32, s32, s32, s32, void *, s32, s32) __asm__("func_0020D210");
extern "C" void func_0030AD58__001F7950(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__001F7950(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_00322188__001F7950(void *, s32) __asm__("func_00322188");
extern "C" f32 func_003222CC__001F7950(void *, s32) __asm__("func_003222CC");
extern "C" void *func_003C7EA0__001F7950(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001F7950(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457AB0__001F7950(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001F7950(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001F7950() __asm__("func_0058E6C8");
extern "C" u8 D_006307B8__001F7950[] __asm__("D_006307B8");
extern "C" u8 D_00632CE0__001F7950[] __asm__("D_00632CE0");

extern "C" void func_001F7950(void *arg)
{
    u8 *p = (u8 *)arg;
    u8 frame[0x50] __attribute__((aligned(16)));
    u8 *vt;
    u8 *obj;
    u8 *actor;
    u8 *node;
    u8 *pos;
    u8 *other;
    u8 *first;
    u8 *second;
    u8 *range;
    void *component;
    s32 state;
    s32 isC8;
    s32 active;
    s32 mode;
    s32 kind;
    s32 result;
    f32 distance;
    f32 angle;
    f32 randomValue;
    f32 timer;

    vt = *(u8 **)(p + 0x10);
    if (!((s32 (*)(void *, s32))*(u32 *)(vt + 0x0C))(
            p + *(s16 *)(vt + 0x08), *(s32 *)(p + 0x178)))
        *(s32 *)(p + 0x178) = 0;

    distance = func_00322188__001F7950(*(u8 **)(p + 0x100) + 0x54, 0);
    func_003222CC__001F7950(*(u8 **)(p + 0x100) + 0x54, 0);

    active = *(s32 *)(p + 0xC8) != -1 || *(s32 *)(p + 0xC0) != -1;
    if ((*(s8 *)(p + 0x164) != 0) != (active != 0))
    {
        range = p + (active ? 0x140 : 0x148);
        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        component = *(void **)(actor + 0x44);
        randomValue = (f32)func_0058E6C8__001F7950() * 9.313225746e-10f - 1.0f;
        func_00144D38__001F7950(component, *(f32 *)range +
                     *(f32 *)(range + 4) * randomValue);
        *(s8 *)(p + 0x164) = (s8)active;
    }

    state = *(s32 *)(p + 0xC8);
    if (state == -1 && *(s32 *)(p + 0xC4) != -1)
    {
        mode = 0;
        randomValue = (f32)func_0058E6C8__001F7950() * 9.313225746e-10f - 1.0f;
        state = *(s32 *)(p + 0xC4);
        *(f32 *)(p + 0x114) = *(f32 *)(p + 0x11C) +
                             *(f32 *)(p + 0x120) * randomValue;

        if (state == 11)
        {
            vt = *(u8 **)(p + 0x10);
            actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            if (!func_00103540__001F7950(actor, 0))
                goto finish;
        }

        if (distance < 8.0f)
        {
            randomValue = (f32)func_0058E6C8__001F7950() * 4.656612873e-10f;
            if (randomValue < *(f32 *)(p + 0x174))
                goto create_action;
        }
        goto calculate_position;
    }

    isC8 = (state != -1);
    if (isC8 || *(s32 *)(p + 0xC0) != -1)
    {
        mode = 1;
        vt = *(u8 **)(p + 0x10);
        if (!isC8)
            state = *(s32 *)(p + 0xC0);
        distance = ((f32 (*)(void *, s32, s32))*(u32 *)(vt + 0x224))(
            p + *(s16 *)(vt + 0x220), state, isC8);

        vt = *(u8 **)(p + 0x10);
        state = *(s32 *)(p + 0xC8);
        if (state == -1)
            state = *(s32 *)(p + 0xC0);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x21C))(
            p + *(s16 *)(vt + 0x218), state);

        if (*(s32 *)(p + 0x0C) != 0)
            goto finish;
        if (!(distance < func_0032205C__001F7950(*(u8 **)(p + 0x100) + 0x54, 0)))
            goto finish;

        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        if (!func_00103540__001F7950(actor, 0))
        {
            vt = *(u8 **)(p + 0x10);
            actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
            if (*(s32 *)(node + 0x08) & 0x10000000)
                func_0030AD58__001F7950(node);
            pos = *(u8 **)(node + 0x30) + 0x30;
            angle = func_00104244__001F7950(actor, pos, 0);
            if (angle < 0.0f)
                angle = -angle;
            if (2.094395161f < angle)
                goto create_turn;
        }
        goto move_to_target;
    }

    if (*(s32 *)(p + 0x0C) != 0)
        goto finish;

    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    result = func_00103540__001F7950(actor, 0);
    timer = *(f32 *)(p + 0x114);
    if (!result && !(timer <= 0.0f))
        goto finish;

    if (0.0f < timer)
    {
        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        if (func_00103540__001F7950(actor, 0) && *(s8 *)(p + 0x17C) != 0)
        {
            vt = *(u8 **)(p + 0x10);
            actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
            if (*(s32 *)(node + 0x08) & 0x10000000)
                func_0030AD58__001F7950(node);
            pos = *(u8 **)(node + 0x30) + 0x30;
            angle = func_00104244__001F7950(actor, pos, 0);
            if (angle < 0.0f)
                angle = -angle;
            if (1.570796371f < angle)
            {
                mode = 2;
                goto create_turn;
            }
        }
    }

    if (!(*(f32 *)(p + 0x114) <= 0.0f))
        goto finish;

    mode = 3;
    randomValue = (f32)func_0058E6C8__001F7950() * 4.656612873e-10f;
    if (!(randomValue < *(f32 *)(p + 0x174)))
        goto calculate_position;

create_action:
    obj = func_0020C4D0__001F7950(func_003C7EA0__001F7950(0xB8), p);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
        obj + *(s16 *)(vt + 0x90), p);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0));

    if (mode == 0)
        kind = 3;
    else
        kind = 6.0f <= distance ? 8 : 6;

    func_00457AB0__001F7950(frame + 0x10, D_006307B8__001F7950, -1);
    func_0020D210__001F7950(obj, kind, 1, 1, 1, frame + 0x10, 1, 0);
    func_00457DD0__001F7950(frame + 0x10, 2);

    vt = *(u8 **)(p + 0x10);
    result = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(
        p + *(s16 *)(vt + 0x38), obj);
    vt = *(u8 **)(p + 0x10);
    *(s32 *)(p + 0x178) = result;

    if (mode == 0)
        goto finish;

    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    func_00104D80__001F7950(actor, 0);
    *(s8 *)(p + 0x17C) = 0;
    goto reset_timer;

calculate_position:
    node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001F7950(node);
    pos = *(u8 **)(node + 0x30) + 0x30;
    other = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
    func_001F729C__001F7950(frame + 0x10, p, pos, other,
                  *(f32 *)(p + 0x16C), *(f32 *)(p + 0x170));

    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    if (!func_00103540__001F7950(actor, 0))
    {
        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        angle = func_00104244__001F7950(actor, frame + 0x10, 0);
        if (angle < 0.0f)
            angle = -angle;
        if (2.094395161f < angle)
            goto create_turn;
    }
    goto move_to_position;

create_turn:
    obj = func_001C0B54__001F7950(func_003C7EA0__001F7950(0x74), p);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
        obj + *(s16 *)(vt + 0x90), p);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(
        obj + *(s16 *)(vt + 0xB0));

    if (mode == 0)
    {
        first = frame + 0x20;
        second = frame + 0x30;
    }
    else if (mode == 3)
    {
        first = frame + 0x20;
        second = frame + 0x40;
    }
    else
    {
        first = frame + 0x10;
        second = frame + 0x20;
    }

    func_00457AB0__001F7950(first, D_00632CE0__001F7950, -1);
    func_00457AB0__001F7950(second, D_00632CE0__001F7950, -1);
    func_001C12CC__001F7950(obj, first, 10, second, 0, 0, 1, 1.0f, 1, 0);
    func_00457DD0__001F7950(second, 2);
    func_00457DD0__001F7950(first, 2);

    vt = *(u8 **)(p + 0x10);
    result = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(
        p + *(s16 *)(vt + 0x38), obj);

    if (mode == 2)
    {
        *(s8 *)(p + 0x17C) = 0;
        *(s32 *)(p + 0x178) = result;
        goto finish;
    }

    *(s32 *)(p + 0x178) = result;
    if (mode == 1)
        goto move_to_target;

move_to_position:
    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    func_001037B4__001F7950(actor, frame + 0x10, 1, 1, 0, 2.0f);
    *(s8 *)(p + 0x17C) = 1;
    if (mode == 0)
        goto finish;

reset_timer:
    randomValue = (f32)func_0058E6C8__001F7950() * 9.313225746e-10f - 1.0f;
    *(f32 *)(p + 0x114) = *(f32 *)(p + 0x11C) +
                         *(f32 *)(p + 0x120) * randomValue;
    goto finish;

move_to_target:
    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001F7950(node);
    pos = *(u8 **)(node + 0x30) + 0x30;
    func_001037B4__001F7950(actor, pos, 1, 1, 0, distance);
    *(s8 *)(p + 0x17C) = 0;

finish:
    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    if (!func_00103540__001F7950(actor, 0))
        return;

    state = *(s32 *)(p + 0xC8);
    if (state == 8 || state == 10 || state == 5)
        return;

    vt = *(u8 **)(p + 0x10);
    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001F7950(node);
    pos = *(u8 **)(node + 0x30) + 0x30;
    angle = func_00104244__001F7950(actor, pos, 0);
    if (angle < 0.0f)
        angle = -angle;

    if (0.2617993951f < angle)
    {
        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));
        node = func_0040FD8C__001F7950(*(u8 **)(p + 0x100) + 0x5C);
        if (*(s32 *)(node + 0x08) & 0x10000000)
            func_0030AD58__001F7950(node);
        pos = *(u8 **)(node + 0x30) + 0x30;
        func_00105170__001F7950(actor, angle * 1.273239493f, pos);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F7950);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00104D80__001F874C(void *, s32) __asm__("func_00104D80");
extern "C" void func_0012AAD0__001F874C(s32, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" u8 *func_00171B74__001F874C(void *, void *) __asm__("func_00171B74");
extern "C" u8 *func_001732BC__001F874C(void *, void *) __asm__("func_001732BC");
extern "C" void func_00173F70__001F874C(void *, s32, s32, s32, f32) __asm__("func_00173F70");
extern "C" s32 func_001EF30C__001F874C(void *, s32) __asm__("func_001EF30C");
extern "C" u8 *func_001FD8BC__001F874C(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FDA88__001F874C(void *) __asm__("func_001FDA88");
extern "C" void func_001FF8D8__001F874C(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" u8 *func_00202480__001F874C(void *, void *) __asm__("func_00202480");
extern "C" void func_002024F8__001F874C(void *, void *, s32) __asm__("func_002024F8");
extern "C" void func_0020260C__001F874C(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" void func_002026B0__001F874C(void *, void *, void *, s32) __asm__("func_002026B0");
extern "C" s32 func_003226F0__001F874C(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" void *func_003C7EA0__001F874C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001F874C(void *) __asm__("func_0040FD8C");
extern "C" void *func_0040FFA8__001F874C(void *) __asm__("func_0040FFA8");
extern "C" void func_00457AB0__001F874C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001F874C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001F874C(void) __asm__("func_0058E6C8");
extern "C" u8 D_00632D18__k[] __asm__("D_00632D18");
extern "C" u8 D_00632D28__k[] __asm__("D_00632D28");
extern "C" f32 D_00632D34__k __asm__("D_00632D34");
extern "C" f32 D_00632D38__k __asm__("D_00632D38");
extern "C" f32 D_00632D3C__k __asm__("D_00632D3C");
extern "C" f32 D_00632D40__k __asm__("D_00632D40");
extern "C" f32 D_00632D44__k __asm__("D_00632D44");
extern "C" f32 D_00632D48__k __asm__("D_00632D48");
extern "C" f32 D_00681F60__k[] __asm__("D_00681F60");

static inline u8 *call_001F874C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *start_001F874C(u8 *self, u8 *act) {
    u8 *vt = *(u8 **)(act + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(act + *(s16 *)(vt + 0x90), self);
    call_001F874C(act, 0xB0);
    return act;
}
static inline u8 *enemy_001F874C(u8 *self) { return func_0040FD8C__001F874C(*(u8 **)(self + 0x100) + 0x5C); }
static inline void halt_001F874C(u8 *self) {
    f32 none = D_00632D3C__k;
    func_0012AAD0__001F874C(*(s32 *)(call_001F874C(self, 0x60) + 0x38), 13, D_00632D40__k, none, none, none, none, none, none);
}
static inline s32 toss_001F874C(void) { return (f32)func_0058E6C8__001F874C() * D_00632D34__k < D_00632D38__k; }

struct Leap_001F874C {
    s8 on[16], off[16];
    f32 at[4];
    s32 s1[4], s2[4];
};
/* a named two-part attack */
static inline u8 *leap_001F874C(u8 *self, u8 *name, s8 *flags, f32 *at, s32 *s1, s32 *s2) {
    u8 *me = call_001F874C(self, 0x60), *vt = *(u8 **)me, *act;
    f32 x, y, z;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x254))(me + *(s16 *)(vt + 0x250), *(s32 *)(enemy_001F874C(self) + 0x38));
    halt_001F874C(self);
    func_00104D80__001F874C(call_001F874C(self, 0x60), 1);
    act = start_001F874C(self, func_001FD8BC__001F874C(func_003C7EA0__001F874C(0xD8), self));
    x = D_00681F60__k[0];
    y = D_00681F60__k[1];
    z = D_00681F60__k[2];
    flags[0] = 1;
    at[0] = x;
    at[1] = y;
    at[2] = z;
    flags[16] = 0;
    func_00457AB0__001F874C(s1, name, -1);
    func_00457AB0__001F874C(s2, name, -1);
    func_001FF8D8__001F874C(act, s1, s2, 7, 3, flags, flags + 16, at, *(f32 *)(self + 0x13C), 0.0f, D_00632D40__k);
    func_00457DD0__001F874C(s2, 2);
    func_00457DD0__001F874C(s1, 2);
    func_001FDA88__001F874C(act);
    return act;
}
/* starts the state with the given number */
extern "C" s32 func_001F874C(u8 *self, s32 kind) {
    struct {
        s8 flags[32];
        f32 at1[4];
        s32 a1[4], b1[4];
        f32 at2[4];
        s32 a2[4], b2[4];
    } f __attribute__((aligned(16)));
    u8 *act, *vt, *st;
    void *way;
    s32 id, first, second;

    switch (kind) {
    case 2:
    case 4:
    case 9:
    case 12:
    case 13:
        return 0;
    case 11:
        halt_001F874C(self);
        act = start_001F874C(self, func_001732BC__001F874C(func_003C7EA0__001F874C(0xE4), self));
        id = *(s32 *)(enemy_001F874C(self) + 0x38);
        first = toss_001F874C();
        second = toss_001F874C();
        func_00173F70__001F874C(act, id, first, second, D_00632D44__k);
        break;
    case 10:
        halt_001F874C(self);
        func_00104D80__001F874C(call_001F874C(self, 0x60), 1);
        act = start_001F874C(self, func_00171B74__001F874C(func_003C7EA0__001F874C(0x78), self));
        vt = *(u8 **)(act + 0x10);
        id = *(s32 *)(enemy_001F874C(self) + 0x38);
        ((void (*)(void *, s32, s32, s32, f32, f32))*(u32 *)(vt + 0x10C))(act + *(s16 *)(vt + 0x108), id, 3, 0, D_00632D38__k, D_00632D48__k);
        break;
    case 5:
        act = leap_001F874C(self, D_00632D18__k, f.flags, f.at1, f.a1, f.b1);
        break;
    case 8:
        act = leap_001F874C(self, D_00632D28__k, f.flags, f.at2, f.a2, f.b2);
        break;
    case 6:
        if (*(s32 *)(self + 0x168) == 0) return 0;
        act = start_001F874C(self, func_00202480__001F874C(func_003C7EA0__001F874C(0x68), self));
        if (enemy_001F874C(self) == 0) {
            func_002024F8__001F874C(act, func_0040FFA8__001F874C(*(u8 **)(self + 0x168) + 12), 0);
        } else if (func_003226F0__001F874C(*(u8 **)(self + 0x100) + 0x54, 0x21, 0, 0) != 0) {
            way = func_0040FFA8__001F874C(*(u8 **)(self + 0x168) + 12);
            func_0020260C__001F874C(act, way, enemy_001F874C(self), 0);
        } else {
            way = func_0040FFA8__001F874C(*(u8 **)(self + 0x168) + 12);
            st = *(u8 **)(self + 0x100);
            func_002026B0__001F874C(act, way, st + 0x288, 0);
        }
        break;
    default:
        return func_001EF30C__001F874C(self, kind);
    }
    vt = *(u8 **)(self + 0x10);
    return ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), act);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F874C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 281/281 seeds, cover 1.00; arm 24/24 states, cover 0.23 */
extern "C" u8 *func_0040FD8C__001F8E54(void *) __asm__("func_0040FD8C");
extern "C" f32 func_003222CC__001F8E54(void *, s32) __asm__("func_003222CC");
extern "C" f32 func_001F071C__001F8E54(void *, s32) __asm__("func_001F071C");

static inline f32 absf_001F8E54(f32 x) {
    return (x < 0.0f) ? -x : x;
}

extern "C" f32 func_001F8E54(u8 *a0, s32 a1) {
    if (func_0040FD8C__001F8E54(*(u8 **)(a0 + 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    switch (a1) {
    case 2:
    case 4:
    case 9:
    case 12:
    case 13:
        return 0.0f;
    case 5:
    case 8:
    case 11: {
        f32 v = absf_001F8E54(func_003222CC__001F8E54(*(u8 **)(a0 + 0x100) + 0x54, 0));
        return (v > 5.0f) ? 0.0f : 1.0f;
    }
    case 6: {
        f32 v = absf_001F8E54(func_003222CC__001F8E54(*(u8 **)(a0 + 0x100) + 0x54, 0));
        if (v > 5.0f) {
            return 4.0f;
        }
        f32 v2 = absf_001F8E54(func_003222CC__001F8E54(*(u8 **)(a0 + 0x100) + 0x54, 0));
        return (v2 > 2.5f) ? 2.0f : 1.0f;
    }
    case 10: {
        f32 v = absf_001F8E54(func_003222CC__001F8E54(*(u8 **)(a0 + 0x100) + 0x54, 0));
        if (v > 5.0f) {
            return 0.0f;
        }
        u8 *ent = func_0040FD8C__001F8E54(*(u8 **)(a0 + 0x100) + 0x5C);
        u8 *vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0x20C)))(ent + *(s16 *)(vt + 0x208)) == 0) {
            return 0.0f;
        }
        ent = func_0040FD8C__001F8E54(*(u8 **)(a0 + 0x100) + 0x5C);
        vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0x22C)))(ent + *(s16 *)(vt + 0x228)) == 0) {
            return 0.0f;
        }
        return 1.0f;
    }
    case 3:
    case 7:
    default:
        return func_001F071C__001F8E54(a0, a1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F8E54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_001EB6A4__001F905C(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__001F905C(void *, s32) __asm__("func_001F1890");
extern "C" f32 func_0032205C__001F905C(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_003225EC__001F905C(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_003226F0__001F905C(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" s32 D_005E0580__001F905C __asm__("D_005E0580");
extern "C" f32 D_00632DD0__001F905C __asm__("D_00632DD0");
extern "C" f32 D_00632DD4__001F905C __asm__("D_00632DD4");

extern "C" s32 func_001F905C(void *self, s32 arg)
{
    u8 *p = (u8 *)self;
    u8 *vt;
    s32 count;
    f32 value;
    f32 limit;
    f32 angle;

    if (D_005E0580__001F905C >= 0) {
        count = func_001EB6A4__001F905C(*(s32 *)(p + 0x100));
        if (count >= D_005E0580__001F905C)
            return 0;
    }

    vt = *(u8 **)(p + 0x10);
    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x0C))(
            p + *(s16 *)(vt + 0x08), *(s32 *)(p + 0x178)) != 0)
        return 0;

    switch (arg) {
    case 2:
    case 4:
    case 9:
    case 12:
    case 13:
        return 0;

    case 5:
    case 8:
    case 10:
    case 11:
        value = func_0032205C__001F905C(*(u8 **)(p + 0x100) + 0x54, 0);
        vt = *(u8 **)(p + 0x10);
        limit = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(
            p + *(s16 *)(vt + 0x218), arg);
        if (!(value <= limit * D_00632DD0__001F905C))
            return 0;
        break;

    case 6:
        value = func_0032205C__001F905C(*(u8 **)(p + 0x100) + 0x54, 0);
        vt = *(u8 **)(p + 0x10);
        limit = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(
            p + *(s16 *)(vt + 0x218), arg);
        if (!(value <= limit))
            return 0;

        value = func_0032205C__001F905C(*(u8 **)(p + 0x100) + 0x54, 0);
        vt = *(u8 **)(p + 0x10);
        limit = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x214))(
            p + *(s16 *)(vt + 0x210), arg);
        if (!(limit <= value))
            return 0;
        break;

    default:
        return func_001F1890__001F905C(self, arg);
    }

    angle = func_003225EC__001F905C(*(u8 **)(p + 0x100) + 0x54, 0);
    if (!(__builtin_fabsf(angle) < D_00632DD4__001F905C))
        return 0;

    return func_003226F0__001F905C(*(u8 **)(p + 0x100) + 0x54, 0x21, 0, 0) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F905C);
#endif

extern "C" void func_001F9318(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_001F932C(void) {
}

extern "C" s32 func_001F24E0__001F9334(void *, s64 *, s32, f32) __asm__("func_001F24E0");
extern "C" M2C_UNK func_003B2608__001F9334(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632E18__001F9334 __asm__("D_00632E18");
extern "C" M2C_UNK D_00632E30__001F9334 __asm__("D_00632E30");
extern "C" M2C_UNK D_00632E48__001F9334 __asm__("D_00632E48");
extern "C" M2C_UNK D_00632E68__001F9334 __asm__("D_00632E68");
extern "C" M2C_UNK D_00632E80__001F9334 __asm__("D_00632E80");
extern "C" M2C_UNK D_00632E98__001F9334 __asm__("D_00632E98");
extern "C" M2C_UNK D_00632EB0__001F9334 __asm__("D_00632EB0");
extern "C" M2C_UNK D_00632EC8__001F9334 __asm__("D_00632EC8");

extern "C" s32 func_001F9334(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;

    func_003B2608__001F9334(sp, &D_00632E18__001F9334, 0x33);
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
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001F9334(sp, &D_00632E30__001F9334, 0x33);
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
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001F9334(sp, &D_00632E48__001F9334, 0x33);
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
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = fparg0;
    return 1;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001F9334(sp, &D_00632E68__001F9334, 0x33);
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
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = fparg0;
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001F9334(sp, &D_00632E80__001F9334, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = fparg0;
    return 1;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__001F9334(sp, &D_00632E98__001F9334, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 != 0) {
        goto block_42;
    }
    goto block_46;
block_42:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x170);
    M2C_FIELD(arg0, f32 *, 0x16C) = fparg0;
    if (!(temp_f0 < fparg0)) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x16C) = temp_f0;
    goto block_64;
block_45:
    var_2_7 = 0;
    goto block_50;
block_46:
    func_003B2608__001F9334(sp, &D_00632EB0__001F9334, 0x33);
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
    var_2_7 = 1;
block_50:
    if (var_2_7 != 0) {
        goto block_52;
    }
    goto block_56;
block_52:
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x16C);
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    if (!(fparg0 < temp_f0_2)) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x16C) = fparg0;
    goto block_64;
block_55:
    var_2_8 = 0;
    goto block_60;
block_56:
    func_003B2608__001F9334(sp, &D_00632EC8__001F9334, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_57:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_55;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_57;
    }
    var_2_8 = 1;
block_60:
    if (var_2_8 == 0) {
        goto block_62;
    }
    M2C_FIELD(arg0, f32 *, 0x174) = fparg0;
    goto block_64;
block_62:
    return func_001F24E0__001F9334(arg0, arg1, arg2, fparg0);
block_64:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E18);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E30);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E48);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E68);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E80);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632EC8);
