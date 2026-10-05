#include "crt.h"
__attribute__((noinline)) float dot(const float* a, const float* b, int n) {
    float s = 0.0f;
    for (int i = 0; i < n; i++) s += a[i] * b[i];
    return s;
}
int test_main(void) {
    float a[8], b[8];
    for (int i = 0; i < 8; i++) { a[i] = (float)i * 0.5f - 1.0f; b[i] = 3.0f / (float)(i + 1); }
    float d = dot(a, b, 8);
    int r = (int)(d * 1000.0f);
    for (int i = 0; i < 8; i++) {
        if (a[i] < b[i]) r += 3;
        if (a[i] <= 0.0f) r -= 1;
        if (a[i] == 1.0f) r += 100;
        r += (int)(a[i] * b[i] * 16.0f);
        r += -a[i] > 0.25f ? 9 : 2;
    }
    return r;
}
