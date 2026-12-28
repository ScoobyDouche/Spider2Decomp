#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 915/915 seeds, cover 0.90; arm 84/84 states, cover 0.90 (drafted by LLM) */
extern "C" u8 *D_005E2710__0033822C __asm__("D_005E2710");
extern "C" u8 *D_006090E0__0033822C __asm__("D_006090E0");
extern "C" u8 D_00649E08__0033822C[] __asm__("D_00649E08");
extern "C" f32 D_00649E10__0033822C __asm__("D_00649E10");
extern "C" f32 D_00649E14__0033822C __asm__("D_00649E14");
extern "C" f32 D_00649E18__0033822C __asm__("D_00649E18");
extern "C" f32 D_00649E1C__0033822C __asm__("D_00649E1C");
extern "C" u8 D_006853B0__0033822C[] __asm__("D_006853B0");

extern "C" s32 func_002F6DF4__0033822C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F6FB4__0033822C(void *, void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6FB4");
extern "C" u8 *func_0030A308__0033822C(void) __asm__("func_0030A308");
extern "C" void func_0030AA60__0033822C(void *) __asm__("func_0030AA60");
extern "C" void func_0030AD58__0033822C(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0033822C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0033822C(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__0033822C(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_00310BC0__0033822C(void *, s32) __asm__("func_00310BC0");
extern "C" void func_00338AB4__0033822C(void *) __asm__("func_00338AB4");
extern "C" void func_003B239C__0033822C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0033822C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B2AD8__0033822C(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__0033822C(void) __asm__("func_003B2C6C");
extern "C" u8 *func_0040FD8C__0033822C(void *) __asm__("func_0040FD8C");
extern "C" void func_00411A18__0033822C(f32, void *) __asm__("func_00411A18");
extern "C" u8 *func_0042FB9C__0033822C(void *, void *, void *, void *, void *, s32, void *) __asm__("func_0042FB9C");
extern "C" void func_004314D8__0033822C(void *, void *, f32) __asm__("func_004314D8");
extern "C" u8 *func_00449A54__0033822C(void *) __asm__("func_00449A54");
extern "C" void func_0044A024__0033822C(void *, void *) __asm__("func_0044A024");
extern "C" s32 func_00457AB0__0033822C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0033822C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__0033822C(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__0033822C(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466D4C__0033822C(void *) __asm__("func_00466D4C");
extern "C" s32 func_00466E78__0033822C(void *) __asm__("func_00466E78");
extern "C" s32 func_00466ED0__0033822C(s32) __asm__("func_00466ED0");
extern "C" s32 func_0058E6C8__0033822C(void) __asm__("func_0058E6C8");

extern "C" void func_0033822C(u8 *self, s32 retain, u8 *pos, u8 *orient,
                              u8 *owner, u8 *other, u8 *parent, u8 *altPos,
                              s32 useAlt, s32 unused, s32 enable)
{
    u8 frame[0xB0] __attribute__((aligned(16)));
    f32 *m = (f32 *)frame;
    u8 *obj;
    u8 *vt;
    u8 *pool;
    u8 *entry;
    u8 *base;
    u8 *end;
    u8 *source;
    u8 *manager;
    u8 *created;
    u8 *name;
    u8 *context;
    u8 *temp;
    u8 *dest;
    s32 index;
    s32 i;
    s32 j;
    f32 scale;
    f32 value;
    s16 limit;
    u16 count;

    *(s32 *)(frame + 0xA4) = retain;
    *(u8 **)(frame + 0xA8) = other;

    func_00338AB4__0033822C(self);

    if (*(s8 *)(self + 0x20) != 0) {
        for (i = 0; i < 16; i++) {
            m[i] = *(f32 *)(D_006853B0__0033822C + i * 4);
        }

        if (parent == 0 || useAlt == 0) {
            func_0044A024__0033822C(frame, orient);

            if (0.0f < *(f32 *)(self + 0x44)) {
                s32 randomValue = func_0058E6C8__0033822C();
                scale = (f32)randomValue * D_00649E10__0033822C;
                scale = scale - D_00649E14__0033822C;
                scale = scale * *(f32 *)(self + 0x44);
                scale = scale + D_00649E14__0033822C;
                if (scale < D_00649E18__0033822C) {
                    scale = D_00649E18__0033822C;
                }
                func_00411A18__0033822C(scale, frame);
            }

            {
                f32 x = *(f32 *)(pos + 0x00);
                f32 y = *(f32 *)(pos + 0x04);
                f32 z = *(f32 *)(pos + 0x08);
                m[12] = x;
                m[13] = y;
                m[14] = z;
            }

            if (parent != 0) {
                if (*(s32 *)(parent + 0x08) & 0x10000000) {
                    func_0030AD58__0033822C(parent);
                }

                source = func_00449A54__0033822C(*(u8 **)(parent + 0x30));

                {
                    f32 a[16];
                    f32 b[16];
                    f32 result[16];

                    for (i = 0; i < 16; i++) {
                        a[i] = *(f32 *)(source + i * 4);
                        b[i] = m[i];
                    }

                    for (i = 0; i < 4; i++) {
                        for (j = 0; j < 4; j++) {
                            value = a[j] * b[i * 4];
                            value = value + a[4 + j] * b[i * 4 + 1];
                            value = value + a[8 + j] * b[i * 4 + 2];
                            if (i == 3) {
                                value = value + a[12 + j] * b[15];
                            }
                            result[i * 4 + j] = value;
                        }
                    }

                    for (i = 0; i < 16; i++) {
                        m[i] = result[i];
                    }
                }

                *(s32 *)(frame + 0x0C) = 0;
                *(s32 *)(frame + 0x1C) = 0;
                *(s32 *)(frame + 0x2C) = 0;
                m[15] = D_00649E14__0033822C;
            }
        } else {
            f32 z = *(f32 *)(altPos + 0x08);
            f32 x = *(f32 *)(altPos + 0x00);
            f32 y = *(f32 *)(altPos + 0x04);
            m[12] = x;
            m[13] = y;
            m[14] = z;
        }

        if (*(s32 *)(frame + 0xA4) == 0 &&
            (pool = *(u8 **)(self + 0x58)) != 0 &&
            *(u16 *)(pool + 0x0C) != 0) {
            entry = *(u8 **)(pool + 0x10);
            value = *(f32 *)(self + 0x40);
            *(s32 *)(self + 0x54) = *(s32 *)(entry + 0x08);

            entry = *(u8 **)(pool + 0x10);
            *(f32 *)(entry + 0x00) = value;

            value = *(f32 *)(self + 0x40) * *(f32 *)(self + 0x48);
            pool = *(u8 **)(self + 0x58);
            entry = *(u8 **)(pool + 0x10);
            *(f32 *)(entry + 0x04) = value;

            obj = func_0040FD8C__0033822C(self + 0x54);
            vt = *(u8 **)obj;
            *(s32 *)(frame + 0xA0) =
                ((s32 (*)(void *))*(u32 *)(vt + 0x38C))(
                    obj + *(s16 *)(vt + 0x388));
            *(u8 *)(frame + 0xA3) = 0xFF;

            obj = func_0040FD8C__0033822C(self + 0x54);
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x384))(
                obj + *(s16 *)(vt + 0x380), *(s32 *)(frame + 0xA0));

            pool = *(u8 **)(self + 0x58);
            *(u8 **)(pool + 0x10) = *(u8 **)(pool + 0x10) + 0x0C;

            pool = *(u8 **)(self + 0x58);
            base = *(u8 **)(pool + 0x08);
            if (base != 0) {
                end = base + *(u16 *)(pool + 0x0C) * 0x0C;
            } else {
                end = 0;
            }

            *(u8 **)(frame + 0x40) = end;
            pool = *(u8 **)(self + 0x58);
            if (*(u8 **)(pool + 0x10) == end) {
                base = *(u8 **)(pool + 0x08);
                *(u8 **)(frame + 0x50) = base;
                *(u8 **)(pool + 0x10) = base;
            }
        } else {
            if (owner != 0) {
                func_003B2AD8__0033822C(*(s32 *)(owner + 0xCC));
            }

            source = func_0030A308__0033822C();
            func_003B239C__0033822C(frame + 0x60);
            if (source != frame + 0x60) {
                func_003B23C4__0033822C(frame + 0x60, source);
            }

            manager = D_005E2710__0033822C + 0xA8;
            func_00457AB0__0033822C(frame + 0x80, self + 0x20, -1);
            func_00457AB0__0033822C(frame + 0x90, D_00649E08__0033822C, -1);

            created = func_0042FB9C__0033822C(manager, frame + 0x80, frame + 0x60,
                                   frame, frame + 0x90, 0x81, 0);

            func_00457DD0__0033822C(frame + 0x90, 2);
            func_00457DD0__0033822C(frame + 0x80, 2);

            if (created != 0) {
                *(s32 *)(self + 0x54) = *(s32 *)(created + 0x38);
            } else {
                *(s32 *)(self + 0x54) = 0;
            }

            if (owner != 0) {
                func_003B2C6C__0033822C();
            }
        }

        obj = func_0040FD8C__0033822C(self + 0x54);
        dest = *(u8 **)(obj + 0x0C);

        for (i = 0; i < 16; i++) {
            *(f32 *)(dest + i * 4) = m[i];
        }

        func_0030B168__0033822C(obj, 0);
        func_0030B1E4__0033822C(obj);

        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(
            obj + *(s16 *)(vt + 0x58));

        if (parent != 0) {
            func_0030C0D0__0033822C(obj, parent);
        }

        func_0030AA60__0033822C(obj);

        vt = *(u8 **)obj;
        if (*(s32 *)(obj + 0x04) & 4) {
            ((void (*)(void *))*(u32 *)(vt + 0x56C))(
                obj + *(s16 *)(vt + 0x568));
            vt = *(u8 **)obj;
        }

        ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(
            obj + *(s16 *)(vt + 0x70), 1);

        vt = *(u8 **)obj;
        ((void (*)(void *, f32))*(u32 *)(vt + 0x42C))(
            obj + *(s16 *)(vt + 0x428), 0.0f);

        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(
            obj + *(s16 *)(vt + 0x2D0),
            *(s32 *)(D_005E2710__0033822C + 0x1C4), 0, 0);

        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
            obj + *(s16 *)(vt + 0x78), 0, 0);

        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
            obj + *(s16 *)(vt + 0x78), 1, 0);

        func_00310BC0__0033822C(obj, 0);

        if (*(s32 *)(frame + 0xA4) == 0) {
            pool = *(u8 **)(self + 0x58);
            if (pool == 0 || *(u16 *)(pool + 0x0C) == 0) {
                func_004314D8__0033822C(D_005E2710__0033822C + 0xA8, obj,
                              *(f32 *)(self + 0x40));
            }
            *(s32 *)(self + 0x54) = 0;
        }
    }

    name = *(u8 **)(self + 0x4C);
    if (name != 0 && *(s8 *)name != 0) {
        func_00457AB0__0033822C(frame, name, -1);

        index = -1;
        context = 0;

        if (owner != 0) {
            temp = *(u8 **)(owner + 0xA4);
            if (temp != 0) {
                context = *(u8 **)(temp + 0x10);
            }
            if (context != 0) {
                index = func_00466C58__0033822C(frame, *(s32 *)(context + 0x20), 1);
            }
        }

        if (index < 0) {
            context = D_006090E0__0033822C;
            if (context != 0) {
                index = func_00466C58__0033822C(frame, *(s32 *)(context + 0x20), 0);
            }
        }

        if (index >= 0 && func_00466C90__0033822C(index, context) != 0) {
            if (owner != 0) {
                func_00466D4C__0033822C(owner);
            }
            func_00466D4C__0033822C(*(u8 **)(frame + 0xA8));
            func_00466E78__0033822C(pos);
            func_00466E78__0033822C(orient);
            func_00466ED0__0033822C(1);
        }

        func_00457DD0__0033822C(frame, 2);
    }

    if (*(s8 *)(self + 0x00) != 0 &&
        enable != 0 &&
        *(s16 *)(self + 0x5E) == 0 &&
        owner != 0) {
        vt = *(u8 **)owner;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(
                owner + *(s16 *)(vt + 0x18)) != 0) {
            if (*(s32 *)(frame + 0xA4) != 0) {
                vt = *(u8 **)owner;
                temp = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(
                    owner + *(s16 *)(vt + 0x20));
                value = D_00649E1C__0033822C;
                *(s32 *)(self + 0x50) =
                    func_002F6DF4__0033822C(temp, self, value, value, value, value, value);
            } else {
                *(s32 *)(self + 0x50) = 0;
                vt = *(u8 **)owner;
                temp = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(
                    owner + *(s16 *)(vt + 0x20));
                value = D_00649E1C__0033822C;
                func_002F6FB4__0033822C(temp, self, pos, value, value, value, value, value);
            }
        }
    }

    count = *(u16 *)(self + 0x5E);
    limit = *(s16 *)(self + 0x5C);
    count = (u16)(count + 1);
    *(u16 *)(self + 0x5E) = count;
    if (limit < (s16)count) {
        *(u16 *)(self + 0x5E) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033822C", func_0033822C);
#endif

/* ghidra */
typedef void code_00338AB4(...);
extern "C" int D_005E2710;
extern "C" s32 func_003BABC0__00338AB4(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__00338AB4(void *) __asm__("func_003BC34C");
extern "C" s32 func_0040FD8C__00338AB4(void *) __asm__("func_0040FD8C");
extern "C" void func_004314D8__00338AB4(void *, void *, f32) __asm__("func_004314D8");

extern "C" void func_00338AB4(void *param_1) {
  s32 lVar1;
  void *pvVar2;
  
  lVar1 = func_003BABC0__00338AB4((void *)((int)param_1 + 0x50));
  if (lVar1 == 0) {
    *(u32 *)((int)param_1 + 0x50) = 0;
  }
  else {
    lVar1 = func_003BABC0__00338AB4((void *)((int)param_1 + 0x50));
    func_003BC34C__00338AB4((void *)lVar1);
    *(u32 *)((int)param_1 + 0x50) = 0;
  }
  lVar1 = func_0040FD8C__00338AB4((void *)((int)param_1 + 0x54));
  if (lVar1 != 0) {
    pvVar2 = (void *)(D_005E2710 + 0xa8);
    lVar1 = func_0040FD8C__00338AB4((void *)((int)param_1 + 0x54));
    func_004314D8__00338AB4(pvVar2,(void *)lVar1,0.0);
    *(u32 *)((int)param_1 + 0x54) = 0;
  }
  return;
}

extern "C" void **func_0040FD8C__00338B3C(s32) __asm__("func_0040FD8C");
extern "C" void func_00338B3C(s32 arg0, s32 arg1)
{
  M2C_UNK (*temp_5)(void *);
  M2C_UNK (*temp_6)(void *, s32);
  s32 temp_16;
  void **temp_2;
  void **temp_2_2;
  void *temp_3;
  void *temp_3_2;
  temp_16 = arg0 + 0x54;
  if ((func_0040FD8C__00338B3C(temp_16) != NULL) && (arg1 != 0))
  {
    temp_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3 = *temp_2;
    (*((M2C_UNK (**)(void *)) (0x2F4 + ((s8 *) temp_3))))(((void *) temp_2) + (*((s16 *) (((s8 *) temp_3) + 0x2F0))));
    temp_2_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3_2 = *temp_2_2;
    temp_6 = *((M2C_UNK (**)(void *, s32)) (((s8 *) temp_3_2) + 0x2FC));
    temp_6(((void *) temp_2_2) + (*((s16 *) (((s8 *) temp_3_2) + 0x2F8))), arg1);
  }
}
