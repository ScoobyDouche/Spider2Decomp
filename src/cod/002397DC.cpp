#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_001E89D8__002397DC(void *, f32) __asm__("func_001E89D8");
extern "C" void func_002397DC(void *arg0, f32 fparg0) {
    void (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E89D8__002397DC(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, M2C_UNK), 0xEC);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xE8), 1);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000000.0f;
}

extern "C" void func_0023983C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_001E9C44__00239844(void *, s32, s32, f32) __asm__("func_001E9C44");
extern "C" s32 func_00239738__00239844(s32) __asm__("func_00239738");

extern "C" s32 func_00239844(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 var_2;

    var_2 = 1;
    if (!(func_00239738__00239844(M2C_FIELD(arg0, s32 *, 0x11C)) == 0)) {
        return var_2;
    }
    var_2 = func_001E9C44__00239844(arg0, arg1, arg2, fparg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_00239844);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002398B4(...);
extern "C" s32 func_001E9C68__002398B4(s32, s32, s32, s32) __asm__("func_001E9C68");
extern "C" s32 func_00239740__002398B4(s32) __asm__("func_00239740");

extern "C" s32 func_002398B4(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_00239740__002398B4(*(u32 *)((int)param_1 + 0x11c));
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001E9C68__002398B4(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002398B4);
#endif

/* m2c --context */
extern "C" s32 func_00159BD0__00239924(void *) __asm__("func_00159BD0");
extern "C" void func_001E9DEC__00239924(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void func_00239924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_2;
    void **temp_2;
    void **temp_2_4;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;

    func_001E9DEC__00239924(arg0, arg1, arg2, arg3, (void *) arg4);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 2);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = temp_2_2;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    temp_2_3 = func_00159BD0__00239924(arg0);
    temp_4 = arg0 + 0x110;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_4;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0xEC);
    temp_6_2((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0xE8), 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" u8 D_005E0730__002399D0[] __asm__("D_005E0730");
extern "C" u8 D_00682990__002399D0[] __asm__("D_00682990");
extern "C" u8 D_006829A0__002399D0[] __asm__("D_006829A0");
extern "C" void *func_001267C4__002399D0(void *) __asm__("func_001267C4");
extern "C" u8 *func_00126DF8__002399D0(void *, s32) __asm__("func_00126DF8");
extern "C" u8 *func_00159BD0__002399D0(void *) __asm__("func_00159BD0");
extern "C" f32 func_001E94F8__002399D0(void *, f32) __asm__("func_001E94F8");
extern "C" s32 func_002380B4__002399D0(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_0023828C__002399D0(s32, f32, f32, f32, f32) __asm__("func_0023828C");
extern "C" void func_00238870__002399D0(void *, void *) __asm__("func_00238870");
extern "C" s32 func_0023A744__002399D0(void *, s32, void *, s32, s32) __asm__("func_0023A744");
extern "C" s32 func_0023B6BC__002399D0(void *, s32, void *, s32, s32) __asm__("func_0023B6BC");
extern "C" u8 *func_0024D87C__002399D0(void *, void *) __asm__("func_0024D87C");
extern "C" void func_0024DB60__002399D0(void *, s32, s32, void *, void *, s32) __asm__("func_0024DB60");
extern "C" void func_0030AD58__002399D0(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__002399D0(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__002399D0(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002399D0(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FCB8__002399D0(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD50__002399D0(void *) __asm__("func_0040FD50");
extern "C" u8 *func_0040FD8C__002399D0(void *) __asm__("func_0040FD8C");
extern "C" void *func_00449180__002399D0(void *, void *, void *) __asm__("func_00449180");

extern "C" f32 func_002399D0(u8 *self, f32 dt)
{
    u8 frame[0x1E0] __attribute__((aligned(16)));
    u8 *vt;
    u8 *obj;
    u8 *data;
    u8 *entry;
    u8 *parent;
    u8 *matrix;
    u8 *child;
    u8 *pos;
    u8 *query;
    u8 *node;
    void *value;
    s32 active = 1;
    s32 id;
    s32 index;
    s32 a;
    s32 b;
    s32 c;
    s32 i;
    s32 j;
    f32 result;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 t;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    data = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0));

    if (data) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        data = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0));
        obj = *(u8 **)(data + 4);
        vt = *(u8 **)obj;
        if (!((s32 (*)(void *))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80)))
            active = 0;
    } else {
        active = 0;
    }

    if (!active) {
        vt = *(u8 **)(self + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18));
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        data = *(u8 **)(obj + 0x34);

        if (*(s32 *)(data + 0x15C)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            entry = func_00126DF8__002399D0(*(u8 **)(obj + 0x34), 0x1C);

            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18));
            *(s32 *)D_005E0730__002399D0 = 0;
            id = func_0023828C__002399D0(*(s32 *)(self + 0x11C), 1.0f, 1.0f, 0.01f, 0.01f);

            if (id) {
                for (i = 0; i < 12; i += 4) {
                    *(f32 *)(frame + i) = *(f32 *)(entry + 0x10 + i);
                    *(f32 *)(frame + 0x10 + i) = *(f32 *)(entry + 0x1C + i);
                }
                *(s32 *)(frame + 0x1D0) = *(s32 *)(entry + 0x38);
                for (i = 0; i < 12; i += 4) {
                    *(f32 *)(frame + 0x20 + i) = *(f32 *)(frame + i);
                    *(f32 *)(frame + 0x30 + i) = *(f32 *)(frame + 0x10 + i);
                }

                parent = func_0040FCB8__002399D0(frame + 0x1D0);
                if (parent) {
                    if (*(s32 *)(parent + 8) & 0x10000000)
                        func_0030AD58__002399D0(parent);
                    func_00449180__002399D0(frame + 0x40, *(u8 **)(parent + 0x30), frame + 0x20);
                    for (i = 0; i < 12; i += 4)
                        *(f32 *)(frame + 0x20 + i) = *(f32 *)(frame + 0x40 + i);

                    if (*(s32 *)(parent + 8) & 0x10000000)
                        func_0030AD58__002399D0(parent);
                    func_00449180__002399D0(frame + 0x40, *(u8 **)(parent + 0x30), frame + 0x30);
                    for (i = 0; i < 12; i += 4)
                        *(f32 *)(frame + 0x30 + i) = *(f32 *)(frame + 0x40 + i);
                }

                if (*(s32 *)(entry + 0x3C) == 1) {
                    query = frame + 0x50;
                    for (i = 0; i < 12; i += 4) {
                        *(f32 *)(query + i) = *(f32 *)(frame + 0x30 + i);
                        *(f32 *)(query + 0x0C + i) = *(f32 *)(D_006829A0__002399D0 + i);
                        *(f32 *)(query + 0x18 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                        *(f32 *)(query + 0x24 + i) = *(f32 *)(D_00682990__002399D0 + i);
                        *(f32 *)(query + 0x30 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                        *(f32 *)(query + 0x3C + i) = *(f32 *)(D_00682990__002399D0 + i);
                    }
                    *(s8 *)(query + 0x62) = 0;
                    *(s8 *)(query + 0x63) = 0;
                    *(s8 *)(query + 0x60) = 0;
                    *(s8 *)(query + 0x61) = 0;
                    *(s32 *)(query + 0x58) = 0;
                    *(s32 *)(query + 0x5C) = 0;
                    *(s32 *)(query + 0x4C) = 0;
                    *(s32 *)(query + 0x48) = 0;
                    *(s32 *)(query + 0x50) = 0;

                    *(s32 *)(frame + 0xC0) = 0;
                    *(f32 *)(frame + 0xC4) = 20.0f;
                    *(s32 *)(frame + 0xC8) = 0;
                    x = *(f32 *)(frame + 0x50) - *(f32 *)(frame + 0xC0);
                    y = *(f32 *)(frame + 0x54) - *(f32 *)(frame + 0xC4);
                    z = *(f32 *)(frame + 0x58);
                    *(f32 *)(frame + 0x5C) = x;
                    *(f32 *)(frame + 0x60) = y;
                    *(f32 *)(frame + 0x64) = z;
                    *(f32 *)(frame + 0x40) = x;
                    *(f32 *)(frame + 0x44) = y;
                    *(f32 *)(frame + 0x48) = z;

                    if (!func_003FC2C8__002399D0(frame + 0x50, 0x4003, 0, 0) ||
                        !func_0040FD50__002399D0(frame + 0x9C)) {
                        query = frame + 0xD0;
                        for (i = 0; i < 12; i += 4) {
                            x = *(f32 *)(frame + 0x20 + i);
                            dx = *(f32 *)(frame + 0x30 + i) - x;
                            t = dx + dx;
                            *(f32 *)(frame + 0xC0 + i) = dx;
                            *(f32 *)(query + i) = x;
                            *(f32 *)(query + 0x0C + i) = x + t;
                            *(f32 *)(query + 0x18 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                            *(f32 *)(query + 0x24 + i) = *(f32 *)(D_00682990__002399D0 + i);
                            *(f32 *)(query + 0x30 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                            *(f32 *)(query + 0x3C + i) = *(f32 *)(D_00682990__002399D0 + i);
                            *(f32 *)(frame + 0x140 + i) = t;
                            *(f32 *)(frame + 0x40 + i) = x + t;
                        }
                        *(s8 *)(query + 0x62) = 0;
                        *(s8 *)(query + 0x63) = 0;
                        *(s8 *)(query + 0x60) = 0;
                        *(s8 *)(query + 0x61) = 0;
                        *(s32 *)(query + 0x58) = 0;
                        *(s32 *)(query + 0x5C) = 0;
                        *(s32 *)(query + 0x4C) = 0;
                        *(s32 *)(query + 0x48) = 0;
                        *(s32 *)(query + 0x50) = 0;

                        if (!func_003FC2C8__002399D0(frame + 0xD0, 0x4003, 0, 0) ||
                            !func_0040FD50__002399D0(frame + 0x11C)) {
                            pos = func_00159BD0__002399D0(self);
                            query = frame + 0x150;
                            for (i = 0; i < 12; i += 4) {
                                *(f32 *)(frame + 0x140 + i) =
                                    *(f32 *)(frame + 0x30 + i) - *(f32 *)(pos + i);
                                *(f32 *)(query + i) = *(f32 *)(D_006829A0__002399D0 + i);
                                *(f32 *)(query + 0x0C + i) = *(f32 *)(D_006829A0__002399D0 + i);
                                *(f32 *)(query + 0x18 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                                *(f32 *)(query + 0x24 + i) = *(f32 *)(D_00682990__002399D0 + i);
                                *(f32 *)(query + 0x30 + i) = *(f32 *)(D_006829A0__002399D0 + i);
                                *(f32 *)(query + 0x3C + i) = *(f32 *)(D_00682990__002399D0 + i);
                            }
                            *(s8 *)(query + 0x62) = 0;
                            *(s8 *)(query + 0x63) = 0;
                            *(s8 *)(query + 0x60) = 0;
                            *(s8 *)(query + 0x61) = 0;
                            *(s32 *)(query + 0x58) = 0;
                            *(s32 *)(query + 0x5C) = 0;
                            *(s32 *)(query + 0x4C) = 0;
                            *(s32 *)(query + 0x48) = 0;
                            *(s32 *)(query + 0x50) = 0;

                            pos = func_00159BD0__002399D0(self);
                            for (i = 0; i < 12; i += 4) {
                                x = *(f32 *)(pos + i);
                                dx = *(f32 *)(frame + 0x140 + i);
                                t = dx + dx;
                                *(f32 *)(query + i) = x;
                                *(f32 *)(query + 0x0C + i) = x + t;
                                *(f32 *)(frame + 0x1C0 + i) = t;
                                *(f32 *)(frame + 0x40 + i) = x + t;
                            }
                            if (func_003FC2C8__002399D0(frame + 0x150, 0x4003, 0, 0))
                                func_0040FD50__002399D0(frame + 0x19C);
                            func_003FC198__002399D0(frame + 0x150);
                        }
                        func_003FC198__002399D0(frame + 0xD0);
                    }

                    if (*(s8 *)(frame + 0xB0)) {
                        for (i = 0; i < 12; i += 4) {
                            t = *(f32 *)(frame + 0x8C + i) * 0.1f;
                            x = *(f32 *)(frame + 0x80 + i) + t;
                            *(f32 *)(frame + 0xC0 + i) = t;
                            *(f32 *)(frame + 0x10 + i) = x;
                            *(f32 *)(frame + 0x40 + i) = x;
                        }
                    }

                    *(s32 *)(frame + 0x40) = 0;
                    *(f32 *)(frame + 0x44) = 5.0f;
                    *(s32 *)(frame + 0x48) = 0;
                    x = *(f32 *)(frame + 0x20) + *(f32 *)(frame + 0x40);
                    y = *(f32 *)(frame + 0x24) + *(f32 *)(frame + 0x44);
                    z = *(f32 *)(frame + 0x28);
                    *(f32 *)(frame + 0x20) = x;
                    *(f32 *)(frame + 0x24) = y;

                    if (parent) {
                        if (*(s32 *)(parent + 8) & 0x10000000)
                            func_0030AD58__002399D0(parent);
                        matrix = *(u8 **)(parent + 0x30);
                        dx = *(f32 *)(frame + 0x20) - *(f32 *)(matrix + 0x30);
                        dy = *(f32 *)(frame + 0x24) - *(f32 *)(matrix + 0x34);
                        dz = *(f32 *)(frame + 0x28) - *(f32 *)(matrix + 0x38);
                        *(f32 *)(frame + 0xC0) = dx;
                        *(f32 *)(frame + 0xC4) = dy;
                        *(f32 *)(frame + 0xC8) = dz;
                        for (i = 0, j = 0; i < 12; i += 4, j += 0x10) {
                            t = *(f32 *)(matrix + j) * dx +
                                *(f32 *)(matrix + j + 4) * dy +
                                *(f32 *)(matrix + j + 8) * dz;
                            *(f32 *)(frame + i) = t;
                            *(f32 *)(frame + 0x40 + i) = t;
                        }
                    } else {
                        *(f32 *)(frame + 0x00) = x;
                        *(f32 *)(frame + 0x04) = y;
                        *(f32 *)(frame + 0x08) = z;
                    }
                    *(s32 *)D_005E0730__002399D0 = *(s32 *)(frame + 0x1D0);
                    func_003FC198__002399D0(frame + 0x50);
                }

                child = func_0024D87C__002399D0(func_003C7EA0__002399D0(0x60), self);
                vt = *(u8 **)(child + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
                    child + *(s16 *)(vt + 0x90), self);
                vt = *(u8 **)(child + 0x10);
                ((void (*)(void *))*(u32 *)(vt + 0xB4))(
                    child + *(s16 *)(vt + 0xB0));
                index = func_002380B4__002399D0(*(s32 *)(self + 0x11C), id);
                func_0024DB60__002399D0(child, *(s32 *)(self + 0x11C), index,
                              frame, frame + 0x10, *(s32 *)(frame + 0x1D0));
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                    self + *(s16 *)(vt + 0x38), child);
                *(s8 *)(self + 0x120) = 1;
            }
        }

        if (!*(s8 *)(self + 0x120)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            data = *(u8 **)(obj + 0x34);
            if (*(s32 *)(data + 0x144)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));
                entry = func_00126DF8__002399D0(*(u8 **)(obj + 0x34), 0x1A);
                value = func_001267C4__002399D0(entry);
                a = *(s32 *)(entry + 0x40);
                b = *(s32 *)(entry + 0x38);
                c = *(s32 *)(entry + 0x3C);
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *))*(u32 *)(vt + 0x1C))(
                    self + *(s16 *)(vt + 0x18));
                func_0023A744__002399D0(self, c, value, a, b);
            }

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            data = *(u8 **)(obj + 0x34);
            if (*(s32 *)(data + 0x150)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));
                entry = func_00126DF8__002399D0(*(u8 **)(obj + 0x34), 0x1B);
                value = func_001267C4__002399D0(entry);
                a = *(s32 *)(entry + 0x40);
                b = *(s32 *)(entry + 0x38);
                c = *(s32 *)(entry + 0x3C);
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *))*(u32 *)(vt + 0x1C))(
                    self + *(s16 *)(vt + 0x18));
                func_0023B6BC__002399D0(self, c, value, a, b);
            }
        }
    }

    result = func_001E94F8__002399D0(self, dt);

    if (active && *(s8 *)(self + 0x120) && !*(s32 *)(self + 0x0C)) {
        parent = func_0040FCB8__002399D0(D_005E0730__002399D0);
        if (parent) {
            query = frame + 0x20;
            for (i = 0; i < 12; i += 4) {
                x = *(f32 *)(D_006829A0__002399D0 + i);
                y = *(f32 *)(D_00682990__002399D0 + i);
                *(f32 *)(frame + i) = x;
                *(f32 *)(frame + 0x10 + i) = x;
                *(f32 *)(query + i) = x;
                *(f32 *)(query + 0x0C + i) = x;
                *(f32 *)(query + 0x18 + i) = x;
                *(f32 *)(query + 0x24 + i) = y;
                *(f32 *)(query + 0x30 + i) = x;
                *(f32 *)(query + 0x3C + i) = y;
            }
            *(s8 *)(query + 0x62) = 0;
            *(s8 *)(query + 0x63) = 0;
            *(s8 *)(query + 0x60) = 0;
            *(s8 *)(query + 0x61) = 0;
            *(s32 *)(query + 0x58) = 0;
            *(s32 *)(query + 0x5C) = 0;
            *(s32 *)(query + 0x4C) = 0;
            *(s32 *)(query + 0x48) = 0;
            *(s32 *)(query + 0x50) = 0;

            pos = func_00159BD0__002399D0(self);
            *(f32 *)(frame + 0x20) = *(f32 *)(pos + 0x00);
            *(f32 *)(frame + 0x24) = *(f32 *)(pos + 0x04);
            *(f32 *)(frame + 0x28) = *(f32 *)(pos + 0x08);

            if (*(s32 *)(parent + 8) & 0x10000000)
                func_0030AD58__002399D0(parent);
            matrix = *(u8 **)(parent + 0x30);
            *(f32 *)(frame + 0x2C) = *(f32 *)(matrix + 0x30);
            *(f32 *)(frame + 0x30) = *(f32 *)(matrix + 0x34);
            *(f32 *)(frame + 0x34) = *(f32 *)(matrix + 0x38);

            if (func_003FC2C8__002399D0(frame + 0x20, 0x4003, 0, 0))
                func_0040FD8C__002399D0(frame + 0x6C);

            if (*(s8 *)(frame + 0x80) &&
                func_0040FD8C__002399D0(frame + 0x6C) == parent) {
                for (i = 0; i < 12; i += 4) {
                    x = *(f32 *)(frame + 0x50 + i);
                    y = *(f32 *)(frame + 0x5C + i);
                    t = y * 1.5f;
                    *(f32 *)(frame + 0xA0 + i) = t;
                    *(f32 *)(frame + 0x10 + i) = x + t;
                    *(f32 *)(frame + i) = x + y * 0.1f;
                    *(f32 *)(frame + 0x90 + i) = x + t;
                }
            }

            id = func_0023828C__002399D0(*(s32 *)(self + 0x11C), 1.0f, 1.0f, 0.01f, 0.01f);
            if (id) {
                child = func_0024D87C__002399D0(func_003C7EA0__002399D0(0x60), self);
                vt = *(u8 **)(child + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
                    child + *(s16 *)(vt + 0x90), self);
                vt = *(u8 **)(child + 0x10);
                ((void (*)(void *))*(u32 *)(vt + 0xB4))(
                    child + *(s16 *)(vt + 0xB0));
                index = func_002380B4__002399D0(*(s32 *)(self + 0x11C), id);
                func_0024DB60__002399D0(child, *(s32 *)(self + 0x11C), index,
                              frame + 0x10, frame, *(s32 *)D_005E0730__002399D0);
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                    self + *(s16 *)(vt + 0x38), child);
            }
            *(s32 *)D_005E0730__002399D0 = 0;
            func_003FC198__002399D0(frame + 0x20);
        } else {
            *(s8 *)(self + 0x120) = 0;
        }
    }

    pos = func_00159BD0__002399D0(self);
    dz = *(f32 *)(pos + 8) - *(f32 *)(self + 0x118);
    dy = *(f32 *)(pos + 4) - *(f32 *)(self + 0x114);
    dx = *(f32 *)(pos + 0) - *(f32 *)(self + 0x110);
    *(f32 *)(frame + 8) = dz;
    *(f32 *)(frame + 4) = dy;
    *(f32 *)(frame + 0) = dx;

    if (100.0f < dx * dx + dy * dy + dz * dz || *(s8 *)(self + 0x121)) {
        func_00238870__002399D0(*(u8 **)(self + 0x11C), frame);
        if (*(s8 *)(self + 0x121) && *(s32 *)(self + 0x0C)) {
            *(s32 *)(frame + 0x20) = 0;
            *(u8 **)(frame + 0x10) = *(u8 **)(self + 4);
            while (*(u8 **)(frame + 0x10) != *(u8 **)(frame + 0x20)) {
                node = *(u8 **)(frame + 0x10);
                vt = *(u8 **)(node + 0x10);
                if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))(
                        node + *(s16 *)(vt + 0xA0)) == 8) {
                    node = *(u8 **)(frame + 0x10);
                    vt = *(u8 **)(node + 0x10);
                    ((void (*)(void *, void *))*(u32 *)(vt + 0xD4))(
                        node + *(s16 *)(vt + 0xD0), frame);
                }
                node = *(u8 **)(frame + 0x10);
                if (node)
                    *(u8 **)(frame + 0x10) = *(u8 **)(node + 0x18);
            }
        }
    }

    pos = func_00159BD0__002399D0(self);
    *(f32 *)(self + 0x110) = *(f32 *)(pos + 0);
    *(f32 *)(self + 0x114) = *(f32 *)(pos + 4);
    *(f32 *)(self + 0x118) = *(f32 *)(pos + 8);
    obj = *(u8 **)(self + 0x11C);
    vt = *(u8 **)(obj + 8);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x34))(
        obj + *(s16 *)(vt + 0x30), dt);
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_002399D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023A744);

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" s32 func_0023828C__0023B6BC(s32, f32, f32, f32, f32) __asm__("func_0023828C");
extern "C" void *func_002432FC__0023B6BC(s32, void *) __asm__("func_002432FC");
extern "C" M2C_UNK func_00243398__0023B6BC(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00243398");
extern "C" s32 func_003C7EA0__0023B6BC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_0040FCB8__0023B6BC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0041005C__0023B6BC(s32 *) __asm__("func_0041005C");

extern "C" s32 func_0023B6BC(void *arg0, s32 arg1, s32, s32, s32 arg4) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 temp_2_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;

    sp0 = arg4;
    temp_2 = func_0040FCB8__0023B6BC(sp);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1C4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x1C0)) != 0) {
            sp4 = M2C_FIELD(temp_2, s32 *, 0xE0);
            func_0041005C__0023B6BC(&sp4);
            if (arg1 == 3) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x1C)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x18));
                temp_2_3 = func_0023828C__0023B6BC(M2C_FIELD(arg0, s32 *, 0x11C), 1.0f, 1.0f, 0.01f, 0.01f);
                if (temp_2_3 != 0) {
                    temp_2_4 = func_002432FC__0023B6BC(func_003C7EA0__0023B6BC(0xA0), arg0);
                    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x10);
                    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x90), arg0);
                    temp_2_6 = M2C_FIELD(temp_2_4, void **, 0x10);
                    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_4 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
                    func_00243398__0023B6BC(temp_2_4, M2C_FIELD(arg0, s32 *, 0x11C), 0xA, temp_2_3, sp0, 0, 90.0f, 0.0f, 0.75f);
                    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x38), temp_2_4);
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B6BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 0.99 */
extern "C" s32 func_0023BDB8__0023B820(void *, void *, s32, s32) __asm__("func_0023BDB8");
extern "C" void func_003B239C__0023B820(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0023B820(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FD50__0023B820(void *) __asm__("func_0040FD50");
typedef u8 *(*vfn_0023B820)(u8 *, s32, s32, s32);

extern "C" void func_0023B820(u8 *p, u8 *q, s32 parg2, s32 parg3) {
  u8 fr[0x60] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)p;
  u8 *o = ((vfn_0023B820)*(void **)(vt + 0x224))(p + *(s16 *)(vt + 0x220), (s32)q, parg2, parg3);
  func_003B239C__0023B820(fr);
  u8 *s = o + 0x50;
  *(s32 *)(fr + 0x50) = 0;
  *(s32 *)(fr + 0x54) = 0;
  fr[0x58] = 0; fr[0x59] = 0; fr[0x5a] = 0; fr[0x5b] = 0;
  *(s32 *)(fr + 0x4c) = *(s32 *)(s + 0x4c);
  s32 i;
  for (i = 0; i < 9; i++) *(f32 *)(fr + 0x20 + i * 4) = *(f32 *)(o + 0x70 + i * 4);
  *(s32 *)(fr + 0x44) = *(s32 *)(s + 0x44);
  *(s32 *)(fr + 0x48) = *(s32 *)(s + 0x48);
  *(s32 *)(fr + 0x50) = *(s32 *)(s + 0x50);
  *(s32 *)(fr + 0x54) = *(s32 *)(s + 0x54);
  if (o[0xa8] != 0) fr[0x58] = o[0xa8];
  if (o[0xa9] != fr[0x59]) fr[0x59] = o[0xa9];
  if (o[0xaa] != fr[0x5a]) fr[0x5a] = o[0xaa];
  if (o[0xab] != fr[0x5b]) fr[0x5b] = o[0xab];
  if (s != fr) func_003B23C4__0023B820(fr, s);
  if (func_0023BDB8__0023B820(q, s, parg2, parg3) != 0) {
    vt = *(u8 **)p;
    u8 *r = ((vfn_0023B820)*(void **)(vt + 0x224))(p + *(s16 *)(vt + 0x220), (s32)s, parg2, parg3);
    *(s32 *)(r + 0x9c) = 0;
    vt = *(u8 **)p;
    r = ((vfn_0023B820)*(void **)(vt + 0x224))(p + *(s16 *)(vt + 0x220), (s32)s, parg2, parg3);
    r[0xab] = 1;
    r[0xaa] = 1;
    vt = *(u8 **)p;
    r = ((vfn_0023B820)*(void **)(vt + 0x224))(p + *(s16 *)(vt + 0x220), (s32)vt, parg2, parg3);
    r[0xa8] = 0;
    return;
  }
  if (func_0040FD50__0023B820(fr + 0x50) == 0) return;
  if (*(s32 *)(q + 0xc8) == 0xe || *(s32 *)(q + 0xc0) == 0xe) return;
  *(s32 *)(q + 0x1fc) += *(s32 *)(fr + 0x4c);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023B820);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_001E78FC__0023BA10(void *, s32) __asm__("func_001E78FC");
extern "C" s32 func_001EB8D0__0023BA10(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 D_005DED38__0023BA10 __asm__("D_005DED38");
extern "C" s32 D_005E1CB8__0023BA10 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063C348__0023BA10 __asm__("D_0063C348");

extern "C" s32 *func_0023BA10(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_2;
    s32 *var_4;
    s32 var_3;
    s32 var_5;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;

    func_001EB8D0__0023BA10(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    temp_3 = arg0 + 0x178;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C348__0023BA10;
    var_4 = arg0 + 0x19C;
    var_5 = 4;
    M2C_FIELD(temp_3, f32 *, 4) = 0.0f;
    temp_2 = arg0 + 0x188;
    M2C_FIELD(arg0, f32 *, 0x174) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = 0.0f;
    M2C_FIELD(temp_3, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 0.0f;
    do {
        *var_4 = 0;
        var_5 -= 1;
        var_4 += 1;
    } while (var_5 != -1);
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    var_2 = arg0 + 0x1B8;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    var_3 = 9;
    temp_17 = arg0 + 0x1E4;
    temp_18 = arg0 + 0x1F0;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
    M2C_FIELD(temp_17, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1F0) = 0.0f;
    M2C_FIELD(temp_18, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x210) = 0;
    M2C_FIELD(arg0, s8 *, 0x211) = 0;
    M2C_FIELD(arg0, s8 *, 0x212) = 0;
    M2C_FIELD(arg0, s8 *, 0x213) = 0;
    if (D_005E1CB8__0023BA10 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x34) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x24) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x30) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x34) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x24) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x20) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x2C) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x30) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x28) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x38) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x34) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x24) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x20) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x2C) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x30) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x28) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x38) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x34) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x24) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x20) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x2C) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x30) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x28) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 8.0f;
        func_001E78FC__0023BA10(M2C_FIELD(arg0, void **, 0x100), D_005DED38__0023BA10);
        M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
        M2C_FIELD(arg0, f32 *, 0x1E4) = 20.0f;
        M2C_FIELD(arg0, f32 *, 0x194) = 4.0f;
        M2C_FIELD(temp_17, f32 *, 4) = 5.0f;
        M2C_FIELD(arg0, f32 *, 0x1F0) = 8.0f;
        M2C_FIELD(temp_18, f32 *, 4) = 2.0f;
        M2C_FIELD(arg0, s32 *, 0x1F8) = 0x32;
        M2C_FIELD(arg0, f32 *, 0x198) = -999999.0f;
        M2C_FIELD(arg0, s32 *, 0x204) = 2;
        M2C_FIELD(arg0, f32 *, 0x188) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x18C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x190) = 0.5f;
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s32 *, 0x208) = 0;
        M2C_FIELD(arg0, s8 *, 0x213) = 0;
        M2C_FIELD(arg0, s8 *, 0x212) = 0;
        M2C_FIELD(arg0, s8 *, 0x210) = 0;
        M2C_FIELD(arg0, s8 *, 0x211) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BA10);
