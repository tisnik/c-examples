#include <stdio.h>

int main(void) {
    static int x = 10000;
    static double y = 1.2345;

    static double z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
