#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489D84);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489E40);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489E5C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489F6C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489F88);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A010);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A02C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A058);

struct Unk0048A074_0;
struct Unk0048A074_1;
struct Unk0048A074_2;
struct Unk0048A074_0 {
    char pad0[0x774];
    int f774;
};
struct Unk0048A074_1 {
    char pad0[0x138];
    Unk0048A074_0* f138;
};
struct Unk0048A074_2 {
    Unk0048A074_1* f0;
};
extern "C" Unk0048A074_2 D_00608314;

extern "C" int func_0048A074(void) {
    (&D_00608314)->f0->f138->f774 = 1;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A090);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A0AC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A0F4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A110);

extern "C" int func_0048A13C(void) {
    return 112;
}

extern "C" int func_0048A144(void) {
    return 36;
}

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A14C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A168);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A184);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A1F0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A20C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A26C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A288);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A2E8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A304);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A370);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A38C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A3A8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A3C4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A424);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A440);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A4D0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A4EC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A738);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A754);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A874);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A890);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A8E4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A900);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A984);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A9A0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AA60);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AA7C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AAD8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AAF4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AB58);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AB74);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ABD4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ABF0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AC78);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AC94);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AE14);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AE30);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AEF4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AF10);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AFE4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B000);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B054);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B070);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B0E4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B100);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B138);

// Script VM opcode: pop an object and copy its first field into its second.
struct Unk0048B154_O { int a, b; };
struct Unk0048B154_VM { char pad[0x104]; char* sp; };

extern "C" int func_0048B154(void*, Unk0048B154_VM* vm) {
    vm->sp -= 4;
    Unk0048B154_O* o = *(Unk0048B154_O**)vm->sp;
    o->b = o->a;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B174);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B190);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B1F0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B20C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B25C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B278);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B2FC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B318);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B510);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B52C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B618);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B634);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B688);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B6A4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B6F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B714);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B784);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B7A0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B7EC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B808);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B864);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B880);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B8F0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B90C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B960);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B97C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B9F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BA14);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BB98);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BBB4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BC28);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BC44);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BCC8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BCE4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BD04);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BD20);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BD80);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BD9C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BDB8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BE7C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BE98);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BF94);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BFB0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C10C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C128);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C194);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C1B0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C278);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C294);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C2DC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C2F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C330);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C34C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C3B4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C3D0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C464);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C480);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C500);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C51C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C578);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C594);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C5F4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C610);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C654);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C670);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C6B4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C6D0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C71C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C738);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C78C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C7A8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C82C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C848);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C880);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C89C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C944);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C960);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C998);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C9B4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CA3C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CA58);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CAA4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CAC0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CB20);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CB3C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CBA0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CBBC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CC70);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CC8C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CD80);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CD9C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CE94);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CEB0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CFAC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CFC8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D0A0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D0BC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D13C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D158);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D174);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D190);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D1AC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D2D8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D2F4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D420);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D43C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D474);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D490);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D4B0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D4CC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D500);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D51C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D58C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D5A8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D60C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D628);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D68C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D6A8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D6F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D714);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D798);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D7B4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D844);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D860);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D8D4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D8F0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D9A0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D9BC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DA58);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DA74);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DAD8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DAF4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DB5C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DB78);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DC14);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DC30);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DC94);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DCB0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DD18);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DD34);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DD9C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DDB8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DE54);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DE70);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DED4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DEF0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DF38);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DF54);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DF9C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DFB8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E05C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E078);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E0DC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E0F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E120);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E13C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E17C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E198);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E1E0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E1FC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E224);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E240);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E268);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E284);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E2DC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E2F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E338);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E354);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E410);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E42C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E508);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E524);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E5A4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E5C0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E628);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E644);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E6B0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E6CC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E724);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E740);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E7A8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E7C4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E844);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E860);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E8C8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E8E4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E95C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E978);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EA28);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EA44);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EAA0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EABC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EB40);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EB5C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EBFC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EC18);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ECDC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ECF8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ED44);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ED60);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EDAC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EDC8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EE88);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EEA4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EF34);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EF50);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F064);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F080);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F10C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F128);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F180);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F19C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F1F0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F20C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F278);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F294);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F2E8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F304);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F3E8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F404);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F44C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F468);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F4B0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F4CC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F514);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F530);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F578);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F594);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F5DC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F5F8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FA84);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FAA0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FAD4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FAF0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FB1C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FB38);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FBC8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FBE4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FC38);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FC54);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FCA8);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FCC4);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FD3C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FD58);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FE50);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FE6C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FEC0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FEDC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FF30);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FF4C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FFA0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FFBC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490010);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049002C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049004C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490068);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_004900C0);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_004900DC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490100);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049011C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490174);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490190);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490234);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490250);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490320);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049033C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490390);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_004903AC);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490400);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049041C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049043C);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490458);

INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0049061C);
