#include <stdio.h>

int main(void) {
    auto int x = 10000;
    auto double y = 1.2345;

    auto double z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
