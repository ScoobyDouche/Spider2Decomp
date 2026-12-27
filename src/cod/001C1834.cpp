#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" void func_001037B4__001C1834(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_001037A8__001C1834(void *) __asm__("func_001037A8");
extern "C" s32 func_00103540__001C1834(void *, s32) __asm__("func_00103540");
extern "C" void func_001596C4__001C1834(void *, f32) __asm__("func_001596C4");
extern "C" f32 * func_00159BD0__001C1834(void *) __asm__("func_00159BD0");
extern "C" f32 * func_00159C28__001C1834(void *) __asm__("func_00159C28");
extern "C" f32 * func_00159D2C__001C1834(void *) __asm__("func_00159D2C");
extern "C" u8 * func_003108AC__001C1834(void *) __asm__("func_003108AC");
extern "C" s32 func_00439C14__001C1834(void *, void *, void *, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" void func_00449214__001C1834(f32 *, f32 *, f32 *) __asm__("func_00449214");
extern "C" void func_004494F0__001C1834(f32 *, f32) __asm__("func_004494F0");
extern "C" void func_0058BBD4__001C1834(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058E6C8__001C1834(void) __asm__("func_0058E6C8");
extern "C" f32 D_00631640__001C1834 __asm__("D_00631640");
extern "C" f32 D_00631644__001C1834 __asm__("D_00631644");
extern "C" f32 D_00631648__001C1834 __asm__("D_00631648");
extern "C" f32 D_0063164C__001C1834 __asm__("D_0063164C");
extern "C" f32 D_00631650__001C1834 __asm__("D_00631650");
extern "C" f32 D_00631654__001C1834 __asm__("D_00631654");
extern "C" f32 D_00631658__001C1834 __asm__("D_00631658");
extern "C" f32 D_0063165C__001C1834 __asm__("D_0063165C");
extern "C" f32 D_00631660__001C1834 __asm__("D_00631660");
extern "C" f32 D_00681F40__001C1834[] __asm__("D_00681F40"), D_00681F60__001C1834[] __asm__("D_00681F60");

static inline u8 *call_001C1834(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001C1834(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_001C1834(o, at) (*(u8 **)((o) + (at)))
#define W_001C1834(o, at) (*(s32 *)((o) + (at)))
#define F_001C1834(o, at) (*(f32 *)((o) + (at)))
static inline f32 chance_001C1834() { return (f32)func_0058E6C8__001C1834() * D_00631648__001C1834 - D_00631644__001C1834; }
/* does anything stand between the body and `to'? */
static inline s32 hits_001C1834(u8 *self, f32 *to, f32 *where, f32 *normal) {
    f32 *from = func_00159BD0__001C1834(self);
    return func_00439C14__001C1834(from, to, func_003108AC__001C1834(mine_001C1834(self, 0x68)), 3, where, normal, 0, 0, 0);
}
/* looks to its four sides, in any order, for somewhere clear to go, and heads there; 1 when its time is up */
extern "C" s32 func_001C1834(u8 *self, f32 dt) {
    f32 v[3], t[3], m[16], to[3], normal[3], side[3], up[3], far, best, len, x, y, z, *p;
    s32 used[4], i, k, clear, flag;
    u8 *o, *vt;

    func_001596C4__001C1834(self, dt);
    F_001C1834(self, 0x2C) = F_001C1834(self, 0x2C) - dt;
    if (func_00103540__001C1834(mine_001C1834(self, 0x60), 0)) {
        best = 0.0f;
        far = D_00631640__001C1834;
        func_0058BBD4__001C1834(used, 0, 16);
        i = 0;
        do {
            clear = 1;
            do {
                k = func_0058E6C8__001C1834() % 4;
            } while (used[k] != 0);
            used[k] = 1;
            i++;
            p = k < 2 ? func_00159D2C__001C1834(self) : func_00159C28__001C1834(self);
            v[0] = p[0]; v[1] = p[1]; v[2] = p[2];
            if (k & 1) {
                t[0] = v[0] = -v[0]; t[1] = v[1] = -v[1]; t[2] = v[2] = -v[2];
            }
            m[0] = m[5] = m[10] = m[15] = D_00631644__001C1834;
            m[1] = m[2] = m[3] = m[4] = m[6] = m[7] = m[8] = m[9] = m[11] = m[12] = m[13] = m[14] = 0.0f;
            func_004494F0__001C1834(m, chance_001C1834() * D_0063164C__001C1834);
            func_00449214__001C1834(t, m, v);
            v[0] = t[0]; v[1] = t[1]; v[2] = t[2];
            flag = (W_001C1834(mine_001C1834(self, 0x68), 4) & 0x4000) != 0;
            o = mine_001C1834(self, 0x68);
            vt = P_001C1834(o, 0);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), 0, 0);
            p = func_00159BD0__001C1834(self);
            to[0] = p[0] + v[0] * far; to[1] = p[1] + v[1] * far; to[2] = p[2] + v[2] * far;
            k = hits_001C1834(self, to, t, normal);
            o = mine_001C1834(self, 0x68);
            vt = P_001C1834(o, 0);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), flag, 0);
            if (k != 0) {
                p = func_00159BD0__001C1834(self);
                x = p[0] - t[0]; y = p[1] - t[1]; z = p[2] - t[2];
                len = EE_SQRT(x * x + y * y + z * z);
                if (len <= D_00631650__001C1834)
                    clear = 0;
                else
                    best = len - D_00631654__001C1834;
            } else {
                best = chance_001C1834() + D_00631658__001C1834;
            }
        } while (!clear && i < 4);
        p = func_00159BD0__001C1834(self);
        if (clear) {
            x = best * v[0]; y = best * v[1]; z = best * v[2];
        } else {
            x = D_00681F60__001C1834[0]; y = D_00681F60__001C1834[1]; z = D_00681F60__001C1834[2];
        }
        t[0] = p[0] + x; t[1] = p[1] + y; t[2] = p[2] + z;
        if (func_001037A8__001C1834(mine_001C1834(self, 0x60)) == 2) {
            f32 *goal = m;                                  /* (the matrix is done with) */
            up[0] = D_00681F40__001C1834[0] * D_0063165C__001C1834;
            up[1] = D_00681F40__001C1834[1] * D_0063165C__001C1834;
            up[2] = D_00681F40__001C1834[2] * D_0063165C__001C1834;
            len = chance_001C1834();
            side[0] = len * up[0]; side[1] = len * up[1]; side[2] = len * up[2];
            goal[0] = t[0] + side[0]; goal[1] = t[1] + side[1]; goal[2] = t[2] + side[2];
            if (hits_001C1834(self, goal, side, up)) {
                t[0] = side[0] + up[0] * D_00631660__001C1834;
                t[1] = side[1] + up[1] * D_00631660__001C1834;
                t[2] = side[2] + up[2] * D_00631660__001C1834;
            } else {
                t[0] = goal[0]; t[1] = goal[1]; t[2] = goal[2];
            }
        }
        func_001037B4__001C1834(mine_001C1834(self, 0x60), t, 1, 1, 0, D_00631654__001C1834);
    }
    return F_001C1834(self, 0x2C) <= 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1834);
