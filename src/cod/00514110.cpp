#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 256/256 seeds, cover 1.00 */
extern "C" s32 func_005044B0__00514110(void *) __asm__("func_005044B0");
extern "C" void func_0050C810__00514110(s32, void *) __asm__("func_0050C810");
extern "C" s32 func_0058C908__00514110(char *, const char *, ...) __asm__("func_0058C908");
extern "C" s32 D_00611D68__00514110 __asm__("D_00611D68");
extern "C" char D_0067A3F8__00514110[] __asm__("D_0067A3F8");
extern "C" char D_0069FD20__00514110[] __asm__("D_0069FD20");

extern "C" void func_00514110(void *arg0) {
    s32 h = func_005044B0__00514110(arg0);
    if (arg0 != NULL) {
        func_0050C810__00514110(h, arg0);
    } else {
        func_0058C908__00514110(D_0069FD20__00514110, D_0067A3F8__00514110, D_00611D68__00514110++);
        func_0050C810__00514110(h, D_0069FD20__00514110);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_00514110);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 295/295 seeds, cover 0.98; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" u8 *func_004D34D4__00514190(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__00514190(void *) __asm__("func_004D3514");
extern "C" u8 *func_0051473C__00514190(void *) __asm__("func_0051473C");
extern "C" void *func_0058BA2C__00514190(void *, const void *, s32) __asm__("func_0058BA2C");
extern "C" u8 *func_0058BDBC__00514190(const void *, s32) __asm__("func_0058BDBC");
extern "C" void *func_0058C688__00514190(void *, const void *, s32) __asm__("func_0058C688");
extern "C" s32 func_0058CA98__00514190(const void *) __asm__("func_0058CA98");
extern "C" void func_0058F980__00514190(void *) __asm__("func_0058F980");
extern "C" s32 D_00611D6C__00514190 __asm__("D_00611D6C");
extern "C" u8 D_0067F1D9__00514190[] __asm__("D_0067F1D9");

extern "C" s32 func_00514190(void *arg0, void *arg1, s32 arg2)
{
    struct Frame {
        s64 key[4];
        u8 number[32];
        u8 *cur;
        u8 *base;
        s32 size;
        u8 pad[4];
        u8 name[32];
        s64 temp[4];
        u8 *buffer;
    } frame;

    u8 *obj = (u8 *)arg0;
    u8 *start;
    u8 *p;
    u8 *entry;
    u8 *dest;
    u8 *list;
    s32 count = 0;
    s32 len;
    s32 repeat;
    s32 i;
    s32 ch;
    u32 hash;
    u8 flags;

    for (i = 3; i >= 0; --i)
        frame.key[i] = 0;

    frame.buffer = func_004D34D4__00514190(0x1000, 4, 0);

    if (D_00611D6C__00514190 != 0)
        return 0;

    frame.cur = (u8 *)arg1;
    frame.base = (u8 *)arg1;
    D_00611D6C__00514190 = 1;
    frame.size = arg2;

    while ((s32)(frame.cur - frame.base) < frame.size) {
        while ((s32)(frame.cur - frame.base) < frame.size &&
               (D_0067F1D9__00514190[*(s8 *)frame.cur] & 8) != 0 &&
               *(s8 *)frame.cur != 10) {
            ++frame.cur;
        }

        start = frame.cur;

        while ((s32)(frame.cur - frame.base) < frame.size &&
               (D_0067F1D9__00514190[*(s8 *)frame.cur] & 8) == 0) {
            ++frame.cur;
        }

        len = (s32)(frame.cur - start);
        if (len > 30)
            len = 30;

        func_0058C688__00514190(frame.name, start, len);
        frame.name[len] = 0;

        if (len != 0) {
            p = func_0058BDBC__00514190(frame.name, 0x2E);
            if (p != 0)
                *p = 0;

            for (i = 3; i >= 0; --i)
                frame.temp[i] = 0;

            *(u32 *)frame.temp = 0;
            p = frame.name;

            while (*(s8 *)p != 0) {
                ch = *(s8 *)p;
                flags = D_0067F1D9__00514190[ch];
                hash = *(u32 *)frame.temp;
                hash = (hash << 5) | (hash >> 27);

                if ((flags & 3) != 0) {
                    if ((flags & 1) != 0)
                        ch += 0x20;
                }

                *(u32 *)frame.temp = hash ^ (u32)ch;
                ++p;
            }

            func_0058C688__00514190((u8 *)frame.temp + 4, frame.name, 0x1B);
            func_0058F980__00514190((u8 *)frame.temp + 4);

            for (i = 0; i < 4; ++i)
                frame.key[i] = frame.temp[i];

            repeat = 1;

            while ((s32)(frame.cur - frame.base) < frame.size &&
                   (D_0067F1D9__00514190[*(s8 *)frame.cur] & 8) != 0 &&
                   *(s8 *)frame.cur != 10) {
                ++frame.cur;
            }

            start = frame.cur;

            while ((s32)(frame.cur - frame.base) < frame.size &&
                   (D_0067F1D9__00514190[*(s8 *)frame.cur] & 8) == 0) {
                ++frame.cur;
            }

            len = (s32)(frame.cur - start);
            if (len > 31)
                len = 31;

            func_0058C688__00514190(frame.number, start, len);
            frame.number[len] = 0;

            if (len != 0) {
                repeat = func_0058CA98__00514190(frame.number);
                if (repeat <= 0)
                    repeat = 0;
            }

            if ((s32)((u32)count + (u32)repeat) >= 0x401)
                break;

            entry = func_0051473C__00514190(frame.key);

            if (repeat > 0) {
                dest = frame.buffer + ((u32)count << 2);
                do {
                    *(u8 **)dest = entry;
                    ++count;
                    --repeat;
                    dest += 4;
                } while (repeat != 0);
            }
        }

        while ((s32)(frame.cur - frame.base) < frame.size &&
               *(s8 *)frame.cur != 10) {
            ++frame.cur;
        }

        ++frame.cur;
    }

    if (count != 0) {
        *(s32 *)(obj + 0x68) = count;
        *(s32 *)(obj + 0x00) = 0xD;

        len = (s32)((u32)count << 2);
        dest = func_004D34D4__00514190(len, 4, 0);
        *(u8 **)(obj + 0x6C) = dest;

        func_0058BA2C__00514190(dest, frame.buffer, len);

        list = *(u8 **)(obj + 0x6C);
        entry = *(u8 **)list;
        *(u16 *)(obj + 0x5E) = *(u16 *)(entry + 0x5E);
        entry = *(u8 **)list;
        *(u16 *)(obj + 0x60) = *(u16 *)(entry + 0x60);
    }

    D_00611D6C__00514190 = 0;
    func_004D3514__00514190(frame.buffer);

    return count != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_00514190);
#endif

extern "C" void func_005146B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
}

