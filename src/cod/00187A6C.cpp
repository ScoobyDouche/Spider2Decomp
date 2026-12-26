#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 547/547 seeds, cover 1.00; arm 24/24 states, cover 0.60 (drafted by LLM) */
extern "C" u8 *D_005DFA34__00187A6C __asm__("D_005DFA34");
extern "C" u8 D_00629BA8__00187A6C[] __asm__("D_00629BA8");
extern "C" u8 D_0062B3F8__00187A6C[] __asm__("D_0062B3F8");

extern "C" void func_00104D80__00187A6C(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00105170__00187A6C(void *, f32, void *) __asm__("func_00105170");
extern "C" s32 func_00106CC4__00187A6C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0010BD4C__00187A6C(void *, s32, s32) __asm__("func_0010BD4C");
extern "C" void func_00189160__00187A6C(void *, s32) __asm__("func_00189160");
extern "C" void func_00189BA0__00187A6C(void *, void *) __asm__("func_00189BA0");
extern "C" s32 func_00189DA4__00187A6C(void *, void *) __asm__("func_00189DA4");
extern "C" s32 func_0018A0EC__00187A6C(void *, void *) __asm__("func_0018A0EC");
extern "C" void func_0018C938__00187A6C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_003B2608__00187A6C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00187A6C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00187A6C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__00187A6C() __asm__("func_0058E6C8");

extern "C" void func_00187A6C(void *arg0, void *arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *other = (u8 *)arg1;
    u8 frame[0x40];
    u8 *temp = frame + 0x10;
    u8 *target = *(u8 **)(self + 0xCC);
    u8 *vt;
    u8 *obj;
    u8 *global;
    u8 *name;
    f32 dx, dy, dz, radius;
    f32 r;

    if (target && func_0018A0EC__00187A6C(self, target)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_00105170__00187A6C(obj, 2.0f, D_005DFA34__00187A6C);

        target = *(u8 **)(self + 0xCC);
        dz = *(f32 *)(target + 0x08) - *(f32 *)(other + 0x10);
        dx = *(f32 *)(target + 0x00) - *(f32 *)(other + 0x08);
        dy = *(f32 *)(target + 0x04) - *(f32 *)(other + 0x0C);
        radius = *(f32 *)(target + 0x24);

        *(f32 *)(temp + 0x08) = dz;
        *(f32 *)(temp + 0x00) = dx;
        *(f32 *)(temp + 0x04) = dy;
        radius = radius * 0.25f;

        if (dx * dx + dy * dy + dz * dz <= radius * radius) {
            func_00189160__00187A6C(self, 1);
            *(s32 *)(self + 0xC8) = 0;
            return;
        }

        if (!*(s8 *)(self + 0xE1)) {
            if (*(s32 *)(D_005DFA34__00187A6C + 0x34) != 0 ||
                (f32)func_0058E6C8__00187A6C() * 4.656612873e-10f < 0.1f) {
                if ((f32)func_0058E6C8__00187A6C() * 4.656612873e-10f < 0.8f) {
                    global = D_005DFA34__00187A6C;
                    *(f32 *)(temp + 0x00) = *(f32 *)(global + 0x00);
                    *(f32 *)(temp + 0x04) = *(f32 *)(global + 0x04);
                    *(f32 *)(temp + 0x08) = *(f32 *)(global + 0x08);
                    func_00189BA0__00187A6C(self, temp);

                    r = (f32)func_0058E6C8__00187A6C() * 9.313225746e-10f;
                    *(f32 *)(self + 0xBC) = (r - 1.0f) * 0.5f + 3.0f;
                    return;
                }
            }

            if (!*(s8 *)(self + 0xE1))
                return;
        }

        if (!(*(f32 *)(self + 0xBC) <= 0.0f))
            return;

        *(s8 *)(self + 0xE1) = 0;
        name = *(s8 *)(self + 0xE5) ? D_00629BA8__00187A6C : D_0062B3F8__00187A6C;
        func_00457AB0__00187A6C(temp, name, -1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        func_003B2608__00187A6C(frame + 0x20, *(s32 *)temp, 1);
        func_00106CC4__00187A6C(obj, frame + 0x20, 3, 0xA05, 0, 0, 0, 0, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_0010BD4C__00187A6C(obj, 3, -1);

        r = (f32)func_0058E6C8__00187A6C() * 9.313225746e-10f;
        vt = *(u8 **)(self + 0x10);
        *(f32 *)(self + 0xBC) = (r - 1.0f) * 0.5f + 2.0f;

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_00104D80__00187A6C(obj, 1);
        func_00457DD0__00187A6C(temp, 2);
        return;
    }

    if (*(s8 *)(self + 0xE1) && *(f32 *)(self + 0xBC) <= 0.0f) {
        vt = *(u8 **)(self + 0x10);
        *(s8 *)(self + 0xE1) = 0;

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(
            obj + *(s16 *)(vt + 0x470), 9);

        r = (f32)func_0058E6C8__00187A6C() * 9.313225746e-10f;
        vt = *(u8 **)(self + 0x10);
        *(f32 *)(self + 0xBC) = (r - 1.0f) * 0.5f + 2.0f;

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_00104D80__00187A6C(obj, 1);
        return;
    }

    if (!func_00189DA4__00187A6C(self, other))
        func_0018C938__00187A6C(self, 0x40001, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187A6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00105170__00187EDC(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0018C938__00187EDC(void *, s32, s32) __asm__("func_0018C938");
extern "C" s32 D_005DFA34__00187EDC __asm__("D_005DFA34");

extern "C" void func_00187EDC(void *arg0, void *arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00105170__00187EDC(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), D_005DFA34__00187EDC, 0.1f);
        if (M2C_FIELD(arg1, f32 *, 0x18) <= 100.0f) {
            func_0018C938__00187EDC(arg0, 0x40001, 1);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 9);
        }
    } else {
        func_0018C938__00187EDC(arg0, 0x1001, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187EDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.32 */
extern "C" void func_00104D80__00187FB4(s32, M2C_UNK) __asm__("func_00104D80");
extern "C" void func_00105170__00187FB4(s32, f32 *, f32) __asm__("func_00105170");
extern "C" void func_00106CC4__00187FB4(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" s32 func_00189CF4__00187FB4(void *, f32 *, f32 *, s32 *) __asm__("func_00189CF4");
extern "C" void func_0018C938__00187FB4(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");
extern "C" void func_0030AD58__00187FB4(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00187FB4(M2C_UNK *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__00187FB4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 *func_00457A7C__00187FB4(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00187FB4(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__00187FB4() __asm__("func_0058E6C8");
extern "C" void *D_005DFA34__00187FB4 __asm__("D_005DFA34");

extern "C" void func_00187FB4(void *arg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 (&sp10)[4] = *(f32 (*)[4])(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    M2C_UNK (&sp30)[8] = *(M2C_UNK (*)[8])(_sm2f + 0x30);
    f32 var_f0;
    s32 *temp_19;
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00187FB4(M2C_FIELD(temp_3, s32 (**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    if (M2C_FIELD(arg0, f32 *, 0xB8) <= 0.0f) {
        goto block_2;
    }
    goto block_15;
block_2:
    temp_19 = func_00457A7C__00187FB4(func_003C7EA0__00187FB4(0xC));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_5;
    }
    func_0030AD58__00187FB4(temp_2);
block_5:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    sp10[0] = M2C_FIELD(temp_2_2, f32 *, 0x20);
    temp_2_3 = temp_2_2 + 0x20;
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    sp20 = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 0);
    sp24 = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 4);
    sp28 = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 8);
    if (func_00189CF4__00187FB4(arg0, sp10, &sp20, temp_19) == 0) {
        goto block_12;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_4 == NULL) {
        goto block_9;
    }
    if (M2C_FIELD(temp_4, s32 *, 0x18) != 5) {
        goto block_10;
    }
    sp10[0] = M2C_FIELD(temp_4, f32 *, 0);
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    var_f0 = M2C_FIELD(temp_4, f32 *, 8);
    goto block_11;
block_9:
block_10:
    sp10[0] = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 0);
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(D_005DFA34__00187FB4, f32 *, 4);
    var_f0 = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 8);
block_11:
    M2C_FIELD(sp10, f32 *, 8) = var_f0;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00187FB4(M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60), 0x40000), sp10, 5.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) ((2.0f * (((f32) func_0058E6C8__00187FB4() * 9.313226e-10f) - 1.0f)) + 4.0f);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_4, s32 (**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    func_003B2608__00187FB4(sp30, *temp_19, 1);
    func_00106CC4__00187FB4(temp_16, sp30, 5, 0xA09, 0, 0, 0, 0, 1);
    goto block_13;
block_12:
    func_0018C938__00187FB4(arg0, 0x40001, 1);
block_13:
    if (temp_19 == NULL) {
        goto block_23;
    }
    func_00457DD0__00187FB4(temp_19, 3);
    return;
block_15:
    if (!(M2C_FIELD(arg0, f32 *, 0xB4) > 0.0f)) {
        goto block_22;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_4_2 == NULL) {
        goto block_19;
    }
    if (M2C_FIELD(temp_4_2, s32 *, 0x18) != 5) {
        goto block_20;
    }
    sp10[0] = M2C_FIELD(temp_4_2, f32 *, 0);
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_4_2, f32 *, 4);
    M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_4_2, f32 *, 8);
    goto block_21;
block_19:
block_20:
    sp10[0] = M2C_FIELD(D_005DFA34__00187FB4, f32 *, 0);
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(D_005DFA34__00187FB4, f32 *, 4);
    M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(D_005DFA34__00187FB4, f32 *, 8);
block_21:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00187FB4(M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60), 0x40000), sp10, 5.0f);
    return;
block_22:
    func_0018C938__00187FB4(arg0, 0x40001, 1);
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187FB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00; audit 1.00 (audit fix: float sum order as the game) */
extern "C" s32 func_0018A0EC__001882C0(void *, void *) __asm__("func_0018A0EC");
extern "C" void func_0018C938__001882C0(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0030AD58__001882C0(void *) __asm__("func_0030AD58");
extern "C" f32 D_0062B440__001882C0 __asm__("D_0062B440");
extern "C" f32 D_0062B444__001882C0 __asm__("D_0062B444");

/* is the target at self->0xCC behind the actor (facing test)? if so, or with no target, raise 0x40001 */
extern "C" void func_001882C0(void *self, u8 *pos) {
    f32 *t = *(f32 **)((u8 *)self + 0xCC);
    void *vt, *body;
    f32 *fwd;
    f32 n[3], d[3], len;
    if (t == NULL || func_0018A0EC__001882C0(self, t) == 0) {
        func_0018C938__001882C0(self, 0x40001, 1);
        return;
    }
    vt = *(void **)((u8 *)self + 0x10);
    body = *(void **)((u8 *)(*(void *(**)(void *))((u8 *)vt + 0x64))((u8 *)self + *(s16 *)((u8 *)vt + 0x60)) + 4);
    if (*(u32 *)((u8 *)body + 8) & 0x10000000) {
        func_0030AD58__001882C0(body);
    }
    fwd = (f32 *)(*(u8 **)((u8 *)body + 0x30) + 0x20);
    n[0] = fwd[0];
    n[1] = fwd[1];
    n[2] = fwd[2];
    t = *(f32 **)((u8 *)self + 0xCC);
    d[0] = t[0] - *(f32 *)(pos + 8);
    d[1] = t[1] - *(f32 *)(pos + 0xC);
    d[2] = t[2] - *(f32 *)(pos + 0x10);
    len = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
    if (D_0062B440__001882C0 < len) {
        f32 s = D_0062B444__001882C0 / sqrtf(len);
        d[2] *= s;
        d[0] *= s;
        d[1] *= s;
    }
    if (n[0] * d[0] + n[1] * d[1] + n[2] * d[2] < 0.0f) {
        func_0018C938__001882C0(self, 0x40001, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001882C0);
#endif

extern "C" s32 func_0018A0EC__00188460(void *, s32) __asm__("func_0018A0EC");
extern "C" M2C_UNK func_0018C938__00188460(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");

extern "C" void func_00188460(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xCC);
    if ((temp_5 != 0) && (func_0018A0EC__00188460(arg0, temp_5) == 0)) {
        func_0018C938__00188460(arg0, 0x1001, 1);
    }
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815E8;

extern "C" void func_001884AC(void) {
    func_00457DD0(&D_006815E8, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 355/355 seeds, cover 0.99 */
extern "C" M2C_UNK func_00106CC4__001884D0(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" M2C_UNK func_0018C938__001884D0(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");
extern "C" M2C_UNK func_003B2608__001884D0(M2C_UNK *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457AB0__001884D0(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_0058C9F8__001884D0(M2C_UNK *) __asm__("func_0058C9F8");
extern "C" s32 func_0058E6C8__001884D0() __asm__("func_0058E6C8");
extern "C" s32 D_005DFA44__001884D0 __asm__("D_005DFA44");
extern "C" M2C_UNK D_0062B448__001884D0 __asm__("D_0062B448");
extern "C" s32 D_006815E8__001884D0 __asm__("D_006815E8");
extern "C" M2C_UNK func_001884AC__001884D0 __asm__("func_001884AC");

extern "C" void func_001884D0(void *arg0, s32, s32 arg2) {
    M2C_UNK sp10[8];
    f32 temp_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_16;
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    if (arg2 == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_3_2 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x25C);
        if ((temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x258), temp_5) == 0) || (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), temp_3_4 = *temp_2_2, temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x264), var_2 = 1, (M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x260), temp_5_2), f32 *, 0x30) != 1.0f))) {
            var_2 = 0;
        }
        if (var_2 == 0) {
            if (M2C_FIELD(arg0, f32 *, 0xBC) <= 0.0f) {
                if (M2C_FIELD(arg0, s8 *, 0xE1) == 0) {
                    if (D_005DFA44__001884D0 == 0) {
                        func_00457AB0__001884D0(&D_006815E8__001884D0, &D_0062B448__001884D0, -1);
                        D_005DFA44__001884D0 = 1;
                        func_0058C9F8__001884D0(&func_001884AC__001884D0);
                    }
                    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                    temp_16 = M2C_FIELD(temp_3_5, s32 (**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
                    func_003B2608__001884D0(sp10, D_006815E8__001884D0, 1);
                    func_00106CC4__001884D0(temp_16, sp10, 1, 0xA05, 0, 0, 0, 0, 1);
                    M2C_FIELD(arg0, s8 *, 0xE1) = 1;
                }
                temp_f20 = (f32) func_0058E6C8__001884D0() * 9.313226e-10f;
                M2C_FIELD(arg0, f32 *, 0xBC) = (f32) ((2.0f * (temp_f20 - 1.0f)) + 5.0f + (2.0f * (((f32) func_0058E6C8__001884D0() * 9.313226e-10f) - 1.0f)));
            }
        } else {
            goto block_7;
        }
    } else {
block_7:
        func_0018C938__001884D0(arg0, 0x40001, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001884D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 143/143 seeds, cover 0.99 */
/* ghidra */
struct code_001886C4 {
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
extern "C" float D_0062B468__001886C4 __asm__("D_0062B468");
extern "C" float D_0062B46C__001886C4 __asm__("D_0062B46C");
extern "C" u32 D_006817B8__001886C4 __asm__("D_006817B8");
extern "C" u32 D_006817C0__001886C4 __asm__("D_006817C0");
extern "C" u32 D_006817C8__001886C4 __asm__("D_006817C8");
extern "C" u32 D_006817BC__001886C4 __asm__("D_006817BC");
extern "C" float D_0062B470__001886C4 __asm__("D_0062B470");
extern "C" u32 D_006817D0__001886C4 __asm__("D_006817D0");
extern "C" u32 D_006817CC__001886C4 __asm__("D_006817CC");
extern "C" float D_0062B474__001886C4 __asm__("D_0062B474");
extern "C" float D_0062B478__001886C4 __asm__("D_0062B478");
extern "C" s32 func_00103540__001886C4(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001886C4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00189160__001886C4(void *, s32) __asm__("func_00189160");
extern "C" void func_0018C938__001886C4(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__001886C4(void *, s32) __asm__("func_0018C9EC");
extern "C" void func_003FC198__001886C4(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001886C4(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0058E6C8__001886C4() __asm__("func_0058E6C8");

extern "C" void func_001886C4(void *param_1,void *param_2) {
  int *piVar1;
  void *pvVar2;
  int iVar3;
  u32 uVar4;
  u32 *puVar5;
  s32 lVar6;
  u32 uVar7;
  u32 uVar8;
  float fVar9;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  float &fStack_a0 = *(float *)(_frame + 0x10);
  u32 &uStack_9c = *(u32 *)(_frame + 0x14);
  u32 &uStack_98 = *(u32 *)(_frame + 0x18);
  float &fStack_94 = *(float *)(_frame + 0x1C);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  u32 &uStack_88 = *(u32 *)(_frame + 0x28);
  u32 &uStack_84 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x30);
  u32 &uStack_7c = *(u32 *)(_frame + 0x34);
  u32 &uStack_78 = *(u32 *)(_frame + 0x38);
  u32 &uStack_74 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x40);
  u32 &uStack_6c = *(u32 *)(_frame + 0x44);
  u32 &uStack_68 = *(u32 *)(_frame + 0x48);
  u32 &uStack_64 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x50);
  u32 &uStack_5c = *(u32 *)(_frame + 0x54);
  u32 &uStack_58 = *(u32 *)(_frame + 0x58);
  u32 &uStack_54 = *(u32 *)(_frame + 0x5C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x60);
  u32 &uStack_48 = *(u32 *)(_frame + 0x68);
  u32 &uStack_44 = *(u32 *)(_frame + 0x6C);
  u8 &uStack_40 = *(u8 *)(_frame + 0x70);
  u8 &uStack_3f = *(u8 *)(_frame + 0x71);
  u8 &uStack_3e = *(u8 *)(_frame + 0x72);
  u8 &uStack_3d = *(u8 *)(_frame + 0x73);
  float &fStack_30 = *(float *)(_frame + 0x80);
  float &fStack_2c = *(float *)(_frame + 0x84);
  float &fStack_28 = *(float *)(_frame + 0x88);
  
  if ((*(char *)((int)param_1 + 0xee) == '\0') || (*(int *)((int)param_1 + 0x58) == 0)) {
    func_00189160__001886C4(param_1,1);
  }
  else {
    pvVar2 = (void *)(**(code_001886C4 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    lVar6 = func_00103540__001886C4(pvVar2,(void *)0x0);
    if (lVar6 == 0) {
      fStack_a0 = *(float *)((int)param_1 + 0x68);
      fStack_b0 = fStack_a0 - *(float *)((int)param_2 + 8);
      fStack_ac = *(float *)((int)param_1 + 0x6c) - *(float *)((int)param_2 + 0xc);
      fStack_a8 = *(float *)((int)param_1 + 0x70) - *(float *)((int)param_2 + 0x10);
      uStack_9c = *(u32 *)((int)param_1 + 0x6c);
      fVar9 = fStack_a8 * fStack_a8 + fStack_ac * fStack_ac + fStack_b0 * fStack_b0;
      uStack_98 = *(u32 *)((int)param_1 + 0x70);
      uStack_3e = 0;
      uStack_3d = 0;
      uStack_40 = 0;
      uStack_3f = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_54 = 0;
      uStack_7c = D_006817B8__001886C4;
      uStack_78 = D_006817BC__001886C4;
      uStack_74 = D_006817C0__001886C4;
      uStack_88 = D_006817C8__001886C4;
      uStack_70 = D_006817C8__001886C4;
      uStack_6c = D_006817CC__001886C4;
      uStack_68 = D_006817D0__001886C4;
      uStack_64 = D_006817B8__001886C4;
      uStack_60 = D_006817BC__001886C4;
      uStack_5c = D_006817C0__001886C4;
      uStack_84 = D_006817CC__001886C4;
      uStack_80 = D_006817D0__001886C4;
      uStack_50 = 0;
      uStack_58 = 0;
      if (D_0062B470__001886C4 < fVar9) {
        fVar9 = D_0062B474__001886C4 / sqrtf(fVar9);
        fStack_a8 = fStack_a8 * fVar9;
        fStack_b0 = fStack_b0 * fVar9;
        fStack_ac = fStack_ac * fVar9;
      }
      fStack_94 = *(float *)((int)param_1 + 0x68) + fStack_b0;
      fStack_90 = *(float *)((int)param_1 + 0x6c) + fStack_ac;
      fStack_8c = *(float *)((int)param_1 + 0x70) + fStack_a8;
      fStack_30 = fStack_94;
      fStack_2c = fStack_90;
      fStack_28 = fStack_8c;
      lVar6 = func_003FC2C8__001886C4(&fStack_a0,1,0,(void *)0x0);
      if (lVar6 != 0) {
        func_0018C9EC__001886C4(param_1,0);
        pvVar2 = (void *)(**(code_001886C4 **)(*(int *)((int)param_1 + 0x10) + 100))
                                   ((int)param_1 +
                                    (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
        func_001037B4__001886C4(pvVar2,(void *)((int)param_1 + 0x68),
                      (u32)(*(char *)((int)param_1 + 0xef) == '\0'),0,0,D_0062B478__001886C4);
      }
      func_003FC198__001886C4((s32)(int)&fStack_a0);
    }
    else {
      piVar1 = *(int **)((int)param_1 + 0x58);
      iVar3 = func_0058E6C8__001886C4();
      uVar4 = (u32)((float)iVar3 * D_0062B468__001886C4 < D_0062B46C__001886C4);
      iVar3 = piVar1[1];
      if (iVar3 <= (int)uVar4) {
        uVar4 = iVar3 - 1;
      }
      puVar5 = (u32 *)(uVar4 * 0xc + *piVar1);
      uVar8 = puVar5[1];
      uVar7 = puVar5[2];
      *(u32 *)((int)param_1 + 0x68) = *puVar5;
      *(u32 *)((int)param_1 + 0x6c) = uVar8;
      *(u32 *)((int)param_1 + 0x70) = uVar7;
      func_0018C938__001886C4(param_1,0x1001,0);
      *(u32 *)((int)param_1 + 0x8c) = 3;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001886C4);
#endif
