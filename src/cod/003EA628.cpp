#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 732/732 seeds, cover 0.98; arm 24/24 states, cover 0.92 (drafted by LLM) */
struct Buf16 {
    s32 w[4];
};

struct Blk0C {
    s32 w[3];
};

struct Blk3C {
    s32 w[15];
};

struct BlkC8 {
    s32 w[50];
};

extern "C" u8 D_00661900__003EA628[] __asm__("D_00661900");
extern "C" u8 D_006618E8__003EA628[] __asm__("D_006618E8");
extern "C" u8 D_00608314__003EA628[] __asm__("D_00608314");

extern "C" void func_0058C688__003EA628(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_00457AB0__003EA628(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00421BDC__003EA628(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00457DD0__003EA628(void *, s32) __asm__("func_00457DD0");
extern "C" void func_003EA498__003EA628(void *) __asm__("func_003EA498");
extern "C" void func_003EB198__003EA628(void *, s32) __asm__("func_003EB198");
extern "C" void func_003EC170__003EA628(void *) __asm__("func_003EC170");
extern "C" s32 func_003EBB18__003EA628(void *) __asm__("func_003EBB18");
extern "C" s32 func_0055C040__003EA628(s32) __asm__("func_0055C040");
extern "C" u8 *func_003EBAB4__003EA628(void *, s32) __asm__("func_003EBAB4");
extern "C" void func_0058BBD4__003EA628(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_0058BA2C__003EA628(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" void func_003EB110__003EA628(void *) __asm__("func_003EB110");
extern "C" s32 func_0055BC5C__003EA628(void *) __asm__("func_0055BC5C");

extern "C" s32 func_003EA628(u8 *self, s32 index) {
    Buf16 buf;
    u8 *entry = self + index * 0x3C;
    u8 *name = self + (index * 0x3C + 0x668);
    f32 value;
    s32 size;
    s32 result;
    u8 *p;
    s32 len;

    func_0058C688__003EA628(name + 0x14, D_00661900__003EA628, 0x19);
    func_0058C688__003EA628(name + 0x2E, self + 0x7FC, 0xC);

    func_00457AB0__003EA628(&buf, D_006618E8__003EA628, -1);
    value = *(f32 *)func_00421BDC__003EA628(&buf, 0, 0);
    func_00457DD0__003EA628(&buf, 2);

    *(s32 *)(entry + 0x674) = (s32)value;
    func_003EA498__003EA628(&buf);
    *(Blk0C *)(entry + 0x668) = *(Blk0C *)&buf;

    *(s32 *)(entry + 0x678) = *(s32 *)(self + 0x808);
    *(u8 *)(self + index + 0x810) = 1;

    func_003EB198__003EA628(self, 0);
    func_003EC170__003EA628(self);
    size = func_0055C040__003EA628(func_003EBB18__003EA628(self));
    p = func_003EBAB4__003EA628(self, index);
    func_0058BBD4__003EA628(p, 0, size);

    p = func_003EBAB4__003EA628(self, index);
    *(Blk3C *)p = *(Blk3C *)(entry + 0x668);

    p = func_003EBAB4__003EA628(self, index);
    *(BlkC8 *)(p + 0x3C) = *(BlkC8 *)(self + 0x720);

    p = func_003EBAB4__003EA628(self, index);
    func_0058BA2C__003EA628(p + 0x104, *(void **)(self + 0x7E8), *(s32 *)(self + 0x808));

    len = *(s32 *)(self + 0x808) + 0x104;
    p = func_003EBAB4__003EA628(self, index);
    func_0058BA2C__003EA628(p + len, *(void **)(self + 0x7EC), *(s32 *)(self + 0x808));

    func_003EB110__003EA628(self);
    result = func_0055BC5C__003EA628(self + 4);
    if (result == 0) {
        *(u8 *)(*(u8 **)D_00608314__003EA628 + 0x1FD) = 0;
    }
    *(s32 *)(self + 0x80C) = index;
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EA628", func_003EA628);
#endif
