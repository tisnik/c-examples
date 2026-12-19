#include <limits.h>
#include <stdio.h>

int main(void) {
    int n = INT_MAX;

    printf("%d\n", n);

    n++;
    printf("%d\n", n + 1);

    return 0;
}
