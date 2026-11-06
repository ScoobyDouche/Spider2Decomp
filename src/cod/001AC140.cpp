#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC140);

/* m2c --context */
struct func_001AC590_V1B { char pad[336]; };
struct func_001AC590_V1 : func_001AC590_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void f(s32); };
struct func_001AC590_V2B { char pad[336]; };
struct func_001AC590_V2 : func_001AC590_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void f(); };
extern "C" void func_001AC590(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    if ((M2C_FIELD(arg0, s8 *, 0x1E0) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x1E0) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x1E0) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x150);
            if (M2C_FIELD(arg0, s8 *, 0x148) == 0) {
                ((func_001AC590_V1 *)arg0)->f( 1);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), void (**)(void *), 0x144)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s16 *, 0x140));
        temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
        ((func_001AC590_V2 *)arg0)->f();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC628);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACA94);

struct E_001ACEB4 { s32 id; s32 pad[5]; };
struct V_001ACEB4 { E_001ACEB4 *b; E_001ACEB4 *e; };
extern "C" u32 func_001ACEB4(char *p, s32 id) {
    V_001ACEB4 *v = *(V_001ACEB4 **)(p + 0x1e4);
    E_001ACEB4 *it;
    for (it = v->b; it != v->e; it++)
        if (it->id == id) return 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACEEC);

/* m2c --context */
extern "C" void func_001AD030(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x1E4);
    temp_4 = M2C_FIELD(temp_5, s32 *, 0);
    temp_3 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_4 != temp_3) {
        var_2 = temp_4;
        do {
            var_2 += 0x18;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(temp_5, s32 *, 4) = temp_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD06C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD120);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD47C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD524);

extern "C" void func_001AD554(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    void *temp_2;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1C0);
    temp_2 = arg0 + 0x1A4;
    if (temp_f2 < temp_f0) {
        temp_f2_2 = temp_f2 / temp_f0;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2_2);
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B1C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD5AC);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ADC44);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ADF54);

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_001A9A04();

extern "C" void func_001AE0C4(s32 arg0) {
    func_001A9A04();
    func_00145A54(arg0);
}

extern "C" M2C_UNK func_00145A88();
extern "C" M2C_UNK func_001A99B8(s32);

extern "C" void func_001AE0F0(s32 arg0) {
    func_00145A88();
    func_001A99B8(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B4C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AE11C);

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E1CB8;
extern "C" s32 func_0013E0E4__001AE28C(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__001AE28C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001AE28C(void *) __asm__("func_003BABC0");

extern "C" void func_001AE28C(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  
  if (D_005E1CB8 == 0) {
    iVar4 = (int)param_1;
    lVar2 = func_003BABC0__001AE28C(iVar4 + 500);
    if (lVar2 != 0) {
      piVar1 = (int *)func_0013E0E4__001AE28C(param_1);
      uVar3 = (**(code **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
      func_002F7784__001AE28C(uVar3,*(u32 *)(iVar4 + 500));
      *(u32 *)(iVar4 + 500) = 0;
    }
  }
  return;
}
