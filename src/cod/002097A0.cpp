#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_002097A0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D50);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D58);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020A900);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C39C);

extern "C" s32 func_0020C410(s32 *arg0, s32 arg1) { s32 n = 0; s32 i; s32 *p = arg0 + 0x63; for (i = 9; i >= 0; i--) { if (*p++ == arg1) n++; } return n; }

extern "C" M2C_UNK func_0058BBD4(s32, M2C_UNK, M2C_UNK);

extern "C" void func_0020C440(void *arg0) {
    func_0058BBD4(arg0 + 0x18C, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
}

/* m2c --context */
extern "C" void func_0020C474(void *arg0, s32 arg1) {
    s32 temp_3;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1B4) << 2)), s32 *, 0x18C) = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1B4) + 1;
    M2C_FIELD(arg0, s32 *, 0x1B4) = temp_3;
    if (temp_3 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    }
}

struct c20c_V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void * f(); };
extern "C" void func_0020C4A4(void **arg0) { M2C_FIELD(((c20c_V *) arg0)->f(), s32 *, 0x9C) = 0; }

extern "C" M2C_UNK func_001C0B54();
extern "C" M2C_UNK func_00457A7C(void *);
extern "C" M2C_UNK D_0063EAE8;

extern "C" void *func_0020C4D0(void *arg0) {
    func_001C0B54();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EAE8;
    func_00457A7C(arg0 + 0x80);
    func_00457A7C(arg0 + 0x8C);
    func_00457A7C(arg0 + 0x98);
    func_00457A7C(arg0 + 0xA4);
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, s8 *, 0xB3) = 0;
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB5) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C53C);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C980);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CAA4);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DD0);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CC60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D210);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D7E4);

extern "C" u16 func_001C0B54__0020DA48(void *) __asm__("func_001C0B54");
extern "C" u32 func_00457A7C__0020DA48(s32) __asm__("func_00457A7C");
extern "C" s32 D_0063EA20__0020DA48 __asm__("D_0063EA20");
extern "C" void *func_0020DA48(void *arg0)
{
  func_001C0B54__0020DA48(arg0);
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0063EA20__0020DA48;
  func_00457A7C__0020DA48(arg0 + 0x7C);
  *((u32 *) (0x74 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  *((s8 *) (0x8C + ((u8 *) arg0))) = 1;
  *((s8 *) (0x8D + ((s8 *) arg0))) = 1;
  *((u8 *) (((u8 *) arg0) + 0x8E)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x93)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x8F)) = 0;
  *((u8 *) (0x90 + ((u8 *) arg0))) = 0;
  *((s8 *) (0x91 + ((s8 *) arg0))) = 0;
  *((s8 *) (0x92 + ((u8 *) arg0))) = 0;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_001C0DE8__0020DAB0(void *) __asm__("func_001C0DE8");
extern "C" void func_0028B32C__0020DAB0(void *, s32) __asm__("func_0028B32C");
extern "C" s32 func_0030E600__0020DAB0(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0020DAB0(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0020DAB0(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;

    func_001C0DE8__0020DAB0(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x8F) == 0) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
        if (M2C_FIELD(arg0, s8 *, 0x8C) != 0) { M2C_FIELD(temp_4, s32 *, 0x18) |= 0x200; } else { M2C_FIELD(temp_4, s32 *, 0x18) &= ~0x200; }
    }
    temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x8E) != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_0030E600__0020DAB0(func_0030F1FC__0020DAB0(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x88));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x8F) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), s32 *, 8) & 0x200)) {
        return;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x44) != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
            temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
            func_0028B32C__0020DAB0(M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60)), void **, 0x44), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020DAB0);
#endif
