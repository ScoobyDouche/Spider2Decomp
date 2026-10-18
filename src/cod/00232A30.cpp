#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_00232A30);

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023317C);

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_00233200);

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023324C);

/* m2c --context */
struct func_00233320_V1B { char pad[24]; };
struct func_00233320_V1 : func_00233320_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(s32); };
struct func_00233320_V2B { char pad[24]; };
struct func_00233320_V2 : func_00233320_V2B { virtual ~func_00233320_V2(); };
extern "C" void func_00233320(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6 != NULL) {
        temp_3 = M2C_FIELD(temp_6, void **, 0x18);
        if (((func_00233320_V1 *)temp_6)->f(1) != 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_6_2 != NULL) {
                temp_2 = M2C_FIELD(temp_6_2, void **, 0x18);
                delete (func_00233320_V2 *)temp_6_2;
            }
            M2C_FIELD(arg0, void **, 0x14) = NULL;
        }
    }
}
