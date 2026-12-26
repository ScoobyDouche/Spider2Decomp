#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7DF8__ext() __asm__("func_003C7DF8");

#ifdef NON_MATCHING
/* equivalent: eq 608/608 seeds, cover 1.00; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" u8 *D_005E2710__003C78B0 __asm__("D_005E2710");
extern "C" u8 D_00659BD8__003C78B0[] __asm__("D_00659BD8");
extern "C" f32 D_0065C4D0__003C78B0 __asm__("D_0065C4D0");

extern "C" u8 *func_003A67D0__003C78B0(void *, void *) __asm__("func_003A67D0");
extern "C" void func_003B2514__003C78B0(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__003C78B0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2D8C__003C78B0(s32) __asm__("func_003B2D8C");
extern "C" void func_003E3EE4__003C78B0(void *, s32) __asm__("func_003E3EE4");
extern "C" s32 func_003E3F34__003C78B0(void *, void *) __asm__("func_003E3F34");
extern "C" void func_003E518C__003C78B0(void *, void *, void *, s32, s32) __asm__("func_003E518C");
extern "C" s32 func_003E65A0__003C78B0(void *, void *) __asm__("func_003E65A0");
extern "C" void func_003FBD94__003C78B0(void *, s32, s32, s32) __asm__("func_003FBD94");
extern "C" void func_004202FC__003C78B0(void) __asm__("func_004202FC");
extern "C" void func_00420D00__003C78B0(void *, s32, s32, void *) __asm__("func_00420D00");
extern "C" s32 func_00457AB0__003C78B0(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003C78B0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003C78B0(void *, void *) __asm__("func_00457E14");
extern "C" void func_00467560__003C78B0(void) __asm__("func_00467560");
extern "C" void *func_0058BA2C__003C78B0(void *, const void *, u32) __asm__("func_0058BA2C");
extern "C" u32 func_0058C1C0__003C78B0(const void *) __asm__("func_0058C1C0");

extern "C" void func_003C78B0(u8 *arg)
{
    u64 storage[18];
    u8 *frame = (u8 *)storage;
    u8 *manager;
    u8 *selected;
    u8 *group;
    u8 *entry;
    u8 *obj;
    u8 *name;
    s32 i;
    s32 j;
    s32 k;
    s32 groupOffset;
    s32 entryOffset;
    s32 index;
    s32 value;
    u32 length;
    f32 x;
    f32 y;
    f32 z;
    f32 scale;

    if (*(s32 *)(D_005E2710__003C78B0 + 0x1C4) != 0)
        return;

    func_00457AB0__003C78B0(frame, *(s32 *)(arg + 0x04), -1);
    i = 0;
    *(u8 **)(frame + 0x84) = arg + 0x24;
    *(u8 **)(frame + 0x70) = 0;
    selected = 0;
    manager = func_003A67D0__003C78B0(D_005E2710__003C78B0, frame);
    func_00457DD0__003C78B0(frame, 2);
    func_003E3EE4__003C78B0(manager, *(u16 *)(arg + 0x28));

    *(u8 **)(frame + 0x80) = frame + 0x20;
    *(u8 **)(frame + 0x8C) = frame + 0x50;

    while (i < *(u16 *)(arg + 0x28)) {
        groupOffset = (i & 0xFFFF) << 4;
        group = *(u8 **)(arg + 0x24) + groupOffset;
        *(s32 *)(frame + 0x78) = i & 0xFFFF;
        *(s32 *)(frame + 0x7C) = i + 1;

        func_00457AB0__003C78B0(frame + 0x20, *(s32 *)(group + 0x00), -1);
        j = 0;
        *(s32 *)(frame + 0x74) = func_003E3F34__003C78B0(manager, frame + 0x20);
        func_00457DD0__003C78B0(frame + 0x20, 2);

        while (j < *(u16 *)(*(u8 **)(arg + 0x24) + groupOffset + 0x08)) {
            entryOffset = (j & 0xFFFF) << 5;
            *(s32 *)(frame + 0x88) = j + 1;
            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            name = *(u8 **)(entry + 0x00);
            length = func_0058C1C0__003C78B0(name);

            for (k = 3; k >= 0; --k)
                *(u64 *)(frame + 0x30 + k * 8) = 0;

            func_0058BA2C__003C78B0(frame + 0x30, name, length);
            index = func_003E65A0__003C78B0(manager, frame + 0x30);

            group = *(u8 **)(arg + 0x24) + groupOffset;
            obj = *(u8 **)(*(u8 **)(manager + 0x00) + index * 4);
            entry = *(u8 **)(group + 0x04) + entryOffset;

            if (*(s32 *)(entry + 0x08) >= 0) {
                func_003FBD94__003C78B0(obj, *(u8 *)(entry + 0x08),
                             *(u8 *)(entry + 0x0C),
                             *(u8 *)(entry + 0x10));
            }

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            scale = *(f32 *)(entry + 0x14);
            if (scale != D_0065C4D0__003C78B0)
                *(f32 *)(obj + 0xCC) = scale;

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            if (*(s32 *)(entry + 0x1C) & 0x02)
                *(u16 *)(obj + 0x60) |= 0x80;

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            if (*(s32 *)(entry + 0x1C) & 0x08)
                *(u16 *)(obj + 0x60) |= 0x8001;

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            if (*(s32 *)(entry + 0x1C) & 0x10)
                *(u16 *)(obj + 0x60) |= 0x4000;

            *(u16 *)(obj + 0x60) |= 0x2000;

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            if (*(s32 *)(entry + 0x1C) & 0x04) {
                if (*(u16 *)(obj + 0x60) & 0x2000) {
                    selected = obj;
                    *(u16 *)(obj + 0x60) |= 0x10;
                    x = *(f32 *)(selected + 0xB4);
                    *(f32 *)(frame + 0x20) = x;
                    y = *(f32 *)(selected + 0xB8);
                    *(f32 *)(frame + 0x24) = y;
                    z = *(f32 *)(selected + 0xBC);
                    *(f32 *)(frame + 0x00) = x;
                    *(f32 *)(frame + 0x04) = y;
                    *(f32 *)(frame + 0x08) = z;
                    *(f32 *)(frame + 0x28) = z;
                }
            }

            if (*(u16 *)(obj + 0x60) & 0x2000) {
                *(u8 **)(frame + 0x70) = obj;
                x = *(f32 *)(obj + 0xB4);
                *(f32 *)(frame + 0x20) = x;
                y = *(f32 *)(obj + 0xB8);
                *(f32 *)(frame + 0x24) = y;
                z = *(f32 *)(obj + 0xBC);
                *(f32 *)(frame + 0x10) = x;
                *(f32 *)(frame + 0x14) = y;
                *(f32 *)(frame + 0x18) = z;
                *(f32 *)(frame + 0x28) = z;
            }

            group = *(u8 **)(arg + 0x24) + groupOffset;
            j = *(s32 *)(frame + 0x88);
            entry = *(u8 **)(group + 0x04) + entryOffset;
            *(s32 *)(obj + 0xD8) = *(s32 *)(entry + 0x18);

            group = *(u8 **)(arg + 0x24) + groupOffset;
            entry = *(u8 **)(group + 0x04) + entryOffset;
            value = *(s32 *)(entry + 0x04);
            *(s32 *)(obj + 0xD4) = *(s32 *)(frame + 0x74);
            *(s32 *)(obj + 0xD0) = value;
        }

        i = *(s32 *)(frame + 0x7C);
    }

    if (selected == 0) {
        x = *(f32 *)(frame + 0x10);
        y = *(f32 *)(frame + 0x14);
        z = *(f32 *)(frame + 0x18);
        selected = *(u8 **)(frame + 0x70);
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
    }

    func_003E518C__003C78B0(manager, frame, selected, 0, 0);
    func_004202FC__003C78B0();
    func_00467560__003C78B0();
    func_003B2608__003C78B0(frame + 0x20, *(s32 *)(arg + 0x00), 12);
    value = func_003B2D8C__003C78B0(6);
    func_003B2514__003C78B0(frame + 0x50, D_00659BD8__003C78B0);
    func_00420D00__003C78B0(*(u8 **)(frame + 0x80), 1, value,
                  *(u8 **)(frame + 0x8C));
    func_00457AB0__003C78B0(*(u8 **)(frame + 0x80), *(s32 *)(arg + 0x00), -1);
    func_00457E14__003C78B0(D_005E2710__003C78B0 + 0x198, *(u8 **)(frame + 0x80));
    func_00457DD0__003C78B0(*(u8 **)(frame + 0x80), 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C78B0);
#endif

extern "C" void func_003C7D20(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C7D28(...);
extern "C" void func_002EF810__003C7D28(void *, s32, s32, void *, s32) __asm__("func_002EF810");
extern "C" void func_003C7D20__003C7D28(s32, s32, s32, s32) __asm__("func_003C7D20");

extern "C" void func_003C7D28(u32 *param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  u32 *puVar4;
  
  puVar4 = (u32 *)param_4;
  uVar2 = 4 - (*puVar4 & 3);
  if (uVar2 < 4) {
    *puVar4 = *puVar4 + uVar2;
  }
  iVar1 = *(int *)*puVar4;
  piVar3 = (int *)*puVar4 + 1;
  *puVar4 = (u32)piVar3;
  *param_1 = (u32)piVar3;
  *puVar4 = *puVar4 + iVar1;
  func_003C7D20__003C7D28(param_1 + 5,param_2,param_1 + 5,param_4);
  func_002EF810__003C7D28(param_1 + 0x12,param_2,param_1 + 0x12,param_4,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C7D28);
#endif

extern "C" M2C_UNK func_003C7DF8__ext() __asm__("func_003C7DF8");

extern "C" M2C_UNK func_003C7DF8__003C7DDC(s32, s32, s32, s32) __asm__("func_003C7DF8");
extern "C" void func_003C7DDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003C7DF8__003C7DDC(arg0, arg1, arg2, arg3);
}

/* m2c --context */
extern "C" void func_002F381C__003C7DF8(void *, s32, s32, void *, s32) __asm__("func_002F381C");
extern "C" void func_002F3928__003C7DF8(void *, s32, s32, void *, s32) __asm__("func_002F3928");
extern "C" void func_003C7DF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_16;

    func_002F381C__003C7DF8((void *) arg0, arg1, arg0, (void *) arg3, 0);
    temp_16 = arg0 + 8;
    func_002F3928__003C7DF8(temp_16, arg1, (s32) temp_16, (void *) arg3, 0);
}

