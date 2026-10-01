#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514(void *);
extern "C" M2C_UNK D_00677EE0;
extern "C" M2C_UNK D_00677EF8;

extern "C" void func_004DE124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00677EE0;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00677EF8;
    if (arg1 & 1) {
        func_004D3514(arg0);
    }
}

extern "C" void func_004DE188(void) {
}
