#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241720);

extern "C" M2C_UNK func_001CBAC0();

extern "C" void func_0024186C(void) {
    func_001CBAC0();
}

/* m2c --context */
extern "C" void func_001CBB30__00241888(void *, s32, s32, s32, void *) __asm__("func_001CBB30");
extern "C" void func_00241888(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_001CBB30__00241888(arg0, arg1, arg2, arg3, (void *) arg4);
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

/* m2c --context */
extern "C" s32 * func_001CF060__002418BC(void *, s32, s32) __asm__("func_001CF060");
extern "C" s32 D_005E1CB8__002418BC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B638__002418BC __asm__("D_0063B638");

extern "C" s32 *func_002418BC(void *arg0, s32 arg1, s32 arg2) {
    func_001CF060__002418BC(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B638__002418BC;
    if (D_005E1CB8__002418BC == 0) {
        M2C_SFIELD(arg0, s32 *, 0xC0) = 0;
        M2C_SFIELD(arg0, s32 *, 0xC4) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001CF1C8__00241904(void *) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_0063B638__00241904 __asm__("D_0063B638");

extern "C" void func_00241904(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B638__00241904;
    func_001CF1C8__00241904(arg0);
}

extern "C" int func_0024192C(void) {
    return 0;
}

/* m2c --context */
extern "C" s32 func_001CF1F0__00241934(s32, void *) __asm__("func_001CF1F0");
extern "C" s32 func_00241934(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC0);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = func_001CF1F0__00241934((s32) arg0, M2C_FIELD(temp_3, void **, 4)) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241960);

/* m2c --context */
extern "C" void func_001D0DFC__00241A3C(void *, f32) __asm__("func_001D0DFC");
extern "C" void func_00241960__00241A3C(void *) __asm__("func_00241960");
extern "C" void func_00241A3C(s32 arg0, f32 fparg0) {
    func_00241960__00241A3C((void *) arg0);
    func_001D0DFC__00241A3C((void *) arg0, fparg0);
}

extern "C" M2C_UNK func_001CF264();

extern "C" void func_00241A78(void) {
    func_001CF264();
}
