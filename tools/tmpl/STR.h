struct Str_XXX;
extern "C" void func_00457DD0__XXX(Str_XXX *, s32) __asm__("func_00457DD0");
struct Str_XXX {
    const char *p; s32 len; s32 cap;
    Str_XXX() __asm__("func_00457A7C");
    Str_XXX(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_XXX(const Str_XXX &) __asm__("func_00457CF8");
    ~Str_XXX() { func_00457DD0__XXX(this, 2); }
    Str_XXX &operator=(const Str_XXX &) __asm__("func_00457E14");
    Str_XXX &operator=(const char *) __asm__("func_00457E60");
    Str_XXX &operator+=(const Str_XXX &) __asm__("func_00457FF4");
    Str_XXX &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_XXX substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_XXX operator+(const Str_XXX &, const Str_XXX &) __asm__("func_00458338");
Str_XXX operator+(const char *, const Str_XXX &) __asm__("func_00458394");
Str_XXX operator+(const Str_XXX &, const char *) __asm__("func_004583F4");
