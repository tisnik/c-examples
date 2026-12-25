#include <stdio.h>

int main(void) {
    int *px = NULL;
    int *py = NULL;

    printf("%ld\n", px-py);

    px += 0;
    py += 0;

    printf("%p\n", (void*)px);
    printf("%p\n", (void*)py);

    return 0;
}
