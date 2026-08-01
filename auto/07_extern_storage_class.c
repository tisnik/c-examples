#include <stdio.h>

extern int x;
extern double y;
extern double z;

int main(void) {

    x = 10000;
    y = 1.2345;

    z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
