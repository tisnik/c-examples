#include <stdio.h>

int main(void) {
    auto x = 10000;
    auto y = 1.2345;

    typeof(y) z = y * x;

    printf("%d x %f = %f\n", x, y, z);
    return 0;
}
