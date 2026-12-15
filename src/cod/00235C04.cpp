#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 73/73 seeds, cover 0.93 */
struct el_00235C04 { s32 h; f32 a[3]; f32 b[3]; u8 pad[0x38 - 0x1C]; };
struct vec_00235C04 { el_00235C04 *begin, *end; };
struct own_00235C04 { vec_00235C04 *v; s32 n; };
extern "C" void func_0058C8E0__00235C04(const char *) __asm__("func_0058C8E0");
extern "C" void func_0058C9E8__00235C04() __asm__("func_0058C9E8");
extern "C" char D_00638638__00235C04[] __asm__("D_00638638");

extern "C" void func_00235C04(u8 *self, f32 *d) {
    u32 i;
    for (i = 0; (s32)i < (*(own_00235C04 **)(self + 0x1C))->n; i++) {
        vec_00235C04 *v = (*(own_00235C04 **)(self + 0x1C))->v;
        el_00235C04 *e = v->begin + i;
        if (!(i < (u32)(v->end - v->begin))) {
            func_0058C8E0__00235C04(D_00638638__00235C04);
            func_0058C9E8__00235C04();
        }
        e->b[0] += d[0]; e->b[1] += d[1]; e->b[2] += d[2];
        e->a[0] += d[0]; e->a[1] += d[1]; e->a[2] += d[2];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00235C04", func_00235C04);
#endif

extern "C" M2C_UNK func_00235864__00235CF4(void *, s32) __asm__("func_00235864");
extern "C" M2C_UNK D_0063F770__00235CF4 __asm__("D_0063F770");

extern "C" void *func_00235CF4(void *arg0, s32 arg1) {
    func_00235864__00235CF4(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F770__00235CF4;
    return arg0;
}

extern "C" M2C_UNK func_002358A8__00235D28(void *, s32) __asm__("func_002358A8");
extern "C" M2C_UNK D_0063F770__00235D28 __asm__("D_0063F770");

extern "C" void func_00235D28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F770__00235D28;
    func_002358A8__00235D28(arg0, arg1);
}
