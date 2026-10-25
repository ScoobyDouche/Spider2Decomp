#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_00232A30);

INCLUDE_ASM("asm/nonmatchings/cod/00232A30", func_0023317C);

extern "C" s32 D_005E06EC__00233200 __asm__("D_005E06EC");
extern "C" M2C_UNK D_0063F928__00233200 __asm__("D_0063F928");
extern "C" void *func_00233200(void *arg0, s32 arg1)
{
  s32 htmp_0;
  s32 temp_3;
  htmp_0 = D_005E06EC__00233200;
  *((M2C_UNK **) (((s8 *) arg0) + 0x18)) = &D_0063F928__00233200;
  temp_3 = htmp_0 + 1;
  D_005E06EC__00233200 = temp_3;
  *((s32 *) (((s8 *) arg0) + 0xC)) = temp_3;
  if (temp_3 == 0)
  {
    D_005E06EC__00233200 = 1;
    *((s32 *) (((s8 *) arg0) + 0xC)) = 1;
  }
  *((s32 *) (((s8 *) arg0) + 0x10)) = arg1;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  return arg0;
}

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
