#include <limits.h>
#include <stdio.h>

int main(void) {
    int n = INT_MAX;

    printf("%d\n", n);

    n *= 2;
    printf("%d\n", n);

    return 0;
}
