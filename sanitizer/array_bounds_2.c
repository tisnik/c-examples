#include <stdio.h>

static void update_array(int* values) {
    printf("%d\n", values[0]);
    printf("%d\n", values[9]);
    printf("%d\n", values[10]);
}

int main(void) {
    int values[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    update_array(values);
    return 0;
}
