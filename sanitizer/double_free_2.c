#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *array = malloc(10 * sizeof(int));
    if (array == NULL) {
        return 1;
    }

    array[0] = 42;

    printf("%p\n", (void *)array);

    free(array);

    if (array[3]) {
        free(array);
    }
    return 0;
}
