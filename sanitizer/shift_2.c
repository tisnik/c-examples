#include <limits.h>
#include <stdio.h>

int main(void) {
    int n = 1;
    int s = 1;

    printf("%d\n", n);

    n <<= s;
    printf("%d\n", n + 1);

    s -= 2;

    n <<= s;
    printf("%d\n", n + 1);

    return 0;
}