#endif

extern "C" M2C_UNK func_001EBC44__0023BD90(void *, s32) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063C348__0023BD90 __asm__("D_0063C348");

extern "C" void func_0023BD90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C348__0023BD90;
    func_001EBC44__0023BD90(arg0, arg1);
}

extern "C" s32 func_0023BDB8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x213) != 0;
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682720;

extern "C" void func_0023BDC4(void) {
    func_0012676C(&D_00682720, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 1.00; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" s32 func_00103540__0023BDE8(void *, void *) __asm__("func_00103540");
extern "C" void func_00104D80__0023BDE8(void *, s32) __asm__("func_00104D80");
extern "C" void func_00104F00__0023BDE8(void *) __asm__("func_00104F00");
extern "C" void func_00126698__0023BDE8(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_00127778__0023BDE8(s32, s32, void *) __asm__("func_00127778");
extern "C" void func_0012AD2C__0023BDE8(s32, void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void func_00147028__0023BDE8(s32, s32) __asm__("func_00147028");
extern "C" f32 *func_00159BD0__0023BDE8(void *) __asm__("func_00159BD0");
extern "C" void func_001E55D4__0023BDE8(void *, s32) __asm__("func_001E55D4");
extern "C" void func_001E5604__0023BDE8(void *) __asm__("func_001E5604");
extern "C" s32 func_0023812C__0023BDE8(s32, s32) __asm__("func_0023812C");
extern "C" s32 func_00238174__0023BDE8(s32, s32) __asm__("func_00238174");
extern "C" void func_0023856C__0023BDE8(s32, s32, s32) __asm__("func_0023856C");
extern "C" void func_0023BDC4__0023BDE8(void) __asm__("func_0023BDC4");
extern "C" void func_0023CA60__0023BDE8(void *, f32) __asm__("func_0023CA60");
extern "C" s32 func_0023DDB4__0023BDE8(void *) __asm__("func_0023DDB4");
extern "C" s32 func_0023DE4C__0023BDE8(void *) __asm__("func_0023DE4C");
extern "C" s32 func_0023E684__0023BDE8(void *, void *) __asm__("func_0023E684");
extern "C" s32 func_0023EF04__0023BDE8(void *) __asm__("func_0023EF04");
extern "C" void func_0023EF58__0023BDE8(void *) __asm__("func_0023EF58");
extern "C" s32 func_0024045C__0023BDE8(void *) __asm__("func_0024045C");
extern "C" void func_002FE224__0023BDE8(void *, void *) __asm__("func_002FE224");
extern "C" u8 *func_002FE2A8__0023BDE8(void *) __asm__("func_002FE2A8");
extern "C" void func_0030AD58__0023BDE8(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__0023BDE8(void *, s32) __asm__("func_0032205C");
extern "C" void func_003B2608__0023BDE8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0023BDE8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0023BDE8(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__0023BDE8(void *) __asm__("func_003FCC74");
extern "C" u8 *func_0040FCB8__0023BDE8(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0040FD8C__0023BDE8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FDC8__0023BDE8(void *) __asm__("func_0040FDC8");
extern "C" u8 *func_00410188__0023BDE8(void *) __asm__("func_00410188");
extern "C" void func_0058C9F8__0023BDE8(void *) __asm__("func_0058C9F8");
extern "C" s32 func_0058E6C8__0023BDE8(void) __asm__("func_0058E6C8");
extern "C" s32 D_005E0738__0023BDE8 __asm__("D_005E0738");
extern "C" u8 D_0063AA48__0023BDE8[] __asm__("D_0063AA48");
extern "C" f32 D_0063AA58__0023BDE8 __asm__("D_0063AA58");
extern "C" f32 D_0063AA5C__0023BDE8 __asm__("D_0063AA5C");
extern "C" f32 D_0063AA60__0023BDE8 __asm__("D_0063AA60");
extern "C" f32 D_0063AA64__0023BDE8 __asm__("D_0063AA64");
extern "C" f32 D_0063AA68__0023BDE8 __asm__("D_0063AA68");
extern "C" f32 D_0063AA6C__0023BDE8 __asm__("D_0063AA6C");
extern "C" f32 D_0063AA70__0023BDE8 __asm__("D_0063AA70");
extern "C" f32 D_0063AA74__0023BDE8 __asm__("D_0063AA74");
extern "C" f32 D_0063AA78__0023BDE8 __asm__("D_0063AA78");
extern "C" u8 D_00682720__0023BDE8[] __asm__("D_00682720");
extern "C" f32 D_00682980__0023BDE8[] __asm__("D_00682980");
extern "C" f32 D_00682990__0023BDE8[] __asm__("D_00682990");
extern "C" f32 D_006829A0__0023BDE8[] __asm__("D_006829A0");

static inline void put_0023BDE8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0023BDE8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0023BDE8(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0023BDE8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0023BDE8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0023BDE8(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_0023BDE8 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_0023BDE8(Ray_0023BDE8 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_0023BDE8(r->hit, hit);
    put_0023BDE8(r->normal, normal);
    put_0023BDE8(r->hit2, hit);
    put_0023BDE8(r->normal2, normal);
}
static inline u8 *call_0023BDE8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0023BDE8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0023BDE8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define INT_0023BDE8(at) (*(s32 *)(self + (at)))
#define FLT_0023BDE8(at) (*(f32 *)(self + (at)))
static inline u8 *soul_0023BDE8(u8 *self) { return mine_0023BDE8(self, 0x60); }
static inline void down_0023BDE8(f32 *t, f32 dt) {
    f32 x = *t - dt;
    if (x < 0.0f) x = 0.0f;
    *t = x;
}
/* the first of a pair, give or take the second */
static inline f32 about_0023BDE8(f32 *pair) {
    f32 x = (f32)func_0058E6C8__0023BDE8() * D_0063AA58__0023BDE8 - D_0063AA5C__0023BDE8;
    return pair[0] + pair[1] * x;
}
/* whom the group's leader is after */
static inline u8 *prey_0023BDE8(u8 *self) { return func_0040FD8C__0023BDE8(*(u8 **)(self + 0x100) + 0x118); }
static inline s32 lost_0023BDE8(u8 *self) {
    return call_0023BDE8(prey_0023BDE8(self), 0x178) == 0 || *(s32 *)(prey_0023BDE8(self) + 0xF8) == 1;
}
static inline u8 *ride_0023BDE8(u8 *t) {
    u8 *o = *(u8 **)(call_0023BDE8(t, 0x210) + 0x44), *vt = *(u8 **)(o + 0x150);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x2CC))(o + *(s16 *)(vt + 0x2C8));
}
struct Work_0023BDE8 {
    union {
        Ray_0023BDE8 ray;
        f32 way[4];
        s32 name[8];
    } u;
    f32 end[4], drop[4];
};
/* backing off from something underfoot: until it has moved, or given up */
static inline void back_0023BDE8(u8 *self, u8 *t) {
    if (self[0x210] != 0) {
        if (func_00103540__0023BDE8(soul_0023BDE8(self), 0) != 0) self[0x212] = 0;
    } else if (self[0x211] != 0) {
        func_00104F00__0023BDE8(soul_0023BDE8(self));
        func_00104D80__0023BDE8(soul_0023BDE8(self), 1);
        if (t != 0 && call_0023BDE8(t, 0x208) != 0 && *(s32 *)(call_0023BDE8(t, 0x210) + 0x44) != 0 && ride_0023BDE8(t) != 0) {
            func_00147028__0023BDE8(*(s32 *)ride_0023BDE8(t), 1);
        }
        if (func_0023DE4C__0023BDE8(self) == 0) self[0x212] = 0;
    }
    if (self[0x212] == 0) {
        self[0x211] = 0;
        self[0x210] = 0;
    }
}
/* one of the group is what the target stands on: jump clear of it, after a moment */
static inline void clear_0023BDE8(u8 *self, u8 *t, f32 dt, Work_0023BDE8 *w) {
    Ray_0023BDE8 *r = &w->u.ray;
    f32 *from, *to;
    u8 *under, *o, *mate = 0, *s;
    s32 i, any = 0;

    under = func_002FE2A8__0023BDE8(call_0023BDE8(t, 0x230));
    if (under == 0) {
        from = func_00159BD0__0023BDE8(self);
        to = func_00159BD0__0023BDE8(self);
        times_0023BDE8(w->drop, D_00682980__0023BDE8, D_0063AA60__0023BDE8);
        sub_0023BDE8(w->end, to, w->drop);
        put_0023BDE8(r->from, from);
        put_0023BDE8(r->to, w->end);
        aim_0023BDE8(r, D_006829A0__0023BDE8, D_00682990__0023BDE8);
        if (r->g[2] != 0) func_003FCC74__0023BDE8(r);
        r->a = 0;
        if (func_003FC2C8__0023BDE8(r, 0x4003, 0, 0) != 0) under = func_0040FD8C__0023BDE8(&r->b);
        func_003FC198__0023BDE8(r);
    }
    for (i = 0; i < 5; i++) {
        if (INT_0023BDE8(0x19C + i * 4) == 0) continue;
        o = func_0040FCB8__0023BDE8(self + 0x19C + i * 4);
        if (o == 0) {
            INT_0023BDE8(0x19C + i * 4) = 0;
            continue;
        }
        any = 1;
        if (o == under) {
            mate = o;
            break;
        }
    }
    if (any == 0) {
        INT_0023BDE8(0x1B0) = 0;
    } else if (mate != 0) {
        INT_0023BDE8(0x1B0) = *(s32 *)(mate + 0x38);
        FLT_0023BDE8(0x1B4) = D_0063AA64__0023BDE8;
    } else if (INT_0023BDE8(0x1B0) != 0) {
        down_0023BDE8(&FLT_0023BDE8(0x1B4), dt);
        if (!(FLT_0023BDE8(0x1B4) <= 0.0f)) return;
        self[0x210] = 0;
        self[0x211] = 1;
        self[0x212] = 1;
        s = D_00682720__0023BDE8;
        if (D_005E0738__0023BDE8 == 0) {
            func_00126698__0023BDE8(s, soul_0023BDE8(self), 0x1C, D_0063AA68__0023BDE8, D_0063AA6C__0023BDE8);
            D_005E0738__0023BDE8 = 1;
            func_0058C9F8__0023BDE8((void *)&func_0023BDC4__0023BDE8);
        }
        *(s32 *)(s + 0x38) = INT_0023BDE8(0x1B0);
        *(f32 *)(s + 0x1C) = 0.0f;
        *(f32 *)(s + 0x20) = D_0063AA70__0023BDE8;
        *(f32 *)(s + 0x24) = D_0063AA74__0023BDE8;
        *(s32 *)(s + 0x3C) = 1;
        *(f32 *)(s + 0x10) = 0.0f;
        *(f32 *)(s + 0x14) = D_0063AA70__0023BDE8;
        *(f32 *)(s + 0x18) = D_0063AA74__0023BDE8;
        *(u8 **)(s + 0x40) = self;
        o = soul_0023BDE8(self);
        func_00127778__0023BDE8(*(s32 *)(o + 0x34), INT_0023BDE8(0x16C), s);
    }
}
/* the nearest of the five it knows of, for the group to go for */
static inline void pick_0023BDE8(u8 *self, f32 *way) {
    f32 best = D_0063AA78__0023BDE8, d, *m;
    u8 *o, *who = 0;
    s32 i;
    for (i = 0; i < 5; i++) {
        if (INT_0023BDE8(0x1B8 + i * 4) == 0) continue;
        o = func_00410188__0023BDE8(self + 0x1B8 + i * 4);
        if (o == 0) {
            INT_0023BDE8(0x1B8 + i * 4) = 0;
            continue;
        }
        if (*(s32 *)(o + 0xF8) != 0) continue;
        m = place_0023BDE8(o) + 12;
        sub_0023BDE8(way, m, func_00159BD0__0023BDE8(self));
        d = dot_0023BDE8(way, way);
        if (d < best || who == 0) {
            best = d;
            who = o;
        }
    }
    if (who != 0) func_001E55D4__0023BDE8(*(void **)(self + 0x100), *(s32 *)(who + 0x38));
    else func_001E5604__0023BDE8(*(void **)(self + 0x100));
}
static inline s32 state_0023BDE8(u8 *self, s32 n) { return INT_0023BDE8(0xC8) == n || INT_0023BDE8(0xC0) == n; }
static inline void want_0023BDE8(u8 *self, s32 n) {
    if (n < INT_0023BDE8(0xB8)) INT_0023BDE8(0xD0) = n;
}
/* what to do next, when free to: close in, or stand and defend */
static inline void think_0023BDE8(u8 *self, s32 closed, s32 *name) {
    s32 full, who;
    f32 gap;

    if (func_0023812C__0023BDE8(INT_0023BDE8(0x170), 1) != 0) func_0023856C__0023BDE8(INT_0023BDE8(0x170), 1, 1);
    if (func_0023812C__0023BDE8(INT_0023BDE8(0x170), 0) != 0) func_0023856C__0023BDE8(INT_0023BDE8(0x170), 0, 1);
    if (prey_0023BDE8(self) != 0 && call_0023BDE8(prey_0023BDE8(self), 0x178) != 0) {
        if (!state_0023BDE8(self, 0xD)) want_0023BDE8(self, 0xD);
        if (INT_0023BDE8(0xC8) == 0xD) func_001E5604__0023BDE8(*(void **)(self + 0x100));
        return;
    }
    if (func_0023E684__0023BDE8(self, func_0040FD8C__0023BDE8(*(u8 **)(self + 0x100) + 0x5C)) == 0 || self[0x212] != 0) {
        INT_0023BDE8(0x208) = 0;
        return;
    }
    full = INT_0023BDE8(0x1FC) >= INT_0023BDE8(0x1F8) || INT_0023BDE8(0x208) >= INT_0023BDE8(0x204) || closed >= 2;
    gap = func_0032205C__0023BDE8(*(u8 **)(self + 0x100) + 0x54, 0);
    if (!(gap < FLT_0023BDE8(0x194)) && !full) return;
    if (!(FLT_0023BDE8(0x180) <= 0.0f) && !full) return;
    if (func_0023DDB4__0023BDE8(self) != 0 || state_0023BDE8(self, 3) || state_0023BDE8(self, 0xE)) return;
    if (func_0024045C__0023BDE8(self) != 0) {
        who = *(s32 *)(soul_0023BDE8(self) + 0x38);
        func_003B2608__0023BDE8(name, D_0063AA48__0023BDE8, 0x18);
        func_0012AD2C__0023BDE8(who, name, -1, 0, D_0063AA5C__0023BDE8, D_0063AA6C__0023BDE8, D_0063AA6C__0023BDE8, D_0063AA6C__0023BDE8, D_0063AA6C__0023BDE8, D_0063AA6C__0023BDE8);
        FLT_0023BDE8(0x184) = about_0023BDE8(&FLT_0023BDE8(0x188));
    }
    func_0023EF58__0023BDE8(self);
    want_0023BDE8(self, full ? 0xE : 3);
}
/* a gang member's frame in a fight */
extern "C" void func_0023BDE8(u8 *self, f32 dt) {
    Work_0023BDE8 f __attribute__((aligned(16)));
    u8 *t, *o, *vt;
    s32 i, old, closed = 0;

    t = func_0040FDC8__0023BDE8(self + 0x168);
    o = mine_0023BDE8(self, 0x68);
    vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), 0, 1);
    *(s32 *)(call_0023BDE8(mine_0023BDE8(self, 0x68), 0x230) + 0xC) |= 0x100;
    *(s32 *)(call_0023BDE8(t, 0x230) + 0xC) |= 0x100;
    old = INT_0023BDE8(0x200);
    INT_0023BDE8(0x200) = 0;
    for (i = 0; i < 4; i++) {
        if (func_00238174__0023BDE8(INT_0023BDE8(0x170), i) != 0) INT_0023BDE8(0x200)++;
    }
    if (old < INT_0023BDE8(0x200)) {
        FLT_0023BDE8(0x1EC) = about_0023BDE8(&FLT_0023BDE8(0x1F0));
        if (old <= 0) INT_0023BDE8(0x1FC) = 0;
    }
    down_0023BDE8(&FLT_0023BDE8(0x1EC), dt);
    if (INT_0023BDE8(0x200) > 0 && (FLT_0023BDE8(0x1EC) <= 0.0f || INT_0023BDE8(0x1FC) >= INT_0023BDE8(0x1F8))) {
        for (i = 0; i < 4; i++) {
            if (func_00238174__0023BDE8(INT_0023BDE8(0x170), i) == 0) continue;
            func_0023856C__0023BDE8(INT_0023BDE8(0x170), i, 6);
            closed++;
        }
    }
    if (self[0x212] != 0) {
        back_0023BDE8(self, t);
        func_0023CA60__0023BDE8(self, dt);
        return;
    }
    if (func_0040FCB8__0023BDE8(self + 0x1B0) == 0) {
        clear_0023BDE8(self, t, dt, &f);
    } else {
        o = call_0023BDE8(t, 0x230);
        func_002FE224__0023BDE8(o, func_0040FCB8__0023BDE8(self + 0x1B0));
    }
    if (prey_0023BDE8(self) != 0 && lost_0023BDE8(self)) func_001E5604__0023BDE8(*(void **)(self + 0x100));
    if (FLT_0023BDE8(0x1E0) <= 0.0f && (prey_0023BDE8(self) == 0 || lost_0023BDE8(self))) {
        FLT_0023BDE8(0x1E0) = about_0023BDE8(&FLT_0023BDE8(0x1E4));
        pick_0023BDE8(self, f.u.way);
    }
    if (func_0023EF04__0023BDE8(self) == 0) {
        think_0023BDE8(self, closed, f.u.name);
    } else {
        if (func_0023812C__0023BDE8(INT_0023BDE8(0x170), 1) == 0) func_0023856C__0023BDE8(INT_0023BDE8(0x170), 1, 4);
        if (func_0023812C__0023BDE8(INT_0023BDE8(0x170), 0) == 0) func_0023856C__0023BDE8(INT_0023BDE8(0x170), 0, 4);
    }
    func_0023CA60__0023BDE8(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023BDE8);
#endif

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0023CA18(void) {
    func_001ECF58();
}

extern "C" void func_0023CA34(void) {
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682770;

extern "C" void func_0023CA3C(void) {
    func_0012676C(&D_00682770, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 1805/1805 seeds, cover 0.98; arm 95/95 states, cover 0.94 (drafted by LLM) */
extern "C" s32 func_001037B4__0023CA60(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00104D80__0023CA60(void *, s32) __asm__("func_00104D80");
extern "C" void func_00104F00__0023CA60(void *) __asm__("func_00104F00");
extern "C" s32 func_00105170__0023CA60(void *, void *, f32) __asm__("func_00105170");
extern "C" u8 *func_00108C30__0023CA60(void *, s32) __asm__("func_00108C30");
extern "C" void *func_00126698__0023CA60(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" s32 func_00127778__0023CA60(void *, void *, void *) __asm__("func_00127778");
extern "C" u8 *func_00159BD0__0023CA60(void *) __asm__("func_00159BD0");
extern "C" void func_001ED224__0023CA60(void *, f32) __asm__("func_001ED224");
extern "C" s32 func_00231870__0023CA60(void *, void *) __asm__("func_00231870");
extern "C" void func_0023856C__0023CA60(void *, s32, s32) __asm__("func_0023856C");
extern "C" void func_0023CA3C__0023CA60(void) __asm__("func_0023CA3C");
extern "C" void func_0030AD58__0023CA60(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__0023CA60(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00319CA8__0023CA60(void *, s32) __asm__("func_00319CA8");
extern "C" f32 func_0032205C__0023CA60(void *, s32) __asm__("func_0032205C");
extern "C" s32 func_003226F0__0023CA60(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" void func_003FC198__0023CA60(void *) __asm__("func_003FC198");
extern "C" void func_003FCC74__0023CA60(void *) __asm__("func_003FCC74");
extern "C" u8 *func_0040FCB8__0023CA60(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0040FD8C__0023CA60(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FDC8__0023CA60(void *) __asm__("func_0040FDC8");
extern "C" u8 *func_0044BC80__0023CA60(void *, void *, s32, s32, f32) __asm__("func_0044BC80");
extern "C" void func_0058C9F8__0023CA60(void (*)(void)) __asm__("func_0058C9F8");
extern "C" s32 D_005E073C__0023CA60 __asm__("D_005E073C");
extern "C" s32 D_005E0740__0023CA60 __asm__("D_005E0740");
extern "C" u8 D_00682770__0023CA60[] __asm__("D_00682770");
extern "C" u8 D_00682990__0023CA60[] __asm__("D_00682990");
extern "C" u8 D_006829A0__0023CA60[] __asm__("D_006829A0");

extern "C" void func_0023CA60(void *arg0, f32 dt)
{
    u8 frame[0x90] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    u8 *actor;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *pos;
    u8 *start;
    u8 *end;
    u8 *result;
    u8 *manager;
    f32 x, y, z;
    f32 length, inv;
    f32 height;
    f32 ax, ay, az;
    f32 bx, by, bz;
    s32 special;
    s32 cleanup = 0;

    actor = func_0040FDC8__0023CA60(p + 0x168);
    if (actor) {
        if (*(s8 *)(p + 0x212) && *(s8 *)(p + 0x211)) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            *(s32 *)(obj + 0x1C) |= 0x10000000;

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            *(s32 *)(obj + 0x1C) |= 0x10000000;

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            *(s32 *)(obj + 0x1C) |= 0x40000000;

            vt = *(u8 **)actor;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))
                (actor + *(s16 *)(vt + 0x3E0), 0, 1);
        } else {
            vt = *(u8 **)actor;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))
                (actor + *(s16 *)(vt + 0x3E0), 1, 1);
        }
    }

    special = func_0040FCB8__0023CA60(p + 0x1B0) && !*(s8 *)(p + 0x212);

    if (special) {
        if (D_005E073C__0023CA60)
            goto special_reset;

        D_005E073C__0023CA60 = 1;
        start = func_00159BD0__0023CA60(p);
        obj = func_0040FCB8__0023CA60(p + 0x1B0);
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0023CA60(obj);

        end = *(u8 **)(obj + 0x30) + 0x30;

        *(f32 *)(frame + 0x00) = *(f32 *)(start + 0x00);
        *(f32 *)(frame + 0x04) = *(f32 *)(start + 0x04);
        *(f32 *)(frame + 0x08) = *(f32 *)(start + 0x08);
        *(f32 *)(frame + 0x0C) = *(f32 *)(end + 0x00);
        *(f32 *)(frame + 0x10) = *(f32 *)(end + 0x04);
        *(f32 *)(frame + 0x14) = *(f32 *)(end + 0x08);
    } else {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (p + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                (obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
                (p + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            if (*(s32 *)(other + 0x0C) & 0x80000)
                return;
        }

        if (*(s8 *)(p + 0x212))
            return;

        if (*(s32 *)(p + 0x200) > 0)
            goto normal_reset;

        if (func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C)) {
            obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C);
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                    (obj + *(s16 *)(vt + 0x208))) {
                obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C);
                vt = *(u8 **)obj;
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                    (obj + *(s16 *)(vt + 0x210));
                if (*(s32 *)(other + 0x20) & 1)
                    goto normal_reset;
            }
        }

        if ((*(s32 *)(p + 0xC8) == 0xD ||
             *(s32 *)(p + 0xC0) == 0xD) &&
            func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x118)) {
            if (!(5.0f <= func_0032205C__0023CA60(*(u8 **)(p + 0x100) + 0x110, 0))) {
                if (func_003226F0__0023CA60(*(u8 **)(p + 0x100) + 0x110,
                                  0x21, 0, 0))
                    return;
            }

            vt = *(u8 **)(p + 0x10);
            manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x118);
            if (*(s32 *)(obj + 8) & 0x10000000)
                func_0030AD58__0023CA60(obj);
            func_001037B4__0023CA60(manager, *(u8 **)(obj + 0x30) + 0x30,
                          1, 1, 0, 2.0f);
            return;
        }

        start = func_00159BD0__0023CA60(p);
        end = func_00159BD0__0023CA60(p);

        *(s32 *)(frame + 0x80) = 0;
        *(s32 *)(frame + 0x88) = 0;
        *(f32 *)(frame + 0x84) = 10.0f;

        x = *(f32 *)(end + 0x00) - *(f32 *)(frame + 0x80);
        y = *(f32 *)(end + 0x04) - 10.0f;
        z = *(f32 *)(end + 0x08);

        *(f32 *)(frame + 0x78) = z;
        *(f32 *)(frame + 0x70) = x;
        *(f32 *)(frame + 0x74) = y;

        *(f32 *)(frame + 0x00) = *(f32 *)(start + 0x00);
        *(f32 *)(frame + 0x04) = *(f32 *)(start + 0x04);
        *(f32 *)(frame + 0x0C) = x;
        *(f32 *)(frame + 0x08) = *(f32 *)(start + 0x08);
        *(f32 *)(frame + 0x10) = y;
        *(f32 *)(frame + 0x14) = *(f32 *)(frame + 0x78);
    }

    ax = *(f32 *)(D_00682990__0023CA60 + 0x00);
    ay = *(f32 *)(D_00682990__0023CA60 + 0x04);
    az = *(f32 *)(D_00682990__0023CA60 + 0x08);
    bx = *(f32 *)(D_006829A0__0023CA60 + 0x00);
    by = *(f32 *)(D_006829A0__0023CA60 + 0x04);
    bz = *(f32 *)(D_006829A0__0023CA60 + 0x08);

    *(s8 *)(frame + 0x62) = 0;
    *(s8 *)(frame + 0x63) = 0;
    *(s8 *)(frame + 0x60) = 0;
    *(s8 *)(frame + 0x61) = 0;
    *(s32 *)(frame + 0x58) = 0;
    *(s32 *)(frame + 0x5C) = 0;
    *(s32 *)(frame + 0x4C) = 0;

    *(f32 *)(frame + 0x24) = ax;
    *(f32 *)(frame + 0x28) = ay;
    *(f32 *)(frame + 0x2C) = az;
    *(f32 *)(frame + 0x18) = bx;
    *(f32 *)(frame + 0x20) = bz;
    *(f32 *)(frame + 0x1C) = by;
    *(f32 *)(frame + 0x30) = bx;
    *(f32 *)(frame + 0x34) = by;
    *(f32 *)(frame + 0x38) = bz;
    *(f32 *)(frame + 0x3C) = ax;
    *(f32 *)(frame + 0x44) = az;
    *(f32 *)(frame + 0x40) = ay;

    *(s32 *)(frame + 0x48) = 0;
    *(s32 *)(frame + 0x50) = 0;
    if (*(s8 *)(frame + 0x62))
        func_003FCC74__0023CA60(frame);
    *(s32 *)(frame + 0x48) = 0;

    if (!special)
        goto normal_check;

    func_003FC198__0023CA60(frame);

special_reset:
    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (p + *(s16 *)(vt + 0x60));
    func_00104D80__0023CA60(obj, 1);

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (p + *(s16 *)(vt + 0x60));
    func_00104F00__0023CA60(obj);

    if (func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C)) {
        vt = *(u8 **)(p + 0x10);
        manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (p + *(s16 *)(vt + 0x60));
        obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C);
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0023CA60(obj);
        func_00105170__0023CA60(manager, *(u8 **)(obj + 0x30) + 0x30, 2.0f);
    }

    func_0023856C__0023CA60(*(u8 **)(p + 0x170), 2, 3);
    func_0023856C__0023CA60(*(u8 **)(p + 0x170), 3, 3);

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (p + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (p + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));
        *(s32 *)(other + 0x0C) |= 0x40000;
    }

    if (!actor)
        return;

    func_00231870__0023CA60(frame + 0x20, *(u8 **)(*(u8 **)(p + 0x170) + 0x20));
    func_00231870__0023CA60(frame + 0x30, *(u8 **)(*(u8 **)(p + 0x170) + 0x24));

    x = *(f32 *)(frame + 0x20) + *(f32 *)(frame + 0x30);
    y = *(f32 *)(frame + 0x24) + *(f32 *)(frame + 0x34);
    z = *(f32 *)(frame + 0x28) + *(f32 *)(frame + 0x38);

    *(f32 *)(frame + 0x10) = x;
    *(f32 *)(frame + 0x14) = y;
    *(f32 *)(frame + 0x18) = z;
    *(f32 *)(frame + 0x00) = x * 0.5f;
    *(f32 *)(frame + 0x04) = y * 0.5f;
    *(f32 *)(frame + 0x08) = z * 0.5f;

    if (*(s32 *)(actor + 8) & 0x10000000)
        func_0030AD58__0023CA60(actor);

    pos = *(u8 **)(actor + 0x30);
    x = *(f32 *)(frame + 0x00) - *(f32 *)(pos + 0x30);
    z = *(f32 *)(frame + 0x08) - *(f32 *)(pos + 0x38);

    *(s32 *)(frame + 0x14) = 0;
    *(f32 *)(frame + 0x10) = x;
    length = EE_SQRT(x * x + z * z);
    *(f32 *)(frame + 0x18) = z;

    if (0.0001f < length) {
        inv = EE_DIV(1.0f, length);
        *(f32 *)(frame + 0x18) = z * inv;
        *(f32 *)(frame + 0x10) = x * inv;

        if (*(s32 *)(actor + 8) & 0x10000000)
            func_0030AD58__0023CA60(actor);

        x = length * *(f32 *)(frame + 0x10);
        y = length * *(f32 *)(frame + 0x14);
        z = length * *(f32 *)(frame + 0x18);
        pos = *(u8 **)(actor + 0x30);

        *(f32 *)(frame + 0x30) = x;
        *(f32 *)(frame + 0x34) = y;
        *(f32 *)(frame + 0x38) = z;

        *(f32 *)(frame + 0x20) = *(f32 *)(pos + 0x30) + x;
        *(f32 *)(frame + 0x28) = *(f32 *)(pos + 0x38) + z;
        *(f32 *)(frame + 0x24) = *(f32 *)(pos + 0x34) + y;
        func_0030CCD8__0023CA60(actor, frame + 0x20);

        x = length * *(f32 *)(frame + 0x10);
        y = length * *(f32 *)(frame + 0x14);
        z = length * *(f32 *)(frame + 0x18);
        vt = *(u8 **)actor;
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;

        ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x51C))
            (actor + *(s16 *)(vt + 0x518), frame + 0x20, dt);
        func_00319CA8__0023CA60(actor, 1);
    }

    func_00231870__0023CA60(frame + 0x20, *(u8 **)(*(u8 **)(p + 0x170) + 0x20));
    height = *(f32 *)(frame + 0x24) + 0.25f;
    func_00231870__0023CA60(frame + 0x20, *(u8 **)(*(u8 **)(p + 0x170) + 0x24));
    height = EE_MAXS(*(f32 *)(frame + 0x24) + 0.25f, height);

    if (*(s32 *)(actor + 8) & 0x10000000)
        func_0030AD58__0023CA60(actor);

    pos = *(u8 **)(actor + 0x30);
    if (*(f32 *)(pos + 0x34) < height) {
        if (*(s32 *)(actor + 8) & 0x10000000)
            func_0030AD58__0023CA60(actor);

        pos = *(u8 **)(actor + 0x30);
        x = *(f32 *)(pos + 0x30);
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = *(f32 *)(pos + 0x34);
        z = *(f32 *)(pos + 0x38);
        *(f32 *)(frame + 0x30) = x;
        *(f32 *)(frame + 0x38) = z;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x34) = height;

        func_0030CCD8__0023CA60(actor, frame + 0x30);

        x = *(f32 *)(frame + 0x30) - *(f32 *)(frame + 0x20);
        y = *(f32 *)(frame + 0x34) - *(f32 *)(frame + 0x24);
        z = *(f32 *)(frame + 0x38) - *(f32 *)(frame + 0x28);
        vt = *(u8 **)actor;
        *(f32 *)(frame + 0x40) = x;
        *(f32 *)(frame + 0x44) = y;
        *(f32 *)(frame + 0x48) = z;

        ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x51C))
            (actor + *(s16 *)(vt + 0x518), frame + 0x40, dt);
        func_00319CA8__0023CA60(actor, 1);
    }

    vt = *(u8 **)actor;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (actor + *(s16 *)(vt + 0x208))) {
        vt = *(u8 **)actor;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
            (actor + *(s16 *)(vt + 0x210));
        other = func_00108C30__0023CA60(obj, 0x17);
        if (other)
            *(s8 *)(other + 0x121) = 1;
    }
    return;