/* m2c --context */
extern "C" void **D_00611D70__005146C8 __asm__("D_00611D70");

struct func_005146C8_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_005146C8(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611D70__005146C8;
    ((func_005146C8_V1 *)D_00611D70__005146C8)->f(arg0);
}

/* m2c --context */
extern "C" void **D_00611D70__005146FC __asm__("D_00611D70");

struct func_005146FC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(s32, s32, s32); };
extern "C" void func_005146FC() {
    void *temp_3;

    if (D_00611D70__005146FC != NULL) {
        temp_3 = *D_00611D70__005146FC;
        ((func_005146FC_V1 *)D_00611D70__005146FC)->f(1, 0, 2);
    }
}

/* m2c --context */
extern "C" void **D_00611D70__0051473C __asm__("D_00611D70");

struct func_0051473C_V1 { virtual void v0(); virtual void v1(); virtual void * f(s32); };
struct func_0051473C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void * f(s32); };
extern "C" s32 *func_0051473C(s32 arg0) {
    s32 *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *D_00611D70__0051473C;
    temp_2 = ((func_0051473C_V1 *)D_00611D70__0051473C)->f(arg0);
    if (temp_2 == NULL) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_3 = *D_00611D70__0051473C;
    return ((func_0051473C_V2 *)D_00611D70__0051473C)->f(arg0);
block_4:
    M2C_FIELD(temp_2, s32 *, 0xB4) = (s32) (M2C_FIELD(temp_2, s32 *, 0xB4) + 1);
    return temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef s32 code(...);
extern "C" int * D_00611D70;
extern "C" int D_00611D58;
extern "C" s32 * func_005081BC__005147C0(void *, s32, s32, s32) __asm__("func_005081BC");

extern "C" int func_005147C0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  
  iVar1 = (**(code **)(*D_00611D70 + 0x1c))
                    ((int)D_00611D70 + (int)*(short *)(*D_00611D70 + 0x18),param_1);
  if (iVar1 == 0) {
    iVar1 = func_005081BC__005147C0(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      return D_00611D58;
    }
    (**(code **)(*D_00611D70 + 0x24))
              ((int)D_00611D70 + (int)*(short *)(*D_00611D70 + 0x20),iVar1);
  }
  else {
    *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 1;
  }
  *(u32 *)(iVar1 + 0x70) = *(u32 *)(iVar1 + 0x70) | 1;
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_005147C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 D_006110CC__005148A0 __asm__("D_006110CC");

extern "C" s32 func_005148A0(void *arg0) {
    void *var_5;

    var_5 = arg0;
    if (M2C_FIELD(arg0, u8 *, 0) == 0xE) {
        var_5 = M2C_FIELD(arg0, void **, 0x68);
    }
    return (M2C_FIELD(var_5, s32 *, 0x64) + 1) < D_006110CC__005148A0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514110", func_005148A0);
#endif

/* m2c --context */
extern "C" void **D_00611D70__005148CC __asm__("D_00611D70");

struct func_005148CC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_005148CC(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611D70__005148CC;
    ((func_005148CC_V1 *)D_00611D70__005148CC)->f(arg0, 0, 0);
}
