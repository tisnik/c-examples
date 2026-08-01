#include <stdio.h>

extern int x;
extern double y;

int main(void) {
    double z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