/* m2c --context */
extern "C" void (*D_005E3C50__003C7E58)() __asm__("D_005E3C50");

extern "C" void func_003C7E58(s32 arg0, s32 arg1) {
    D_005E3C50__003C7E58();
}

struct Unk003C7E7C_0;
struct Unk003C7E7C_0 {
    int f0;
    int f4;
    int f8;
};

extern "C" Unk003C7E7C_0* func_003C7E7C(Unk003C7E7C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

extern "C" int func_003C7E90(void) {
    return 0;
}

extern "C" void func_003C7E98(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* armcheck-ignore: D_005E3C58 (a return address: the host's on the port) */
/* operator new family: records the caller's $ra, then allocates */
extern "C" void *D_005E3C58__003C7EA0 __asm__("D_005E3C58");
extern "C" void *func_003C7FB0__003C7EA0(u32) __asm__("func_003C7FB0");

extern "C" void *func_003C7EA0(u32 size) {
    D_005E3C58__003C7EA0 = __builtin_return_address(0);
    return func_003C7FB0__003C7EA0(size);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C7EA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* armcheck-ignore: D_005E3C58 (a return address: the host's on the port) */
/* operator new family: records the caller's $ra, then allocates */
extern "C" void *D_005E3C58__003C7EC8 __asm__("D_005E3C58");
extern "C" void *func_003C7FB0__003C7EC8(u32) __asm__("func_003C7FB0");

extern "C" void *func_003C7EC8(u32 size) {
    D_005E3C58__003C7EC8 = __builtin_return_address(0);
    return func_003C7FB0__003C7EC8(size);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C7EC8);
#endif

extern "C" void func_003C8030(void);

extern "C" void func_003C7EF0(void) {
    func_003C8030();
}

extern "C" void func_003C8030(void);

extern "C" void func_003C7F0C(void) {
    func_003C8030();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* armcheck-ignore: D_005E3C58 (a return address: the host's on the port) */
/* operator new family: records the caller's $ra, then allocates */
extern "C" void *D_005E3C58__003C7F28 __asm__("D_005E3C58");
extern "C" void *func_003C7FB0__003C7F28(u32) __asm__("func_003C7FB0");

extern "C" void *func_003C7F28(u32 size) {
    D_005E3C58__003C7F28 = __builtin_return_address(0);
    return func_003C7FB0__003C7F28(size);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C7F28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* armcheck-ignore: D_005E3C58 (a return address: the host's on the port) */
/* operator new family: records the caller's $ra, then allocates */
extern "C" void *D_005E3C58__003C7F50 __asm__("D_005E3C58");
extern "C" void *func_003C7FF0__003C7F50(u32, u32) __asm__("func_003C7FF0");

extern "C" void *func_003C7F50(u32 align, u32 size) {
    D_005E3C58__003C7F50 = __builtin_return_address(0);
    return func_003C7FF0__003C7F50(align, size);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C7F50);
#endif

extern "C" void func_003C804C(void);

extern "C" void func_003C7F78(void) {
    func_003C804C();
}

extern "C" void func_003C8030(void);

extern "C" void func_003C7F94(void) {
    func_003C8030();
}

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C4D0);

extern "C" M2C_UNK func_003C80B8__003C7FB0(M2C_UNK *) __asm__("func_003C80B8");
extern "C" s32 func_004102C4__003C7FB0(s32) __asm__("func_004102C4");

extern "C" s32 func_003C7FB0(s32 arg0) {
    s32 temp_2;

    temp_2 = func_004102C4__003C7FB0(arg0);
    if (temp_2 == 0) {
        func_003C80B8__003C7FB0((void *)"mem_malloc failed");
    }
    return temp_2;
}

extern "C" M2C_UNK func_003C80B8__003C7FF0(M2C_UNK *) __asm__("func_003C80B8");
extern "C" s32 func_004102FC__003C7FF0(s32, s32) __asm__("func_004102FC");

extern "C" s32 func_003C7FF0(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_004102FC__003C7FF0(arg0, arg1);
    if (temp_2 == 0) {
        func_003C80B8__003C7FF0((void *)"mem_memalign failed\0\0\0\0\0very first allocation");
    }
    return temp_2;
}

extern "C" M2C_UNK func_004102E0();
extern "C" void func_003C8030(void)
{
  func_004102E0();
}

extern "C" M2C_UNK func_00410318();
extern "C" void func_003C804C(void)
{
  func_00410318();
}

extern "C" M2C_UNK func_00410334__003C8068(void *) __asm__("func_00410334");

extern "C" s32 func_003C8068(void) {
    s64 sp[6];
    func_00410334__003C8068(sp);
    return (*(s32 *)((u8 *)sp + 0x1C));
}

extern "C" s32 func_003C8088(void)
{
  return 0;
}

extern "C" s32 D_005E3ACC;
extern "C" s32 func_003C8090(void)
{
  return D_005E3ACC - func_003C8068();
}

extern "C" s32 func_003C8088(void);
extern "C" s32 func_003C8068(void);
extern "C" s32 func_003C8090(void);

extern "C" void func_003C80B8(void) {
    func_003C8088();
    func_003C8068();
    func_003C8090();
}

/* m2c --context */
extern "C" void func_001395AC__003C80E4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C80E4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003C80E4(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_003C814C(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_003C814C(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            func_00457DD0(var_16 + 0x10, 2);
            if (var_16 != NULL) {
                func_001395AC__003C80E4(var_16, 0x20);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_003C81BC(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_003C81BC(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

struct Unk003C8220_0;
struct Unk003C8220_0 {
    int f0;
};

extern "C" void func_003C8220(Unk003C8220_0* a4, int a5) {
    a4->f0 = a5;
}

extern "C" s32 func_003C8228(s32 *arg0, s32 arg1) {
    return (*arg0 & arg1) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003C8228__003C8238(void *, s32) __asm__("func_003C8228");
extern "C" void func_003C8238(void *arg0) {
    s32 var_17;

    var_17 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x14) > 0) && (M2C_FIELD(arg0, s32 *, 0x38) < 8)) {
loop_2:
        if (func_003C8228__003C8238(M2C_FIELD(arg0, s32 *, 0xC) + (var_17 * 8), M2C_FIELD(arg0, s32 *, 8)) == 0) {
            *(s32 *)(arg0 + 0x18 + (M2C_FIELD(arg0, s32 *, 0x38) * 4)) = var_17;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
        }
        var_17 += 1;
        if ((var_17 < M2C_FIELD(arg0, s32 *, 0x14)) && (M2C_FIELD(arg0, s32 *, 0x38) < 8)) {
            goto loop_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8238);
#endif

extern "C" void func_003C8220__003C82E0(void *, s32) __asm__("func_003C8220");
extern "C" void func_003C8238__003C82E0(void *) __asm__("func_003C8238");
struct E_3C82E0 { s32 a, b; };
struct S_3C82E0 { char pad[0xC]; E_3C82E0 *arr; s32 f10; s32 n; char p2[0x38-0x18]; s32 f38; };
extern "C" void func_003C82E0(S_3C82E0 *s) {
    s32 i;
    s->f10 = 0;
    s->f38 = 0;
    for (i = 0; i < s->n; i++) func_003C8220__003C82E0(&s->arr[i], i);
    func_003C8238__003C82E0(s);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003C834C(...);
extern "C" s32 func_003C7EC8__003C834C(s32) __asm__("func_003C7EC8");
extern "C" void func_003C82E0__003C834C(void *) __asm__("func_003C82E0");

extern "C" s32 func_003C834C(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1;
  piVar4[5] = param_2;
  iVar1 = func_003C7EC8__003C834C(param_2 << 3);
  uVar2 = piVar4[5];
  piVar4[3] = iVar1;
  uVar3 = 0;
  if (((uVar2 & uVar2 - 1) == 0) && (uVar2 != 1)) {
    piVar4[2] = uVar2;
  }
  else {
    for (; uVar2 != 0; uVar2 = (int)uVar2 >> 1) {
      uVar3 = uVar3 + 1;
    }
    piVar4[2] = 1 << (uVar3 & 0x1f);
  }
  *piVar4 = piVar4[2] + -1;
  piVar4[1] = piVar4[2] << 1;
  func_003C82E0__003C834C(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C834C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__003C83EC(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__003C83EC(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003C83EC(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__003C83EC(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__003C83EC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003C83EC(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__003C83EC(var_17);
                } else {
                    var_16 = func_00139810__003C83EC(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__003C83EC(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__003C83EC(temp_4, temp_5);
                } else {
                    func_001395AC__003C83EC(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__003C83EC(var_17);
                } else {
                    var_2 = func_00139810__003C83EC(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C83EC);
#endif

/* m2c --context */
extern "C" void func_001395AC__003C8554(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C8554(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003C8554(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 108/108 seeds, cover 0.92 */
extern "C" void func_003C85BC(s32 *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_6;

    temp_6 = *arg0;
    temp_2 = arg1 - (temp_6 % arg1);
    if (temp_2 < arg1) {
        *arg0 = temp_6 + temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C85BC);
#endif

extern "C" void *func_00139810__003C85EC(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__003C85EC(void *, void *) __asm__("func_0013A4D8");
extern "C" M2C_UNK func_00457CF8__003C85EC(void *, void *) __asm__("func_00457CF8");
extern "C" s32 func_00458454__003C85EC(void *, s32) __asm__("func_00458454");
extern "C" void **func_003C85EC(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_16;
  void *temp_16_2;
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if ((func_00458454__003C85EC(arg4, *((s32 *) (((s8 *) arg3) + 0x10))) ^ 1) != 0)
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__003C85EC(0x20);

  temp_16 = temp_2 + 0x10;
  if (temp_16 == NULL)
  {
    goto block_6;
  }
  func_00457CF8__003C85EC(temp_16, arg4);
  *((s32 *) (((s8 *) temp_16) + 0xC)) = (s32) (*((s32 *) (((s8 *) arg4) + 0xC)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__003C85EC(0x20);

  temp_16_2 = temp_2_2 + 0x10;
  if (temp_16_2 == NULL)
  {
    goto block_16;
  }
  func_00457CF8__003C85EC(temp_16_2, arg4);
  *((s32 *) (((s8 *) temp_16_2) + 0xC)) = (s32) (*((s32 *) (((s8 *) arg4) + 0xC)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__003C85EC(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_003C873C(...);
extern "C" s32 * func_0013A640__003C873C(void *) __asm__("func_0013A640");
extern "C" s32 func_003C85EC__003C873C(s32, s32, s32, s32, s32, s32) __asm__("func_003C85EC");
extern "C" s32 func_00458454__003C873C(void *, s32) __asm__("func_00458454");

extern "C" s32 func_003C873C(void *param_1,void *param_2,void *param_3,s32 param_4,s32 param_5) {
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar1 = true;
  pvVar2 = *(void **)((int)param_2 + 4);
  pvVar3 = *(void **)((int)*(void **)((int)param_2 + 4) + 4);
  while (pvVar3 != (void *)0x0) {
    lVar4 = func_00458454__003C873C(param_3,(s32)*(int *)((int)pvVar3 + 0x10));
    bVar1 = lVar4 == 1;
    pvVar2 = pvVar3;
    if (bVar1) {
      pvVar3 = *(void **)((int)pvVar3 + 8);
    }
    else {
      pvVar3 = *(void **)((int)pvVar3 + 0xc);
    }
  }
  pvStack_60 = pvVar2;
  if (bVar1) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar2 == apvStack_50[0]) {
      func_003C85EC__003C873C(apvStack_40,param_2,0,pvVar2,param_3,0);
      goto LAB_003c8824;
    }
    pvStack_60 = func_0013A640__003C873C(pvVar2);
  }
  lVar4 = func_00458454__003C873C((void *)((int)pvStack_60 + 0x10),(s32)*(int *)param_3);
  if (lVar4 != 1) {
    *(u32 *)((int)param_1 + 4) = 0;
    *(void **)param_1 = pvStack_60;
    return (s32)(int)param_1;
  }
  func_003C85EC__003C873C(apvStack_50,param_2,0,pvVar2,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_003c8824:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C873C);
#endif

struct Str_003C8860 { char *p; s32 len; };
extern "C" s32 func_00458454__003C8860(const Str_003C8860 *, const char *) __asm__("func_00458454");
struct Nd_003C8860 { s32 color; Nd_003C8860 *parent, *left, *right; Str_003C8860 key; };
extern "C" Nd_003C8860 *func_0033D2E8__003C8860(Nd_003C8860 *) __asm__("func_0033D2E8");
extern "C" Nd_003C8860 *func_0013A640__003C8860(Nd_003C8860 *) __asm__("func_0013A640");
struct It_003C8860 {
    Nd_003C8860 *_M_node;
    It_003C8860() {}
    It_003C8860(Nd_003C8860 *x) { _M_node = x; }
    It_003C8860(const It_003C8860 &it) : _M_node(it._M_node) {}
    void _M_increment() { _M_node = func_0033D2E8__003C8860(_M_node); }
    void _M_decrement() { _M_node = func_0013A640__003C8860(_M_node); }
    It_003C8860 &operator++() { _M_increment(); return *this; }
    bool operator==(const It_003C8860 &o) const { return _M_node == o._M_node; }
    It_003C8860 &operator--() { _M_decrement(); return *this; }
};
struct Pr_003C8860 { It_003C8860 first; bool second; Pr_003C8860(const It_003C8860 &a, bool b) : first(a), second(b) {} };
struct Less_003C8860 { bool operator()(const Str_003C8860 &a, const Str_003C8860 &b) const { return func_00458454__003C8860(&a, b.p) == 1; } };
struct T_003C8860 {
    Less_003C8860 _M_key_compare;
    Nd_003C8860 *_M_header;
    u32 _M_node_count;
    Nd_003C8860 *&_M_root() { return _M_header->parent; }
    Nd_003C8860 *&_M_leftmost() { return _M_header->left; }
    It_003C8860 begin() { return It_003C8860(_M_leftmost()); }
    u32 size() const { return _M_node_count; }
    Nd_003C8860 *&_M_rightmost() { return _M_header->right; }
    static Str_003C8860 &_S_key(Nd_003C8860 *x) { return x->key; }
    It_003C8860 _M_insert(Nd_003C8860 *x, Nd_003C8860 *y, const Str_003C8860 &v, Nd_003C8860 *w = 0) __asm__("func_003C85EC");
    Pr_003C8860 insert_unique(const Str_003C8860 &v) __asm__("func_003C873C");
    It_003C8860 insert_unique(It_003C8860 __position, const Str_003C8860 &__v) __asm__("func_003C8860");
};
It_003C8860 T_003C8860::insert_unique(It_003C8860 __position, const Str_003C8860 &__v) {
  if (__position._M_node == _M_header->left) { // begin()
    if (size() <= 0)
      return insert_unique(__v).first;
    if (_M_key_compare(__v, _S_key(__position._M_node)))
      return _M_insert(__position._M_node, __position._M_node, __v);
    else {
      bool __comp_pos_v = _M_key_compare(_S_key(__position._M_node), __v);
      if (__comp_pos_v == false)
        return __position;
      It_003C8860 __after = __position;
      ++__after;
      if (__after._M_node == _M_header)
        return _M_insert(0, __position._M_node, __v, __position._M_node);
      if (_M_key_compare(__v, _S_key(__after._M_node))) {
        if (__position._M_node->right == 0)
          return _M_insert(0, __position._M_node, __v, __position._M_node);
        else
          return _M_insert(__after._M_node, __after._M_node, __v);
      } else {
        return insert_unique(__v).first;
      }
    }
  } else if (__position._M_node == _M_header) { // end()
    if (_M_key_compare(_S_key(_M_rightmost()), __v))
      return _M_insert(0, _M_rightmost(), __v, __position._M_node);
    else
      return insert_unique(__v).first;
  } else {
    It_003C8860 __before = __position;
    --__before;
    bool __comp_v_pos = _M_key_compare(__v, _S_key(__position._M_node));
    if (__comp_v_pos && _M_key_compare(_S_key(__before._M_node), __v)) {
      if (__before._M_node->right == 0)
        return _M_insert(0, __before._M_node, __v, __before._M_node);
      else
        return _M_insert(__position._M_node, __position._M_node, __v);
    } else {
      It_003C8860 __after = __position;
      ++__after;
      bool __comp_pos_v = !__comp_v_pos;
      if (!__comp_v_pos) {
        __comp_pos_v = _M_key_compare(_S_key(__position._M_node), __v);
        if (__comp_pos_v
            && (__after._M_node == _M_header || _M_key_compare(__v, _S_key(__after._M_node)))) {
          if (__position._M_node->right == 0)
            return _M_insert(0, __position._M_node, __v, __position._M_node);
          else
            return _M_insert(__after._M_node, __after._M_node, __v);
        }
      }
      if (__comp_v_pos == __comp_pos_v)
        return __position;
      else
        return insert_unique(__v).first;
    }
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_003C8B10(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8B10);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003C8238 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C8238__003C8BDC(int) __asm__("func_003C8238");

extern "C" u32 func_003C8BDC(int param_1) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    func_003C8238__003C8BDC(param_1);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  *(int *)(param_1 + 0x38) = iVar1 + -1;
  return *(u32 *)(param_1 + (iVar1 + -1) * 4 + 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8BDC);
#endif

extern "C" void func_003C8C28(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) | arg2) + arg3);
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
}

#ifdef NON_MATCHING
/* 2026-12-15: the call first, then the field it may change (C++ leaves the order open; ARM's compiler reads first) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003C8BDC__003C8C44(void *) __asm__("func_003C8BDC");
extern "C" M2C_UNK func_003C8C28__003C8C44(s32, s32, s32, s32) __asm__("func_003C8C28");

extern "C" void func_003C8C44(void *arg0, s32 arg1) {
    s32 n = func_003C8BDC__003C8C44(arg0);

    func_003C8C28__003C8C44(M2C_FIELD(arg0, s32 *, 0xC) + (n * 8), arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8C44);
#endif

extern "C" void func_003C8C9C(s32 *arg0, s32, s32 arg2) {
    *arg0 &= ~arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C8C9C__003C8CB0(void *, s32, s32) __asm__("func_003C8C9C");

extern "C" void func_003C8CB0(u32 *param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = *(u32 *)param_2 & *param_1;
  func_003C8C9C__003C8CB0(param_1[3] + uVar1 * 8,param_2,param_1[2]);
  if ((int)param_1[0xe] < 8) {
    param_1[param_1[0xe] + 6] = uVar1;
    param_1[0xe] = param_1[0xe] + 1;
  }
  param_1[4] = param_1[4] - 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8CB0);
#endif

extern "C" void *func_003C8D2C(s32 *arg0, s32 *arg1) { if (*arg1 == *arg0) return (char *) arg0 + 4; return 0; }

extern "C" s32 func_003C8D2C__003C8D4C(s32, s32, s32) __asm__("func_003C8D2C");

extern "C" s32 func_003C8D4C(void *arg0, s32 *arg1) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_6;

    temp_2 = *arg1;
    if (temp_2 != 0) {
        temp_6 = M2C_FIELD(arg0, s32 *, 0);
        temp_4 = temp_2 & temp_6;
        if (temp_4 >= 0) {
            if (temp_4 < M2C_FIELD(arg0, s32 *, 0x14)) {
                return func_003C8D2C__003C8D4C(M2C_FIELD(arg0, s32 *, 0xC) + (temp_4 * 8), arg1, temp_6);
            }
            goto block_4;
        }
        
        return 0;
    }
block_4:
    return 0;
}

extern "C" void *func_00139810__003C8DA4(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__003C8DA4(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_003C8DA4(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_5;
  void *temp_5_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*((u32 *) (((s8 *) arg4) + 0)))) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__003C8DA4(0x18);

  temp_5 = temp_2 + 0x10;
  if (temp_5 == NULL)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__003C8DA4(0x18);

  temp_5_2 = temp_2_2 + 0x10;
  if (temp_5_2 == NULL)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5_2) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__003C8DA4(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003C8EE0(...);
extern "C" s32 * func_0013A640__003C8EE0(void *) __asm__("func_0013A640");
extern "C" s32 func_003C8DA4__003C8EE0(s32, s32, s32, s32, s32, s32) __asm__("func_003C8DA4");

extern "C" s32 func_003C8EE0(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_003C8DA4__003C8EE0(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_003c8fb8;
    }
    pvStack_60 = func_0013A640__003C8EE0(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_003C8DA4__003C8EE0(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_003c8fb8:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8EE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.87 */
/* ghidra */
struct code_003C8FF4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void * func_0013A640__003C8FF4(void *) __asm__("func_0013A640");
extern "C" s32 func_0033D2E8__003C8FF4(void *) __asm__("func_0033D2E8");
extern "C" s32 func_003C8DA4__003C8FF4(s32, s32, s32, s32, s32, s32) __asm__("func_003C8DA4");
extern "C" s32 func_003C8EE0__003C8FF4(void *, void *, void *) __asm__("func_003C8EE0");

extern "C" s32 * func_003C8FF4(void *param_1,void *param_2,void *param_3,void *param_4) {
  void *pvVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  s32 lVar5;
  s32 lVar6;
  s32 lVar7;
  s32 lVar8;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  void* (&apvStack_70)[4] = *(void* (*)[4])(_frame + 0x0);
  void* (&apvStack_60)[4] = *(void* (*)[4])(_frame + 0x10);
  void* &pvStack_50 = *(void* *)(_frame + 0x20);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x30);
  
  lVar8 = (s32)(int)param_4;
  lVar7 = (s32)(int)param_2;
  lVar5 = (s32)(int)param_1;
  pvVar1 = *(void **)param_3;
  lVar6 = (s32)(int)pvVar1;
  if (lVar6 == *(int *)(*(int *)((int)param_2 + 4) + 8)) {
    if (*(int *)((int)param_2 + 8) == 0) {
      func_003C8EE0__003C8FF4(apvStack_70,param_2,param_4);
      apvStack_60[0] = apvStack_70[0];
      goto LAB_003c9244;
    }
    if (*(u32 *)param_4 < *(u32 *)((int)pvVar1 + 0x10)) goto LAB_003c9210;
    if (*(u32 *)param_4 <= *(u32 *)((int)pvVar1 + 0x10)) {
      *(void **)param_1 = pvVar1;
      return param_1;
    }
    apvStack_70[0] = pvVar1;
    lVar6 = func_0033D2E8__003C8FF4(pvVar1);
    apvStack_70[0] = (void *)lVar6;
    if (lVar6 == *(int *)((int)param_2 + 4)) {
      pvVar1 = *(void **)param_3;
      goto LAB_003c91e8;
    }
    if (*(u32 *)((int)apvStack_70[0] + 0x10) <= *(u32 *)param_4) {
      func_003C8EE0__003C8FF4(apvStack_60,param_2,param_4);
      goto LAB_003c9244;
    }
    pvVar1 = *(void **)param_3;
    iVar2 = *(int *)((int)pvVar1 + 0xc);
    goto joined_r0x003c9174;
  }
  if (lVar6 == *(int *)((int)param_2 + 4)) {
    if (*(u32 *)(*(int *)((int)pvVar1 + 0xc) + 0x10) < *(u32 *)param_4) {
      func_003C8DA4__003C8FF4(lVar5,lVar7,0,(s32)*(int *)((int)pvVar1 + 0xc),lVar8,lVar6);
      return param_1;
    }
    func_003C8EE0__003C8FF4(apvStack_70,param_2,param_4);
    apvStack_60[0] = apvStack_70[0];
    goto LAB_003c9244;
  }
  apvStack_70[0] = pvVar1;
  apvStack_70[0] = func_0013A640__003C8FF4(pvVar1);
  lVar6 = (s32)*(int *)param_3;
  bVar3 = *(u32 *)param_4 < *(u32 *)(*(int *)param_3 + 0x10);
  if (bVar3) {
    if (*(u32 *)((int)apvStack_70[0] + 0x10) < *(u32 *)param_4) {
      iVar2 = *(int *)((int)apvStack_70[0] + 0xc);
      pvVar1 = apvStack_70[0];
      goto joined_r0x003c9174;
    }
    pvStack_50 = *(void **)param_3;
  }
  else {
    pvStack_50 = *(void **)param_3;
  }
  lVar6 = func_0033D2E8__003C8FF4(pvStack_50);
  bVar4 = !bVar3;
  pvStack_50 = (void *)lVar6;
  if (!bVar3) {
    pvVar1 = *(void **)param_3;
    bVar4 = *(u32 *)((int)pvVar1 + 0x10) < *(u32 *)param_4;
    if (bVar4) {
      if (lVar6 == *(int *)((int)param_2 + 4)) {
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
      else {
        if (*(u32 *)((int)pvStack_50 + 0x10) <= *(u32 *)param_4) goto LAB_003c9224;
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
joined_r0x003c9174:
      if (iVar2 == 0) {
LAB_003c91e8:
        func_003C8DA4__003C8FF4(lVar5,lVar7,0,(s32)(int)pvVar1,lVar8,(s32)(int)pvVar1);
        return param_1;
      }
LAB_003c9210:
      func_003C8DA4__003C8FF4(lVar5,lVar7,lVar6,lVar6,lVar8,0);
      return param_1;
    }
  }
LAB_003c9224:
  if (bVar3 == bVar4) {
    apvStack_60[0] = *(void **)param_3;
  }
  else {
    func_003C8EE0__003C8FF4(apvStack_40,param_2,param_4);
    apvStack_60[0] = apvStack_40[0];
  }
LAB_003c9244:
  *(void **)param_1 = apvStack_60[0];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C8FF4);
#endif

extern "C" int func_003C926C(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 197/197 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003AB3CC__003C9274(void *, void *) __asm__("func_003AB3CC");
extern "C" void func_003C9274(s32 arg0, s32 arg1, s32 arg2, s64 arg3, s32 arg4) {
    s64 sp0;
    M2C_UNK sp10[4];
    s32 temp_16;
    s32 temp_20;
    s32 temp_2_2;
    s32 temp_4_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_18;
    s32 var_4;
    u32 temp_2;
    void *temp_17;
    void *temp_4;

    var_17 = arg1;
    temp_20 = var_17;
    var_16 = (temp_20 * 2) + 2;
    sp0 = arg3;
    if (var_16 >= arg2) {
        goto block_3;
    }
    var_4 = var_16 * 8;
loop_2:
    temp_4 = var_4 + arg0;
    temp_4_2 = (var_17 * 8) + arg0;
    temp_16 = (func_003AB3CC__003C9274(temp_4, temp_4 - 8) != 0) ? (var_16 - 1) : var_16;
    var_17 = temp_16;
    var_16 = (var_17 + 1) * 2;
    M2C_UFIELD(temp_4_2, 0) = M2C_UFIELD(((temp_16 * 8) + arg0), 0);
    var_4 = var_16 * 8;
    if (var_16 < arg2) {
        goto loop_2;
    }
block_3:
    if (var_16 != arg2) {
        goto block_5;
    }
    M2C_UFIELD(((var_17 * 8) + arg0), 0) = M2C_UFIELD(((var_16 * 8) + arg0), -8);
    var_17 = var_16 - 1;
block_5:
    M2C_ULD(sp10[0]) = M2C_ULD(sp0);
    var_16_2 = var_17;
    temp_2 = var_16_2 - 1;
    var_18 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
    goto loop_7;
block_6:
    temp_2_2 = (var_16_2 * 8) + arg0;
    var_16_2 = var_18;
    M2C_UFIELD(temp_2_2, 0) = M2C_UFIELD(temp_17, 0);
    var_18 = (s32) (var_16_2 - 1) / 2;
loop_7:
    if (temp_20 >= var_16_2) {
        goto block_9;
    }
    temp_17 = (var_18 * 8) + arg0;
    if (func_003AB3CC__003C9274(temp_17, sp10) != 0) {
        goto block_6;
    }
block_9:
    M2C_UFIELD(((var_16_2 * 8) + arg0), 0) = M2C_ULD(sp10[0]);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9274);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C9274__003C93D8(s32, s32, s32, s64, s32) __asm__("func_003C9274");
extern "C" void func_003C93D8(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp0;
    s32 temp_18;
    s32 var_16;
    s32 var_17;

    temp_18 = (s32) (arg1 - arg0) >> 3;
    if (temp_18 >= 2) {
        var_16 = (s32) (temp_18 - 2) / 2;
        var_17 = (var_16 * 8) + arg0;
loop_2:
        M2C_ULD(sp0) = M2C_UFIELD(var_17, 0);
        func_003C9274__003C93D8(arg0, var_16, temp_18, sp0, arg2);
        var_17 -= 8;
        if (var_16 != 0) {
            var_16 -= 1;
            goto loop_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C93D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: STL heap step on 8-byte elements, copied unaligned (ldl/ldr); the saved element goes by value (64-bit) */
extern "C" void func_003C9274__003C947C(u8 *, s32, s32, u64, s32) __asm__("func_003C9274");

extern "C" void func_003C947C(u8 *first, u8 *last, s32 cmp) {
    u8 *dst = last - 8;
    u64 v;
    __builtin_memcpy(&v, dst, 8);
    __builtin_memcpy(dst, first, 8);
    func_003C9274__003C947C(first, 0, (s32)(dst - first) >> 3, v, cmp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C947C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_003AB3CC__003C94E4(void *, void *) __asm__("func_003AB3CC");
extern "C" void func_003C9274__003C94E4(s32, s32, s32, s64, s32) __asm__("func_003C9274");
extern "C" void func_003C93D8__003C94E4(s32, s32, s32) __asm__("func_003C93D8");
extern "C" M2C_UNK func_003C947C__003C94E4(s32, s32, s32) __asm__("func_003C947C");

extern "C" void func_003C94E4(s32 arg0, s32 arg1, u32 arg2, s32, s32 arg4) {
    s32 sp0;
    s64 sp10;
    s32 temp_5;
    s32 var_16;
    s32 var_16_2;
    s32 var_4;

    var_16 = arg1;
    func_003C93D8__003C94E4(arg0, arg1, arg4);
    if ((u32) arg1 < arg2) {
        var_4 = var_16;
        do {
            if (func_003AB3CC__003C94E4((void *) var_4, (void *) arg0) != 0) {
                M2C_ULD(sp0) = M2C_UFIELD(var_16, 0);
                M2C_ULD(sp10) = M2C_ULD(sp0);
                M2C_UFIELD(var_16, 0) = M2C_UFIELD(arg0, 0);
                func_003C9274__003C94E4(arg0, 0, (s32) (arg1 - arg0) >> 3, sp10, arg4);
            }
            var_16 += 8;
            var_4 = var_16;
        } while ((u32) var_16 < arg2);
    }
    var_16_2 = arg1;
loop_7:
    temp_5 = var_16_2;
    if (((s32) (var_16_2 - arg0) >> 3) >= 2) {
        var_16_2 -= 8;
        func_003C947C__003C94E4(arg0, temp_5, arg4);
        goto loop_7;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C94E4);
#endif

extern "C" void func_003C94E4__003C95E4(void *, M2C_UNK, s32, s32, s32) __asm__("func_003C94E4");

extern "C" void func_003C95E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003C94E4__003C95E4(arg0, arg1, arg2, 0, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" s32 func_003AB3CC__003C9604(void *, void *) __asm__("func_003AB3CC");

extern "C" void *func_003C9604(u8 *arg0, u8 *arg1, u64 arg2) {
    u64 pivot = arg2;
    while (1) {
        arg1 -= 8;
        while (func_003AB3CC__003C9604(arg0, &pivot) != 0) {
            arg0 += 8;
        }
        while (func_003AB3CC__003C9604(&pivot, arg1) != 0) {
            arg1 -= 8;
        }
        if (arg0 >= arg1) {
            return arg0;
        }
        u8 tmp[8];
        M2C_UCOPY(tmp, 0, arg0, 0, 8);
        M2C_UCOPY(arg0, 0, arg1, 0, 8);
        M2C_UCOPY(arg1, 0, tmp, 0, 8);
        arg0 += 8;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9604);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 213/213 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_003AB3CC__003C96AC(void *, void *) __asm__("func_003AB3CC");
extern "C" void func_003C95E4__003C96AC(void *, s32, s32, s32) __asm__("func_003C95E4");
extern "C" void * func_003C9604__003C96AC(void *, void *, s64, s32) __asm__("func_003C9604");
extern "C" void func_003C96AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp0;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    s32 var_4;
    u32 temp_2;
    void *temp_16;
    void *temp_17;

    var_19 = arg1;
    var_20 = arg3;
    var_2 = var_19 - arg0;
    goto loop_12;
block_1:
    temp_2 = var_19 - arg0;
    if (var_20 != 0) {
        goto block_3;
    }
    func_003C95E4__003C96AC((void *) arg0, var_19, var_19, arg4);
    return;
block_3:
    var_20 -= 1;
    temp_17 = var_19 - 8;
    temp_16 = (((s32) (((s32) temp_2 >> 3) + (temp_2 >> 0x1F)) >> 1) * 8) + arg0;
    if (func_003AB3CC__003C96AC((void *) arg0, temp_16) == 0) {
        goto block_9;
    }
    if (func_003AB3CC__003C96AC(temp_16, temp_17) != 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_4 = (s32) temp_16;
    goto block_11;
block_8:
    var_4 = (func_003AB3CC__003C96AC((void *) arg0, temp_17) == 0) ? arg0 : (s32) temp_17;
    goto block_11;
block_9:
    var_4 = arg0;
    if (func_003AB3CC__003C96AC((void *) arg0, temp_17) != 0) {
        goto block_11;
    }
    var_4 = (s32) ((func_003AB3CC__003C96AC(temp_16, temp_17) == 0) ? temp_16 : temp_17);
block_11:
    M2C_ULD(sp0) = M2C_UFIELD(var_4, 0);
    temp_2_2 = func_003C9604__003C96AC((void *) arg0, (void *) var_19, sp0, arg4);
    temp_5 = var_19;
    var_19 = temp_2_2;
    func_003C96AC(temp_2_2, temp_5, 0, var_20, arg4);
    var_2 = var_19 - arg0;
loop_12:
    if ((var_2 >> 3) >= 0x11) {
        goto block_1;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C96AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: STL linear insert on 8-byte elements, copied unaligned (ldl/ldr, sdl/sdr) */
extern "C" s32 func_003AB3CC__003C9804(void *, void *) __asm__("func_003AB3CC");

extern "C" void func_003C9804(u8 *last, u64 val) {
    u64 v = val;
    u8 *prev;
    while (prev = last - 8, func_003AB3CC__003C9804(&v, prev) != 0) {
        __builtin_memcpy(last, prev, 8);
        last = prev;
    }
    __builtin_memcpy(last, &v, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9804);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_003AB3CC__003C986C(const void *, const void *) __asm__("func_003AB3CC");
extern "C" void func_003C9804__003C986C(u8 *, u64, s32) __asm__("func_003C9804");

extern "C" void func_003C986C(u8 *first, u8 *last, s32 context) {
    if (first == last) return;
    for (u8 *it = first + 8; it != last; it += 8) {
        u64 value;
        M2C_UCOPY(&value, 0, it, 0, 8);
        if (func_003AB3CC__003C986C(&value, first)) {
            for (u8 *dst = it; dst > first; dst -= 8)
                M2C_UCOPY(dst, 0, dst - 8, 0, 8);
            M2C_UCOPY(first, 0, &value, 0, 8);
        } else {
            func_003C9804__003C986C(it, value, context);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C986C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003C9804__003C9954(s32, s64, s32) __asm__("func_003C9804");
extern "C" void func_003C9954(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp0;
    s32 temp_4;
    s32 var_16;

    var_16 = arg0;
    if (!(var_16 != arg1)) {
        return;
    }
    do {
        M2C_ULD(sp0) = M2C_UFIELD(var_16, 0);
        temp_4 = var_16;
        var_16 += 8;
        func_003C9804__003C9954(temp_4, sp0, arg3);
    } while (var_16 != arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9954);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C986C__003C99BC(void *, s32, s32) __asm__("func_003C986C");
extern "C" void func_003C9954__003C99BC(s32, s32, s32, s32) __asm__("func_003C9954");
extern "C" void func_003C99BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 3) >= 0x11) {
        temp_16 = arg0 + 0x80;
        func_003C986C__003C99BC((void *) arg0, temp_16, arg2);
        func_003C9954__003C99BC(temp_16, arg1, 0, arg2);
        return;
    }
    func_003C986C__003C99BC((void *) arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C99BC);
#endif

/* m2c --context */
extern "C" s32 func_003C926C__003C9A3C(s32) __asm__("func_003C926C");
extern "C" void func_003C96AC__003C9A3C(s32, s32, s32, s32, s32) __asm__("func_003C96AC");
extern "C" void func_003C99BC__003C9A3C(s32, s32, s32) __asm__("func_003C99BC");
extern "C" void func_003C9A3C(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_3;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_16 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_16 += 1;
            } while (var_3 != 1);
        }
        func_003C96AC__003C9A3C(arg0, arg1, 0, var_16 * 2, func_003C926C__003C9A3C(0));
        func_003C99BC__003C9A3C(arg0, arg1, func_003C926C__003C9A3C(0));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 D_00609170;
extern "C" s32 func_0051A0D8__003C9AE0() __asm__("func_0051A0D8");

extern "C" void func_003C9AE0(u32 *param_1) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0051A0D8__003C9AE0();
  uVar1 = *param_1;
  iVar3 = D_00609170 * 4;
  *(u64 *)*piVar2 = (s64)(1 << D_00609170) | *(u64 *)*piVar2;
  *(u32 *)(iVar3 + *piVar2 + 8) = uVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9AE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 145/145 seeds, cover 0.90 */
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__003C9B38(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__003C9B38(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003C9B38(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__003C9B38(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__003C9B38(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003C9B38(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__003C9B38(var_17);
                } else {
                    var_16 = func_00139810__003C9B38(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__003C9B38(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__003C9B38(temp_4, temp_5);
                } else {
                    func_001395AC__003C9B38(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__003C9B38(var_17);
                } else {
                    var_2 = func_00139810__003C9B38(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9B38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" s32 func_003C9CA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 (*arg5)(s32, s32)) {
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    s32 var_18;
    s32 var_20;

    var_17 = arg3;
    var_18 = arg2;
    var_20 = 0;
loop_1:
    if (var_18 < var_17) {
        temp_16 = (s32) (var_18 + var_17) / 2;
        temp_2 = arg5(arg0, arg1 + (temp_16 * 0x38));
        if (temp_2 < 0) {
            var_17 = temp_16;
            goto loop_1;
        }
        var_18 = temp_16 + 1;
        if (temp_2 <= 0) {
            var_20 = 1;
            if (arg4 != NULL) {
                *arg4 = temp_16;
            }
        } else {
            goto loop_1;
        }
    }
    if (var_20 == 0) {
        if (arg4 != NULL) {
            *arg4 = var_17;
            return var_20;
        }
        
        return var_20;
    }
    return var_20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9CA0);
#endif

/* m2c --context */
extern "C" void func_001395AC__003C9D7C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C9D7C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003C9D7C(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__003C9DE4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C9DE4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003C9DE4(var_4, 0x38);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00328940__003C9E4C(s32 *, s32, s32 *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_003B5FBC__003C9E4C(s32, s32, s32, void *, s32) __asm__("func_003B5FBC");

extern "C" s32 func_003C9E4C(s32 *out, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1, s32 t2, s32 t3) {
    s32 x = a1;
    s32 y = 0;
    s32 buf[4];
    s32 r = func_00328940__003C9E4C(&x, a1, &y, buf, 0x20C, a3, t0, t1, t2, t3);
    *out = r;
    func_003B5FBC__003C9E4C(r, x, r, buf, a2);
    return y;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9E4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" s32 func_003C9EC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 (*arg5)(s32, s32)) {
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    s32 var_18;
    s32 var_20;

    var_17 = arg3;
    var_18 = arg2;
    var_20 = 0;
loop_1:
    if (var_18 < var_17) {
        temp_16 = (s32) (var_18 + var_17) / 2;
        temp_2 = arg5(arg0, arg1 + (temp_16 * 0x28));
        if (temp_2 < 0) {
            var_17 = temp_16;
            goto loop_1;
        }
        var_18 = temp_16 + 1;
        if (temp_2 <= 0) {
            var_20 = 1;
            if (arg4 != NULL) {
                *arg4 = temp_16;
            }
        } else {
            goto loop_1;
        }
    }
    if (var_20 == 0) {
        if (arg4 != NULL) {
            *arg4 = var_17;
            return var_20;
        }
        
        return var_20;
    }
    return var_20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9EC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" s32 func_003C9FA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 (*arg5)(s32, s32)) {
    s32 temp_16;
    s32 temp_2;
    s32 var_17;
    s32 var_18;
    s32 var_20;

    var_17 = arg3;
    var_18 = arg2;
    var_20 = 0;
loop_1:
    if (var_18 < var_17) {
        temp_16 = (s32) (var_18 + var_17) / 2;
        temp_2 = arg5(arg0, arg1 + (temp_16 * 0x28));
        if (temp_2 < 0) {
            var_17 = temp_16;
            goto loop_1;
        }
        var_18 = temp_16 + 1;
        if (temp_2 <= 0) {
            var_20 = 1;
            if (arg4 != NULL) {
                *arg4 = temp_16;
            }
        } else {
            goto loop_1;
        }
    }
    if (var_20 == 0) {
        if (arg4 != NULL) {
            *arg4 = var_17;
            return var_20;
        }
        
        return var_20;
    }
    return var_20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003C9FA4);
#endif

/* m2c --context */
extern "C" void func_001395AC__003CA080(void *, s32) __asm__("func_001395AC");
extern "C" void func_003CA080(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003CA080(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__003CA0E8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" s32 func_003CA0E8(s32 param_1,int *param_2,int *param_3,int *param_4) {
  int *piVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_20 = *(int* *)(_frame + 0x0);
  
  piVar1 = (int *)*param_2;
  if ((piVar1 != (int *)*param_3) && (piVar1[2] != *param_4)) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)*param_3) break;
    } while (piVar1[2] != *param_4);
  }
  *(int *)param_1 = (int)piVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA0E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003CA144 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00328940__003CA144(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_00492DB0__003CA144(s32, s32, s32, void *, s32) __asm__("func_00492DB0");

extern "C" u32 func_003CA144(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__003CA144(&uStack_30,param_2,auStack_2c,auStack_40,0x48,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_00492DB0__003CA144(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA144);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00328940__003CA1C0(s32 *, s32, s32 *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_0044B978__003CA1C0(s32, s32, s32, void *, s32) __asm__("func_0044B978");

extern "C" s32 func_003CA1C0(s32 *out, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1, s32 t2, s32 t3) {
    s32 x = a1;
    s32 y = 0;
    s32 buf[4];
    s32 r = func_00328940__003CA1C0(&x, a1, &y, buf, 0x38, a3, t0, t1, t2, t3);
    *out = r;
    func_0044B978__003CA1C0(r, x, r, buf, a2);
    return y;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA1C0);
#endif

/* m2c --context */
extern "C" void func_001395AC__003CA23C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003CA23C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003CA23C(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

extern "C" void func_003CA2A4(void *arg0, void *arg1, void *arg2) {
    void **temp_4;

    if (arg0 != arg2) {
        *M2C_FIELD(arg2, void ***, 4) = arg0;
        *M2C_FIELD(arg1, void ***, 4) = arg2;
        *M2C_FIELD(arg0, void ***, 4) = arg1;
        temp_4 = M2C_FIELD(arg0, void ***, 4);
        M2C_FIELD(arg0, void ***, 4) = (void **) M2C_FIELD(arg2, void ***, 4);
        M2C_FIELD(arg2, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
        M2C_FIELD(arg1, void ***, 4) = temp_4;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.86 */
/* m2c --context */
extern "C" void func_003CA2A4__003CA2E8(void *, void *, void *) __asm__("func_003CA2A4");
extern "C" void func_003CA2E8(void *arg0, void *arg1, void *arg2) {
    void *sp0;
    void **sp10;
    M2C_UNK *sp20;
    M2C_UNK **sp30;
    M2C_UNK *sp40;
    M2C_UNK **temp_4;
    M2C_UNK *temp_5;
    M2C_UNK *temp_6;
    void **temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void ***, 4);
    temp_3 = *temp_2;
    sp10 = temp_2;
    sp0 = temp_3;
    temp_4 = M2C_FIELD(arg1, M2C_UNK ***, 4);
    temp_5 = *temp_4;
    sp30 = temp_4;
    sp20 = temp_5;
    if (temp_3 != temp_2) {
        if (temp_5 != temp_4) {
loop_3:
            if (((s32 (*)(s32, s32)) arg2)(M2C_FIELD(sp20, s32 *, 8), M2C_FIELD(sp0, s32 *, 8)) != 0) {
                sp40 = sp20;
                temp_6 = M2C_FIELD(sp20, M2C_UNK **, 0);
                sp40 = temp_6;
                func_003CA2A4__003CA2E8(sp0, sp20, temp_6);
                sp20 = sp40;
            } else {
                sp0 = M2C_FIELD(sp0, void **, 0);
            }
            if ((sp0 != sp10) && (sp20 != sp30)) {
                goto loop_3;
            }
            goto block_8;
        }
    } else {
block_8:
        if (sp20 != sp30) {
            func_003CA2A4__003CA2E8(sp10, sp20, sp30);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA2E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct List_003CA3B4 {
    s32 unk0;
    u8 *node;
};

struct Frame_003CA3B4 {
    List_003CA3B4 carry;
    s32 pad8[2];
    List_003CA3B4 tmp;
    s32 pad18[6];
    List_003CA3B4 counter[64];
    u8 *position;
    s32 pad234[3];
    u8 *iter;
    s32 pad244[3];
};

extern "C" void func_001395AC__003CA3B4(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003CA3B4(s32) __asm__("func_00139810");
extern "C" void func_003CA23C__003CA3B4(void *) __asm__("func_003CA23C");
extern "C" void func_003CA2A4__003CA3B4(void *, void *, void *) __asm__("func_003CA2A4");
extern "C" void func_003CA2E8__003CA3B4(void *, void *, s32) __asm__("func_003CA2E8");

extern "C" void func_003CA3B4(u8 *self, s32 comp) {
    u8 *head = *(u8 **)(self + 4);
    u8 *begin = *(u8 **)head;
    if (begin == head) {
        return;
    }
    if (*(u8 **)begin == head) {
        return;
    }

    Frame_003CA3B4 f;
    u8 *node;
    s32 n;
    s32 i;
    s32 fill;

    f.carry.node = 0;
    node = (u8 *)func_00139810__003CA3B4(0xC);
    *(u8 **)node = node;
    *(u8 **)(node + 4) = node;
    f.carry.node = node;

    for (n = 0; n < 64; n++) {
        f.counter[n].node = 0;
        node = (u8 *)func_00139810__003CA3B4(0xC);
        *(u8 **)node = node;
        *(u8 **)(node + 4) = node;
        f.counter[n].node = node;
    }

    fill = 0;
    head = *(u8 **)(self + 4);
    if (*(u8 **)head != head) {
        do {
            u8 *position = *(u8 **)f.carry.node;
            u8 *first;
            u8 *last;

            head = *(u8 **)(self + 4);
            f.position = position;
            first = *(u8 **)head;
            f.iter = first;
            f.tmp.unk0 = (s32)first;
            last = *(u8 **)first;
            f.iter = last;
            if (position != first && position != last) {
                func_003CA2A4__003CA3B4(position, first, last);
            }

            i = 0;
            while (i < fill && *(u8 **)f.counter[i].node != f.counter[i].node) {
                func_003CA2E8__003CA3B4(&f.counter[i], &f.carry, comp);
                f.tmp.node = f.carry.node;
                f.carry = f.counter[i];
                f.counter[i] = f.tmp;
                i++;
            }

            f.tmp.node = f.carry.node;
            f.carry = f.counter[i];
            f.counter[i] = f.tmp;
            if (i == fill) {
                fill = fill + 1;
            }

            head = *(u8 **)(self + 4);
        } while (*(u8 **)head != head);
    }

    for (n = 1; n < fill; n++) {
        func_003CA2E8__003CA3B4(&f.counter[n], &f.counter[n - 1], comp);
    }

    f.tmp.node = *(u8 **)(self + 4);
    *(List_003CA3B4 *)self = *(List_003CA3B4 *)((u8 *)f.counter - 8 + fill * 8);
    *(List_003CA3B4 *)((u8 *)f.counter - 8 + fill * 8) = f.tmp;

    List_003CA3B4 *p = f.counter + 64;
    while (p != f.counter) {
        p--;
        func_003CA23C__003CA3B4(p);
        if (p->node != 0) {
            func_001395AC__003CA3B4(p->node, 0xC);
        }
    }

    func_003CA23C__003CA3B4(&f.carry);
    if (f.carry.node != 0) {
        func_001395AC__003CA3B4(f.carry.node, 0xC);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA3B4);
#endif

/* m2c --context */
extern "C" void func_001395AC__003CA660(void *, s32) __asm__("func_001395AC");
extern "C" void func_003CA660(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003CA660(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003CA2A4__003CA6C8(void *, void *, void *) __asm__("func_003CA2A4");
extern "C" void func_003CA6C8(void *arg0, void *arg1, s32 arg2) {
    void *sp0;
    void **sp10;
    void *sp20;
    void **sp30;
    void *sp40;
    s32 var_2;
    void **temp_2;
    void **temp_4;
    void *temp_3;
    void *temp_5;
    void *temp_6;

    temp_2 = M2C_FIELD(arg0, void ***, 4);
    temp_3 = *temp_2;
    sp10 = temp_2;
    sp0 = temp_3;
    temp_4 = M2C_FIELD(arg1, void ***, 4);
    temp_5 = *temp_4;
    sp30 = temp_4;
    sp20 = temp_5;
    if (temp_3 != temp_2) {
        if (temp_5 != temp_4) {
loop_3:
            var_2 = 1;
            if (!(M2C_FIELD(sp0, f32 *, 0xC) <= M2C_FIELD(sp20, f32 *, 0xC))) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                sp40 = sp20;
                temp_6 = M2C_FIELD(sp20, void **, 0);
                sp40 = temp_6;
                func_003CA2A4__003CA6C8(sp0, sp20, temp_6);
                sp20 = sp40;
            } else {
                sp0 = M2C_FIELD(sp0, void **, 0);
            }
            if ((sp0 != sp10) && (sp20 != sp30)) {
                goto loop_3;
            }
            goto block_10;
        }
    } else {
block_10:
        if (sp20 != sp30) {
            func_003CA2A4__003CA6C8(sp10, sp20, sp30);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA6C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001395AC__003CA78C(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003CA78C(s32) __asm__("func_00139810");
extern "C" void func_003CA2A4__003CA78C(void *, void *, void *) __asm__("func_003CA2A4");
extern "C" void func_003CA660__003CA78C(void *) __asm__("func_003CA660");
extern "C" void func_003CA6C8__003CA78C(void *, void *, s32) __asm__("func_003CA6C8");

struct List_003CA78C {
    s32 w0;
    u32 *node;
};

struct Frame_003CA78C {
    List_003CA78C carry;
    s32 pad0[2];
    List_003CA78C tmp;
    s32 pad1[6];
    List_003CA78C counter[64];
};

extern "C" void func_003CA78C(u8 *self, s32 comp) {
    Frame_003CA78C f;
    u32 *head;
    u32 *node;
    u32 *first;
    u32 *next;
    u32 *pos;
    List_003CA78C *p;
    List_003CA78C *end;
    s32 fill;
    s32 i;
    s32 n;

    head = *(u32 **)(self + 4);
    if ((u32 *)*head == head) {
        return;
    }
    if ((u32 *)*(u32 *)*head == head) {
        return;
    }

    f.carry.node = 0;
    node = (u32 *)func_00139810__003CA78C(0x10);
    node[0] = (u32)node;
    node[1] = (u32)node;
    f.carry.node = node;

    p = f.counter;
    for (n = 63; n != -1; n--) {
        p->node = 0;
        node = (u32 *)func_00139810__003CA78C(0x10);
        node[0] = (u32)node;
        node[1] = (u32)node;
        p->node = node;
        p++;
    }

    fill = 0;
    head = *(u32 **)(self + 4);
    if ((u32 *)*head != head) {
        do {
            pos = (u32 *)*f.carry.node;
            first = (u32 *)**(u32 **)(self + 4);
            f.tmp.w0 = (s32)first;
            next = (u32 *)*first;
            if (pos != first && pos != next) {
                func_003CA2A4__003CA78C(pos, first, next);
            }

            i = 0;
            if (fill > 0) {
                node = f.counter[0].node;
                if ((u32 *)*node != node) {
                    p = f.counter;
                    for (;;) {
                        func_003CA6C8__003CA78C(p, &f.carry, comp);
                        i++;
                        f.tmp.node = f.carry.node;
                        f.carry.w0 = p->w0;
                        f.carry.node = p->node;
                        p->w0 = f.tmp.w0;
                        p->node = f.tmp.node;
                        p++;
                        if (i >= fill) {
                            break;
                        }
                        node = p->node;
                        if ((u32 *)*node == node) {
                            break;
                        }
                    }
                }
            }

            head = *(u32 **)(self + 4);
            p = &f.counter[i];
            f.tmp.node = f.carry.node;
            f.carry.w0 = p->w0;
            f.carry.node = p->node;
            if (i == fill) {
                fill = fill + 1;
            }
            p->w0 = f.tmp.w0;
            p->node = f.tmp.node;
        } while ((u32 *)*head != head);
    }

    if (1 < fill) {
        p = f.counter;
        for (i = fill - 1; i != 0; i--) {
            func_003CA6C8__003CA78C(p + 1, p, comp);
            p++;
        }
    }

    p = &f.counter[fill - 1];
    f.tmp.node = *(u32 **)(self + 4);
    *(s32 *)(self + 0) = p->w0;
    *(u32 **)(self + 4) = p->node;
    p->w0 = f.tmp.w0;
    p->node = f.tmp.node;

    end = f.counter + 64;
    if (f.counter != end) {
        do {
            end--;
            func_003CA660__003CA78C(end);
            if (end->node != 0) {
                func_001395AC__003CA78C(end->node, 0x10);
            }
        } while (f.counter != end);
    }

    func_003CA660__003CA78C(&f.carry);
    if (f.carry.node != 0) {
        func_001395AC__003CA78C(f.carry.node, 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CA78C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
struct Node_003CAA38 { Node_003CAA38 *next; Node_003CAA38 *prev; };
struct List_003CAA38 { s32 pad; Node_003CAA38 *head; };
extern "C" void func_00457DD0__003CAA38(void *, s32) __asm__("func_00457DD0");
extern "C" void func_001395AC__003CAA38(void *, s32) __asm__("func_001395AC");

/* list::clear: destroy each 0x30-byte node's value (+0x24), free it, relink the head to itself */
extern "C" void func_003CAA38(List_003CAA38 *l) {
    Node_003CAA38 *it = l->head->next;
    while (it != l->head) {
        Node_003CAA38 *next = it->next;
        func_00457DD0__003CAA38((u8 *)it + 0x24, 2);
        if (it)
            func_001395AC__003CAA38(it, 0x30);
        it = next;
    }
    l->head->next = l->head;
    l->head->prev = l->head;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CAA38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.82 */
extern "C" M2C_UNK func_001395AC__003CAAB8(s32, u32, s32, s32, s32) __asm__("func_001395AC");
extern "C" s32 func_00139810__003CAAB8(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003CAAB8(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__003CAAB8(s32, u32, s32, s32, s32) __asm__("func_003C7EF0");

extern "C" void func_003CAAB8(void *arg0, u32 arg1) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    u32 temp_4;
    u32 temp_4_3;
    u32 temp_5_2;
    void *var_4;
    void *var_5;

    temp_16 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_16) * 0xB6DB6DB7) >> 3) < arg1) {
        temp_18 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_16 != 0) {
            if (arg1 != 0) {
                temp_4 = arg1 * 0x38;
                if (temp_4 >= 0x81U) {
                    var_8 = func_003C7EA0__003CAAB8(temp_4);
                } else {
                    var_8 = func_00139810__003CAAB8(temp_4);
                }
            } else {
                var_8 = 0;
            }
            var_6 = temp_16;
            var_7 = var_8;
            if (var_6 != temp_18) {
                var_5 = var_8 + 0x28;
                var_4 = var_6 + 0x28;
                do {
                    if (var_7 != 0) {
                        M2C_FIELD(var_5, s32 *, -0x28) = (s32) M2C_FIELD(var_4, s32 *, -0x28);
                        M2C_FIELD(var_5, f32 *, -0x24) = (f32) M2C_FIELD(var_4, f32 *, -0x24);
                        M2C_FIELD(var_5, f32 *, -0x20) = (f32) M2C_FIELD(var_4, f32 *, -0x20);
                        M2C_FIELD(var_5, f32 *, -0x1C) = (f32) M2C_FIELD(var_4, f32 *, -0x1C);
                        M2C_FIELD(var_5, f32 *, -0x18) = (f32) M2C_FIELD(var_4, f32 *, -0x18);
                        M2C_FIELD(var_5, f32 *, -0x14) = (f32) M2C_FIELD(var_4, f32 *, -0x14);
                        M2C_FIELD(var_5, f32 *, -0x10) = (f32) M2C_FIELD(var_4, f32 *, -0x10);
                        M2C_FIELD(var_5, f32 *, -0xC) = (f32) M2C_FIELD(var_4, f32 *, -0xC);
                        M2C_FIELD(var_5, f32 *, -8) = (f32) M2C_FIELD(var_4, f32 *, -8);
                        M2C_FIELD(var_5, f32 *, -4) = (f32) M2C_FIELD(var_4, f32 *, -4);
                        M2C_FIELD(var_5, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
                        M2C_FIELD(var_5, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
                        M2C_FIELD(var_5, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
                        M2C_FIELD(var_5, u8 *, 0xC) = (u8) M2C_FIELD(var_4, u8 *, 0xC);
                        M2C_FIELD(var_5, u8 *, 0xD) = (u8) M2C_FIELD(var_4, u8 *, 0xD);
                    }
                    var_4 += 0x38;
                    var_6 += 0x38;
                    var_5 += 0x38;
                    var_7 += 0x38;
                } while (var_6 != temp_18);
            }
            var_3 = M2C_FIELD(arg0, s32 *, 0);
            var_16 = var_8;
            temp_5 = M2C_FIELD(arg0, s32 *, 4);
            temp_4_2 = var_3;
            if (temp_4_2 != temp_5) {
                do {
                    var_3 += 0x38;
                } while (var_3 != temp_5);
            }
            if (temp_4_2 != 0) {
                temp_5_2 = ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_4_2) * 0xB6DB6DB7) >> 3) * 0x38;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__003CAAB8(temp_4_2, temp_5_2, var_6, var_7, var_8);
                } else {
                    func_001395AC__003CAAB8(temp_4_2, temp_5_2, var_6, var_7, var_8);
                }
            }
        } else {
            if (arg1 != 0) {
                temp_4_3 = arg1 * 0x38;
                if (temp_4_3 >= 0x81U) {
                    var_2 = func_003C7EA0__003CAAB8(temp_4_3);
                } else {
                    var_2 = func_00139810__003CAAB8(temp_4_3);
                }
            } else {
                var_2 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((arg1 * 0x38) + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) ((temp_18 - temp_16) * 0xB6DB6DB7) >> 3) * 0x38) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C78B0", func_003CAAB8);
#endif

/* m2c --context */
extern "C" void func_001395AC__003CAD00(void *, s32) __asm__("func_001395AC");
extern "C" void func_003CAD00(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__003CAD00(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C528);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C548);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C578);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C598);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C5B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C5D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C5F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C618);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C638);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065C658);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065CC88);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065D210);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065D840);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065D890);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065D8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065DE28);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065DE58);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065DE88);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065DF90);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065E010);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065E048);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065E358);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065E668);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065E978);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065EC88);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F0C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F108);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F148);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F188);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F1C8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F208);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F2E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F738);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F770);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F780);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F7D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F830);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F888);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F938);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F990);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065F9E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FA40);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FA98);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FB48);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FBA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FBF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FC50);

INCLUDE_RODATA("asm/nonmatchings/cod/003C78B0", D_0065FCE8);
