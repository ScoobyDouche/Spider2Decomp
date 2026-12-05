#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F258);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00328B44__0040F7FC(void) __asm__("func_00328B44");
extern "C" s32 func_00431D24__0040F7FC(void *) __asm__("func_00431D24");
extern "C" void *func_003C7EA0__0040F7FC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_005F2C68__0040F7FC __asm__("D_005F2C68");
extern "C" s32 D_00608304__0040F7FC __asm__("D_00608304");
extern "C" s32 D_00608308__0040F7FC __asm__("D_00608308");
extern "C" M2C_UNK D_006681E8__0040F7FC __asm__("D_006681E8");

extern "C" void func_0040F7FC() {
    u64 temp_4;
    void *temp_2;

    temp_2 = func_003C7EA0__0040F7FC(0x10);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_006681E8__0040F7FC;
    temp_4 = (s64) M2C_MFC0(9) << 0x20;
    D_005F2C68__0040F7FC = temp_2;
    M2C_FIELD(temp_2, u64 *, 8) = (u64) (temp_4 >> 0x20);
    D_00608304__0040F7FC = 1;
    func_00328B44__0040F7FC();
    D_00608308__0040F7FC = func_00431D24__0040F7FC(func_003C7EA0__0040F7FC(0x90));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F7FC);
#endif

extern "C" M2C_UNK func_00328B84__0040F864() __asm__("func_00328B84");
extern "C" M2C_UNK func_004102BC__0040F864() __asm__("func_004102BC");
extern "C" M2C_UNK func_00575ACC__0040F864() __asm__("func_00575ACC");
extern "C" void **D_00608308__0040F864 __asm__("D_00608308");
extern "C" void **D_00608940__0040F864 __asm__("D_00608940");

struct func_0040F864_V1 { virtual ~func_0040F864_V1(); };
struct func_0040F864_V2 { virtual ~func_0040F864_V2(); };
extern "C" void func_0040F864(void) {
    void *temp_2;
    void *temp_2_2;

    if (D_00608308__0040F864 != NULL) {
        temp_2 = *D_00608308__0040F864;
        delete (func_0040F864_V1 *)D_00608308__0040F864;
        D_00608308__0040F864 = NULL;
    }
    func_00328B84__0040F864();
    func_00575ACC__0040F864();
    if (D_00608940__0040F864 != NULL) {
        temp_2_2 = *D_00608940__0040F864;
        delete (func_0040F864_V2 *)D_00608940__0040F864;
        D_00608940__0040F864 = NULL;
    }
    func_004102BC__0040F864();
}

INCLUDE_ASM("asm/nonmatchings/cod/0040F258", func_0040F8E4);

extern "C" M2C_UNK func_00575B10();

extern "C" void func_0040F980(void) {
    func_00575B10();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A50);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A60);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A70);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A80);

INCLUDE_RODATA("asm/nonmatchings/cod/0040F258", D_00666A90);
