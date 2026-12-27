#include <stdio.h>
#include <stdlib.h>

void foo(int n);
void bar(int n);
void baz(int n);

void foo(int n) {
    bar(n);
}

void bar(int n) {
    baz(n);
}

void baz(int n) {
    if (n > 0) {
        baz(n-1);
    }
    int *array = malloc(10 * sizeof(int));
    if (array == NULL) {
        return;
    }

    array[0] = 42;

    printf("%d %p\n", n, (void *)array);
    free(array);
}

int main(void) {
    foo(10);
    return 0;
}
