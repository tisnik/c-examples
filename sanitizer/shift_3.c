#include <limits.h>
#include <stdio.h>

int main(void) {
    int n = 1;
    int i;

    for (i=0; i<10; i++) {
        printf("%d\n", n);
        n <<= 10;
    }

    return 0;
}