normal_check:
    cleanup = 1;
    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (p + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 8) & 0x10000000)
        func_0030AD58__0023CA60(obj);

    pos = *(u8 **)(obj + 0x30);
    if (*(f32 *)(pos + 0x34) < *(f32 *)(p + 0x198)) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (p + *(s16 *)(vt + 0x60));

        if (*(s32 *)(obj + 0x6C)) {
            if (*(s8 *)(p + 0x212))
                goto finish;

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            func_00104D80__0023CA60(obj, 1);

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            func_00104F00__0023CA60(obj);

            vt = *(u8 **)(p + 0x10);
            *(s8 *)(p + 0x212) = 1;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (p + *(s16 *)(vt + 0x60));
            manager = *(u8 **)(obj + 0x6C);
            pos = func_00159BD0__0023CA60(p);
            result = func_0044BC80__0023CA60(manager, pos, -1, 1,
                                   *(f32 *)(p + 0x198));

            if (!result) {
                vt = *(u8 **)(p + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                    (p + *(s16 *)(vt + 0x60));
                manager = *(u8 **)(obj + 0x6C);
                pos = func_00159BD0__0023CA60(p);
                result = func_0044BC80__0023CA60(manager, pos, -1, 0,
                                       *(f32 *)(p + 0x198));
            }

            if (result) {
                if (!D_005E0740__0023CA60) {
                    vt = *(u8 **)(p + 0x10);
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                        (p + *(s16 *)(vt + 0x60));
                    func_00126698__0023CA60(D_00682770__0023CA60, obj, 0x1C, 1001.0f, -1.0f);
                    D_005E0740__0023CA60 = 1;
                    func_0058C9F8__0023CA60(func_0023CA3C__0023CA60);
                }

                *(s32 *)(D_00682770__0023CA60 + 0x38) = 0;
                *(s32 *)(D_00682770__0023CA60 + 0x3C) = 1;
                *(u8 **)(D_00682770__0023CA60 + 0x40) = p;

                *(f32 *)(D_00682770__0023CA60 + 0x10) = *(f32 *)(result + 0x00);
                *(f32 *)(D_00682770__0023CA60 + 0x14) = *(f32 *)(result + 0x04);
                *(f32 *)(D_00682770__0023CA60 + 0x18) = *(f32 *)(result + 0x08);
                *(f32 *)(D_00682770__0023CA60 + 0x1C) = *(f32 *)(result + 0x00);
                *(f32 *)(D_00682770__0023CA60 + 0x20) = *(f32 *)(result + 0x04);
                *(f32 *)(D_00682770__0023CA60 + 0x24) = *(f32 *)(result + 0x08);

                vt = *(u8 **)(p + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                    (p + *(s16 *)(vt + 0x60));
                func_00127778__0023CA60(*(u8 **)(obj + 0x34),
                              *(u8 **)(p + 0x16C), D_00682770__0023CA60);
            }

            *(s8 *)(p + 0x210) = 0;
            *(s8 *)(p + 0x211) = 1;
            goto finish;
        }
    }

    if (func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C)) {
        obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C);
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0023CA60(obj);

        pos = *(u8 **)(obj + 0x30);
        if (!(*(f32 *)(pos + 0x34) < *(f32 *)(p + 0x198))) {
            func_001ED224__0023CA60(p, dt);
            goto finish;
        }
    }

