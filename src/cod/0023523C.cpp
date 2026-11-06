#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_0023523C);

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235374);

/* m2c --context */
extern "C" s32 * func_00233200__00235864(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F7C8__00235864 __asm__("D_0063F7C8");

extern "C" s32 *func_00235864(void *arg0, s32 arg1) {
    func_00233200__00235864(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8__00235864;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0023324C(void *, s32);
extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK D_0063F7C8;

extern "C" void func_002358A8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8;
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_0023324C(arg0, arg1);
}

/* m2c --context */
extern "C" void * func_0022E560__00235900(void *) __asm__("func_0022E560");
extern "C" s32 func_00231520__00235900(void *) __asm__("func_00231520");
extern "C" s32 func_00231528__00235900(void *) __asm__("func_00231528");
extern "C" void * func_00231530__00235900(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__00235900(s32) __asm__("func_0023167C");
extern "C" s32 * func_003C1354__00235900(void *) __asm__("func_003C1354");
extern "C" void func_003C1AEC__00235900(void *, void *, void *, void *, s32, void *, s32, f32) __asm__("func_003C1AEC");
extern "C" void *func_003C7EA0__00235900(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00235900(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 *temp_3;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    void *temp_19;

    M2C_FIELD(arg0, s32 **, 0x1C) = func_003C1354__00235900(func_003C7EA0__00235900(0x24));
    temp_19 = func_00231530__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_18 = func_0023167C__00235900((s32) M2C_FIELD(arg0, void **, 0x10));
    temp_17 = func_00231528__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_16 = func_00231520__00235900(M2C_FIELD(arg0, void **, 0x10));
    func_003C1AEC__00235900(M2C_FIELD(arg0, s32 **, 0x1C), temp_19, (void *) temp_18, (void *) temp_17, temp_16, (void *) arg1, M2C_FIELD(func_0022E560__00235900(M2C_FIELD(arg0, void **, 0x10)), s32 *, 0x38), fparg0);
    temp_3 = M2C_FIELD(arg0, s32 **, 0x1C);
    if (arg3 != 0) {
        M2C_FIELD(temp_3, s8 *, 0x20) = 1;
    } else {
        M2C_FIELD(temp_3, s8 *, 0x20) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x1C), s8 *, 0x21) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235A10);

struct V3_00235B50 { f32 x, y, z; };
struct O_00235B50 { char pad[0x10]; V3_00235B50 v; };
extern "C" void func_00235B50(char *arg0, V3_00235B50 *src) {
    O_00235B50 *o = *(O_00235B50 **)(arg0 + 0x1C);
    if (o != 0) {
        V3_00235B50 *d = &o->v;
        d->x = src->x;
        d->y = src->y;
        d->z = src->z;
    }
}
