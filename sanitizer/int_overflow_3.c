#include <limits.h>
#include <stdio.h>

int main(void) {
    int n = INT_MIN;

    printf("%d\n", n);

    n = -n;
    printf("%d\n", n);

    return 0;
}