normal_reset:
    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (p + *(s16 *)(vt + 0x60));
    func_00104D80__0023CA60(obj, 1);

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (p + *(s16 *)(vt + 0x60));
    func_00104F00__0023CA60(obj);

    if (func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C)) {
        vt = *(u8 **)(p + 0x10);
        manager = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (p + *(s16 *)(vt + 0x60));
        obj = func_0040FD8C__0023CA60(*(u8 **)(p + 0x100) + 0x5C);
        if (*(s32 *)(obj + 8) & 0x10000000)
            func_0030AD58__0023CA60(obj);
        func_00105170__0023CA60(manager, *(u8 **)(obj + 0x30) + 0x30, 2.0f);
    }

    if (!cleanup)
        return;

finish:
    func_003FC198__0023CA60(frame);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023CA60);
#endif

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006827C0;

extern "C" void func_0023D914(void) {
    func_0012676C(&D_006827C0, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 449/449 seeds, cover 0.87 */
extern "C" M2C_UNK func_00126698__0023D938(M2C_UNK *, void *, M2C_UNK, f32, f32) __asm__("func_00126698");
extern "C" M2C_UNK func_00127778__0023D938(s32, s32, M2C_UNK *) __asm__("func_00127778");
extern "C" M2C_UNK func_0012AD2C__0023D938(s32, void *, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" M2C_UNK func_0023EF60__0023D938(void *) __asm__("func_0023EF60");
extern "C" s32 func_0024045C__0023D938(void *) __asm__("func_0024045C");
extern "C" M2C_UNK func_003B2608__0023D938(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_0040FD8C__0023D938(s32) __asm__("func_0040FD8C");
extern "C" s32 func_0040FDC8__0023D938(s32) __asm__("func_0040FDC8");
extern "C" M2C_UNK func_0058C9F8__0023D938(M2C_UNK *) __asm__("func_0058C9F8");
extern "C" s32 func_0058E6C8__0023D938() __asm__("func_0058E6C8");
extern "C" s32 D_005E0744__0023D938 __asm__("D_005E0744");
extern "C" M2C_UNK D_0063AAA0__0023D938 __asm__("D_0063AAA0");
extern "C" M2C_UNK D_0063AAB0__0023D938 __asm__("D_0063AAB0");
extern "C" M2C_UNK D_0063AAC0__0023D938 __asm__("D_0063AAC0");
extern "C" M2C_UNK D_006827C0__0023D938 __asm__("D_006827C0");
extern "C" M2C_UNK func_0023D914__0023D938 __asm__("func_0023D914");

extern "C" s32 func_0023D938(void *arg0, s32 arg1) {
    s64 sp[4];
    M2C_UNK *var_5;
    s32 var_16;
    s32 var_2;
    s32 var_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *var_17;

    if (func_0040FDC8__0023D938(arg0 + 0x168) != 0) {
        if (D_005E0744__0023D938 == 0) {
            temp_3 = M2C_FIELD(arg0, void **, 0x10);
            func_00126698__0023D938(&D_006827C0__0023D938, M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0x1A, 1000.0f, -1.0f);
            D_005E0744__0023D938 = 1;
            func_0058C9F8__0023D938(&func_0023D914__0023D938);
        }
        if (arg1 == 0xD) {
            var_4 = M2C_FIELD(arg0, s32 *, 0x100) + 0x118;
        } else {
            var_4 = M2C_FIELD(arg0, s32 *, 0x100) + 0x5C;
        }
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006827C0__0023D938; sm2_s; }), s32 *, 0x38) = (s32) M2C_FIELD(func_0040FD8C__0023D938(var_4), s32 *, 0x38);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006827C0__0023D938; sm2_s; }), s32 *, 0x3C) = arg1;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006827C0__0023D938; sm2_s; }), void **, 0x40) = arg0;
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        func_00127778__0023D938(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x16C), &D_006827C0__0023D938);
        if (arg1 != 3) {
            if (arg1 < 4) {
                var_2 = (u32) arg1 < 0xFU;
                if (arg1 != 1) {

                } else {
                    goto block_13;
                }
            } else if (arg1 != 0xC) {
                var_2 = (u32) arg1 < 0xFU;
                if (arg1 != 0xE) {

                } else {
                    M2C_FIELD(arg0, s32 *, 0x208) = 0;
                    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x180) = 0;
                    goto block_16;
                }
            } else {
block_13:
                func_0023EF60__0023D938(arg0);
                goto block_16;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x180) = 0;
            M2C_FIELD(arg0, s32 *, 0x208) = (s32) (M2C_FIELD(arg0, s32 *, 0x208) + 1);
