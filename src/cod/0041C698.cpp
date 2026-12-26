#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");

struct Rd { char pad[0x1F]; char mode; };
extern "C" void func_003B2514__0041C698(Rd *, void *) __asm__("func_003B2514");
extern "C" s32 *func_003B2A8C__0041C698(Rd *, s32, s32) __asm__("func_003B2A8C");
struct Item { char pad[0xC]; s32 *data; s32 count; s32 pad2; s32 flags; };
struct Vec { Item **begin; Item **end; };
extern "C" Vec *D_00605D20__0041C698 __asm__("D_00605D20");

extern "C" void func_0041C698(void) {
    Rd rd;
    func_003B2514__0041C698(&rd, ((void *)"all_slc_functions_mac"));
    rd.mode = 40;
    s32 *p = func_003B2A8C__0041C698(&rd, 0, 0) + 1;
    Item **end = D_00605D20__0041C698->end;
    for (Item **it = D_00605D20__0041C698->begin; it != end; it++) {
        s32 n = *p++;
        Item *e = *it;
        e->count = n;
        if (n > 0) {
            e->data = p;
            e->flags |= 1;
            p += n;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00421C60__0041C728(s32, s32) __asm__("func_00421C60");
extern "C" s32 func_00421C84__0041C728(s32, s32) __asm__("func_00421C84");

extern "C" void func_0041C728(void *arg0, s32, void *arg2, s32, s32 *arg4) {
    s32 sp0;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_2;
    u32 temp_2;

    temp_5 = *arg4;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_3 = *arg4;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0));
    temp_3_2 = temp_3 + 4;
    *arg4 = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0) = temp_3_2;
    *arg4 += sp0;
    if (((s32) M2C_FIELD(arg2, s32 *, 0x18) >> 1) & 1) {
        var_2 = func_00421C60__0041C728(M2C_FIELD(arg0, s32 *, 4), temp_5);
    } else {
        var_2 = func_00421C84__0041C728(M2C_FIELD(arg0, s32 *, 4), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C728);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");
extern "C" M2C_UNK func_00421DE0(s32, M2C_UNK);

extern "C" M2C_UNK func_0041C818__0041C7C8(s32) __asm__("func_0041C818");
extern "C" void func_0041C7C8(s32 arg0, s32 arg1) {
    func_0041C818__0041C7C8(arg0);
    func_00421DE0(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_003C7EF0__0041C818(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F0C__0041C818(s32) __asm__("func_003C7F0C");

extern "C" void func_0041C818(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 1) {
        goto block_6;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 == 0) {
        goto block_3;
    }
    func_003C7F0C__0041C818(temp_4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
block_3:
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4_2 == 0) {
        goto block_5;
    }
    func_003C7EF0__0041C818(temp_4_2);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
block_5:
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
block_6:
    return;
}

extern "C" M2C_UNK func_00421E24();

extern "C" void func_0041C880(void) {
    func_00421E24();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
extern "C" void func_00457AB0__0041C89C(s32 *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0041C89C(s32 *, M2C_UNK, void *) __asm__("func_00457DD0");
extern "C" s32 func_00458454__0041C89C(s32 *, s32) __asm__("func_00458454");
extern "C" s32 func_0058BF5C__0041C89C(s32, s32) __asm__("func_0058BF5C");

extern "C" s32 func_0041C89C(void *arg0, s32 arg1, s32 *arg2) {
    s32 sp10[4];
    s32 temp_19_2;
    s32 var_16;
    s32 var_17;
    s32 var_18;
    s32 var_2;
    u32 temp_2;
    void *temp_18;
    void *temp_19;
    void *temp_2_2;
    void *var_16_2;
    void *var_17_2;

    var_18 = 0;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x10);
    var_17 = temp_2 - 1;
    var_16 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
loop_1:
    temp_19 = M2C_FIELD(arg0, s32 *, 0xC) + (var_16 * 8);
    if (func_0058BF5C__0041C89C(M2C_FIELD(temp_19, s32 *, 0), arg1) == 0) {
        goto block_3;
    }
    goto block_24;
block_3:
    if (arg2 != NULL) {
        goto block_6;
    }
    return M2C_FIELD(temp_19, s32 *, 4);
block_6:
    *arg2 = 0;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_2_2 != NULL) {
        goto block_9;
    }
    return M2C_FIELD(temp_19, s32 *, 4);
block_9:
    temp_18 = M2C_FIELD(temp_2_2, void **, 4);
    if (temp_18 == NULL) {
        goto block_23;
    }
    func_00457AB0__0041C89C(sp10, arg1, -1);
    var_17_2 = M2C_FIELD(temp_18, void **, 4);
    var_16_2 = M2C_FIELD(var_17_2, void **, 4);
    if (var_16_2 == NULL) {
        goto block_18;
    }
loop_13:
    if ((func_00458454__0041C89C(var_16_2 + 0x10, sp10[0]) ^ 1) != 0) {
        goto block_15;
    }
    var_16_2 = M2C_FIELD(var_16_2, void **, 0xC);
    goto block_17;
block_15:
    var_17_2 = var_16_2;
    var_16_2 = M2C_FIELD(var_17_2, void **, 8);
block_17:
    if (var_16_2 != NULL) {
        goto loop_13;
    }
block_18:
    if (var_17_2 == M2C_FIELD(temp_18, void **, 4)) {
        goto block_20;
    }
    if ((func_00458454__0041C89C(sp10, M2C_FIELD(var_17_2, s32 *, 0x10)) ^ 1) != 0) {
        goto block_21;
    }
block_20:
    var_17_2 = M2C_FIELD(temp_18, void **, 4);
block_21:
    func_00457DD0__0041C89C(sp10, 2, var_17_2);
    if ((s32) (var_17_2) == (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 4), s32 *, 4))) {
        goto block_23;
    }
    *arg2 = M2C_FIELD(var_17_2, s32 *, 0x1C);
block_23:
    return M2C_FIELD(temp_19, s32 *, 4);
block_24:
    temp_19_2 = var_16;
    if (func_0058BF5C__0041C89C(M2C_FIELD(temp_19, s32 *, 0), arg1) < 0) {
        goto block_26;
    }
    var_17 = var_16 - 1;
    goto block_29;
block_26:
    var_18 = var_16 + 1;
    var_2 = var_17 < var_18;
    if (var_18 >= (s32) M2C_FIELD(arg0, u32 *, 0x10)) {
        goto block_32;
    }
    goto block_30;
block_29:
    var_2 = var_17 < var_18;
    if (var_17 < 0) {
        goto block_32;
    }
block_30:
    if (var_2 != 0) {
        goto block_32;
    }
    var_16 = (s32) (var_17 + var_18) / 2;
    if (temp_19_2 != var_16) {
        goto loop_1;
    }
block_32:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C89C);
#endif

extern "C" s32 func_0041CA48(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + arg1;
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0041CA54(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041CA54(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C__0041CA54(M2C_FIELD(arg0, s32 *, 4), arg1, M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0058BA2C(s32, s32, s32);

extern "C" s32 func_0041CA88(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C(arg1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0041CADC();

extern "C" void func_0041CAC0(void) {
    func_0041CADC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_0041CADC(...);
extern "C" void func_0041C728__0041CADC(void *, s32, void *, s32, void *) __asm__("func_0041C728");
extern "C" void func_00421E50__0041CADC(void *, s32, s32, void *) __asm__("func_00421E50");

extern "C" void func_0041CADC__def(void *param_1,s32 param_2,s32 param_3,void *param_4) __asm__("func_0041CADC");
extern "C" void func_0041CADC__def(void *param_1,s32 param_2,s32 param_3,void *param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  func_00421E50__0041CADC(param_1,param_2,(s32)(int)param_1,param_4);
  uVar2 = *(u32 *)param_4;
  uVar1 = 4 - (uVar2 & 3);
  if (uVar1 < 4) {
    *(u32 *)param_4 = uVar2 + uVar1;
    uVar2 = *(u32 *)param_4;
  }
  uVar1 = 4 - (uVar2 & 3);
  if (uVar1 < 4) {
    *(u32 *)param_4 = uVar2 + uVar1;
  }
  *(u32 *)((int)param_1 + 0xc) = *(u32 *)param_4;
  uVar1 = *(int *)param_4 + *(int *)((int)param_1 + 0x10) * 8;
  uVar2 = 4 - (uVar1 & 3);
  *(u32 *)param_4 = uVar1;
  if (uVar2 < 4) {
    *(u32 *)param_4 = uVar1 + uVar2;
  }
  iVar5 = 0;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    iVar3 = *(int *)((int)param_1 + 0xc);
    while( true ) {
      pvVar4 = (void *)(iVar3 + iVar5 * 8);
      iVar5 = iVar5 + 1;
      func_0041C728__0041CADC(pvVar4,param_2,param_1,(s32)(int)pvVar4,param_4);
      if (*(int *)((int)param_1 + 0x10) <= iVar5) break;
      iVar3 = *(int *)((int)param_1 + 0xc);
    }
  }
  *(u32 *)((int)param_1 + 0x18) = *(u32 *)((int)param_1 + 0x18) | 4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CADC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 * func_00139810__0041CBE0(s32) __asm__("func_00139810");
extern "C" void func_004205AC__0041CBE0(s32) __asm__("func_004205AC");
extern "C" void * func_00421DAC__0041CBE0(void *, s32) __asm__("func_00421DAC");
extern "C" s32 func_00424174__0041CBE0(void *, void *, s32) __asm__("func_00424174");
extern "C" void *func_003C7EA0__0041CBE0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_003C7EC8__0041CBE0(s32) __asm__("func_003C7EC8");
extern "C" s32 func_0058C1C0__0041CBE0(s32) __asm__("func_0058C1C0");

extern "C" s32 *func_0041CBE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_5;
    s32 *temp_2_6;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 temp_16_2;
    void *temp_16;
    void *temp_17;
    void *temp_2_3;
    void *temp_2_4;

    M2C_FIELD(arg0, void **, 0) = NULL;
    temp_17 = arg0 + 0x10;
    temp_16 = arg0 + 0x2C;
    func_00421DAC__0041CBE0(arg0 + 4, arg2);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2 = func_00139810__0041CBE0(0x14);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0x24) & 4)) {
        temp_16_2 = func_0058C1C0__0041CBE0(arg1) + 1;
        temp_2_3 = func_003C7EC8__0041CBE0(temp_16_2);
        M2C_FIELD(arg0, void **, 0) = temp_2_3;
        func_00424174__0041CBE0(temp_2_3, (void *) arg1, temp_16_2);
    } else {
        M2C_FIELD(arg0, void **, 0) = (void *) arg1;
    }
    temp_2_4 = func_003C7EA0__0041CBE0(0x10);
    M2C_FIELD(temp_2_4, s32 **, 4) = NULL;
    temp_2_5 = func_00139810__0041CBE0(0x20);
    M2C_FIELD(temp_2_4, s32 *, 8) = 0;
    M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_5;
    M2C_FIELD(temp_2_4, s8 *, 0xC) = 0;
    *temp_2_5 = 0;
    M2C_FIELD(M2C_FIELD(temp_2_4, s32 **, 4), s32 *, 4) = 0;
    temp_2_6 = M2C_FIELD(temp_2_4, s32 **, 4);
    M2C_FIELD(temp_2_6, s32 **, 8) = temp_2_6;
    temp_3_2 = M2C_FIELD(temp_2_4, s32 **, 4);
    M2C_FIELD(temp_3_2, s32 **, 0xC) = temp_3_2;
    M2C_FIELD(arg0, void **, 0x3C) = temp_2_4;
    func_004205AC__0041CBE0((s32) arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CBE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_001395AC__0041CD34(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0041CD34(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0041CD34(void *) __asm__("func_003C7F0C");
extern "C" void func_0041DD04__0041CD34(void *, s32, s32) __asm__("func_0041DD04");
extern "C" void func_00421DE0__0041CD34(void *, s32) __asm__("func_00421DE0");
extern "C" void func_0042262C__0041CD34(void *, s32) __asm__("func_0042262C");
extern "C" void func_0042C2D0__0041CD34(void *, void *) __asm__("func_0042C2D0");
extern "C" void func_0042C334__0041CD34(void *, void *) __asm__("func_0042C334");

extern "C" void func_0041CD34(void *obj, s32 flags)
{
    u8 *self = (u8 *)obj;
    u8 *list;
    u8 *node;
    u8 *prev;
    u8 *next;
    u8 *owner;
    u8 *tree;
    u8 *head;
    u8 *ptr;
    u8 *volatile stack[12];

    func_0041DD04__0041CD34(self, 0, 0);

    list = self + 0x10;
    stack[4] = 0;
    stack[0] = *(u8 **)list;

    while (*(s32 *)(list + 0x08) != 0) {
        node = *(u8 **)list;
        stack[8] = node;

        if (node != 0 && *(u8 **)(node + 0x148) == list) {
            prev = *(u8 **)(node + 0x144);
            next = *(u8 **)(node + 0x140);

            if (prev != 0) {
                *(u8 **)(prev + 0x140) = next;
            } else {
                owner = *(u8 **)(node + 0x148);
                *(u8 **)owner = next;
            }

            next = *(u8 **)(node + 0x140);
            if (next != 0) {
                *(u8 **)(next + 0x144) = *(u8 **)(node + 0x144);
            } else {
                owner = *(u8 **)(node + 0x148);
                *(u8 **)(owner + 0x04) = *(u8 **)(node + 0x144);
            }

            owner = *(u8 **)(node + 0x148);
            *(s32 *)(owner + 0x08) -= 1;
            *(u8 **)(node + 0x140) = 0;
            *(u8 **)(node + 0x144) = 0;
            *(u8 **)(node + 0x148) = 0;
        }

        if (node != 0) {
            func_0042262C__0041CD34(node, 3);
        }
    }

    *(u8 **)list = 0;
    *(u8 **)(list + 0x04) = 0;
    *(s32 *)(list + 0x08) = 0;

    ptr = *(u8 **)self;
    if (ptr != 0 && (*(s32 *)(self + 0x24) & 4) == 0) {
        func_003C7F0C__0041CD34(ptr);
    }

    tree = *(u8 **)(self + 0x3C);
    if (tree != 0) {
        if (*(s32 *)(tree + 0x08) != 0) {
            head = *(u8 **)(tree + 0x04);
            func_0042C334__0041CD34(tree, *(u8 **)(head + 0x04));

            head = *(u8 **)(tree + 0x04);
            *(u8 **)(head + 0x08) = head;
            head = *(u8 **)(tree + 0x04);
            *(u8 **)(head + 0x04) = 0;
            head = *(u8 **)(tree + 0x04);
            *(u8 **)(head + 0x0C) = head;
            *(s32 *)(tree + 0x08) = 0;
        }

        head = *(u8 **)(tree + 0x04);
        if (head != 0) {
            func_001395AC__0041CD34(head, 0x20);
        }

        func_003C7EF0__0041CD34(tree);
    }

    tree = self + 0x2C;
    if (*(s32 *)(tree + 0x08) != 0) {
        head = *(u8 **)(tree + 0x04);
        func_0042C2D0__0041CD34(tree, *(u8 **)(head + 0x04));

        head = *(u8 **)(tree + 0x04);
        *(u8 **)(head + 0x08) = head;
        head = *(u8 **)(tree + 0x04);
        *(u8 **)(head + 0x04) = 0;
        head = *(u8 **)(tree + 0x04);
        *(u8 **)(head + 0x0C) = head;
        *(s32 *)(tree + 0x08) = 0;
    }

    head = *(u8 **)(tree + 0x04);
    if (head != 0) {
        func_001395AC__0041CD34(head, 0x14);
    }

    *(u8 **)list = 0;
    *(s32 *)(list + 0x08) = 0;
    *(u8 **)(list + 0x04) = 0;

    func_00421DE0__0041CD34(self + 0x04, 2);

    if (flags & 1) {
        func_003C7EF0__0041CD34(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CD34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* ghidra */
typedef s32 code__0041CF48(...);
extern "C" u32 * D_00607274__0041CF48 __asm__("D_00607274");
extern "C" int D_00607288__0041CF48 __asm__("D_00607288");
extern "C" int D_00607280__0041CF48 __asm__("D_00607280");
extern "C" int D_00607284__0041CF48 __asm__("D_00607284");
extern "C" int D_00607278__0041CF48 __asm__("D_00607278");
extern "C" int D_0060728C__0041CF48 __asm__("D_0060728C");
extern "C" int D_0060727C__0041CF48 __asm__("D_0060727C");
extern "C" u32 * D_00607270__0041CF48 __asm__("D_00607270");
extern "C" s32 * func_004224F0__0041CF48(void *, s32, void *) __asm__("func_004224F0");
extern "C" void func_00422744__0041CF48(void *, s32) __asm__("func_00422744");

extern "C" s32 func_0041CF48(s32 param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  s32 uVar5;
  u32 *puVar6;
  int iVar7;
  
  puVar6 = D_00607274__0041CF48;
  if (D_00607274__0041CF48 == (u32 *)0x0) {
    if ((D_00607288__0041CF48 != 0) || (puVar6 = (u32 *)0x0, D_00607284__0041CF48 < 1)) {
      puVar2 = (u32 *)
               (**(code__0041CF48 **)(*(int *)(D_0060728C__0041CF48 + 4) + 0xc))
                         (D_0060728C__0041CF48 + *(short *)(*(int *)(D_0060728C__0041CF48 + 4) + 8),
                          D_00607278__0041CF48 * D_00607280__0041CF48 + D_0060727C__0041CF48 + 4);
      *puVar2 = D_00607270__0041CF48;
      iVar7 = D_00607278__0041CF48;
      iVar3 = D_00607280__0041CF48 + -1;
      puVar6 = (u32 *)(((u32)(puVar2 + 1) & -D_0060727C__0041CF48) + D_0060727C__0041CF48);
      puVar4 = puVar6;
      D_00607270__0041CF48 = puVar2;
      if (0 < iVar3) {
        puVar2 = puVar6;
        do {
          puVar4 = (u32 *)((int)puVar2 + iVar7);
          iVar3 = iVar3 + -1;
          *puVar2 = puVar4;
          puVar2 = puVar4;
        } while (iVar3 != 0);
      }
      *puVar4 = D_00607274__0041CF48;
      D_00607284__0041CF48 = D_00607284__0041CF48 + 1;
      goto LAB_0041d02c;
    }
  }
  else {
LAB_0041d02c:
    D_00607274__0041CF48 = (u32 *)*puVar6;
  }
  uVar5 = func_004224F0__0041CF48(puVar6,param_1,param_2);
  iVar3 = (int)param_1;
  iVar7 = (int)uVar5;
  if (*(int *)(iVar3 + 0x14) == 0) {
    uVar1 = *(u32 *)(iVar3 + 0x10);
    *(u32 *)(iVar7 + 0x144) = 0;
    *(u32 *)(iVar7 + 0x140) = uVar1;
    if (*(int *)(iVar3 + 0x10) != 0) {
      *(int *)(*(int *)(iVar3 + 0x10) + 0x144) = iVar7;
    }
    *(int *)(iVar3 + 0x10) = iVar7;
    if (*(int *)(iVar7 + 0x140) != 0) {
      *(int *)(iVar7 + 0x148) = iVar3 + 0x10;
      goto LAB_0041d09c;
    }
    *(int *)(iVar3 + 0x14) = iVar7;
  }
  else {
    *(int *)(*(int *)(iVar3 + 0x14) + 0x140) = iVar7;
    uVar1 = *(u32 *)(iVar3 + 0x14);
    *(u32 *)(iVar7 + 0x140) = 0;
    *(u32 *)(iVar7 + 0x144) = uVar1;
    *(int *)(iVar3 + 0x14) = iVar7;
  }
  *(int *)(iVar7 + 0x148) = iVar3 + 0x10;
LAB_0041d09c:
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
  if ((*(u32 *)(iVar3 + 0x24) & 1) != 0) {
    func_00422744__0041CF48(uVar5,1);
  }
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CF48);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_0041CF48 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0041CF48__0041D0E0(void *, void *) __asm__("func_0041CF48");
extern "C" M2C_UNK func_0058BA2C__0041D0E0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void *func_0041D0E0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_17;
    void *temp_16;
    void *temp_18;

    temp_18 = func_0041CF48__0041D0E0(arg0, arg1);
    if (arg2 != 0) {
        temp_16 = temp_18 + 0x10;
        temp_17 = M2C_FIELD(arg1, s32 *, 8);
        func_0058BA2C__0041D0E0(M2C_FIELD(temp_16, s32 *, 0x104), arg2, temp_17);
        M2C_FIELD(temp_16, s32 *, 0x104) = (s32) (M2C_FIELD(temp_16, s32 *, 0x104) + temp_17);
    }
    M2C_FIELD(temp_18, s32 *, 0x11C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    return temp_18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D0E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef s32 code__0041D160(...);
extern "C" u32 * D_00607274__0041D160 __asm__("D_00607274");
extern "C" int D_00607288__0041D160 __asm__("D_00607288");
extern "C" int D_00607280__0041D160 __asm__("D_00607280");
extern "C" int D_00607284__0041D160 __asm__("D_00607284");
extern "C" int D_00607278__0041D160 __asm__("D_00607278");
extern "C" int D_0060728C__0041D160 __asm__("D_0060728C");
extern "C" int D_0060727C__0041D160 __asm__("D_0060727C");
extern "C" u32 * D_00607270__0041D160 __asm__("D_00607270");
extern "C" s32 * func_00422588__0041D160(void *, s32, void *, s32) __asm__("func_00422588");
extern "C" void func_00422744__0041D160(void *, s32) __asm__("func_00422744");
extern "C" s32 func_0058BA2C__0041D160(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041D160(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  s32 uVar5;
  u32 *puVar6;
  int iVar7;
  
  puVar6 = D_00607274__0041D160;
  if (D_00607274__0041D160 == (u32 *)0x0) {
    if ((D_00607288__0041D160 != 0) || (puVar6 = (u32 *)0x0, D_00607284__0041D160 < 1)) {
      puVar2 = (u32 *)
               (**(code__0041D160 **)(*(int *)(D_0060728C__0041D160 + 4) + 0xc))
                         (D_0060728C__0041D160 + *(short *)(*(int *)(D_0060728C__0041D160 + 4) + 8),
                          D_00607278__0041D160 * D_00607280__0041D160 + D_0060727C__0041D160 + 4);
      *puVar2 = D_00607270__0041D160;
      iVar7 = D_00607278__0041D160;
      iVar3 = D_00607280__0041D160 + -1;
      puVar6 = (u32 *)(((u32)(puVar2 + 1) & -D_0060727C__0041D160) + D_0060727C__0041D160);
      puVar4 = puVar6;
      D_00607270__0041D160 = puVar2;
      if (0 < iVar3) {
        puVar2 = puVar6;
        do {
          puVar4 = (u32 *)((int)puVar2 + iVar7);
          iVar3 = iVar3 + -1;
          *puVar2 = puVar4;
          puVar2 = puVar4;
        } while (iVar3 != 0);
      }
      *puVar4 = D_00607274__0041D160;
      D_00607284__0041D160 = D_00607284__0041D160 + 1;
      goto LAB_0041d254;
    }
  }
  else {
LAB_0041d254:
    D_00607274__0041D160 = (u32 *)*puVar6;
  }
  uVar5 = func_00422588__0041D160(puVar6,param_1,param_3,param_2);
  iVar7 = (int)param_1;
  iVar3 = (int)uVar5;
  if (*(int *)(iVar7 + 0x14) == 0) {
    uVar1 = *(u32 *)(iVar7 + 0x10);
    *(u32 *)(iVar3 + 0x144) = 0;
    *(u32 *)(iVar3 + 0x140) = uVar1;
    if (*(int *)(iVar7 + 0x10) != 0) {
      *(int *)(*(int *)(iVar7 + 0x10) + 0x144) = iVar3;
    }
    *(int *)(iVar7 + 0x10) = iVar3;
    if (*(int *)(iVar3 + 0x140) != 0) {
      *(int *)(iVar3 + 0x148) = iVar7 + 0x10;
      goto LAB_0041d2c8;
    }
    *(int *)(iVar7 + 0x14) = iVar3;
  }
  else {
    *(int *)(*(int *)(iVar7 + 0x14) + 0x140) = iVar3;
    uVar1 = *(u32 *)(iVar7 + 0x14);
    *(u32 *)(iVar3 + 0x140) = 0;
    *(u32 *)(iVar3 + 0x144) = uVar1;
    *(int *)(iVar7 + 0x14) = iVar3;
  }
  *(int *)(iVar3 + 0x148) = iVar7 + 0x10;
LAB_0041d2c8:
  *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
  if ((*(u32 *)(iVar7 + 0x24) & 1) != 0) {
    func_00422744__0041D160(uVar5,1);
  }
  if (param_4 != 0) {
    iVar7 = *(int *)((int)param_3 + 8);
    func_0058BA2C__0041D160(*(u32 *)(iVar3 + 0x114),param_4,iVar7);
    *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + iVar7;
  }
  *(u32 *)(iVar3 + 0x11c) = *(u32 *)((int)param_3 + 0xc);
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D160);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 178/178 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 * func_0041DEC8__0041D344(void *, void *, void *) __asm__("func_0041DEC8");
extern "C" s32 func_00421F98__0041D344(s32, void *) __asm__("func_00421F98");
extern "C" void func_00457DD0__0041D344(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__0041D344(s32, s32, M2C_UNK) __asm__("func_0058C4C0");

extern "C" void func_0041D344(void *arg0, s32 arg1, s32 arg2) {
    void *sp0;
    void *sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    void *sp40[4];
    s32 temp_16;
    void *temp_2;
    void *var_2;

    sp10[0] = NULL;
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    sp0 = temp_2;
    if (temp_2 != NULL) {
        do {
            if (((s32) ((s32) (M2C_FIELD(sp0, s32 *, 0))) == (s32) ((s32) (arg0))) && ((s32) ((s32) (sp0)) != (s32) ((s32) (arg2)))) {
                func_00421F98__0041D344((s32) sp20, M2C_FIELD(sp0, void **, 4));
                func_00421F98__0041D344((s32) sp30, (void *) arg1);
                temp_16 = func_0058C4C0__0041D344(sp20[0], sp30[0], 0x400) == 0;
                func_00457DD0__0041D344((s32) sp30, 2);
                func_00457DD0__0041D344((s32) sp20, 2);
                if (temp_16 != 0) {
                    sp40[0] = sp0;
                    func_0041DEC8__0041D344(sp10, arg0, sp40);
                    var_2 = sp10[0];
                    goto block_8;
                }
            }
            if (sp0 != NULL) {
                var_2 = M2C_FIELD(sp0, void **, 0x140);
block_8:
                sp0 = var_2;
            }
            sp10[0] = NULL;
        } while (sp0 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D344);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code_0041D44C(...);
extern "C" s32 func_0041DDE4__0041D44C(void *, s32, void *) __asm__("func_0041DDE4");
extern "C" s32 * func_0041DEC8__0041D44C(void *, void *, void *) __asm__("func_0041DEC8");
extern "C" s32 func_00421F98__0041D44C(s32, void *) __asm__("func_00421F98");
extern "C" void func_00457DD0__0041D44C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__0041D44C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" s64 func_0041D44C(void *param_1,s32 param_2,void *param_3) {
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_c0 = *(void* *)(_frame + 0x0);
  int (&aiStack_b0)[4] = *(int (*)[4])(_frame + 0x10);
  int (&aiStack_a0)[4] = *(int (*)[4])(_frame + 0x20);
  void* (&apvStack_90)[4] = *(void* (*)[4])(_frame + 0x30);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x40);
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x50);
  void* (&apvStack_60)[4] = *(void* (*)[4])(_frame + 0x60);
  
  lVar3 = (s64)(int)param_3;
  lVar4 = 0;
  if (param_2 == 0) {
    pvStack_c0 = *(void **)((int)param_1 + 0x10);
    if (pvStack_c0 != (void *)0x0) {
      do {
        aiStack_b0[0] = 0;
        if ((int)pvStack_c0 == lVar3) {
          lVar4 = 1;
          if (lVar3 != 0) {
            pvStack_c0 = *(void **)((int)param_3 + 0x140);
          }
        }
        else {
          aiStack_a0[0] = (int)pvStack_c0;
          func_0041DEC8__0041D44C(aiStack_b0,param_1,aiStack_a0);
          pvStack_c0 = (void *)aiStack_b0[0];
        }
      } while (pvStack_c0 != (void *)0x0);
      return lVar4;
    }
  }
  else {
    pvStack_c0 = *(void **)((int)param_1 + 0x10);
    if (pvStack_c0 != (void *)0x0) {
      do {
        apvStack_90[0] = (void *)0x0;
        func_00421F98__0041D44C((s64)(int)auStack_80,(void *)param_2);
        func_00421F98__0041D44C((s64)(int)auStack_70,*(void **)((int)pvStack_c0 + 4));
        lVar2 = func_0058C4C0__0041D44C(auStack_80[0],auStack_70[0],0x400);
        func_00457DD0__0041D44C((s64)(int)auStack_70,2);
        func_00457DD0__0041D44C((s64)(int)auStack_80,2);
        if (lVar2 == 0) {
          uVar1 = *(u32 *)((int)pvStack_c0 + 8);
          *(u32 *)((int)pvStack_c0 + 8) = 0;
          lVar2 = func_0041DDE4__0041D44C(param_1,lVar3,pvStack_c0);
          *(u32 *)((int)pvStack_c0 + 8) = uVar1;
          if (lVar2 != 0) {
            lVar4 = 1;
          }
          if (lVar3 == (int)pvStack_c0) goto LAB_0041d598;
          apvStack_60[0] = pvStack_c0;
          func_0041DEC8__0041D44C(apvStack_90,param_1,apvStack_60);
LAB_0041d5a8:
          pvStack_c0 = apvStack_90[0];
        }
        else {
LAB_0041d598:
          if (pvStack_c0 != (void *)0x0) {
            apvStack_90[0] = *(void **)((int)pvStack_c0 + 0x140);
            goto LAB_0041d5a8;
          }
        }
      } while (pvStack_c0 != (void *)0x0);
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D44C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 91/91 seeds, cover 0.92 */
/* ghidra */
struct code_0041D5F0 {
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
extern "C" void * func_0041DEC8__0041D5F0(void *, void *, void *) __asm__("func_0041DEC8");
extern "C" s32 func_0041E824__0041D5F0(s32, void *, s32, s32) __asm__("func_0041E824");
extern "C" void func_0041E9C8__0041D5F0(void *, s32) __asm__("func_0041E9C8");
extern "C" s32 func_0041EBE4__0041D5F0(void *) __asm__("func_0041EBE4");
extern "C" void func_00421F38__0041D5F0(void *, s32) __asm__("func_00421F38");
extern "C" void * func_004224F0__0041D5F0(void *, s32, void *) __asm__("func_004224F0");
extern "C" void func_0042262C__0041D5F0(void *, s32) __asm__("func_0042262C");
extern "C" s32 func_004227B4__0041D5F0(s32) __asm__("func_004227B4");
extern "C" s32 func_00457AB0__0041D5F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0041D5F0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058BA2C__0041D5F0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u8 D_006674B8__0041D5F0 __asm__("D_006674B8");
extern "C" void func_0041D5F0(s32 param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  s64 lVar3;
  void *pvVar4;
  u8 _frame[0x1A0] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_1a0)[4] = *(int (*)[4])(_frame + 0x0);
  int (&aiStack_190)[4] = *(int (*)[4])(_frame + 0x10);
  int (&aiStack_180)[64] = *(int (*)[64])(_frame + 0x20);
  u32 &uStack_80 = *(u32 *)(_frame + 0x120);
  
  pvVar4 = (void *)param_1;
  *(u32 *)((int)pvVar4 + 0x24) = *(u32 *)((int)pvVar4 + 0x24) | 2;
  if (*(int *)((int)pvVar4 + 0x1c) != 0) {
    func_00457AB0__0041D5F0((s64)(int)aiStack_1a0,((s32)&D_006674B8__0041D5F0),-1);
    lVar3 = func_0041E824__0041D5F0((s64)*(int *)((int)pvVar4 + 0x20),aiStack_1a0,0,0);
    func_00457DD0__0041D5F0((s64)(int)aiStack_1a0,2);
    func_004224F0__0041D5F0(aiStack_190,lVar3,*(void **)((int)pvVar4 + 0x1c));
    func_004227B4__0041D5F0((s64)(int)aiStack_190);
    func_0041E9C8__0041D5F0(*(void **)((int)pvVar4 + 0x20),lVar3);
    iVar1 = *(int *)((int)pvVar4 + 0x10);
    aiStack_190[0] = 0;
    aiStack_190[1] = 0;
    aiStack_1a0[0] = iVar1;
    lVar3 = func_0041EBE4__0041D5F0(*(void **)((int)pvVar4 + 0x20));
    func_0058BA2C__0041D5F0(*(u32 *)(iVar1 + 0x114),uStack_80,lVar3);
    *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) + (int)lVar3;
    pvVar2 = *(void **)((int)pvVar4 + 0x1c);
    if ((*(int *)((int)pvVar2 + 0x1c) >> 2 & 1U) == 0) {
      if (pvVar2 == (void *)0x0) {
        *(u32 *)((int)pvVar4 + 0x1c) = 0;
      }
      else {
        func_00421F38__0041D5F0(pvVar2,3);
        *(u32 *)((int)pvVar4 + 0x1c) = 0;
      }
    }
    else {
      *(u32 *)((int)pvVar4 + 0x1c) = 0;
    }
    func_0042262C__0041D5F0(aiStack_190,2);
  }
  aiStack_1a0[0] = *(int *)((int)pvVar4 + 0x10);
joined_r0x0041d710:
  do {
    aiStack_190[0] = 0;
    if (aiStack_1a0[0] == 0) {
      return;
    }
    if ((param_2 == 0) && ((*(u32 *)(aiStack_1a0[0] + 0xc) & 1) != 0)) goto LAB_0041d76c;
    lVar3 = func_004227B4__0041D5F0((s64)aiStack_1a0[0]);
    if (lVar3 != 0) {
      aiStack_180[0] = aiStack_1a0[0];
      func_0041DEC8__0041D5F0(aiStack_190,pvVar4,aiStack_180);
      goto LAB_0041d778;
    }
  } while (aiStack_1a0[0] == 0);
  aiStack_190[0] = *(int *)(aiStack_1a0[0] + 0x140);
  goto LAB_0041d778;
LAB_0041d76c:
  if ((s64)aiStack_1a0[0] == 0) goto joined_r0x0041d710;
  aiStack_190[0] = *(int *)(aiStack_1a0[0] + 0x140);
LAB_0041d778:
  aiStack_1a0[0] = aiStack_190[0];
  goto joined_r0x0041d710;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D5F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 * func_0041DEC8__0041D7B0(void *, void *, void *) __asm__("func_0041DEC8");
extern "C" s32 func_004227B4__0041D7B0(void *) __asm__("func_004227B4");

extern "C" s32 func_0041D7B0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *sp0;
    s32 sp10[4];
    void *sp20[4];
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 2);
    if ((arg2 != 0) || (var_2 = 0, ((M2C_FIELD(arg1, s32 *, 0xC) & 1) == 0))) {
        var_2 = 0;
        if (func_004227B4__0041D7B0(arg1) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            sp10[0] = 0;
            sp0 = temp_2;
            if (temp_2 != NULL) {
loop_4:
                if (sp0 == arg1) {
                    sp20[0] = sp0;
                    func_0041DEC8__0041D7B0(sp10, arg0, sp20);
                } else {
                    if (sp0 != NULL) {
                        sp0 = M2C_FIELD(sp0, void **, 0x140);
                    }
                    sp10[0] = 0;
                    if (sp0 != NULL) {
                        goto loop_4;
                    }
                }
            }
            var_2 = 1;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D7B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 * func_0041DEC8__0041D874(void *, void *, void *) __asm__("func_0041DEC8");
extern "C" s32 func_004227B4__0041D874(void *) __asm__("func_004227B4");
extern "C" M2C_UNK func_0058BA2C__0041D874(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041D874(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *sp0;
    s32 sp10[4];
    void *sp20[4];
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 2);
    var_2 = 0;
    if (func_004227B4__0041D874(arg1) != 0) {
        if (arg2 != 0) {
            func_0058BA2C__0041D874(arg2, M2C_FIELD(arg1, s32 *, 0x114) - arg3, arg3);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        sp10[0] = 0;
        sp0 = temp_2;
        if (temp_2 != NULL) {
loop_4:
            if (sp0 == arg1) {
                sp20[0] = sp0;
                func_0041DEC8__0041D874(sp10, arg0, sp20);
            } else {
                if (sp0 != NULL) {
                    sp0 = M2C_FIELD(sp0, void **, 0x140);
                }
                sp10[0] = 0;
                if (sp0 != NULL) {
                    goto loop_4;
                }
            }
        }
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D874);
#endif

struct N_0041D954 { char pad[0x140]; N_0041D954 *next; };
struct IB_0041D954 {
    N_0041D954 *node;
    IB_0041D954(N_0041D954 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041D954 &x) const { return node != x.node; }
};
struct I_0041D954 : IB_0041D954 {
    I_0041D954(N_0041D954 *x) : IB_0041D954(x) {}
    I_0041D954(const I_0041D954 &x) : IB_0041D954(x.node) {}
    I_0041D954 &operator++() { incr(); return *this; }
};
extern "C" void func_00422744__0041D954(N_0041D954 *, s32) __asm__("func_00422744");
extern "C" void func_0041D954(void *arg0) {
    I_0041D954 it(M2C_FIELD(arg0, N_0041D954 **, 0x10)); I_0041D954 e(0); for (; it != e; ++it) func_00422744__0041D954(it.node, 1); M2C_FIELD(arg0, u32 *, 0x24) |= 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 0.96 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0041D9C0(...);
extern "C" s32 * func_00139810__0041D9C0(s32) __asm__("func_00139810");

extern "C" void func_0041D9C0(void *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x3c) + 4);
  iVar4 = *(int *)(iVar5 + 4);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x10);
    while( true ) {
      if (iVar1 < param_2) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      if (iVar4 == 0) break;
      iVar1 = *(int *)(iVar4 + 0x10);
    }
  }
  iVar4 = *(int *)(*(int *)((int)param_1 + 0x3c) + 4);
  if ((iVar5 != iVar4) && (*(int *)(iVar5 + 0x10) <= (int)param_2)) {
    iVar4 = iVar5;
  }
  iVar5 = **(int **)(iVar4 + 0x1c);
  piVar3 = func_00139810__0041D9C0(0xc);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)param_3;
  }
  puVar2 = *(u32 **)(iVar5 + 4);
  *piVar3 = iVar5;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar5 + 4) = piVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D9C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__0041DA80(void *, M2C_UNK, void *, s32 *) __asm__("func_001395AC");

extern "C" void func_0041DA80(void *arg0, s32 arg1, s32 arg2) {
    void *sp10;
    void **sp20;
    void *sp30;
    void *sp40;
    s32 sp50[4];
    void **temp_2_2;
    void **temp_2_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_7;
    void *var_3;
    void *var_4;

    temp_7 = M2C_FIELD(arg0, void **, 0x3C);
    sp50[0] = arg1;
    var_4 = M2C_FIELD(temp_7, void **, 4);
    var_3 = M2C_FIELD(var_4, void **, 4);
    if (var_3 == NULL) {
        goto block_6;
    }
loop_1:
    if (M2C_FIELD(var_3, s32 *, 0x10) >= arg1) {
        goto block_3;
    }
    var_3 = M2C_FIELD(var_3, void **, 0xC);
    goto block_5;
block_3:
    var_4 = var_3;
    var_3 = M2C_FIELD(var_4, void **, 8);
block_5:
    if (var_3 != NULL) {
        goto loop_1;
    }
block_6:
    temp_2 = M2C_FIELD(temp_7, void **, 4);
    if (var_4 == temp_2) {
        goto block_8;
    }
    if (sp50[0] >= M2C_FIELD(var_4, s32 *, 0x10)) {
        goto block_9;
    }
block_8:
    var_4 = temp_2;
block_9:
    temp_3 = var_4 + 0x18;
    temp_4 = *M2C_FIELD(temp_3, void ***, 4);
    sp10 = temp_4;
    temp_2_2 = M2C_FIELD(temp_3, void ***, 4);
    sp20 = temp_2_2;
    if (temp_4 == temp_2_2) {
        goto block_17;
    }
loop_10:
    if (M2C_FIELD(sp10, s32 *, 8) == arg2) {
        goto block_12;
    }
    temp_2_3 = M2C_FIELD(sp10, void **, 0);
    goto block_16;
block_12:
    sp40 = sp10;
    temp_16 = M2C_FIELD(sp10, void **, 0);
    temp_2_4 = M2C_FIELD(sp10, void ***, 4);
    *temp_2_4 = temp_16;
    M2C_FIELD(temp_16, void ***, 4) = temp_2_4;
    if (sp10 == NULL) {
        goto block_15;
    }
    func_001395AC__0041DA80(sp10, 0xC, temp_7, sp50);
block_15:
    sp30 = temp_16;
    return;
block_16:
    sp10 = temp_2_3;
    if (temp_2_3 != sp20) {
        goto loop_10;
    }
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DA80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 0.79 */
/* ghidra */
struct code_0041DB5C {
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

extern "C" s32 func_0041DB5C(void *param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  
  iVar4 = *(int *)(*(int *)((int)param_1 + 0x3c) + 4);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x10);
    while( true ) {
      if (iVar1 < param_2) {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
      if (iVar3 == 0) break;
      iVar1 = *(int *)(iVar3 + 0x10);
    }
  }
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x3c) + 4);
  if ((iVar4 == iVar3) || ((int)param_2 < *(int *)(iVar4 + 0x10))) {
    iVar4 = iVar3;
  }
  lVar5 = 0;
  for (puVar2 = (u32 *)**(u32 **)(iVar4 + 0x1c);
      puVar2 != *(u32 **)(iVar4 + 0x1c); puVar2 = (u32 *)*puVar2) {
    lVar5 = (s32)((int)lVar5 + 1);
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DB5C);
#endif

struct P8_41DC04 { s32 a, b; P8_41DC04() {} P8_41DC04 &operator=(const P8_41DC04 &o) { a = o.a; b = o.b; return *this; } };
extern P8_41DC04 func_0042C4EC__0041DC04(void *, const s32 &) __asm__("func_0042C4EC");
extern "C" void func_0041DC04(void *p, s32 a1, s32 a2) {
    P8_41DC04 r;
    M2C_FIELD(p, s32 *, 0x28) = a1;
    r = func_0042C4EC__0041DC04((u8 *)p + 0x2C, a2);
}

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 1.00 */
extern "C" void func_001395AC__0041DC44(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" s32 func_0033F2D0__0041DC44(void *, s32, s32, s32, u32 *, void *) __asm__("func_0033F2D0");

extern "C" void func_0041DC44(s32 arg0, u32 arg1) {
    u32 sp10[4];
    s32 temp_2_2;
    s32 temp_6_2;
    void *temp_2;
    void *temp_6;
    void *var_16;
    void *var_3;
    void *var_4;

    temp_6 = arg0 + 0x2C;
    sp10[0] = arg1;
    var_4 = M2C_FIELD(temp_6, void **, 4);
    var_3 = M2C_FIELD(var_4, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_4 = var_3;
                var_3 = M2C_FIELD(var_4, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_6, void **, 4);
    if ((var_4 == temp_2) || (var_16 = arg0 + 0x2C, (((u32) sp10[0] < (u32) M2C_FIELD(var_4, u32 *, 0x10)) != 0))) {
        var_4 = temp_2;
        var_16 = arg0 + 0x2C;
    }
    if ((s32) (var_4) != (s32) (M2C_FIELD(var_16, s32 *, 4))) {
        temp_6_2 = M2C_FIELD(var_16, s32 *, 4);
        temp_2_2 = func_0033F2D0__0041DC44(var_4, temp_6_2 + 4, temp_6_2 + 8, temp_6_2 + 0xC, sp10, var_4);
        if (temp_2_2 != 0) {
            func_001395AC__0041DC44(temp_2_2, 0x14);
        }
        M2C_FIELD(var_16, s32 *, 8) = (s32) (M2C_FIELD(var_16, s32 *, 8) - 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DC44);
#endif

struct Node { char pad[8]; Node *next; char p2[4]; s32 val; };
extern "C" Node *func_0033D2E8__0041DD04(Node *) __asm__("func_0033D2E8");
struct It { Node *n; It(Node *p) : n(p) {} bool operator!=(const It &o) const { return n != o.n; } It &operator++() { n = func_0033D2E8__0041DD04(n); return *this; } Node *operator*() const { return n; } };
struct List { Node *h; It begin() { return It(h->next); } It end() { return It(h); } };
struct T { char pad[0x28]; void (*fn)(s32, T *, s32, s32); char p2[4]; List l; };
extern "C" void func_0041DD04(T *t, s32 a, s32 b) {
    for (It i = t->l.begin(), e = t->l.end(); i != e; ++i) t->fn(a, t, b, (*i)->val);
}

struct N_0041DD88 { char pad[0x13C]; s32 v; N_0041DD88 *next; };
struct IB_0041DD88 {
    N_0041DD88 *node;
    IB_0041DD88(N_0041DD88 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041DD88 &x) const { return node != x.node; }
};
struct I_0041DD88 : IB_0041DD88 {
    I_0041DD88(N_0041DD88 *x) : IB_0041DD88(x) {}
    I_0041DD88(const I_0041DD88 &x) : IB_0041DD88(x.node) {}
    I_0041DD88 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041DD88(void *arg0, N_0041DD88 *arg1, s32 arg2) {
    I_0041DD88 it(M2C_FIELD(arg0, N_0041DD88 **, 0x10));
    I_0041DD88 e(0);
    for (; it != e; ++it)
        if (it.node == arg1)
            return it.node->v == arg2;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.89 */
/* ghidra */
struct code_0041DDE4 {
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
extern "C" void * func_0041DEC8__0041DDE4(void *, void *, void *) __asm__("func_0041DEC8");

extern "C" s32 func_0041DDE4(void *param_1,s32 param_2,void *param_3) {
  s32 lVar1;
  s32 lVar2;
  void *pvStack_70;
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  
  lVar2 = 0;
  pvStack_70 = *(void **)((int)param_1 + 0x10);
  if (pvStack_70 != (void *)0x0) {
    do {
      apvStack_60[0] = (void *)0x0;
      if (*(void **)((int)pvStack_70 + 8) == param_3) {
        lVar1 = func_0041DDE4(param_1,param_2,pvStack_70);
        if (lVar1 != 0) {
          lVar2 = 1;
        }
        if (param_2 == (int)pvStack_70) {
          lVar2 = 1;
          if (pvStack_70 != (void *)0x0) {
            pvStack_70 = *(void **)((int)pvStack_70 + 0x140);
          }
        }
        else {
          apvStack_50[0] = pvStack_70;
          func_0041DEC8__0041DDE4(apvStack_60,param_1,apvStack_50);
          pvStack_70 = apvStack_60[0];
        }
      }
      else if ((s32)(int)pvStack_70 != 0) {
        pvStack_70 = *(void **)((int)pvStack_70 + 0x140);
      }
    } while (pvStack_70 != (void *)0x0);
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DDE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0042262C__0041DEC8(void *, M2C_UNK, void *) __asm__("func_0042262C");

extern "C" void **func_0041DEC8(void **arg0, void *arg1, void **arg2) {
    void *sp0;
    s32 sp10;
    void *sp20;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *var_4;

    temp_2 = M2C_FIELD(arg1, void **, 0x10);
    temp_5 = *arg2;
    sp0 = temp_2;
    sp10 = 0;
    if (temp_2 == NULL) {
        goto block_9;
    }
loop_2:
    if (sp0 == temp_5) {
        goto block_6;
    }
    if ((s32) (M2C_FIELD(sp0, s32 *, 8)) != (s32) (temp_5)) {
        goto block_5;
    }
    M2C_FIELD(sp0, s32 *, 8) = 0;
block_5:
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x140);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_2;
    }
block_9:
    temp_6 = *arg2;
    var_4 = NULL;
    if (temp_6 == NULL) {
        goto block_19;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x144);
    var_4 = M2C_FIELD(temp_6, void **, 0x140);
    if (temp_2_2 == NULL) {
        goto block_12;
    }
    M2C_FIELD(temp_2_2, void **, 0x140) = var_4;
    goto block_13;
block_12:
    M2C_FIELD(M2C_FIELD(temp_6, void **, 0x148), void **, 0) = var_4;
block_13:
    temp_3 = M2C_FIELD(temp_6, void **, 0x140);
    if (temp_3 != NULL) {
        goto block_15;
    }
    goto block_17;
block_15:
    M2C_FIELD(temp_3, void **, 0x144) = (void *) M2C_FIELD(temp_6, void **, 0x144);
    goto block_18;
block_17:
    M2C_FIELD(M2C_FIELD(temp_6, void **, 0x148), void **, 4) = (void *) M2C_FIELD(temp_6, void **, 0x144);
block_18:
    temp_3_2 = M2C_FIELD(temp_6, void **, 0x148);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(temp_6, void **, 0x148) = NULL;
    M2C_FIELD(temp_6, void **, 0x140) = NULL;
    M2C_FIELD(temp_6, void **, 0x144) = NULL;
block_19:
    sp0 = var_4;
    sp20 = var_4;
    if (temp_5 == NULL) {
        goto block_21;
    }
    func_0042262C__0041DEC8(temp_5, 3, temp_6);
block_21:
    *arg0 = sp0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DEC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* ghidra */
struct code__0041DFC0 {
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
extern "C" void func_001395AC__0041DFC0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0041DFC0(s32) __asm__("func_00139810");
extern "C" void func_0042C600__0041DFC0(void *) __asm__("func_0042C600");
extern "C" s32 func_0042C7A4__0041DFC0(void *, void *, void *) __asm__("func_0042C7A4");
extern "C" s32 func_0042DECC__0041DFC0(void *, void *) __asm__("func_0042DECC");

extern "C" void func_0041DFC0(int param_1,u32 param_2,u32 param_3) {
  u32 uVar1;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_70 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_6c)[4] = *(u8 (*)[4])(_frame + 0x4);
  int &iStack_68 = *(int *)(_frame + 0x8);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u8 (&auStack_4c)[4] = *(u8 (*)[4])(_frame + 0x24);
  u8 (&auStack_48)[4] = *(u8 (*)[4])(_frame + 0x28);
  int &iStack_44 = *(int *)(_frame + 0x2C);
  
  iStack_68 = 0;
  iStack_68 = func_00139810__0041DFC0(0xc);
  *(int *)iStack_68 = iStack_68;
  *(int *)(iStack_68 + 4) = iStack_68;
  uVar1 = *(u32 *)(param_1 + 0x3c);
  uStack_70 = param_3;
  uStack_50 = param_2;
  func_0042DECC__0041DFC0(auStack_4c,&uStack_70);
  func_0042C7A4__0041DFC0(auStack_60,uVar1,&uStack_50);
  func_0042C600__0041DFC0(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__0041DFC0(iStack_44,0xc);
  }
  func_0042C600__0041DFC0(auStack_6c);
  if (iStack_68 != 0) {
    func_001395AC__0041DFC0(iStack_68,0xc);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DFC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
/* ghidra */
struct code_0041E0A0 {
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
extern "C" s32 func_0033D2E8__0041E0A0(void *) __asm__("func_0033D2E8");
extern "C" void func_0042C600__0041E0A0(void *) __asm__("func_0042C600");

extern "C" void func_0041E0A0(void *param_1) {
  void *pvVar1;
  u32 *puVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  
  pvStack_50 = *(void **)(*(int *)(*(int *)((int)param_1 + 0x3c) + 4) + 8);
  pvVar1 = *(void **)(*(int *)((int)param_1 + 0x3c) + 4);
  if (pvStack_50 != pvVar1) {
    do {
      iVar4 = 0;
      for (puVar2 = (u32 *)**(u32 **)((int)pvStack_50 + 0x1c);
          puVar2 != *(u32 **)((int)pvStack_50 + 0x1c); puVar2 = (u32 *)*puVar2) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 != 0) {
        (**(code_0041E0A0 **)((int)pvStack_50 + 0x14))(param_1,(int)pvStack_50 + 0x18);
        func_0042C600__0041E0A0((void *)((int)pvStack_50 + 0x18));
      }
      lVar3 = func_0033D2E8__0041E0A0(pvStack_50);
      pvStack_50 = (void *)lVar3;
    } while (lVar3 != (int)pvVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E0A0);
#endif

extern "C" void func_003C7EF0__0041E158(void *) __asm__("func_003C7EF0");
extern "C" void func_0041EE24__0041E158(void *) __asm__("func_0041EE24");
extern "C" void func_0041EF88__0041E158(void *) __asm__("func_0041EF88");
extern "C" void func_00421DE0__0041E158(void *, M2C_UNK) __asm__("func_00421DE0");

extern "C" void func_0041E158(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 2)) {
        func_0041EF88__0041E158(arg0);
    } else {
        func_0041EE24__0041E158(arg0);
    }
    func_00421DE0__0041E158(arg0 + 0x3C, 2);
    if (arg1 & 1) {
        func_003C7EF0__0041E158(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.94 */
/* ghidra */
struct code_0041E1C8 {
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
extern "C" int D_00607220__0041E1C8 __asm__("D_00607220");
extern "C" u32 D_00605D30__0041E1C8 __asm__("D_00605D30");
extern "C" u8 D_00605D34__0041E1C8 __asm__("D_00605D34");
extern "C" u32 D_00605E34__0041E1C8 __asm__("D_00605E34");
extern "C" u32 D_00605E38__0041E1C8 __asm__("D_00605E38");
extern "C" s32 func_00424174__0041E1C8(s32, void *, s32) __asm__("func_00424174");
extern "C" s32 func_0058BF5C__0041E1C8(s32, s32) __asm__("func_0058BF5C");

extern "C" s32 func_0041E1C8(s32 param_1,s32 param_2) {
  char cVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  s32 lVar6;
  int iVar7;
  u32 *puVar8;
  
  iVar5 = -1;
  iVar7 = 0x7fffffff;
  puVar8 = (u32 *)param_2;
  cVar1 = *(char *)*puVar8;
  iVar4 = (int)(cVar1 % '\x14');
  do {
    iVar3 = iVar4;
    if ((&D_00605E34__0041E1C8)[iVar4 * 0x43] == -1) break;
    if (((int)(&D_00605D30__0041E1C8)[iVar4 * 0x43] == param_1) &&
       (lVar6 = func_0058BF5C__0041E1C8(&D_00605D34__0041E1C8 + iVar4 * 0x10c,*puVar8), lVar6 == 0)) {
      (&D_00605E38__0041E1C8)[iVar4 * 0x43] = D_00607220__0041E1C8;
      D_00607220__0041E1C8 = D_00607220__0041E1C8 + 1;
      return (s32)(int)(&D_00605E34__0041E1C8)[iVar4 * 0x43];
    }
    if ((int)(&D_00605E38__0041E1C8)[iVar4 * 0x43] < iVar7) {
      iVar7 = (&D_00605E38__0041E1C8)[iVar4 * 0x43];
      iVar5 = iVar4;
    }
    iVar4 = iVar4 + 1;
    if (0x13 < iVar4) {
      iVar4 = 0;
    }
    iVar3 = iVar5;
  } while (iVar4 != cVar1 % '\x14');
  iVar7 = (int)param_1;
  lVar6 = 0;
  if (*(int *)(iVar7 + 0x50) < 1) {
LAB_0041e3a4:
    lVar6 = -1;
  }
  else {
    iVar4 = *(int *)(iVar7 + 0x4c);
    while( true ) {
      iVar5 = (int)lVar6;
      lVar2 = func_0058BF5C__0041E1C8(*(u32 *)(*(int *)(iVar5 * 4 + iVar4) + 4),*puVar8);
      if (lVar2 == 0) break;
      lVar6 = (s32)(iVar5 + 1);
      if (*(int *)(iVar7 + 0x50) <= lVar6) goto LAB_0041e3a4;
      iVar4 = *(int *)(iVar7 + 0x4c);
    }
    (&D_00605D30__0041E1C8)[iVar3 * 0x43] = iVar7;
    (&D_00605E34__0041E1C8)[iVar3 * 0x43] = iVar5;
    func_00424174__0041E1C8((s32)(int)(&D_00605D34__0041E1C8 + iVar3 * 0x10c),(void *)*puVar8,0x100);
    (&D_00605E38__0041E1C8)[iVar3 * 0x43] = D_00607220__0041E1C8;
    D_00607220__0041E1C8 = D_00607220__0041E1C8 + 1;
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E1C8);
#endif

/* m2c --context */
extern "C" void func_004220C0__0041E3D8(s32, s32) __asm__("func_004220C0");
extern "C" void func_0041E3D8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_004220C0__0041E3D8(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x4C)), arg1);
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x50));
    }
}

#ifdef NON_MATCHING
extern "C" s32 func_003C7EA0__0041E444(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0041CBE0__0041E444(s32, const char*, s32, s32) __asm__("func_0041CBE0");
extern "C" s32 func_0041CF48__0041E444(s32, s32) __asm__("func_0041CF48");
extern "C" void func_0058BA2C__0041E444(s32, s32*, s32) __asm__("func_0058BA2C");
extern "C" const char D_006674C8__0041E444[] __asm__("D_006674C8");

extern "C" s32 func_0041E444(s32 a0, f32 f12) {
    s32 res = 0;
    s32 p17 = *(s32*)*(s32*)(a0 + 0x4C);
    if (*(s32*)(p17 + 8) == 4) {
        s32 mem = func_003C7EA0__0041E444(0x4C);
        res = func_0041CBE0__0041E444(mem, D_006674C8__0041E444, *(s32*)(a0 + 0x48), 0);
        *(s32*)(res + 0x20) = a0;
        s32 list = *(s32*)(a0 + 0x58);
        if ((*(u32*)(a0 + 0x5C) & 1) != 0) {
            if (*(s32*)(list + 4) != 0) {
                *(s32*)(*(s32*)(list + 4) + 0x40) = res;
                *(s32*)(res + 0x40) = 0;
                *(s32*)(res + 0x44) = *(s32*)(list + 4);
                *(s32*)(list + 4) = res;
            } else {
                *(s32*)(res + 0x44) = 0;
                *(s32*)(res + 0x40) = *(s32*)(list + 0);
                if (*(s32*)(list + 0) != 0) {
                    *(s32*)(*(s32*)(list + 0) + 0x44) = res;
                }
                *(s32*)(list + 0) = res;
                if (*(s32*)(res + 0x40) == 0) {
                    *(s32*)(list + 4) = res;
                }
            }
            *(s32*)(res + 0x48) = list;
            *(s32*)(list + 8) += 1;
            *(s32*)(a0 + 0x34) = res;
        } else {
            *(s32*)(res + 0x44) = 0;
            *(s32*)(res + 0x40) = *(s32*)(list + 0);
            if (*(s32*)(list + 0) != 0) {
                *(s32*)(*(s32*)(list + 0) + 0x44) = res;
            }
            *(s32*)(list + 0) = res;
            if (*(s32*)(res + 0x40) == 0) {
                *(s32*)(list + 4) = res;
            }
            *(s32*)(res + 0x48) = list;
            *(s32*)(list + 8) += 1;
        }
        s32 th = func_0041CF48__0041E444(res, p17) + 0x10;
        if ((*(u32*)(a0 + 0x5C) & 1) == 0) {
            func_0058BA2C__0041E444(*(s32*)(th + 0x104), &res, 4);
            *(s32*)(th + 0x104) += 4;
        } else {
            **(f32**)(th + 0x104) = f12;
            *(s32*)(th + 0x104) += 4;
        }
    }
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E444);
#endif

struct Unk0041E5D8_0;
struct Unk0041E5D8_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041E5D8(Unk0041E5D8_0* a4) {
    return a4->f34;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_0041D44C__0041E5E0(void *, M2C_UNK, M2C_UNK) __asm__("func_0041D44C");
extern "C" M2C_UNK func_0041DD04__0041E5E0(void *, M2C_UNK, M2C_UNK) __asm__("func_0041DD04");
extern "C" M2C_UNK func_0041EAC0__0041E5E0(void *, void *, s32) __asm__("func_0041EAC0");
extern "C" M2C_UNK func_00421F38__0041E5E0(void *, M2C_UNK) __asm__("func_00421F38");
extern "C" M2C_UNK func_00457AB0__0041E5E0(M2C_UNK *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0041E5E0(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");

extern "C" void func_0041E5E0(void *arg0) {
    void *sp0;
    s32 sp10;
    M2C_UNK sp20[4];
    s32 sp30;
    void **temp_2;
    void **temp_2_3;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    temp_2 = M2C_FIELD(arg0, void ***, 0x58);
    if (temp_2 == NULL) {
        goto block_11;
    }
    temp_2_2 = *temp_2;
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_11;
    }
loop_3:
    func_0041DD04__0041E5E0(sp0, 0, 0);
    func_0041D44C__0041E5E0(sp0, 0, 0);
    if (M2C_FIELD(sp0, void **, 0x1C) == NULL) {
        goto block_8;
    }
    func_00457AB0__0041E5E0(sp20, M2C_FIELD(sp0, s32 *, 0), -1);
    func_00457DD0__0041E5E0(sp20, 2);
    temp_4 = M2C_FIELD(sp0, void **, 0x1C);
    if (((s32) M2C_FIELD(temp_4, s32 *, 0x1C) >> 2) & 1) {
        goto block_7;
    }
    if (temp_4 == NULL) {
        goto block_7;
    }
    func_00421F38__0041E5E0(temp_4, 3);
block_7:
    M2C_FIELD(sp0, void **, 0x1C) = NULL;
block_8:
    if (sp0 == NULL) {
        goto block_10;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x40);
block_10:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_3;
    }
block_11:
    if (M2C_FIELD(arg0, s32 *, 0x54) == -1) {
        goto block_19;
    }
    temp_2_3 = M2C_FIELD(arg0, void ***, 0x58);
    if (temp_2_3 == NULL) {
        goto block_19;
    }
    temp_2_4 = *temp_2_3;
    sp30 = 0;
    sp0 = temp_2_4;
    if (temp_2_4 == NULL) {
        goto block_19;
    }
loop_15:
    func_0041EAC0__0041E5E0(arg0, sp0, M2C_FIELD(arg0, s32 *, 0x54));
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x40);
block_17:
    if ((s32) (sp0) != (s32) (sp30)) {
        goto loop_15;
    }
block_19:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E5E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0041E720(...);
extern "C" s32 func_00457AB0__0041E720(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0041E720(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__0041E720(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" void * func_0041E720(void *param_1,void *param_2) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if (*(u32 **)((int)param_1 + 0x58) != (u32 *)0x0) {
    piVar1 = (int *)**(u32 **)((int)param_1 + 0x58);
    while (piVar1 != (int *)0x0) {
      func_00457AB0__0041E720((s32)(int)auStack_30,(s32)*piVar1,-1);
      lVar2 = func_0058C4C0__0041E720(auStack_30[0],*(u32 *)param_2,0x400);
      func_00457DD0__0041E720((s32)(int)auStack_30,2);
      if (lVar2 == 0) {
        return piVar1;
      }
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)piVar1[0x10];
      }
    }
  }
  return (void *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E720);
#endif

struct N_0041E7CC { char pad[0x40]; N_0041E7CC *next; };
struct IB_0041E7CC {
    N_0041E7CC *node;
    IB_0041E7CC(N_0041E7CC *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041E7CC &x) const { return node != x.node; }
};
struct I_0041E7CC : IB_0041E7CC {
    I_0041E7CC(N_0041E7CC *x) : IB_0041E7CC(x) {}
    I_0041E7CC(const I_0041E7CC &x) : IB_0041E7CC(x.node) {}
    I_0041E7CC &operator++() { incr(); return *this; }
};
extern "C" void func_0041E0A0__0041E7CC(N_0041E7CC *) __asm__("func_0041E0A0");
extern "C" void func_0041E7CC(void *arg0) {
    N_0041E7CC **o = M2C_FIELD(arg0, N_0041E7CC ***, 0x58);
    if (o != NULL) {
        I_0041E7CC it(*o);
        I_0041E7CC e(0);
        for (; it != e; ++it)
            func_0041E0A0__0041E7CC(it.node);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0041E824(...);
extern "C" s32 func_003C7EA0__0041E824(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_0041CBE0__0041E824(void *, s32, s32, s32) __asm__("func_0041CBE0");
extern "C" s32 * func_0041CF48__0041E824(void *, s32) __asm__("func_0041CF48");
extern "C" void func_0041F074__0041E824(void *, void *) __asm__("func_0041F074");
extern "C" s32 func_0058BA2C__0041E824(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0041E824(s32 param_1,u32 *param_2,s32 param_3,s32 param_4) {
  int iVar1;
  int iVar2;
  int iVar3;
  s32 uVar4;
  int iVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  uVar4 = func_003C7EA0__0041E824(0x4c);
  uVar4 = func_0041CBE0__0041E824(uVar4,*param_2,*(u32 *)((int)param_1 + 0x48),0);
  auStack_40[0] = (u32)uVar4;
  func_0041F074__0041E824(param_1,uVar4);
  iVar1 = **(int **)((int)param_1 + 0x4c);
  iVar3 = func_0041CF48__0041E824(auStack_40[0],iVar1);
  func_0058BA2C__0041E824(*(u32 *)(iVar3 + 0x114),auStack_40,4);
  iVar5 = *(int *)(iVar3 + 0x114) + 4;
  *(int *)(iVar3 + 0x114) = iVar5;
  iVar2 = *(int *)(iVar1 + 8) + -4;
  if ((*(u32 *)(iVar1 + 0x1c) & 1) != 0) {
    iVar2 = *(int *)(iVar1 + 8);
  }
  if (param_3 != 0) {
    func_0058BA2C__0041E824(iVar5,param_3,iVar2);
    *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + iVar2;
  }
  if (param_4 != 0) {
    *(int *)param_4 = iVar3;
  }
  return auStack_40[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E824);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__0041E910(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_0041CBE0__0041E910(void *, s32, s32, s32) __asm__("func_0041CBE0");
extern "C" s32 * func_0041CF48__0041E910(void *, s32) __asm__("func_0041CF48");
extern "C" void func_0041F074__0041E910(void *, void *) __asm__("func_0041F074");
extern "C" void func_004220C0__0041E910(s32, s32) __asm__("func_004220C0");
extern "C" s32 func_0058BA2C__0041E910(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" int func_0041E910(s32 param_1,s32 param_2,u32 param_3) {
  int iVar1;
  s32 uVar2;
  int iVar3;
  int aiStack_30 [4];
  
  uVar2 = func_003C7EA0__0041E910(0x4c);
  iVar3 = (int)param_1;
  uVar2 = func_0041CBE0__0041E910(uVar2,param_2,*(u32 *)(iVar3 + 0x48),4);
  aiStack_30[0] = (int)uVar2;
  func_0041F074__0041E910(param_1,uVar2);
  iVar1 = func_0041CF48__0041E910(aiStack_30[0],**(u32 **)(iVar3 + 0x4c));
  int *q = (int *)(iVar1 + 0x10);
  func_0058BA2C__0041E910(q[0x41],aiStack_30,4);
  q[0x41] = q[0x41] + 4;
  *(u32 *)(aiStack_30[0] + 0x1c) = param_3;
  if (*(int *)(aiStack_30[0] + 0x1c) != 0) {
    func_004220C0__0041E910(*(int *)(aiStack_30[0] + 0x1c),*(u32 *)(iVar3 + 0x30));
  }
  return aiStack_30[0];
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0041CD34__0041E9C8(void *, s32) __asm__("func_0041CD34");
extern "C" void func_0041E0A0__0041E9C8(void *) __asm__("func_0041E0A0");
extern "C" void func_0041E9C8(void *arg0, s32 arg1) {
    void *sp0;
    s32 sp10;
    void *sp20;
    void **temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *var_5;

    temp_2 = M2C_FIELD(arg0, void ***, 0x58);
    if (temp_2 == NULL) {
        goto block_22;
    }
    temp_2_2 = *temp_2;
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_22;
    }
loop_3:
    if ((s32) (sp0) != (s32) (arg1)) {
        goto block_18;
    }
    if ((s32) (sp0) != (s32) (M2C_FIELD(arg0, s32 *, 0x34))) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
block_6:
    func_0041E0A0__0041E9C8(sp0);
    var_5 = NULL;
    if (sp0 == NULL) {
        goto block_16;
    }
    temp_2_3 = M2C_FIELD(sp0, void **, 0x44);
    var_5 = M2C_FIELD(sp0, void **, 0x40);
    if (temp_2_3 == NULL) {
        goto block_9;
    }
    M2C_FIELD(temp_2_3, void **, 0x40) = var_5;
    goto block_10;
block_9:
    M2C_FIELD(M2C_FIELD(sp0, void **, 0x48), void **, 0) = var_5;
block_10:
    temp_3 = M2C_FIELD(sp0, void **, 0x40);
    if (temp_3 != NULL) {
        goto block_12;
    }
    goto block_14;
block_12:
    M2C_FIELD(temp_3, void **, 0x44) = (void *) M2C_FIELD(sp0, void **, 0x44);
    goto block_15;
block_14:
    M2C_FIELD(M2C_FIELD(sp0, void **, 0x48), void **, 4) = (void *) M2C_FIELD(sp0, void **, 0x44);
block_15:
    temp_3_2 = M2C_FIELD(sp0, void **, 0x48);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(sp0, void **, 0x48) = NULL;
    M2C_FIELD(sp0, void **, 0x40) = NULL;
    M2C_FIELD(sp0, void **, 0x44) = NULL;
block_16:
    sp20 = var_5;
    if (sp0 == NULL) {
        goto block_21;
    }
    func_0041CD34__0041E9C8(sp0, 3);
    goto block_21;
block_18:
    if (sp0 == NULL) {
        goto block_20;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x40);
block_20:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_3;
    }
block_21:
block_22:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E9C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0041CF48__0041EAC0(s32, s32, s32 *) __asm__("func_0041CF48");
extern "C" M2C_UNK func_0058BA2C__0041EAC0(s32, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041EAC0(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    s32 *p;
    s32 r;
    void *t;

    v = arg1;
    p = arg2 + M2C_FIELD(arg0, s32 **, 0x4C);
    r = func_0041CF48__0041EAC0(arg1, *p, p);
    t = (u8 *)r + 0x10;
    func_0058BA2C__0041EAC0(M2C_FIELD(t, s32 *, 0x104), &v, 4);
    M2C_FIELD(t, s32 *, 0x104) += 4;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EAC0);
#endif

struct N_0041EB28 { char pad[0x18]; s32 v; char pad2[0x24]; N_0041EB28 *next; };
struct IB_0041EB28 {
    N_0041EB28 *node;
    IB_0041EB28(N_0041EB28 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041EB28 &x) const { return node != x.node; }
};
struct I_0041EB28 : IB_0041EB28 {
    I_0041EB28(N_0041EB28 *x) : IB_0041EB28(x) {}
    I_0041EB28(const I_0041EB28 &x) : IB_0041EB28(x.node) {}
    I_0041EB28 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041EB28(void *arg0) {
    N_0041EB28 **o = M2C_FIELD(arg0, N_0041EB28 ***, 0x58);
    if (o != NULL) {
        I_0041EB28 it(*o);
        I_0041EB28 e(0);
        for (; it != e; ++it)
            if (it.node->v != 0)
                return 1;
    }
    return 0;
}

struct N_0041EB80 { char pad[0x40]; N_0041EB80 *next; };
struct IB_0041EB80 {
    N_0041EB80 *node;
    IB_0041EB80(N_0041EB80 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041EB80 &x) const { return node != x.node; }
};
struct I_0041EB80 : IB_0041EB80 {
    I_0041EB80(N_0041EB80 *x) : IB_0041EB80(x) {}
    I_0041EB80(const I_0041EB80 &x) : IB_0041EB80(x.node) {}
    I_0041EB80 &operator++() { incr(); return *this; }
};
extern "C" void func_0041D5F0__0041EB80(N_0041EB80 *, s32) __asm__("func_0041D5F0");
extern "C" void func_0041EB80(void *arg0, s32 arg1) {
    for (I_0041EB80 it(*M2C_FIELD(arg0, N_0041EB80 ***, 0x58)); it != I_0041EB80(0); ++it)
        func_0041D5F0__0041EB80(it.node, arg1);
}

extern "C" s32 func_0041EBE4(void *arg0) {
    s32 temp_5;
    void *temp_4;

    temp_4 = *M2C_FIELD(arg0, void ***, 0x4C);
    temp_5 = M2C_FIELD(temp_4, s32 *, 8);
    return (M2C_FIELD(temp_4, s32 *, 0x1C) & 1) ? temp_5 : (temp_5 - 4);
}

#ifdef NON_MATCHING
/* equivalent: eq 55/55 seeds, cover 0.98 */
extern "C" void func_0041E444__0041EC04(void *, M2C_UNK, s32, s32, f32) __asm__("func_0041E444");
extern "C" void func_0041EE40__0041EC04(void *) __asm__("func_0041EE40");
extern "C" void func_00421E50__0041EC04(void *, s32, void *, s32 *) __asm__("func_00421E50");
extern "C" void func_004223A4__0041EC04(s32, s32, void *, s32, s32 *) __asm__("func_004223A4");

extern "C" void func_0041EC04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_5;
    s32 temp_7;
    s32 var_18;
    u32 temp_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    void *temp_4_3;

    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    temp_4 = *arg4;
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 < 8U) {
        *arg4 = temp_4 + temp_2;
    }
    temp_2_2 = *arg4;
    M2C_UCOPY(arg0, 0, temp_2_2, 0, 48);
    temp_4_2 = *arg4 + 0x30;
    temp_2_3 = 8 - (temp_4_2 & 7);
    *arg4 = temp_4_2;
    if (temp_2_3 < 8U) {
        *arg4 = temp_4_2 + temp_2_3;
    }
    temp_4_3 = arg0 + 0x3C;
    func_00421E50__0041EC04(temp_4_3, arg1, temp_4_3, arg4);
    temp_5 = *arg4;
    temp_2_4 = 4 - (temp_5 & 3);
    if (temp_2_4 < 4U) {
        *arg4 = temp_5 + temp_2_4;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) *arg4;
    *arg4 += M2C_FIELD(arg0, s32 *, 0x50) * 4;
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        do {
            temp_4_4 = *arg4;
            temp_2_5 = 4 - (temp_4_4 & 3);
            if (temp_2_5 < 4U) {
                *arg4 = temp_4_4 + temp_2_5;
            }
            temp_7 = var_18 * 4;
            *(s32 *)(temp_7 + M2C_FIELD(arg0, s32 *, 0x4C)) = *arg4;
            var_18 += 1;
            *arg4 += 0x20;
            temp_4_5 = *(s32 *)(temp_7 + M2C_FIELD(arg0, s32 *, 0x4C));
            func_004223A4__0041EC04(temp_4_5, arg1, arg0, temp_4_5, arg4);
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0x50));
    }
    func_0041EE40__0041EC04(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        func_0041E444__0041EC04(arg0, 0, (s32)arg2, (s32)arg3, (f32)0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EC04);
#endif

/* m2c --context */
extern "C" void func_0041E444__0041EDE8(void *, f32) __asm__("func_0041E444");
extern "C" void func_0041EE40__0041EDE8(void *) __asm__("func_0041EE40");
extern "C" void func_0041EDE8(void *arg0) {
    func_0041EE40__0041EDE8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        func_0041E444__0041EDE8(arg0, 0.0f);
    }
}

extern "C" M2C_UNK func_0041EE78();

extern "C" void func_0041EE24(void) {
    func_0041EE78();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__0041EE40(s32) __asm__("func_003C7EA0");

extern "C" void func_0041EE40(int param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *) func_003C7EA0__0041EE40(0xc);
  *((u32 **) (0x58 + param_1)) = puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_0041CD34__0041EE78(void *, s32) __asm__("func_0041CD34");
extern "C" void func_003C7EF0__0041EE78(void *) __asm__("func_003C7EF0");

extern "C" void func_0041EE78__def(u8 *self) __asm__("func_0041EE78");
extern "C" void func_0041EE78__def(u8 *self) {
    struct List {
        u8 *head;
        u8 *tail;
        u32 count;
    };
    List **slot = (List **)(self + 0x58);
    List *list = *slot;
    if (list) {
        while (list->count) {
            u8 *item = list->head;
            if (item) {
                if (*(List **)(item + 0x48) == list) {
                    u8 *next = *(u8 **)(item + 0x40);
                    u8 *prev = *(u8 **)(item + 0x44);
                    if (prev) *(u8 **)(prev + 0x40) = next;
                    else list->head = next;
                    if (next) *(u8 **)(next + 0x44) = prev;
                    else list->tail = prev;
                    --list->count;
                    *(u8 **)(item + 0x40) = 0;
                    *(u8 **)(item + 0x44) = 0;
                    *(List **)(item + 0x48) = 0;
                }
                func_0041CD34__0041EE78(item, 3);
            }
            list = *slot;
        }
        list->head = list->tail = 0;
        list->count = 0;
        func_003C7EF0__0041EE78(list);
        *slot = 0;
    }
    *(u32 *)(self + 0x34) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EE78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__0041EF88(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0041EF88(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0041EF88(s32) __asm__("func_003C7F0C");
extern "C" void func_0041EE78__0041EF88(void *) __asm__("func_0041EE78");
extern "C" void func_00421F38__0041EF88(void *, s32) __asm__("func_00421F38");
extern "C" void func_0042C8B8__0041EF88(void *) __asm__("func_0042C8B8");
extern "C" void func_0041EF88(void *arg0) {
    s32 var_16;
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    temp_18 = M2C_FIELD(arg0, void **, 0x38);
    temp_16 = temp_18 + 8;
    if (temp_18 != NULL) {
        func_0042C8B8__0041EF88(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__0041EF88(temp_4, 0x30);
        }
        func_0042C8B8__0041EF88(temp_18);
        temp_4_2 = M2C_FIELD(temp_18, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__0041EF88(temp_4_2, 0x30);
        }
        func_003C7EF0__0041EF88((s32) temp_18);
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
            do {
                temp_4_3 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x4C));
                if (temp_4_3 != NULL) {
                    func_00421F38__0041EF88(temp_4_3, 3);
                }
                var_16 += 1;
            } while (var_16 < M2C_FIELD(arg0, s32 *, 0x50));
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            func_003C7F0C__0041EF88(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    func_0041EE78__0041EF88(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EF88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0041F074(int param_1,int param_2) {
  int *piVar1;
  int iVar2;
  
  *(int *)(param_2 + 0x20) = param_1;
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1[1] == 0) {
    iVar2 = *piVar1;
    *(u32 *)(param_2 + 0x44) = 0;
    *(int *)(param_2 + 0x40) = iVar2;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 0x44) = param_2;
    }
    *piVar1 = param_2;
    if (*(int *)(param_2 + 0x40) != 0) {
      *(int **)(param_2 + 0x48) = piVar1;
      goto LAB_0041f0d0;
    }
    piVar1[1] = param_2;
  }
  else {
    *(int *)(piVar1[1] + 0x40) = param_2;
    iVar2 = piVar1[1];
    *(u32 *)(param_2 + 0x40) = 0;
    *(int *)(param_2 + 0x44) = iVar2;
    piVar1[1] = param_2;
  }
  *(int **)(param_2 + 0x48) = piVar1;
LAB_0041f0d0:
  piVar1[2] = piVar1[2] + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F074);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 118/118 seeds, cover 0.97 */
/* equivalent: eq 154/154 seeds, cover 0.98 */
/* ghidra */
typedef void code_0041F0E8(...);
extern "C" s32 func_0041F660__0041F0E8(void *, s32) __asm__("func_0041F660");
extern "C" void func_004223A4__0041F0E8(void *, s32, void *, s32, void *) __asm__("func_004223A4");

extern "C" void func_0041F0E8(void *param_1,s32 param_2,s32 param_3,s32 param_4,void *param_5) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  s32 lVar4;
  
  if (*(int *)((int)param_1 + 0x10) + 2U < 2) {
    uVar2 = 4 - (*(u32 *)param_5 & 3);
    if (uVar2 < 4) {
      *(u32 *)param_5 = *(u32 *)param_5 + uVar2;
    }
    iVar1 = **(int **)param_5;
    piVar3 = *(int **)param_5 + 1;
    *(int **)param_5 = piVar3;
    *(int **)param_1 = piVar3;
    *(int *)param_5 = *(int *)param_5 + iVar1;
  }
  lVar4 = func_0041F660__0041F0E8((void *)param_3,(s32)*(int *)((int)param_1 + 0x18));
  if (*(int *)((int)param_1 + 0x10) == -1) {
    uVar2 = 4 - (*(u32 *)param_5 & 3);
    if (uVar2 < 4) {
      *(u32 *)param_5 = *(u32 *)param_5 + uVar2;
    }
    *(u32 *)((int)param_1 + 8) = *(u32 *)param_5;
    *(int *)param_5 = *(int *)param_5 + 0x20;
    func_004223A4__0041F0E8(*(void **)((int)param_1 + 8),param_2,(void *)lVar4,
                  (s32)(int)*(void **)((int)param_1 + 8),param_5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F0E8);
#endif

extern "C" M2C_UNK func_0041F258();
extern "C" M2C_UNK func_0041FAFC__ext(void *) __asm__("func_0041FAFC");

extern "C" void func_0041F1E8(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 2)) {
        func_0041F258();
    } else {
        func_0041FAFC__ext(arg0);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 D_00607224;

extern "C" void func_0041F24C(s32 arg0) {
    D_00607224 = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_001395AC__0041F258(void *, s32) __asm__("func_001395AC");
extern "C" void *func_0033D2E8__0041F258(void *) __asm__("func_0033D2E8");
extern "C" void func_003C7EF0__0041F258(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0041F258(void *) __asm__("func_003C7F0C");
extern "C" void func_0041E158__0041F258(void *, s32) __asm__("func_0041E158");
extern "C" void func_0041FF7C__0041F258(void *) __asm__("func_0041FF7C");
extern "C" void func_0042C95C__0041F258(void *) __asm__("func_0042C95C");
extern "C" void func_0042C9C4__0041F258(void *, void *) __asm__("func_0042C9C4");
extern "C" u8 D_00607228__0041F258[] __asm__("D_00607228");

extern "C" void func_0041F258__def(void *arg0) __asm__("func_0041F258");
extern "C" void func_0041F258__def(void *arg0)
{
    u8 *self = (u8 *)arg0;

    *(u32 *)(self + 0x4C) &= 0xFFFFFFFE;

    if (*(void **)(self + 0x28) != 0) {
        for (s32 i = 0; i < *(s32 *)(self + 0x30); i++) {
            void *elem = (*(void ***)(self + 0x28))[i];
            if (elem != 0) {
                func_0041E158__0041F258(elem, 3);
            }
        }
        if (*(void **)(self + 0x28) != 0) {
            func_003C7F0C__0041F258(*(void **)(self + 0x28));
        }
        if (*(void **)(self + 0x2C) != 0) {
            func_003C7F0C__0041F258(*(void **)(self + 0x2C));
        }
        *(s32 *)(self + 0x28) = 0;
        *(s32 *)(self + 0x2C) = 0;
        *(s32 *)(self + 0x30) = 0;
    }

    if (*(void **)(self + 0x40) != 0) {
        for (u32 j = 0; j < *(u32 *)(self + 0x44); j++) {
            func_003C7EF0__0041F258((*(void ***)(self + 0x40))[j]);
        }
        if (*(void **)(self + 0x40) != 0) {
            func_003C7F0C__0041F258(*(void **)(self + 0x40));
        }
        *(s32 *)(self + 0x40) = 0;
        *(s32 *)(self + 0x44) = 0;
    }

    if (*(void **)(self + 0x38) != 0) {
        for (u32 k = 0; k < *(u32 *)(self + 0x3C); k++) {
            func_003C7EF0__0041F258((*(void ***)(self + 0x38))[k]);
        }
        if (*(void **)(self + 0x38) != 0) {
            func_003C7F0C__0041F258(*(void **)(self + 0x38));
        }
        *(s32 *)(self + 0x38) = 0;
        *(s32 *)(self + 0x3C) = 0;
    }

    if (*(void **)(self + 0x20) != 0) {
        func_003C7F0C__0041F258(*(void **)(self + 0x20));
        *(s32 *)(self + 0x20) = 0;
        *(s32 *)(self + 0x24) = 0;
    }

    if (*(u8 **)D_00607228__0041F258 != 0) {
        u8 *list = *(u8 **)D_00607228__0041F258;
        u8 *it = **(u8 ***)(list + 4);
        u8 *end = *(u8 **)(list + 4);
        while (it != end) {
            u8 *data = it + 8;
            if (*(void **)(it + 8) != 0) {
                func_003C7F0C__0041F258(*(void **)(it + 8));
            }
            if (*(void **)(data + 4) != 0) {
                func_003C7EF0__0041F258(*(void **)(data + 4));
            }
            it = *(u8 **)it;
        }
        u8 *p = *(u8 **)D_00607228__0041F258;
        if (p != 0) {
            func_0042C95C__0041F258(p);
            if (*(void **)(p + 4) != 0) {
                func_001395AC__0041F258(*(void **)(p + 4), 0x24);
            }
            func_003C7EF0__0041F258(p);
        }
        *(u8 **)D_00607228__0041F258 = 0;
    }

    if (*(u8 **)(self + 0x48) != 0) {
        u8 *tree = *(u8 **)(self + 0x48);
        u8 *node = *(u8 **)(*(u8 **)(tree + 4) + 8);
        u8 *last = *(u8 **)(tree + 4);
        while (node != last) {
            u8 *obj = *(u8 **)(node + 0x1C);
            if (obj != 0) {
                u8 *vt = *(u8 **)(obj + 0x1C);
                ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 8), 3);
            }
            node = (u8 *)func_0033D2E8__0041F258(node);
        }

        u8 *t = *(u8 **)(self + 0x48);
        if (t != 0) {
            if (*(s32 *)(t + 8) != 0) {
                func_0042C9C4__0041F258(t, *(void **)(*(u8 **)(t + 4) + 4));
                u8 *h = *(u8 **)(t + 4);
                *(u8 **)(h + 8) = h;
                *(s32 *)(*(u8 **)(t + 4) + 4) = 0;
                h = *(u8 **)(t + 4);
                *(u8 **)(h + 0xC) = h;
                *(s32 *)(t + 8) = 0;
            }
            if (*(void **)(t + 4) != 0) {
                func_001395AC__0041F258(*(void **)(t + 4), 0x20);
            }
            func_003C7EF0__0041F258(t);
        }
    }

    func_0041FF7C__0041F258(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F258);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 0.79 */
extern "C" u64 *func_0041F548(void *arg0, u64 *arg1, s32 *arg2) {
    s32 temp_13;
    s32 var_10;
    s32 var_10_2;
    s32 var_11;
    s32 var_12;
    s32 var_14;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u32 temp_2;
    u64 *var_7;
    u64 *var_8;
    u64 *var_8_2;
    u64 *var_9;
    u64 temp_3;
    u64 temp_7;

    temp_2 = M2C_FIELD(arg0, u32 *, 0x30);
    var_14 = 0;
    var_12 = temp_2 - 1;
    var_11 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
loop_1:
    var_10 = 0;
    var_8 = arg1;
    var_9 = *(s32 *)((var_11 * 4) + M2C_FIELD(arg0, s32 *, 0x2C));
    var_7 = var_9;
loop_2:
    var_10 += 1;
    if (*var_7 != *var_8) {
        goto block_9;
    }
    var_8 += 1;
    var_7 += 1;
    if (var_10 < 6) {
        goto loop_2;
    }
    var_2 = 1;
block_5:
    temp_13 = var_11;
    if (var_2 == 0) {
        goto block_12;
    }
    if (arg2 == NULL) {
        goto block_8;
    }
    *arg2 = var_11;
block_8:
    return var_9;
block_9:
    var_2 = 0;
    goto block_5;
block_10:
    var_2_2 = -1;
    goto block_17;
block_11:
    var_2_2 = 1;
    goto block_17;
block_12:
    var_10_2 = 0;
    var_8_2 = arg1;
loop_13:
    temp_7 = *var_9;
    temp_3 = *var_8_2;
    if (temp_7 < temp_3) {
        goto block_10;
    }
    var_10_2 += 1;
    if (temp_3 < temp_7) {
        goto block_11;
    }
    var_8_2 += 1;
    var_9 += 1;
    if (var_10_2 < 6) {
        goto loop_13;
    }
    var_2_2 = 0;
block_17:
    if (var_2_2 < 0) {
        goto block_19;
    }
    var_12 = var_11 - 1;
    goto block_22;
block_19:
    var_14 = var_11 + 1;
    var_2_3 = var_12 < var_14;
    if (var_14 >= (s32) M2C_FIELD(arg0, u32 *, 0x30)) {
        goto block_25;
    }
    goto block_23;
block_22:
    var_2_3 = var_12 < var_14;
    if (var_12 < 0) {
        goto block_25;
    }
block_23:
    if (var_2_3 != 0) {
        goto block_25;
    }
    var_11 = (s32) (var_12 + var_14) / 2;
    if (temp_13 != var_11) {
        goto loop_1;
    }
block_25:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F548);
#endif

struct Unk0041F658_0;
struct Unk0041F658_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041F658(Unk0041F658_0* a4) {
    return a4->f34;
}

extern "C" s32 func_0041F660(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x2C)[arg1];
}

extern "C" s32 func_0041F674(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x38)[arg1];
}

extern "C" s32 func_0041F688(void *arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg0, s32 *, 0x20);
    return t + (((u32) arg1 >> 1) * 2);
}

extern "C" M2C_UNK func_0041F6B8();

extern "C" void func_0041F69C(void) {
    func_0041F6B8();
}

#ifdef NON_MATCHING
/* equivalent: eq 584/584 seeds, cover 0.98; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" void func_0041EC04__0041F6B8(void *, s32, void *, void *, u8 **) __asm__("func_0041EC04");
extern "C" void func_0041F0E8__0041F6B8(void *, s32, void *, void *, u8 **) __asm__("func_0041F0E8");
extern "C" void func_0041FA98__0041F6B8(void *) __asm__("func_0041FA98");
extern "C" void func_0041FF74__0041F6B8(void *) __asm__("func_0041FF74");

extern "C" void func_0041F6B8__def(u8 *obj, s32 arg1, s32 arg2, u8 **cursor) __asm__("func_0041F6B8");
extern "C" void func_0041F6B8__def(u8 *obj, s32 arg1, s32 arg2, u8 **cursor)
{
    s32 i;
    u32 j;
    u32 pad;
    s32 size;
    u8 *entry;
    u8 *src;
    s32 w0, w1, w2, w3, w4, w5, w6, w7;

    if (*(s32 *)(obj + 0x4C) & 4) {
        func_0041FA98__0041F6B8(obj);
        return;
    }

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    size = *(s32 *)(obj + 0x24);
    *(u8 **)(obj + 0x20) = *cursor;
    *cursor += size;

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    size = *(s32 *)(obj + 0x30);
    *(u8 **)(obj + 0x28) = *cursor;
    *cursor += (u32)size << 2;

    for (i = 0; i < *(s32 *)(obj + 0x30); i++) {
        pad = 8 - ((u32)*cursor & 7);
        if (pad < 8)
            *cursor += pad;

        pad = 4 - ((u32)*cursor & 3);
        if (pad < 4)
            *cursor += pad;

        *(u8 **)(*(u8 **)(obj + 0x28) + i * 4) = *cursor;
        *cursor += 0x60;
        entry = *(u8 **)(*(u8 **)(obj + 0x28) + i * 4);
        func_0041EC04__0041F6B8(entry, arg1, obj, entry, cursor);
    }

    *(s32 *)(obj + 0x34) = *(s32 *)*(u8 **)(obj + 0x28);

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    size = *(s32 *)(obj + 0x30);
    *(u8 **)(obj + 0x2C) = *cursor;
    *cursor += (u32)size << 2;

    for (i = 0; i < *(s32 *)(obj + 0x30); i++) {
        entry = *(u8 **)(obj + 0x2C) + i * 4;
        *(s32 *)entry = *(s32 *)(*(u8 **)(obj + 0x28) +
                                 ((u32)*(s32 *)entry << 2));
    }

    src = *cursor;
    w0 = *(s32 *)(src + 0x00);
    w1 = *(s32 *)(src + 0x04);
    w2 = *(s32 *)(src + 0x08);
    w3 = *(s32 *)(src + 0x0C);
    w4 = *(s32 *)(src + 0x10);
    w5 = *(s32 *)(src + 0x14);
    w6 = *(s32 *)(src + 0x18);
    w7 = *(s32 *)(src + 0x1C);

    *(s32 *)(obj + 0x00) = w0;
    *(s32 *)(obj + 0x04) = w1;
    *(s32 *)(obj + 0x08) = w2;
    *(s32 *)(obj + 0x0C) = w3;
    *(s32 *)(obj + 0x10) = w4;
    *(s32 *)(obj + 0x14) = w5;
    *(s32 *)(obj + 0x18) = w6;
    *(s32 *)(obj + 0x1C) = w7;

    *cursor += 0x20;
    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    size = *(s32 *)(obj + 0x3C);
    *(u8 **)(obj + 0x38) = *cursor;
    *cursor += (u32)size << 2;

    for (j = 0; j < (u32)*(s32 *)(obj + 0x3C); j++) {
        pad = 4 - ((u32)*cursor & 3);
        if (pad < 4)
            *cursor += pad;

        size = *(s32 *)*cursor;
        *cursor += 4;
        *(u8 **)(*(u8 **)(obj + 0x38) + j * 4) = *cursor;
        *cursor += size;
    }

    *(s32 *)(obj + 0x40) = 0;
    *(s32 *)(obj + 0x44) = 0;

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    size = *(s32 *)(obj + 0x54);
    *(u8 **)(obj + 0x50) = *cursor;
    *cursor += (u32)size * 0x1C;

    pad = 4 - ((u32)*cursor & 3);
    if (pad < 4)
        *cursor += pad;

    for (i = 0; i < *(s32 *)(obj + 0x54); i++) {
        entry = *(u8 **)(obj + 0x50) + (u32)i * 0x1C;
        func_0041F0E8__0041F6B8(entry, arg1, obj, entry, cursor);
    }

    func_0041FF74__0041F6B8(obj);
    *(s32 *)(obj + 0x4C) |= 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F6B8);
#endif

/* m2c --context */
extern "C" void func_0041EDE8__0041FA98(void *) __asm__("func_0041EDE8");
extern "C" void func_0041FF74__0041FA98(s32) __asm__("func_0041FF74");
extern "C" void func_0041FA98(void *arg0) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    func_0041FF74__0041FA98((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_0041EDE8__0041FA98(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x28)));
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}

extern "C" void func_00328A90__0041FAFC(void *) __asm__("func_00328A90");
extern "C" void func_0041EE24__0041FAFC(s32) __asm__("func_0041EE24");
extern "C" void func_0041FF7C__0041FAFC(void *) __asm__("func_0041FF7C");
extern "C" void func_0041FAFC(char *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x30); i++)
        func_0041EE24__0041FAFC((*(s32 **)(arg0 + 0x28))[i]);
    func_0041FF7C__0041FAFC(arg0);
    func_00328A90__0041FAFC(arg0);
}

/* m2c --context */
extern "C" void func_0041E5E0__0041FB68(void *) __asm__("func_0041E5E0");
extern "C" void func_0041E7CC__0041FB68(void *) __asm__("func_0041E7CC");
extern "C" s32 func_0041EB28__0041FB68(void *) __asm__("func_0041EB28");
extern "C" void func_0041EB80__0041FB68(void *, s32) __asm__("func_0041EB80");
extern "C" void func_00421D1C__0041FB68(s32, s32, s32) __asm__("func_00421D1C");
extern "C" M2C_UNK D_00605D30__0041FB68 __asm__("D_00605D30");

struct P_0041FB68 { char pad[8]; s32 v; s32 val() const { return v; } };
static inline s32 val_of_0041FB68(P_0041FB68 *p) { return p ? p->val() : 0; }

extern "C" void func_0041FB68(void *arg0, s32 arg1) {
    M2C_UNK *var_3;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_3;

    func_00421D1C__0041FB68(1, (s32) arg0, 0);
    var_3 = &D_00605D30__0041FB68;
    do {
        temp_2 = M2C_FIELD(var_3, void **, 0);
        if (((s32) (temp_2) != (s32) (NULL)) && ((s32) (M2C_FIELD(temp_2, s32 *, 0x30)) == (s32) (arg0))) {
            M2C_FIELD(var_3, void **, 0) = NULL;
            M2C_FIELD(var_3, s8 *, 4) = 0;
            M2C_FIELD(var_3, s32 *, 0x104) = -1;
            M2C_FIELD(var_3, s32 *, 0x108) = 0;
        }
        var_3 = (M2C_UNK *) ((u8 *) var_3 + 0x10C);   /* byte stride */
    } while ((s32) var_3 < (s32) ((u8 *) &D_00605D30__0041FB68 + 0x14F0));
    if (arg1 != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
            do {
                temp_2_2 = var_16 * 4;
                var_16 += 1;
                func_0041E5E0__0041FB68(*(s32 *)(temp_2_2 + M2C_FIELD(arg0, s32 *, 0x28)));
            } while (var_16 < M2C_FIELD(arg0, s32 *, 0x30));
        }
        do {
            var_17 = M2C_FIELD(arg0, s32 *, 0x30) - 1;
            var_19 = 1;
            if (var_17 >= 0) {
                do {
                    temp_16 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x28));
                    var_2 = val_of_0041FB68(M2C_FIELD(temp_16, P_0041FB68 **, 0x58));
                    if (var_2 > 0) {
                        func_0041EB80__0041FB68(temp_16, 1);
                        var_19 = (func_0041EB28__0041FB68(temp_16) != 0) ? 0 : var_19;
                    }
                    var_17 -= 1;
                } while (var_17 >= 0);
            }
        } while (var_19 == 0);
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        do {
            temp_2_4 = var_16_2 * 4;
            var_16_2 += 1;
            func_0041E7CC__0041FB68(*(s32 *)(temp_2_4 + M2C_FIELD(arg0, s32 *, 0x28)));
        } while (var_16_2 < M2C_FIELD(arg0, s32 *, 0x30));
    }
    func_00421D1C__0041FB68(0, (s32) arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__0041FCD8(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0041FCD8(s32) __asm__("func_003C7F0C");
extern "C" void func_0041E3D8__0041FCD8(void *, s32) __asm__("func_0041E3D8");
extern "C" void func_0041FCD8(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_16;
    u32 var_16_2;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) <= 0) {
        goto block_2;
    }
loop_1:
    temp_2 = var_16 * 4;
    var_16 += 1;
    func_0041E3D8__0041FCD8(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x28)), (s32) arg0);
    if (var_16 < M2C_FIELD(arg0, s32 *, 0x30)) {
        goto loop_1;
    }
block_2:
    if (((s32) M2C_FIELD(arg0, s32 *, 0x4C) >> 1) & 1) {
        goto block_8;
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x44) == 0) {
        goto block_5;
    }
loop_4:
    temp_2_2 = var_16_2 * 4;
    var_16_2 += 1;
    func_003C7EF0__0041FCD8(*(s32 *)(temp_2_2 + M2C_FIELD(arg0, s32 *, 0x40)));
    if (var_16_2 < (u32) M2C_FIELD(arg0, u32 *, 0x44)) {
        goto loop_4;
    }
block_5:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_4 == 0) {
        goto block_7;
    }
    func_003C7F0C__0041FCD8(temp_4);
block_7:
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, u32 *, 0x44) = 0U;
block_8:
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 1);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FCD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* m2c --context */
extern "C" s32 func_0041E910__0041FDA8(void *, s32, s32) __asm__("func_0041E910");
extern "C" s32 func_0041F660__0041FDA8(void *, s32) __asm__("func_0041F660");
extern "C" s32 func_0041F674__0041FDA8(void *, s32) __asm__("func_0041F674");
extern "C" void func_00421E24__0041FDA8(void *) __asm__("func_00421E24");
extern "C" void func_0041FDA8(void *arg0, s32 arg1) {
    s32 *temp_17;
    s32 temp_5;
    s32 temp_7;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    void *temp_16;

    var_19 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x4C) >> 1) & 1) {
        func_00421E24__0041FDA8(M2C_FIELD(arg0, void **, 0x34) + 0x3C);
        var_20 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x54) > 0) {
            do {
                temp_16 = M2C_FIELD(arg0, s32 *, 0x50) + var_20;
                temp_7 = func_0041F660__0041FDA8(arg0, M2C_FIELD(temp_16, s32 *, 0x18));
                temp_5 = M2C_FIELD(temp_16, s32 *, 0x10);
                temp_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x40) + M2C_FIELD(temp_16, s32 *, 0xC);
                if ((u32) (temp_5 + 2) < 2U) {
                    var_2 = func_0041E910__0041FDA8((void *) temp_7, M2C_FIELD(temp_16, s32 *, 0), M2C_FIELD(temp_16, s32 *, 8));
                    goto block_7;
                }
                if (temp_5 < -2) {
                    *temp_17 = M2C_FIELD(temp_16, s32 *, 0x14);
                } else {
                    var_2 = func_0041F674__0041FDA8(arg0, temp_5);
block_7:
                    *temp_17 = var_2;
                }
                var_19 += 1;
                var_20 += 0x1C;
            } while (var_19 < M2C_FIELD(arg0, s32 *, 0x54));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FDA8);
#endif

struct P_0041FE9C { char pad[8]; s32 v; s32 val() const { return v; } };
static inline s32 val_of_0041FE9C(P_0041FE9C *p) { return p ? p->val() : 0; }
struct E_0041FE9C { char pad[0x58]; P_0041FE9C *p;  };
struct L_0041FE9C { char pad[0x28]; E_0041FE9C **items; s32 pad2; s32 count; };
extern "C" void func_0041EB80__0041FE9C(E_0041FE9C *, s32) __asm__("func_0041EB80");
extern "C" void func_0041FE9C(L_0041FE9C *arg0, s32 arg1) {
    for (s32 i = 0; i < arg0->count; i++) {
        E_0041FE9C *e = arg0->items[i];
        if (val_of_0041FE9C(e->p) != 0) func_0041EB80__0041FE9C(e, arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0041FF20 {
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
extern "C" void * func_0041D0E0__0041FF20(void *, void *, s32) __asm__("func_0041D0E0");
extern "C" s32 func_0041E5D8__0041FF20(void *) __asm__("func_0041E5D8");

extern "C" void func_0041FF20(void *param_1,float param_2) {
  s32 lVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  lVar1 = func_0041E5D8__0041FF20(*(void **)((int)param_1 + 0x34));
  afStack_30[0] = param_2;
  func_0041D0E0__0041FF20((void *)lVar1,(void *)**(u32 **)(*(int *)((int)param_1 + 0x34) + 0x4c),
                (s32)(int)afStack_30);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF20);
#endif

extern "C" void func_0041FF74(void) {
}

extern "C" void func_0041FF7C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 * func_00139810__0041FF84(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0041FF84(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_0060722C__0041FF84 __asm__("D_0060722C");
extern "C" void *D_00607230__0041FF84 __asm__("D_00607230");
extern "C" void *D_00607240__0041FF84 __asm__("D_00607240");
extern "C" void *D_00607244__0041FF84 __asm__("D_00607244");
extern "C" void *D_0060724C__0041FF84 __asm__("D_0060724C");
extern "C" void *D_00607250__0041FF84 __asm__("D_00607250");
extern "C" s32 D_00697D60__0041FF84 __asm__("D_00697D60");

extern "C" void func_0041FF84() {
    s32 *temp_2_10;
    s32 *temp_2_12;
    s32 *temp_2_13;
    s32 *temp_2_2;
    s32 *temp_2_4;
    s32 *temp_2_6;
    s32 *temp_2_7;
    s32 *temp_2_9;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    void *temp_2;
    void *temp_2_11;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_8;

    if (D_0060722C__0041FF84 == 0) {
        D_00697D60__0041FF84 = 0;
        temp_2 = func_003C7EA0__0041FF84(8);
        M2C_FIELD(temp_2, s32 **, 4) = NULL;
        temp_2_2 = func_00139810__0041FF84(0xC);
        M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
        M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
        D_00607240__0041FF84 = temp_2;
        M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
        temp_2_3 = func_003C7EA0__0041FF84(8);
        M2C_FIELD(temp_2_3, s32 **, 4) = NULL;
        temp_2_4 = func_00139810__0041FF84(0xC);
        M2C_FIELD(temp_2_4, s32 **, 0) = temp_2_4;
        M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_4;
        D_00607244__0041FF84 = temp_2_3;
        M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_4;
        if (D_00607230__0041FF84 == NULL) {
            temp_2_5 = func_003C7EA0__0041FF84(0x10);
            M2C_FIELD(temp_2_5, s32 **, 4) = NULL;
            temp_2_6 = func_00139810__0041FF84(0x60);
            M2C_FIELD(temp_2_5, s32 *, 8) = 0;
            M2C_FIELD(temp_2_5, s32 **, 4) = temp_2_6;
            M2C_FIELD(temp_2_5, s8 *, 0xC) = 0;
            *temp_2_6 = 0;
            M2C_FIELD(M2C_FIELD(temp_2_5, s32 **, 4), s32 *, 4) = 0;
            temp_2_7 = M2C_FIELD(temp_2_5, s32 **, 4);
            M2C_FIELD(temp_2_7, s32 **, 8) = temp_2_7;
            temp_3 = M2C_FIELD(temp_2_5, s32 **, 4);
            M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
            D_00607230__0041FF84 = temp_2_5;
        }
        if (D_0060724C__0041FF84 == NULL) {
            temp_2_8 = func_003C7EA0__0041FF84(0x10);
            M2C_FIELD(temp_2_8, s32 **, 4) = NULL;
            temp_2_9 = func_00139810__0041FF84(0x20);
            M2C_FIELD(temp_2_8, s32 *, 8) = 0;
            M2C_FIELD(temp_2_8, s32 **, 4) = temp_2_9;
            M2C_FIELD(temp_2_8, s8 *, 0xC) = 0;
            *temp_2_9 = 0;
            M2C_FIELD(M2C_FIELD(temp_2_8, s32 **, 4), s32 *, 4) = 0;
            temp_2_10 = M2C_FIELD(temp_2_8, s32 **, 4);
            M2C_FIELD(temp_2_10, s32 **, 8) = temp_2_10;
            temp_3_2 = M2C_FIELD(temp_2_8, s32 **, 4);
            M2C_FIELD(temp_3_2, s32 **, 0xC) = temp_3_2;
            D_0060724C__0041FF84 = temp_2_8;
        }
        if (D_00607250__0041FF84 == NULL) {
            temp_2_11 = func_003C7EA0__0041FF84(0x10);
            M2C_FIELD(temp_2_11, s32 **, 4) = NULL;
            temp_2_12 = func_00139810__0041FF84(0x14);
            M2C_FIELD(temp_2_11, s32 *, 8) = 0;
            M2C_FIELD(temp_2_11, s32 **, 4) = temp_2_12;
            M2C_FIELD(temp_2_11, s8 *, 0xC) = 0;
            *temp_2_12 = 0;
            M2C_FIELD(M2C_FIELD(temp_2_11, s32 **, 4), s32 *, 4) = 0;
            temp_2_13 = M2C_FIELD(temp_2_11, s32 **, 4);
            M2C_FIELD(temp_2_13, s32 **, 8) = temp_2_13;
            temp_3_3 = M2C_FIELD(temp_2_11, s32 **, 4);
            M2C_FIELD(temp_3_3, s32 **, 0xC) = temp_3_3;
            D_00607250__0041FF84 = temp_2_11;
        }
        D_0060722C__0041FF84 = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF84);
#endif

extern "C" void func_001395AC__00420130(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00420130(void *) __asm__("func_003C7EF0");
extern "C" void func_004202FC__00420130(void *) __asm__("func_004202FC");
extern "C" void func_0042C334__00420130(void *, s32) __asm__("func_0042C334");
extern "C" void func_0042CA34__00420130(void *) __asm__("func_0042CA34");
extern "C" void func_0042CA9C__00420130(void *, s32) __asm__("func_0042CA9C");
extern "C" void func_0042CB00__00420130(void *, s32) __asm__("func_0042CB00");
extern "C" s32 D_0060722C__00420130 __asm__("D_0060722C");
extern "C" void *D_00607230__00420130 __asm__("D_00607230");
extern "C" void *D_00607240__00420130 __asm__("D_00607240");
extern "C" void *D_00607244__00420130 __asm__("D_00607244");
extern "C" void *D_0060724C__00420130 __asm__("D_0060724C");
extern "C" void *D_00607250__00420130 __asm__("D_00607250");

extern "C" void func_00420130(void *arg0) {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;

    func_004202FC__00420130(arg0);
    temp_16 = D_00607240__00420130;
    if (temp_16 != NULL) {
        func_0042CA34__00420130(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__00420130(temp_4, 0xC);
        }
        func_003C7EF0__00420130(temp_16);
        D_00607240__00420130 = NULL;
    }
    temp_16_2 = D_00607244__00420130;
    if (temp_16_2 != NULL) {
        func_0042CA34__00420130(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__00420130(temp_4_2, 0xC);
        }
        func_003C7EF0__00420130(temp_16_2);
        D_00607244__00420130 = NULL;
    }
    temp_16_3 = D_00607230__00420130;
    if (temp_16_3 != NULL) {
        if (M2C_FIELD(temp_16_3, s32 *, 8) != 0) {
            func_0042CA9C__00420130(temp_16_3, M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16_3, s32 *, 8) = 0;
        }
        temp_4_3 = M2C_FIELD(temp_16_3, void **, 4);
        if (temp_4_3 != NULL) {
            func_001395AC__00420130(temp_4_3, 0x60);
        }
        func_003C7EF0__00420130(temp_16_3);
        D_00607230__00420130 = NULL;
    }
    temp_16_4 = D_0060724C__00420130;
    if (temp_16_4 != NULL) {
        if (M2C_FIELD(temp_16_4, s32 *, 8) != 0) {
            func_0042C334__00420130(temp_16_4, M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4));
            temp_2_3 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_3, void **, 8) = temp_2_3;
            M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4) = 0;
            temp_2_4 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_4, void **, 0xC) = temp_2_4;
            M2C_FIELD(temp_16_4, s32 *, 8) = 0;
        }
        temp_4_4 = M2C_FIELD(temp_16_4, void **, 4);
        if (temp_4_4 != NULL) {
            func_001395AC__00420130(temp_4_4, 0x20);
        }
        func_003C7EF0__00420130(temp_16_4);
        D_0060724C__00420130 = NULL;
    }
    temp_16_5 = D_00607250__00420130;
    if (temp_16_5 != NULL) {
        if (M2C_FIELD(temp_16_5, s32 *, 8) != 0) {
            func_0042CB00__00420130(temp_16_5, M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4));
            temp_2_5 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_5, void **, 8) = temp_2_5;
            M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4) = 0;
            temp_2_6 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_6, void **, 0xC) = temp_2_6;
            M2C_FIELD(temp_16_5, s32 *, 8) = 0;
        }
        temp_4_5 = M2C_FIELD(temp_16_5, void **, 4);
        if (temp_4_5 != NULL) {
            func_001395AC__00420130(temp_4_5, 0x14);
        }
        func_003C7EF0__00420130(temp_16_5);
        D_00607250__00420130 = NULL;
    }
    D_0060722C__00420130 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__004202FC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_0033F2D0__004202FC(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_0041F1E8__004202FC(void *, s32) __asm__("func_0041F1E8");
extern "C" void func_0041FAFC__004202FC(void *) __asm__("func_0041FAFC");
extern "C" void func_0041FB68__004202FC(void *, s32) __asm__("func_0041FB68");
extern "C" void func_0042CA34__004202FC(void *) __asm__("func_0042CA34");
extern "C" void func_0042CB00__004202FC(s32, void *) __asm__("func_0042CB00");
extern "C" void *D_00607230__004202FC __asm__("D_00607230");
extern "C" s32 D_00607234__004202FC __asm__("D_00607234");
extern "C" void *D_00607240__004202FC __asm__("D_00607240");
extern "C" void *D_00607244__004202FC __asm__("D_00607244");
extern "C" void *D_00607250__004202FC __asm__("D_00607250");
extern "C" s32 D_00697D60__004202FC __asm__("D_00697D60");

extern "C" void func_004202FC() {
    void *sp0;
    void *sp10;
    void *sp20;
    s32 *temp_2;
    s32 temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    D_00697D60__004202FC = 0;
    D_00607234__004202FC = 0;
    if (M2C_FIELD(D_00607230__004202FC, s32 *, 8) == 0) {
        goto block_9;
    }
    temp_4 = D_00607230__004202FC;
loop_2:
    temp_3 = M2C_FIELD(M2C_FIELD(temp_4, void **, 4), void **, 8);
    sp0 = temp_3;
    temp_16 = M2C_FIELD(temp_3, void **, 0x50);
    func_0041FB68__004202FC(temp_16, 0);
    if (((s32) M2C_FIELD(temp_16, s32 *, 0x4C) >> 1) & 1) {
        goto block_5;
    }
    if (temp_16 == NULL) {
        goto block_6;
    }
    func_0041F1E8__004202FC(temp_16, 3);
    goto block_6;
block_5:
    func_0041FAFC__004202FC(temp_16);
block_6:
    temp_16_2 = D_00607230__004202FC;
    sp10 = sp0;
    sp20 = sp0;
    temp_6 = M2C_FIELD(temp_16_2, s32 *, 4);
    temp_2 = func_0033F2D0__004202FC(sp0, temp_6 + 4, temp_6 + 8, temp_6 + 0xC);
    if (temp_2 == NULL) {
        goto block_8;
    }
    func_001395AC__004202FC(temp_2, 0x60);
block_8:
    M2C_FIELD(temp_16_2, s32 *, 8) = (s32) (M2C_FIELD(temp_16_2, s32 *, 8) - 1);
    if (M2C_FIELD(D_00607230__004202FC, s32 *, 8) != 0) {
        goto loop_2;
    }
block_9:
    func_0042CA34__004202FC(D_00607240__004202FC);
    func_0042CA34__004202FC(D_00607244__004202FC);
    temp_16_3 = D_00607250__004202FC;
    if (M2C_FIELD(temp_16_3, s32 *, 8) == 0) {
        goto block_11;
    }
    func_0042CB00__004202FC((s32) temp_16_3, M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), void **, 4));
    temp_2_2 = M2C_FIELD(temp_16_3, void **, 4);
    M2C_FIELD(temp_2_2, void **, 8) = temp_2_2;
    M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), void **, 4) = NULL;
    temp_2_3 = M2C_FIELD(temp_16_3, void **, 4);
    M2C_FIELD(temp_2_3, void **, 0xC) = temp_2_3;
    M2C_FIELD(temp_16_3, s32 *, 8) = 0;
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_004202FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00607250;
extern "C" s32 func_0042CC90__00420440(void *, void *, void *) __asm__("func_0042CC90");

extern "C" void func_00420440(u32 param_1) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x10);
  
  auStack_20[0] = param_1;
  func_0042CC90__00420440(auStack_30,D_00607250,auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_00420440);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code_0042047C {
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
extern "C" void * D_0060724C__0042047C __asm__("D_0060724C");
extern "C" int D_00607248__0042047C __asm__("D_00607248");
extern "C" void func_001395AC__0042047C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0042047C(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0042047C(s32) __asm__("func_003C7EA0");
extern "C" void func_0042C600__0042047C(void *) __asm__("func_0042C600");
extern "C" s32 func_0042C7A4__0042047C(void *, void *, void *) __asm__("func_0042C7A4");
extern "C" s32 func_0042DECC__0042047C(void *, void *) __asm__("func_0042DECC");

extern "C" s32 func_0042047C(s32 param_1) {
  int iVar1;
  void *pvVar2;
  s32 *plVar3;
  s32 lVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_7c)[4] = *(u8 (*)[4])(_frame + 0x4);
  s32* &plStack_78 = *(s32* *)(_frame + 0x8);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  int &iStack_60 = *(int *)(_frame + 0x20);
  u8 (&auStack_5c)[4] = *(u8 (*)[4])(_frame + 0x24);
  u8 (&auStack_58)[4] = *(u8 (*)[4])(_frame + 0x28);
  void* &pvStack_54 = *(void* *)(_frame + 0x2C);
  
  if (D_0060724C__0042047C == (void *)0x0) {
    pvVar2 = (void *)func_003C7EA0__0042047C(0x10);
    *(u32 *)((int)pvVar2 + 4) = 0;
    plVar3 = func_00139810__0042047C(0x20);
    *(u32 *)((int)pvVar2 + 8) = 0;
    *(s32 **)((int)pvVar2 + 4) = plVar3;
    *(u8 *)((int)pvVar2 + 0xc) = 0;
    *(u32 *)plVar3 = 0;
    *(u32 *)(*(int *)((int)pvVar2 + 4) + 4) = 0;
    *(int *)(*(int *)((int)pvVar2 + 4) + 8) = *(int *)((int)pvVar2 + 4);
    *(int *)(*(int *)((int)pvVar2 + 4) + 0xc) = *(int *)((int)pvVar2 + 4);
    D_0060724C__0042047C = pvVar2;
  }
  iVar1 = D_00607248__0042047C;
  lVar4 = (s32)D_00607248__0042047C;
  plStack_78 = (s32 *)0x0;
  D_00607248__0042047C = D_00607248__0042047C + 1;
  plStack_78 = func_00139810__0042047C(0xc);
  pvVar2 = D_0060724C__0042047C;
  *(s32 **)plStack_78 = plStack_78;
  *(s32 **)((int)plStack_78 + 4) = plStack_78;
  uStack_80 = (u32)param_1;
  iStack_60 = iVar1;
  func_0042DECC__0042047C(auStack_5c,&uStack_80);
  func_0042C7A4__0042047C(auStack_70,pvVar2,&iStack_60);
  func_0042C600__0042047C(auStack_58);
  if (pvStack_54 != (void *)0x0) {
    func_001395AC__0042047C(pvStack_54,0xc);
  }
  func_0042C600__0042047C(auStack_7c);
  if (plStack_78 != (s32 *)0x0) {
    func_001395AC__0042047C(plStack_78,0xc);
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0042047C);
#endif

struct RN_004205AC { s32 color; RN_004205AC *parent; RN_004205AC *left; RN_004205AC *right; };
extern "C" RN_004205AC *func_0033D2E8__004205AC(RN_004205AC *) __asm__("func_0033D2E8");
struct RIB_004205AC {
    RN_004205AC *node;
    RIB_004205AC(RN_004205AC *x) : node(x) {}
    void incr() { node = func_0033D2E8__004205AC(node); }
    bool operator!=(const RIB_004205AC &x) const { return node != x.node; }
};
struct RI_004205AC : RIB_004205AC {
    RI_004205AC(RN_004205AC *x) : RIB_004205AC(x) {}
    RI_004205AC(const RI_004205AC &x) : RIB_004205AC(x.node) {}
    RI_004205AC &operator++() { incr(); return *this; }
};
struct RT_004205AC { s32 a; RN_004205AC *header; RI_004205AC begin() { return header->left; } RI_004205AC end() { return header; } };
extern "C" RT_004205AC *D_0060724C__004205AC __asm__("D_0060724C");
extern "C" void func_0041DFC0__004205AC(void *, s32, s32) __asm__("func_0041DFC0");
extern "C" void func_004205AC(void *arg0) {
    RT_004205AC *t = D_0060724C__004205AC; RI_004205AC it = t->begin(); RI_004205AC e = t->end(); for (; it != e; ++it) func_0041DFC0__004205AC(arg0, M2C_FIELD(it.node, s32 *, 0x10), M2C_FIELD(it.node, s32 *, 0x14));
}

struct Node_00420614 { char pad[8]; Node_00420614 *next; char p2[0x44]; s32 x50; };
extern "C" Node_00420614 *func_0033D2E8__00420614(Node_00420614 *) __asm__("func_0033D2E8");
extern "C" s32 func_0041F548__00420614(s32, s32, s32) __asm__("func_0041F548");
struct It_00420614 { Node_00420614 *n; It_00420614(Node_00420614 *p) : n(p) {} It_00420614(const It_00420614 &o) : n(o.n) {} };
struct CIt_00420614 { Node_00420614 *n; CIt_00420614(const It_00420614 &o) : n(o.n) {} bool operator!=(const CIt_00420614 &o) const { return n != o.n; } CIt_00420614 &operator++() { n = func_0033D2E8__00420614(n); return *this; } Node_00420614 *operator*() const { return n; } };
struct List_00420614 { s32 x; Node_00420614 *h; It_00420614 begin() { return It_00420614(h->next); } It_00420614 end() { return It_00420614(h); } };
extern "C" List_00420614 *D_00607230__00420614 __asm__("D_00607230");
extern "C" s32 func_00420614(s32 a) {
    List_00420614 *l = D_00607230__00420614;
    for (CIt_00420614 i = l->begin(), e = l->end(); i != e; ++i) { s32 r = func_0041F548__00420614((*i)->x50, a, 0); if (r) return r; }
    return 0;
}
