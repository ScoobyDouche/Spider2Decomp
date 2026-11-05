#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0035EE04", func_0035EE04);

struct B_0035F1E8 { char pad[0x4C]; };
struct V_0035F1E8 : B_0035F1E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
extern "C" void func_00351328__0035F1E8(void *) __asm__("func_00351328");
extern "C" void func_0035F1E8(u8 *self) {
    func_00351328__0035F1E8(self);
    (*(V_0035F1E8 **)(self + 0x3958))->f();
    V_0035F1E8 **p = (V_0035F1E8 **)(self + 0x38D8);
    s32 i = 6;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}