block_16:
            var_2 = (u32) arg1 < 0xFU;
        }
        if (var_2 != 0) {
            switch (arg1) {
            case 0:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAA0__0023D938;
block_33:
                    func_003B2608__0023D938(sp, var_5, 0x18);
                    func_0012AD2C__0023D938(var_16, sp, -1, 0, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
                    M2C_FIELD(arg0, f32 *, 0x184) = (f32) (M2C_FIELD(arg0, f32 *, 0x188) + (M2C_FIELD(var_17, f32 *, 4) * (((f32) func_0058E6C8__0023D938() * 9.313226e-10f) - 1.0f)));
                }
                break;
            case 8:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAA0__0023D938;
                    goto block_33;
                }
                break;
            case 11:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAA0__0023D938;
                    goto block_33;
                }
                break;
            case 1:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAC0__0023D938;
                    goto block_33;
                }
                break;
            case 12:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAC0__0023D938;
                    goto block_33;
                }
                break;
            case 6:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_8, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAA0__0023D938;
                    goto block_33;
                }
                break;
            case 9:
            case 10:
                if (func_0024045C__0023D938(arg0) != 0) {
                    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
                    var_17 = arg0 + 0x188;
                    var_16 = M2C_FIELD(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), s32 *, 0x38);
                    var_5 = &D_0063AAB0__0023D938;
                    goto block_33;
                }
                break;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023D938);
