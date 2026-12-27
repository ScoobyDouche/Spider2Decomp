#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1156/1156 seeds, cover 0.81; arm 24/24 states, cover 0.33 (drafted by LLM) */
extern "C" s32 func_00103540__001C62C0(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001C62C0(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 func_00104244__001C62C0(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001C62C0(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00104D80__001C62C0(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001C62C0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0010B8E4__001C62C0(void *, s32) __asm__("func_0010B8E4");
extern "C" void func_001281B4__001C62C0(s32, s32, s32) __asm__("func_001281B4");
extern "C" void func_001596C4__001C62C0(void *, f32) __asm__("func_001596C4");
extern "C" void func_001C5D90__001C62C0(void *) __asm__("func_001C5D90");
extern "C" s32 func_002F6DF4__001C62C0(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_00303644__001C62C0(void *, s32) __asm__("func_00303644");
extern "C" void func_0030AD58__001C62C0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001C62C0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030CCD8__001C62C0(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_0030CE74__001C62C0(void *, void *) __asm__("func_0030CE74");
extern "C" void func_00319CA8__001C62C0(void *, s32) __asm__("func_00319CA8");
extern "C" u8 *func_003244C0__001C62C0(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001C62C0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001C62C0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FCFB8__001C62C0(void *, s32, void *, ...) __asm__("func_003FCFB8");
extern "C" u8 *func_0040FDC8__001C62C0(void *) __asm__("func_0040FDC8");
extern "C" u8 D_005DFC30__001C62C0[] __asm__("D_005DFC30");
extern "C" s32 D_005DFC5C__001C62C0 __asm__("D_005DFC5C");
extern "C" s32 D_005DFC60__001C62C0 __asm__("D_005DFC60");
extern "C" s32 D_005DFC64__001C62C0 __asm__("D_005DFC64");
extern "C" s32 D_005DFC68__001C62C0 __asm__("D_005DFC68");
extern "C" u8 D_00631708__001C62C0[] __asm__("D_00631708");
extern "C" u8 D_00631718__001C62C0[] __asm__("D_00631718");
extern "C" u8 D_00631728__001C62C0[] __asm__("D_00631728");
extern "C" u8 D_00631738__001C62C0[] __asm__("D_00631738");
extern "C" u8 D_00631758__001C62C0[] __asm__("D_00631758");
extern "C" u8 D_00631760__001C62C0[] __asm__("D_00631760");
extern "C" u8 D_00631768__001C62C0[] __asm__("D_00631768");
extern "C" u8 D_00631780__001C62C0[] __asm__("D_00631780");
extern "C" u8 D_00631788__001C62C0[] __asm__("D_00631788");
extern "C" u8 D_006317A0__001C62C0[] __asm__("D_006317A0");
extern "C" u8 D_006317A8__001C62C0[] __asm__("D_006317A8");
extern "C" u8 D_006317C0__001C62C0[] __asm__("D_006317C0");
extern "C" u8 D_006317C8__001C62C0[] __asm__("D_006317C8");
extern "C" u8 D_006317E0__001C62C0[] __asm__("D_006317E0");
extern "C" u8 D_006317F0__001C62C0[] __asm__("D_006317F0");
extern "C" u8 D_00631808__001C62C0[] __asm__("D_00631808");
extern "C" u8 D_00631820__001C62C0[] __asm__("D_00631820");
extern "C" u8 D_00631838__001C62C0[] __asm__("D_00631838");
extern "C" u8 D_00631850__001C62C0[] __asm__("D_00631850");
extern "C" u8 D_00631858__001C62C0[] __asm__("D_00631858");
extern "C" u8 D_00631868__001C62C0[] __asm__("D_00631868");
extern "C" u8 D_00631878__001C62C0[] __asm__("D_00631878");
extern "C" f32 D_00631884__001C62C0 __asm__("D_00631884");
extern "C" f32 D_00631888__001C62C0 __asm__("D_00631888");
extern "C" f32 D_0063188C__001C62C0 __asm__("D_0063188C");
extern "C" u8 D_00681DC8__001C62C0[] __asm__("D_00681DC8");
extern "C" u8 D_00681DE8__001C62C0[] __asm__("D_00681DE8");
extern "C" u8 D_00681E08__001C62C0[] __asm__("D_00681E08");
extern "C" u8 D_00681E28__001C62C0[] __asm__("D_00681E28");

typedef u8 *(*Get_001C62C0)(void *);
typedef u8 *(*GetTable_001C62C0)(void *, void *);
typedef void (*Void_001C62C0)(void *);
typedef void (*Int_001C62C0)(void *, s32);
typedef void (*Pair_001C62C0)(void *, s32, s32);
typedef s32 (*Test_001C62C0)(void *);
typedef s32 (*TestInt_001C62C0)(void *, s32);

extern "C" s32 func_001C62C0(void *arg, f32 dt)
{
    u8 frame[0x80] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg;
    u8 *vt;
    u8 *obj;
    u8 *vehicle;
    u8 *actor;
    u8 *controller;
    u8 *position;
    u8 *prefix;
    u8 *suffix;
    u8 *animation;
    u8 *attachment;
    u8 *name;
    u8 *openName;
    u8 *closeName;
    s32 *openReady;
    s32 *closeReady;
    s32 flags;
    s32 vehicleType;
    s32 seat;
    s32 channel;
    s32 entering;
    s32 driverSide;
    s32 exiting;
    s32 initialized;
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;

    func_001596C4__001C62C0(self, dt);

    vt = *(u8 **)(self + 0x10);
    obj = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    if (*(u8 **)(obj + 0x44) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        obj = *(u8 **)(obj + 0x44);
        vt = *(u8 **)(obj + 0x150);
        ((Void_001C62C0)*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
    }

    vehicle = func_0040FDC8__001C62C0(self + 0x2C);
    if (vehicle == 0)
        return 1;

    vt = *(u8 **)vehicle;
    controller = ((Get_001C62C0)*(u32 *)(vt + 0x214))(
        vehicle + *(s16 *)(vt + 0x210));
    flags = *(s32 *)(self + 0x70);
    vehicleType = *(s32 *)(controller + 0x88);

    if (flags & 1) {
        *(s32 *)(frame + 0x70) = 0;

        if (flags & 2) {
            vt = *(u8 **)(self + 0x10);
            actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            if (func_00103540__001C62C0(actor, frame + 0x70) != 0 &&
                *(s32 *)(frame + 0x70) == 0) {
                vt = *(u8 **)(self + 0x10);
                actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));
                func_001037B4__001C62C0(actor, self + 0x34,
                    (*(s32 *)(self + 0x70) & 0x10) != 0,
                    1, 0, D_00631884__001C62C0);
            }
        } else {
            func_001C5D90__001C62C0(self);
            *(s32 *)(frame + 0x70) = 1;
        }

        if (*(s32 *)(frame + 0x70) == 0)
            return 0;

        vt = *(u8 **)(self + 0x10);
        actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_00104D80__001C62C0(actor, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((Pair_001C62C0)*(u32 *)(vt + 0x3E4))(
            obj + *(s16 *)(vt + 0x3E0), 0, 1);

        flags = *(s32 *)(self + 0x70);
        entering = flags & 2;
        *(s32 *)(self + 0x70) = flags & ~1;

        if (entering) {
            prefix = D_00631758__001C62C0;
            driverSide = *(s32 *)(self + 0x30) < 2;

            vt = *(u8 **)(self + 0x10);
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            func_0030CCD8__001C62C0(obj, self + 0x34);

            vt = *(u8 **)(self + 0x10);
            actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            if (*(s32 *)(vehicle + 0x08) & 0x10000000)
                func_0030AD58__001C62C0(vehicle);

            position = *(u8 **)(vehicle + 0x30);
            scale = D_00631888__001C62C0;
            x = *(f32 *)(position + 0x00) * scale;
            y = *(f32 *)(position + 0x04) * scale;
            z = *(f32 *)(position + 0x08) * scale;

            *(f32 *)(frame + 0x28) = z;
            *(f32 *)(frame + 0x20) = x;
            *(f32 *)(frame + 0x24) = y;

            if (driverSide) {
                *(f32 *)(frame + 0x18) = *(f32 *)(self + 0x3C) + z;
                *(f32 *)(frame + 0x10) = *(f32 *)(self + 0x34) + x;
                *(f32 *)(frame + 0x14) = *(f32 *)(self + 0x38) + y;
            } else {
                *(f32 *)(frame + 0x18) = *(f32 *)(self + 0x3C) - z;
                *(f32 *)(frame + 0x10) = *(f32 *)(self + 0x34) - x;
                *(f32 *)(frame + 0x14) = *(f32 *)(self + 0x38) - y;
            }

            angle = func_00104244__001C62C0(actor, frame + 0x10, 0);

            vt = *(u8 **)(self + 0x10);
            actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            func_00104808__001C62C0(actor, 0, angle);

            seat = *(s32 *)(self + 0x30);
        } else {
            prefix = D_006317E0__001C62C0;

            vt = *(u8 **)(self + 0x10);
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            func_0030CE74__001C62C0(obj, 0);

            vt = *(u8 **)(self + 0x10);
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            ((Int_001C62C0)*(u32 *)(vt + 0x474))(
                obj + *(s16 *)(vt + 0x470), 9);

            seat = *(s32 *)(self + 0x30);
            driverSide = seat < 2;
        }

        name = frame + 0x10;

        if (driverSide) {
            if (seat == 0) {
                suffix = D_00631760__001C62C0;
                animation = entering ? D_00631768__001C62C0 : D_006317F0__001C62C0;
                attachment = D_00631708__001C62C0;
                channel = 5;
                if (entering)
                    name = frame + 0x30;
            } else {
                suffix = D_00631780__001C62C0;
                animation = entering ? D_00631788__001C62C0 : D_00631808__001C62C0;
                attachment = D_00631718__001C62C0;
                channel = 6;
            }
        } else {
            if (seat == 2) {
                suffix = D_006317A0__001C62C0;
                animation = entering ? D_006317A8__001C62C0 : D_00631820__001C62C0;
                attachment = D_00631728__001C62C0;
                channel = 7;
            } else {
                suffix = D_006317C0__001C62C0;
                animation = entering ? D_006317C8__001C62C0 : D_00631838__001C62C0;
                attachment = D_00631738__001C62C0;
                channel = 8;
            }
        }

        vt = *(u8 **)vehicle;
        controller = ((GetTable_001C62C0)*(u32 *)(vt + 0x214))(
            vehicle + *(s16 *)(vt + 0x210), vt);

        func_003B2608__001C62C0(name, animation, 1);
        func_00106CC4__001C62C0(controller, name, channel,
            entering ? 0x209 : 0xA09, 0, 0, 0, 0, 1);

        if (entering) {
            func_003B239C__001C62C0(frame + 0x10);
            func_003B2608__001C62C0(frame + 0x10, attachment, 0x2C);
            attachment = func_003244C0__001C62C0(vehicle, frame + 0x10, 1);

            vt = *(u8 **)(self + 0x10);
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            func_0030CE74__001C62C0(obj, attachment);

            vt = *(u8 **)(self + 0x10);
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            obj = ((Get_001C62C0)*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));
            *(s32 *)(obj + 0x0C) &= ~0x1000;
        } else {
            *(s32 *)(self + 0x70) =
                (*(s32 *)(self + 0x70) & ~1) | 8;
        }

        func_003FCFB8__001C62C0(frame + 0x10, 0x20, D_00631850__001C62C0, prefix,
            *(u8 **)(D_005DFC30__001C62C0 + ((u32)vehicleType << 2)), suffix);

        vt = *(u8 **)(self + 0x10);
        actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        func_003B2608__001C62C0(frame + 0x50, frame + 0x10, 1);
        func_00106CC4__001C62C0(actor, frame + 0x50, 9, 0x209,
            0, 0, 0, 0, 1);
        return 0;
    }

    exiting = flags & 8;

    if (!exiting && (flags & 4)) {
        vt = *(u8 **)(self + 0x10);
        actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_001281B4__001C62C0(*(s32 *)(actor + 0x34), (s32)0x80000000, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        func_00319CA8__001C62C0(obj, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        func_0030B168__001C62C0(obj, 1);

        vt = *(u8 **)(self + 0x10);
        actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        if (func_0010B8E4__001C62C0(actor, 0x19) == 0)
            return 0;

        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        *(s32 *)(obj + 0x0C) |= 0x1000;

        vt = *(u8 **)(self + 0x10);
        obj = ((GetTable_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68), vt);
        *(s32 *)(obj + 0x64) &= ~0x04000000;

        flags = *(s32 *)(self + 0x70);
        *(s32 *)(self + 0x70) = ((flags & ~4) | 1) & ~2;
        return 0;
    }

    flags = *(s32 *)(vehicle + 0x68);

    if (flags & 0x04000000) {
        if (exiting) {
            openReady = &D_005DFC64__001C62C0;
            closeReady = &D_005DFC68__001C62C0;
            openName = D_00681E08__001C62C0;
            closeName = D_00681E28__001C62C0;
        } else {
            openReady = &D_005DFC5C__001C62C0;
            closeReady = &D_005DFC60__001C62C0;
            openName = D_00681DC8__001C62C0;
            closeName = D_00681DE8__001C62C0;
        }

        initialized = *openReady;
        *(s32 *)(vehicle + 0x68) = flags & ~0x04000000;

        if (initialized == 0) {
            func_003B2608__001C62C0(openName, D_00631858__001C62C0, 0x18);
            *openReady = 1;
        }

        if (*closeReady == 0) {
            func_003B2608__001C62C0(closeName, D_00631868__001C62C0, 0x18);
            *closeReady = 1;
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x24))(
            obj + *(s16 *)(vt + 0x20));

        name = (*(s32 *)(self + 0x70) & 0x20) ? openName : closeName;
        scale = D_0063188C__001C62C0;
        func_002F6DF4__001C62C0(obj, name, scale, scale, scale, scale, scale);

        flags = *(s32 *)(self + 0x70);
        if (!(flags & 0x20))
            *(s32 *)(self + 0x70) = flags | 0x20;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;

    if (((TestInt_001C62C0)*(u32 *)(vt + 0x46C))(
            obj + *(s16 *)(vt + 0x468), 9) == 0)
        return 0;

    if (exiting) {
        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((Int_001C62C0)*(u32 *)(vt + 0x2AC))(
            obj + *(s16 *)(vt + 0x2A8), 0x26);
        return 1;
    }

    flags = *(s32 *)(self + 0x70);
    vt = *(u8 **)(self + 0x10);
    *(s32 *)(self + 0x70) = flags | 4;

    obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    ((Int_001C62C0)*(u32 *)(vt + 0x2AC))(
        obj + *(s16 *)(vt + 0x2A8), 0x25);

    func_001C5D90__001C62C0(self);

    func_003FCFB8__001C62C0(frame + 0x10, 0x20, D_00631878__001C62C0,
        *(u8 **)(D_005DFC30__001C62C0 + ((u32)vehicleType << 2)));

    vt = *(u8 **)(self + 0x10);
    actor = ((Get_001C62C0)*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));

    func_003B2608__001C62C0(frame + 0x30, frame + 0x10, 1);
    func_00106CC4__001C62C0(actor, frame + 0x30, 9, 0xA05,
        0, 0, 0, 0, 1);

    vt = *(u8 **)(self + 0x10);
    obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;

    if (((Test_001C62C0)*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((Get_001C62C0)*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        func_00303644__001C62C0(obj, 0);
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C62C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code__001C7054(...);

extern "C" void func_001C7054(int param_1,u32 param_2,u32 *param_3,u32 *param_4, u32 *param_5,u32 *param_6,u32 param_7,char *param_8, char *param_9,char *param_10) {
  u32 uVar1;
  
  *(u32 *)(param_1 + 0x2c) = param_2;
  *(u32 *)(param_1 + 0x40) = *param_3;
  *(u32 *)(param_1 + 0x44) = param_3[1];
  *(u32 *)(param_1 + 0x48) = param_3[2];
  *(u32 *)(param_1 + 0x4c) = *param_4;
  *(u32 *)(param_1 + 0x50) = param_4[1];
  *(u32 *)(param_1 + 0x54) = param_4[2];
  *(u32 *)(param_1 + 0x58) = *param_5;
  *(u32 *)(param_1 + 0x5c) = param_5[1];
  *(u32 *)(param_1 + 0x60) = param_5[2];
  *(u32 *)(param_1 + 100) = *param_6;
  *(u32 *)(param_1 + 0x68) = param_6[1];
  *(u32 *)(param_1 + 0x6c) = param_6[2];
  *(u32 *)(param_1 + 0x30) = param_7;
  if (*param_8 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xfffffffd;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 2;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_9 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xffffffef;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 0x10;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_10 == '\0') {
    *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) & 0xffffffbf;
    return;
  }
  *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) | 0x40;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C7054);
#endif

/* m2c --context */
extern "C" void func_001C0A84__001C7144(void *) __asm__("func_001C0A84");
extern "C" void func_00319CA8__001C7144(void *, s32) __asm__("func_00319CA8");
struct func_001C7144_V1B { char pad[16]; };
struct func_001C7144_V1 : func_001C7144_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001C7144_V3B { char pad[16]; };
struct func_001C7144_V3 : func_001C7144_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual s32 f(s32, s32); };
struct func_001C7144_V5B { char pad[16]; };
struct func_001C7144_V5 : func_001C7144_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V6B { char pad[16]; };
struct func_001C7144_V6 : func_001C7144_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual s32 f(s32); };
extern "C" void func_001C7144(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001C7144_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = ((func_001C7144_V2 *)temp_2)->f();
    M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0xC) | 0x1000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = ((func_001C7144_V3 *)arg0)->f();
    temp_3_3 = *temp_2_3;
    temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
    ((func_001C7144_V4 *)temp_2_3)->f(1, 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    func_00319CA8__001C7144(((func_001C7144_V5 *)arg0)->f(), 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = ((func_001C7144_V6 *)arg0)->f();
    temp_3_6 = *temp_2_4;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    ((func_001C7144_V7 *)temp_2_4)->f(1);
    func_001C0A84__001C7144(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631878);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631884);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631888);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_0063188C);