#endif

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1F80(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C1F9C(void) {
    func_001C0AB0();
}

struct Unk001C1FB8_0;
struct Unk001C1FB8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" void func_001C1FB8(Unk001C1FB8_0* a4, float f12) {
    a4->f2C = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef s32 code__001C1FC0(...);
extern "C" s32 func_00317EE8__001C1FC0(void *, s32) __asm__("func_00317EE8");
extern "C" s32 func_0040FF30__001C1FC0(void *) __asm__("func_0040FF30");

extern "C" u32 func_001C1FC0(int param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar2 = (**(code__001C1FC0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar6 = 0;
  if ((*(int **)(iVar2 + 0xa4) != (int *)0x0) &&
     (piVar1 = (int *)**(int **)(iVar2 + 0xa4), piVar1 != (int *)0x0)) {
    iVar6 = piVar1[1] - *piVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar6) {
    iVar5 = *(int *)(param_1 + 0x10);
    while( true ) {
      uVar3 = (**(code__001C1FC0 **)(iVar5 + 0x6c))(param_1 + *(short *)(iVar5 + 0x68));
      lVar4 = func_00317EE8__001C1FC0(uVar3,iVar2);
      auStack_40[0] = (u32)lVar4;
      if (((lVar4 != 0) && (lVar4 = func_0040FF30__001C1FC0(auStack_40), lVar4 != 0)) &&
         (iVar5 = *(int *)lVar4,
         lVar4 = (**(code__001C1FC0 **)(iVar5 + 0x19c))((int)(int *)lVar4 + (int)*(short *)(iVar5 + 0x198)),
         lVar4 != 0)) {
        return auStack_40[0];
      }
      iVar2 = iVar2 + 1;
      if (iVar6 <= iVar2) break;
      iVar5 = *(int *)(param_1 + 0x10);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1FC0);
#endif

/* m2c --context */
extern "C" void func_001596C4__001C20AC(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_001C1FC0__001C20AC(void *) __asm__("func_001C1FC0");
extern "C" s32 func_001C20AC(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_6)(void *, s32);
    s32 temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_001596C4__001C20AC(arg0, fparg0);
    temp_2 = func_001C1FC0__001C20AC(arg0);
    if (!((temp_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x2C) == 0))) {
        return 1;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    temp_2_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x53C);
    temp_6((char *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x538), temp_2);
    return 1;
}

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C2130(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C214C(void *arg0) {
    func_001C0AB0();
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_006344C8;
extern "C" s32 * func_001C0B54__001C2174(s32, s32) __asm__("func_001C0B54");

extern "C" s32 func_001C2174(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_001C0B54__001C2174(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x78) = 0;
  *(u8 *)(iVar1 + 0x79) = 0;
  *(u8 *)(iVar1 + 0x7a) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_006344C8;
  return param_1;
}

extern "C" void func_001596C4__001C21B4(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_001C0BC4__001C21B4(void *, f32) __asm__("func_001C0BC4");

struct func_001C21B4_V1B { char pad[16]; };
struct func_001C21B4_V1 : func_001C21B4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C21B4_V2B { char pad[16]; };
struct func_001C21B4_V2 : func_001C21B4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C21B4_V3B { char pad[16]; };
struct func_001C21B4_V3 : func_001C21B4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" s32 func_001C21B4(void *arg0, f32 fparg0) {
    s32 temp_19;
    void **temp_17;
    void *temp_16;
    void *temp_16_2;
    void *temp_17_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    func_001596C4__001C21B4(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_19 = func_001C0BC4__001C21B4(arg0, fparg0);
    if ((((func_001C21B4_V1 *)arg0)->f() != NULL) && (M2C_FIELD(arg0, void ***, 0x74) != NULL) && (M2C_FIELD(arg0, s8 *, 0x78) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_19 == 0) {
            if (M2C_FIELD(((func_001C21B4_V2 *)arg0)->f(), s32 *, 0x68) & 0x04000000) {
                goto block_6;
            }
        } else {
block_6:
            temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
            M2C_FIELD(temp_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2, s32 *, 0x68) & 0xFBFFFFFF);
            M2C_FIELD(arg0, s8 *, 0x78) = 1;
            temp_17 = M2C_FIELD(arg0, void ***, 0x74);
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_16 = *temp_17;
            temp_17_2 = (char *)temp_17 + M2C_FIELD(temp_16, s16 *, 0x540);
            temp_16_2 = temp_16 + 0x540;
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, void *), 4)(temp_17_2, ((func_001C21B4_V3 *)arg0)->f());
        }
    }
    return temp_19;
}
