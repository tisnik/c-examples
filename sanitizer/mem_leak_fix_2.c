#include <stdio.h>
#include <stdlib.h>

void foo(void);
void bar(void);
void baz(void);

void foo(void) {
    bar();
}

void bar(void) {
    baz();
}

void baz(void) {
    int *array = malloc(10 * sizeof(int));
    if (array == NULL) {
        return;
    }

    array[0] = 42;

    printf("%p\n", (void *)array);
    free(array);
}

int main(void) {
    foo();
    return 0;
}
