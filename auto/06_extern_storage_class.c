#include <stdio.h>

int main(void) {
    extern int x = 10000;
    extern double y = 1.2345;

    double z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