#endif

struct C_23DD54 { char pad[0xD0]; s32 d0; };
extern "C" s32 func_0023EF04__0023DD54(C_23DD54 *) __asm__("func_0023EF04");
extern "C" s32 func_0023DDB4__0023DD54(C_23DD54 *) __asm__("func_0023DDB4");

extern "C" s32 func_0023DD54(C_23DD54 *arg0) {
    s32 r = 0;
    if ((func_0023EF04__0023DD54(arg0) == 0 && func_0023DDB4__0023DD54(arg0) == 0) || arg0->d0 != -1) {
        r = 1;
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
extern "C" s32 func_0040FDC8__0023DDB4(void *) __asm__("func_0040FDC8");
typedef s32 (*fn_0023DDB4)(void *, void *);

extern "C" s32 func_0023DDB4(u8 *p) {
  if (func_0040FDC8__0023DDB4(p + 0x168) == 0) return 0;
  u8 *a = *(u8 **)(p + 0x16c);
  if (a == 0) return 0;
  u8 *b = *(u8 **)(a + 0x4c);
  if (b == 0) return 0;
  u32 n = *(u32 *)(b + 0xc);
  if (n == 0) return 0;
  if (n >= 2) return 1;
  u8 *o = *(u8 **)(b + 4);
  u8 *vt = *(u8 **)(o + 0x10);
  if (((fn_0023DDB4)*(void **)(vt + 0xa4))(o + *(s16 *)(vt + 0xa0), vt) == 0x44) return 0;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DDB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0040FDC8__0023DE4C(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0023DE4C(void *arg0) {
    void *sp0;
    s32 sp10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    if (func_0040FDC8__0023DE4C(arg0 + 0x168) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x16C);
        if (temp_4 != NULL) {
            temp_4_2 = M2C_FIELD(temp_4, void **, 0x4C);
            if ((temp_4_2 != NULL) && (M2C_FIELD(temp_4_2, s32 *, 0xC) != 0)) {
                temp_2 = M2C_FIELD(temp_4_2, void **, 4);
                sp10 = 0;
                sp0 = temp_2;
                if (temp_2 != NULL) {
loop_6:
                    temp_3 = M2C_FIELD(sp0, void **, 0x10);
                    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xA4)(sp0 + M2C_FIELD(temp_3, s16 *, 0xA0), sp0) == 0x44) {
                        return 1;
                    }
                    if (sp0 != NULL) {
                        sp0 = M2C_FIELD(sp0, void **, 0x18);
                    }
                    if ((s32) (sp0) == (s32) (sp10)) {
                        goto block_11;
                    }
                    goto loop_6;
                }
block_11:
                
                return 0;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DE4C);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.90, ARM pass (2026-12-18) */
/* ghidra */
struct code__0023DF00 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" f32 D_0063AB1C__0023DF00 __asm__("D_0063AB1C");
extern "C" s32 func_00238230__0023DF00(s32) __asm__("func_00238230");
extern "C" s32 func_0040FCB8__0023DF00(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__0023DF00(void *) __asm__("func_0040FD8C");

extern "C" f32 func_0023DF00(int param_1,s64 param_2) {
  s64 lVar1;
  f32 uVar2;
  
  lVar1 = func_0040FD8C__0023DF00(*(int *)(param_1 + 0x100) + 0x5c);
  if (lVar1 == 0) {
LAB_0023e008:
    return 0.0f;
  }
  switch(param_2) {
  case 0:
  case 3:
  case 0xb:
  case 0xd:
  case 0xe:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
    if (lVar1 < 1) {
      return 0.0f;
    }
    goto LAB_0023dff8;
  case 1:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
    break;
  default:
    goto LAB_0023e008;
  case 6:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
    break;
  case 9:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
    if (lVar1 < 1) {
      return 0.0f;
    }
    lVar1 = func_0040FCB8__0023DF00(param_1 + 0x1b0);
    if (lVar1 != 0) {
      return 0.0f;
    }
    goto LAB_0023dff8;
  case 10:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
    break;
  case 0xc:
    lVar1 = func_00238230__0023DF00(*(u32 *)(param_1 + 0x170));
  }
  uVar2 = 0.0f;
  if (1 < lVar1) {
LAB_0023dff8:
    uVar2 = D_0063AB1C__0023DF00;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023DF00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.40 (structured inputs) */
extern "C" s32 func_001EB6A4__0023E01C(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__0023E01C(void *, s32) __asm__("func_001F1890");
extern "C" s32 func_00238230__0023E01C(s32) __asm__("func_00238230");
extern "C" s32 func_0023E684__0023E01C(void *, void *) __asm__("func_0023E684");
extern "C" f32 func_0032205C__0023E01C(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_003225EC__0023E01C(void *, s32) __asm__("func_003225EC");
extern "C" s32 func_003226F0__0023E01C(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" void *func_0040FD8C__0023E01C(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E0580__0023E01C __asm__("D_005E0580");
extern "C" f32 D_0063AB5C__0023E01C __asm__("D_0063AB5C");

#define WHO_0023E01C (*(u8 **)(self + 0x100))
static inline s32 left_0023E01C(u8 *self) { return func_00238230__0023E01C(*(s32 *)(self + 0x170)); }
static inline s32 fits_0023E01C(u8 *self) { return func_0023E684__0023E01C(self, func_0040FD8C__0023E01C(WHO_0023E01C + 0x5C)) != 0; }
/* near enough for it, in front, and nothing between */
static inline s32 reach_0023E01C(u8 *self, s32 kind, s32 at) {
    f32 far_off = func_0032205C__0023E01C(WHO_0023E01C + at, 0), turn;
    u8 *vt = *(u8 **)(self + 0x10);
    if (!(far_off <= ((f32 (*)(void *, s32))*(u32 *)(vt + 0x21C))(self + *(s16 *)(vt + 0x218), kind))) return 0;
    turn = func_003225EC__0023E01C(WHO_0023E01C + at, 0);
    if (!((turn < 0.0f ? -turn : turn) < D_0063AB5C__0023E01C)) return 0;
    return func_003226F0__0023E01C(WHO_0023E01C + at, 0x21, 0, 0) != 0;
}
/* whether it can do one of its attacks now */
extern "C" s32 func_0023E01C(u8 *self, s32 kind) {
    if (!(D_005E0580__0023E01C < 0 || func_001EB6A4__0023E01C((s32)WHO_0023E01C) < D_005E0580__0023E01C)) return 0;
    switch (kind) {
    case 0:
    case 11:
        return left_0023E01C(self) > 0 && reach_0023E01C(self, kind, 0x54);
    case 1:
    case 8:
    case 12:
        return left_0023E01C(self) >= 2 && reach_0023E01C(self, kind, 0x54);
    case 9:
        return fits_0023E01C(self) && left_0023E01C(self) > 0 && reach_0023E01C(self, kind, 0x54);
    case 6:
    case 10:
        return fits_0023E01C(self) && left_0023E01C(self) >= 2 && reach_0023E01C(self, kind, 0x54);
    case 3:
    case 14:
        return fits_0023E01C(self) && left_0023E01C(self) > 0;
    case 13:
        return left_0023E01C(self) > 0 && reach_0023E01C(self, kind, 0x110);
    }
    return func_001F1890__0023E01C(self, kind);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E01C);
#endif

struct P_0023E684 { char pad[0x20]; u32 f : 1; };
struct V_0023E684 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63(); virtual s32 a(); virtual P_0023E684 *b(); };
extern "C" s32 func_0023E684(s32, V_0023E684 *o) {
    s32 r = 0;
    if (o && o->a()) r = o->b()->f ^ 1;
    return r;
}

extern "C" M2C_UNK func_001EAC80();

extern "C" void func_0023E6F4(void) {
    func_001EAC80();
}

extern "C" M2C_UNK func_0012676C(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00682810;

extern "C" void func_0023E710(void) {
    func_0012676C(&D_00682810, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 1.00 */
extern "C" M2C_UNK func_00126698__0023E734(M2C_UNK *, void *, M2C_UNK, f32, f32) __asm__("func_00126698");
extern "C" M2C_UNK func_00127778__0023E734(s32, s32, M2C_UNK *) __asm__("func_00127778");
extern "C" s32 func_0040FDC8__0023E734(s32) __asm__("func_0040FDC8");
extern "C" M2C_UNK func_0058C9F8__0023E734(M2C_UNK *) __asm__("func_0058C9F8");
extern "C" s32 D_005E0748__0023E734 __asm__("D_005E0748");
extern "C" M2C_UNK D_00682810__0023E734 __asm__("D_00682810");
extern "C" M2C_UNK func_0023E710__0023E734 __asm__("func_0023E710");

extern "C" s32 func_0023E734(void *arg0, s32, s32 arg2, void *arg3) {
    s32 temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if ((func_0040FDC8__0023E734(arg0 + 0x168) != 0) && (arg3 != NULL)) {
        temp_3 = M2C_FIELD(arg3, void **, 0);
        temp_19 = (M2C_FIELD(temp_3, s32 (**)(void *), 0x1C4)((void *)arg3 + M2C_FIELD(temp_3, s16 *, 0x1C0)) != 0) ? 3 : arg2;
        if (D_005E0748__0023E734 == 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            func_00126698__0023E734(&D_00682810__0023E734, M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), 0x1B, 1000.0f, -1.0f);
            D_005E0748__0023E734 = 1;
            func_0058C9F8__0023E734(&func_0023E710__0023E734);
        }
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682810__0023E734; sm2_s; }), s32 *, 0x38) = (s32) M2C_FIELD(arg3, s32 *, 0x38);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682810__0023E734; sm2_s; }), s32 *, 0x3C) = temp_19;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00682810__0023E734; sm2_s; }), void **, 0x40) = arg0;
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00127778__0023E734(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x16C), &D_00682810__0023E734);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 807/807 seeds, cover 0.79 */
/* ghidra */
struct code__0023E854 {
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
extern "C" float D_0063ABA4__0023E854 __asm__("D_0063ABA4");
extern "C" u32 D_0063ABA8__0023E854 __asm__("D_0063ABA8");
extern "C" int D_005E2710__0023E854 __asm__("D_005E2710");
extern "C" s32 func_00103228__0023E854(void *) __asm__("func_00103228");
extern "C" s32 func_0012A874__0023E854(s32) __asm__("func_0012A874");
extern "C" s32 func_00159BD0__0023E854(void *) __asm__("func_00159BD0");
extern "C" void func_001EC314__0023E854(float, int) __asm__("func_001EC314");
extern "C" s32 func_0023BDE8__0023E854(s32, s32) __asm__("func_0023BDE8");
extern "C" s32 func_0023DDB4__0023E854(int) __asm__("func_0023DDB4");
extern "C" s32 func_0023E684__0023E854(s32, s32) __asm__("func_0023E684");
extern "C" void func_0023EF58__0023E854(void *) __asm__("func_0023EF58");
extern "C" s32 func_00302900__0023E854(void *) __asm__("func_00302900");
extern "C" void func_0030CCD8__0023E854(s32, float *) __asm__("func_0030CCD8");
extern "C" s32 func_003AA328__0023E854(s32) __asm__("func_003AA328");
extern "C" s32 func_0040FD8C__0023E854(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FDC8__0023E854(void *) __asm__("func_0040FDC8");
extern "C" void func_0056AFE8__0023E854(void *) __asm__("func_0056AFE8");

struct func_0023E854_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0023E854_GV2B { char pad[16]; };
struct func_0023E854_GV2 : func_0023E854_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_0023E854_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0023E854_GV4B { char pad[16]; };
struct func_0023E854_GV4 : func_0023E854_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_0023E854_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0023E854_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0023E854_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
struct func_0023E854_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0023E854_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0023E854_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0023E854_GV11B { char pad[16]; };
struct func_0023E854_GV11 : func_0023E854_GV11B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_0023E854_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 f(); };
struct func_0023E854_GV13B { char pad[16]; };
struct func_0023E854_GV13 : func_0023E854_GV13B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_0023E854_GV14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void f(s32); };
extern "C" void func_0023E854(float param_1,s32 param_2) {
  short sVar1;
  int *piVar2;
  int *piVar3;
  u32 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  s32 uVar8;
  s32 uVar9;
  s32 lVar10;
  float fVar11;
  
  iVar7 = (int)param_2;
  if (*(int *)(iVar7 + 0x16c) == 0) {
    uVar8 = func_0040FDC8__0023E854(iVar7 + 0x168);
    uVar9 = func_00159BD0__0023E854(param_2);
    func_0030CCD8__0023E854(uVar8,uVar9);
    piVar2 = (int *)(**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                              (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
    lVar10 = ((func_0023E854_GV1 *)(piVar2))->f();
    iVar6 = *(int *)(iVar7 + 0x10);
    if (lVar10 == 0) {
      piVar2 = (int *)((func_0023E854_GV2 *)(iVar7))->f();
      iVar6 = *piVar2;
      sVar1 = *(short *)(iVar6 + 0x2f8);
      piVar3 = (int *)func_0040FDC8__0023E854(iVar7 + 0x168);
      uVar8 = ((func_0023E854_GV3 *)(piVar3))->f();
      (**(code__0023E854 **)(iVar6 + 0x2fc))((int)piVar2 + (int)sVar1,uVar8);
      iVar6 = *(int *)(iVar7 + 0x10);
    }
    piVar2 = (int *)((func_0023E854_GV4 *)(iVar7))->f();
    lVar10 = ((func_0023E854_GV5 *)(piVar2))->f();
    if (lVar10 != 0) {
      piVar2 = (int *)(**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
      piVar2 = (int *)((func_0023E854_GV6 *)(piVar2))->f()
      ;
      lVar10 = ((func_0023E854_GV7 *)(piVar2))->f(2);
      *(int *)(iVar7 + 0x170) = (int)lVar10;
      if (lVar10 != 0) {
        piVar2 = (int *)(**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                                  (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
        uVar4 = ((func_0023E854_GV8 *)(piVar2))->f();
        *(u32 *)(iVar7 + 0x16c) = uVar4;
      }
    }
  }
  lVar10 = func_0040FDC8__0023E854(iVar7 + 0x168);
  if (lVar10 != 0) {
    piVar3 = (int *)lVar10;
    iVar6 = *piVar3;
    sVar1 = *(short *)(iVar6 + 0x78);
    iVar5 = (**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 0x6c))
                      (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x68));
    (**(code__0023E854 **)(iVar6 + 0x7c))((int)piVar3 + (int)sVar1,(*(u32 *)(iVar5 + 4) & 0x200) != 0,0);
    piVar2 = (int *)(**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                              (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
    lVar10 = ((func_0023E854_GV9 *)(piVar2))->f();
    if (lVar10 == 0) {
      piVar2 = (int *)(**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
      iVar6 = *piVar2;
      sVar1 = *(short *)(iVar6 + 0x2f8);
      uVar8 = ((func_0023E854_GV10 *)(piVar3))->f();
      (**(code__0023E854 **)(iVar6 + 0x2fc))((int)piVar2 + (int)sVar1,uVar8);
    }
  }
  lVar10 = func_0023DDB4__0023E854(param_2);
  if (lVar10 == 0) {
    if (*(float *)(iVar7 + 0x174) <= param_1 + D_0063ABA4__0023E854) {
      func_0023EF58__0023E854(param_2);
      fVar11 = *(float *)(iVar7 + 0x1e0);
    }
    else {
      fVar11 = *(float *)(iVar7 + 0x174) - param_1;
      *(float *)(iVar7 + 0x174) = fVar11;
      if (fVar11 < 0.0f) {
        *(u32 *)(iVar7 + 0x174) = 0;
      }
      fVar11 = *(float *)(iVar7 + 0x1e0);
    }
  }
  else {
    fVar11 = *(float *)(iVar7 + 0x1e0);
  }
  *(float *)(iVar7 + 0x1e0) = fVar11 - param_1;
  if (fVar11 - param_1 < 0.0f) {
    *(u32 *)(iVar7 + 0x1e0) = 0;
  }
  iVar6 = (**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                    (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
  lVar10 = func_0012A874__0023E854(*(u32 *)(iVar6 + 0x38));
  if (lVar10 == 0) {
    fVar11 = *(float *)(iVar7 + 0x184) - param_1;
    *(float *)(iVar7 + 0x184) = fVar11;
    if (fVar11 < 0.0f) {
      *(u32 *)(iVar7 + 0x184) = 0;
    }
    iVar6 = *(int *)(iVar7 + 0x100);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x100);
  }
  uVar8 = func_0040FD8C__0023E854(iVar6 + 0x5c);
  lVar10 = func_0023E684__0023E854(param_2,uVar8);
  if (lVar10 == 0) {
    *(u32 *)(iVar7 + 0x180) = D_0063ABA8__0023E854;
  }
  else {
    fVar11 = *(float *)(iVar7 + 0x180) - param_1;
    *(float *)(iVar7 + 0x180) = fVar11;
    if (fVar11 < 0.0f) {
      *(u32 *)(iVar7 + 0x180) = 0;
    }
  }
  iVar6 = (**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 0x6c))
                    (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x68));
  *(u32 *)(iVar6 + 8) = *(u32 *)(iVar6 + 8) | 0x20000000;
  func_001EC314__0023E854(param_1,param_2);
  uVar8 = (**(code__0023E854 **)(*(int *)(iVar7 + 0x10) + 100))
                    (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
  lVar10 = func_00103228__0023E854(uVar8);
  iVar6 = *(int *)(iVar7 + 0x10);
  if (lVar10 == 0) {
    piVar2 = (int *)((func_0023E854_GV11 *)(iVar7))->f();
    lVar10 = ((func_0023E854_GV12 *)(piVar2))->f();
    if (lVar10 != 0) {
      func_0023BDE8__0023E854(param_1,param_2);
    }
    iVar6 = *(int *)(iVar7 + 0x10);
  }
  piVar2 = (int *)((func_0023E854_GV13 *)(iVar7))->f();
  ((func_0023E854_GV14 *)(piVar2))->f(1);
  if (((*(int *)(iVar7 + 0x18) >> 3 & 1U) == 0) &&
     (lVar10 = func_003AA328__0023E854(D_005E2710__0023E854), lVar10 != 0)) {
    iVar7 = **(int **)(D_005E2710__0023E854 + 0x1c8);
    iVar7 = (**(code__0023E854 **)(iVar7 + 0x214))
                      ((int)*(int **)(D_005E2710__0023E854 + 0x1c8) + (int)*(short *)(iVar7 + 0x210));
    if ((*(u32 *)(iVar7 + 0x20) & 1) != 0) {
      iVar7 = **(int **)(D_005E2710__0023E854 + 0x1c8);
      iVar7 = (**(code__0023E854 **)(iVar7 + 0x214))
                        ((int)*(int **)(D_005E2710__0023E854 + 0x1c8) + (int)*(short *)(iVar7 + 0x210));
      *(u32 *)(iVar7 + 0x20) = *(u32 *)(iVar7 + 0x20) & 0xfffffffe;
    }
    iVar7 = **(int **)(D_005E2710__0023E854 + 0x1c8);
    iVar7 = (**(code__0023E854 **)(iVar7 + 0x234))
                      ((int)*(int **)(D_005E2710__0023E854 + 0x1c8) + (int)*(short *)(iVar7 + 0x230));
    if ((*(u32 *)(iVar7 + 0xc) & 0x80000) != 0) {
      iVar7 = **(int **)(D_005E2710__0023E854 + 0x1c8);
      uVar8 = (**(code__0023E854 **)(iVar7 + 0x234))
                        ((int)*(int **)(D_005E2710__0023E854 + 0x1c8) + (int)*(short *)(iVar7 + 0x230));
      uVar8 = func_00302900__0023E854(uVar8);
      func_0056AFE8__0023E854(uVar8);
      *(u32 *)((int)uVar8 + 0x1a4c) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023E854);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" u32 D_005E2710;
extern "C" void func_0023E854__0023ED58(int, f32) __asm__("func_0023E854");
extern "C" s32 func_003AA328__0023ED58(s32) __asm__("func_003AA328");
extern "C" s32 func_0040FDC8__0023ED58(void *) __asm__("func_0040FDC8");

extern "C" void func_0023ED58(int param_1, f32 fparg0) {
  int *piVar1;
  s32 lVar2;
  
  func_0023E854__0023ED58(param_1, fparg0);
  lVar2 = func_0040FDC8__0023ED58(param_1 + 0x168);
  if (lVar2 == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x16c) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else if (*(int *)(param_1 + 0x170) == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    lVar2 = (**(code **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar2 == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      lVar2 = func_003AA328__0023ED58(D_005E2710);
      if (lVar2 == 0) {
        *(float *)&*(u32 *)(param_1 + 0x4c) = 1.0f;
      }
      else {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
    }
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 137/137 seeds, cover 0.75 */
extern "C" M2C_UNK func_001EC830__0023EDFC(void *, void *) __asm__("func_001EC830");
extern "C" s32 func_0023E684__0023EDFC(void *, s32) __asm__("func_0023E684");
extern "C" s32 func_0023EF04__0023EDFC(void *, s32, f32) __asm__("func_0023EF04");
extern "C" M2C_UNK func_0023EF58__0023EDFC(void *) __asm__("func_0023EF58");
extern "C" f32 func_0032205C__0023EDFC(void *, M2C_UNK) __asm__("func_0032205C");
extern "C" s32 func_0040FD8C__0023EDFC(void *) __asm__("func_0040FD8C");

extern "C" void func_0023EDFC(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_5;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    if (func_0023EF04__0023EDFC(arg0, (s32)arg1, fparg0) == 0) {
        if ((func_0023E684__0023EDFC(arg0, func_0040FD8C__0023EDFC((u8 *)M2C_FIELD(arg0, void **, 0x100) + 0x5C)) != 0) && ((temp_3 = M2C_FIELD(arg0, void **, 0x100), ((M2C_FIELD(temp_3, s32 *, 0x50) & 0x200) != 0)) || ((arg1 != NULL) && ((temp_5 = M2C_FIELD(arg1, s32 *, 0x14), (temp_5 == 0x19)) || (temp_5 == 0x1A) || (temp_5 == 0x1B))))) {
            if (func_0040FD8C__0023EDFC(temp_3 + 0x5C) != 0) {
                if (func_0032205C__0023EDFC((u8 *)M2C_FIELD(arg0, void **, 0x100) + 0x54, 0) < M2C_FIELD(arg0, f32 *, 0x194)) {
                    func_0023EF58__0023EDFC(arg0);
                    if (M2C_FIELD(arg0, s32 *, 0xB8) > 3) {
                        M2C_FIELD(arg0, s32 *, 0xD0) = 3;
                    }
                }
            }
        }
    }
    func_001EC830__0023EDFC(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002397DC", func_0023EDFC);
#endif

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_0023EEE8(void) {
    func_001ECDF4();
}

extern "C" s32 func_0023DDB4__0023EF04(void *, s32, f32) __asm__("func_0023DDB4");
extern "C" s32 func_0023EF04(void *arg0, s32 arg1, f32 fparg0) {
    s32 r = 0;
    if (func_0023DDB4__0023EF04(arg0, arg1, fparg0) == 0) {
        if (M2C_FIELD(arg0, f32 *, 0x174) > 0.0f) r = 1;
    }
    return r;
}

struct Unk0023EF58_0;
struct Unk0023EF58_0 {
    char pad0[0x174];
    int f174;
};

extern "C" void func_0023EF58(Unk0023EF58_0* a4) {
    a4->f174 = 0;
}

extern "C" void func_0023EF60(void) {
}

extern "C" void func_0023EF68(void) {
}

extern "C" s32 func_001F24E0__0023EF70(void *, s64 *, s32, f32) __asm__("func_001F24E0");
extern "C" M2C_UNK func_003B2608__0023EF70(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063ABB0__0023EF70 __asm__("D_0063ABB0");
extern "C" M2C_UNK D_0063ABC0__0023EF70 __asm__("D_0063ABC0");
extern "C" M2C_UNK D_0063ABD0__0023EF70 __asm__("D_0063ABD0");
extern "C" M2C_UNK D_0063ABE8__0023EF70 __asm__("D_0063ABE8");
extern "C" M2C_UNK D_0063AC00__0023EF70 __asm__("D_0063AC00");
extern "C" M2C_UNK D_0063AC10__0023EF70 __asm__("D_0063AC10");
extern "C" M2C_UNK D_0063AC20__0023EF70 __asm__("D_0063AC20");
extern "C" M2C_UNK D_0063AC30__0023EF70 __asm__("D_0063AC30");
extern "C" M2C_UNK D_0063AC48__0023EF70 __asm__("D_0063AC48");
extern "C" M2C_UNK D_0063AC60__0023EF70 __asm__("D_0063AC60");
extern "C" M2C_UNK D_0063AC78__0023EF70 __asm__("D_0063AC78");
extern "C" M2C_UNK D_0063AC98__0023EF70 __asm__("D_0063AC98");
extern "C" M2C_UNK D_0063ACB8__0023EF70 __asm__("D_0063ACB8");
extern "C" M2C_UNK D_0063ACD0__0023EF70 __asm__("D_0063ACD0");
extern "C" M2C_UNK D_0063ACE8__0023EF70 __asm__("D_0063ACE8");
extern "C" M2C_UNK D_0063AD08__0023EF70 __asm__("D_0063AD08");
extern "C" M2C_UNK D_0063AD28__0023EF70 __asm__("D_0063AD28");
extern "C" M2C_UNK D_0063AD48__0023EF70 __asm__("D_0063AD48");
extern "C" M2C_UNK D_0063AD68__0023EF70 __asm__("D_0063AD68");
extern "C" M2C_UNK D_0063AD80__0023EF70 __asm__("D_0063AD80");
extern "C" M2C_UNK D_0063AD98__0023EF70 __asm__("D_0063AD98");
extern "C" M2C_UNK D_0063ADB0__0023EF70 __asm__("D_0063ADB0");
extern "C" M2C_UNK D_0063ADD0__0023EF70 __asm__("D_0063ADD0");

extern "C" s32 func_0023EF70(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_20;
    s32 var_2_21;
    s32 var_2_22;
    s32 var_2_23;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_17;
    s64 *var_4_18;
    s64 *var_4_19;
    s64 *var_4_20;
    s64 *var_4_21;
    s64 *var_4_22;
    s64 *var_4_23;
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
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_17;
    s64 *var_5_18;
    s64 *var_5_19;
    s64 *var_5_20;
    s64 *var_5_21;
    s64 *var_5_22;
    s64 *var_5_23;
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
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_17;
    u32 var_6_18;
    u32 var_6_19;
    u32 var_6_20;
    u32 var_6_21;
    u32 var_6_22;
    u32 var_6_23;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__0023EF70(sp, &D_0063ABB0__0023EF70, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x178) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__0023EF70(sp, &D_0063ABC0__0023EF70, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x17C) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__0023EF70(sp, &D_0063ABD0__0023EF70, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0x1F0) = fparg0;
    goto block_6;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__0023EF70(sp, &D_0063ABE8__0023EF70, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_24:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_22;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 == 0) {
        goto block_30;
    }
    M2C_FIELD(arg0, f32 *, 0x1F4) = fparg0;
    goto block_6;
block_29:
    var_2_5 = 0;
    goto block_34;
block_30:
    func_003B2608__0023EF70(sp, &D_0063AC00__0023EF70, 0x33);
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
    var_2_5 = 1;
block_34:
    if (var_2_5 == 0) {
        goto block_37;
    }
    M2C_FIELD(arg0, f32 *, 0x188) = fparg0;
    goto block_6;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__0023EF70(sp, &D_0063AC10__0023EF70, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_38:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_36;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 == 0) {
        goto block_44;
    }
    M2C_FIELD(arg0, f32 *, 0x18C) = fparg0;
    goto block_6;
block_43:
    var_2_7 = 0;
    goto block_48;
block_44:
    func_003B2608__0023EF70(sp, &D_0063AC20__0023EF70, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_45:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_43;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_45;
    }
    var_2_7 = 1;
block_48:
    if (var_2_7 == 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x190) = fparg0;
    goto block_6;
block_50:
    var_2_8 = 0;
    goto block_55;
block_51:
    func_003B2608__0023EF70(sp, &D_0063AC30__0023EF70, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_52:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_50;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_52;
    }
    var_2_8 = 1;
block_55:
    if (var_2_8 == 0) {
        goto block_58;
    }
    M2C_FIELD(arg0, f32 *, 0x1E4) = fparg0;
    goto block_6;
block_57:
    var_2_9 = 0;
    goto block_62;
block_58:
    func_003B2608__0023EF70(sp, &D_0063AC48__0023EF70, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_59:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_57;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_59;
    }
    var_2_9 = 1;
block_62:
    if (var_2_9 == 0) {
        goto block_65;
    }
    M2C_FIELD(arg0, f32 *, 0x1E8) = fparg0;
    goto block_6;
block_64:
    var_2_10 = 0;
    goto block_69;
block_65:
    func_003B2608__0023EF70(sp, &D_0063AC60__0023EF70, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_66:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_64;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_66;
    }
    var_2_10 = 1;
block_69:
    if (var_2_10 == 0) {
        goto block_72;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = fparg0;
    return 1;
block_71:
    var_2_11 = 0;
    goto block_76;
block_72:
    func_003B2608__0023EF70(sp, &D_0063AC78__0023EF70, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_73:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_71;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_73;
    }
    var_2_11 = 1;
block_76:
    if (var_2_11 == 0) {
        goto block_79;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x24) = fparg0;
    return 1;
block_78:
    var_2_12 = 0;
    goto block_83;
block_79:
    func_003B2608__0023EF70(sp, &D_0063AC98__0023EF70, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_80:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_78;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_80;
    }
    var_2_12 = 1;
block_83:
    if (var_2_12 == 0) {
        goto block_86;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
block_85:
    var_2_13 = 0;
    goto block_90;
block_86:
    func_003B2608__0023EF70(sp, &D_0063ACB8__0023EF70, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_87:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_85;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_87;
    }
    var_2_13 = 1;
block_90:
    if (var_2_13 == 0) {
        goto block_93;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = fparg0;
    return 1;
block_92:
    var_2_14 = 0;
    goto block_97;
block_93:
    func_003B2608__0023EF70(sp, &D_0063ACD0__0023EF70, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_94:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_92;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_94;
    }
    var_2_14 = 1;
block_97:
    if (var_2_14 == 0) {
        goto block_100;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = fparg0;
    return 1;
block_99:
    var_2_15 = 0;
    goto block_104;
block_100:
    func_003B2608__0023EF70(sp, &D_0063ACE8__0023EF70, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_101:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_99;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_101;
    }
    var_2_15 = 1;
block_104:
    if (var_2_15 == 0) {
        goto block_107;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x30) = fparg0;
    return 1;
block_106:
    var_2_16 = 0;
    goto block_111;
block_107:
    func_003B2608__0023EF70(sp, &D_0063AD08__0023EF70, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_108:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_106;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_108;
    }
    var_2_16 = 1;
block_111:
    if (var_2_16 == 0) {
        goto block_114;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_113:
    var_2_17 = 0;
    goto block_118;
block_114:
    func_003B2608__0023EF70(sp, &D_0063AD28__0023EF70, 0x33);
    var_6_17 = 0;
    var_5_17 = arg1;
    var_4_17 = sp;
loop_115:
    var_6_17 += 1;
    if (*var_5_17 != *var_4_17) {
        goto block_113;
    }
    var_4_17 += 1;
    var_5_17 += 1;
    if (var_6_17 < 4U) {
        goto loop_115;
    }
    var_2_17 = 1;
block_118:
    if (var_2_17 == 0) {
        goto block_121;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = fparg0;
    return 1;
block_120:
    var_2_18 = 0;
    goto block_125;
block_121:
    func_003B2608__0023EF70(sp, &D_0063AD48__0023EF70, 0x33);
    var_6_18 = 0;
    var_5_18 = arg1;
    var_4_18 = sp;
loop_122:
    var_6_18 += 1;
    if (*var_5_18 != *var_4_18) {
        goto block_120;
    }
    var_4_18 += 1;
    var_5_18 += 1;
    if (var_6_18 < 4U) {
        goto loop_122;
    }
    var_2_18 = 1;
block_125:
    if (var_2_18 == 0) {
        goto block_128;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = fparg0;
    return 1;
block_127:
    var_2_19 = 0;
    goto block_132;
block_128:
    func_003B2608__0023EF70(sp, &D_0063AD68__0023EF70, 0x33);
    var_6_19 = 0;
    var_5_19 = arg1;
    var_4_19 = sp;
loop_129:
    var_6_19 += 1;
    if (*var_5_19 != *var_4_19) {
        goto block_127;
    }
    var_4_19 += 1;
    var_5_19 += 1;
    if (var_6_19 < 4U) {
        goto loop_129;
    }
    var_2_19 = 1;
block_132:
    if (var_2_19 == 0) {
        goto block_135;
    }
    M2C_FIELD(arg0, f32 *, 0x194) = fparg0;
    goto block_6;
block_134:
    var_2_20 = 0;
    goto block_139;
block_135:
    func_003B2608__0023EF70(sp, &D_0063AD80__0023EF70, 0x33);
    var_6_20 = 0;
    var_5_20 = arg1;
    var_4_20 = sp;
loop_136:
    var_6_20 += 1;
    if (*var_5_20 != *var_4_20) {
        goto block_134;
    }
    var_4_20 += 1;
    var_5_20 += 1;
    if (var_6_20 < 4U) {
        goto loop_136;
    }
    var_2_20 = 1;
block_139:
    if (var_2_20 == 0) {
        goto block_142;
    }
    M2C_FIELD(arg0, f32 *, 0x198) = fparg0;
    goto block_6;
block_141:
    var_2_21 = 0;
    goto block_146;
block_142:
    func_003B2608__0023EF70(sp, &D_0063AD98__0023EF70, 0x33);
    var_6_21 = 0;
    var_5_21 = arg1;
    var_4_21 = sp;
loop_143:
    var_6_21 += 1;
    if (*var_5_21 != *var_4_21) {
        goto block_141;
    }
    var_4_21 += 1;
    var_5_21 += 1;
    if (var_6_21 < 4U) {
        goto loop_143;
    }
    var_2_21 = 1;
block_146:
    if (var_2_21 == 0) {
        goto block_149;
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = (s32) fparg0;
    goto block_6;
block_148:
    var_2_22 = 0;
    goto block_153;
block_149:
    func_003B2608__0023EF70(sp, &D_0063ADB0__0023EF70, 0x33);
    var_6_22 = 0;
    var_5_22 = arg1;
    var_4_22 = sp;
loop_150:
    var_6_22 += 1;
    if (*var_5_22 != *var_4_22) {
        goto block_148;
    }
    var_4_22 += 1;
    var_5_22 += 1;
    if (var_6_22 < 4U) {
        goto loop_150;
    }
    var_2_22 = 1;
block_153:
    if (var_2_22 == 0) {
        goto block_156;
    }
    M2C_FIELD(arg0, s32 *, 0x204) = (s32) fparg0;
    goto block_6;
block_155:
    var_2_23 = 0;
    goto block_160;
block_156:
    func_003B2608__0023EF70(sp, &D_0063ADD0__0023EF70, 0x33);
    var_6_23 = 0;
    var_5_23 = arg1;
    var_4_23 = sp;
loop_157:
    var_6_23 += 1;
    if (*var_5_23 != *var_4_23) {
        goto block_155;
    }
    var_4_23 += 1;
    var_5_23 += 1;
    if (var_6_23 < 4U) {
        goto loop_157;
    }
    var_2_23 = 1;
block_160:
    if (var_2_23 == 0) {
        goto block_164;
    }
    if ((s32) fparg0 == 0) {
        goto block_163;
    }
    M2C_FIELD(arg0, s8 *, 0x213) = 1;
    goto block_6;
block_163:
    M2C_FIELD(arg0, s8 *, 0x213) = 0;
    goto block_6;
block_164:
    return func_001F24E0__0023EF70(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC10);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC20);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC30);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC60);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC78);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AC98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ACE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD08);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD28);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD48);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD68);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD80);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063AD98);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002397DC", D_0063ADD0);
