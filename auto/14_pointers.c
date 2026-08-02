#include <stdio.h>

int main(void) {
    auto x = 10000;
    auto y = &x;
    auto z = &y;

    printf("  x: %d\n", x);
    printf("  y: %p\n", (void*)y);
    printf(" *y: %d\n", *y);
    printf("  z: %p\n", (void*)z);
    printf(" *z: %p\n", (void*)*z);
    printf("**z: %d\n", **z);
    return 0;
}
