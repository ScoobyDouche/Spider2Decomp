#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00138D8C", func_00138D8C);

/* ghidra */
typedef void code_00138EA0(...);
extern "C" s32 func_0044AB7C__00138EA0(s32, s32) __asm__("func_0044AB7C");
extern "C" s32 func_00457AD8__00138EA0(s32, ...) __asm__("func_00457AD8");
extern "C" void func_00457DD0__00138EA0(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00627598;
extern "C" s32 func_00138EA0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u8 auStack_30 [16];
  
  func_0044AB7C__00138EA0((s32)(int)auStack_30,param_4);
  func_00457AD8__00138EA0(param_1,0,((s32)&D_00627598),param_3);
  func_00457DD0__00138EA0((s32)(int)auStack_30,2);
  return param_1;
}

extern "C" M2C_UNK func_00138CE0__00138F00(void *) __asm__("func_00138CE0");
extern "C" M2C_UNK D_006276B0__00138F00 __asm__("D_006276B0");

extern "C" void *func_00138F00(void *arg0) {
    func_00138CE0__00138F00(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006276B0__00138F00;
    return arg0;
}

extern "C" M2C_UNK func_00138D14__00138F34(void *) __asm__("func_00138D14");
extern "C" M2C_UNK D_006276B0__00138F34 __asm__("D_006276B0");

extern "C" void func_00138F34(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006276B0__00138F34;
    func_00138D14__00138F34(arg0);
}

extern "C" M2C_UNK func_00138D44();

extern "C" void func_00138F5C(void) {
    func_00138D44();
}

extern "C" M2C_UNK func_00138D60();

extern "C" void func_00138F78(void) {
    func_00138D60();
}

extern "C" M2C_UNK func_00138D7C();

extern "C" void func_00138F94(void) {
    func_00138D7C();
}

extern "C" void func_00138FB0(void) {
}
