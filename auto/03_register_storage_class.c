#include <stdio.h>

int main(void) {
    register int x = 10000;
    register double y = 1.2345;

    register double z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
