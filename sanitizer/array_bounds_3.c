#include <stdio.h>

int main(void) {
    int values[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    printf("%d\n", *(values+0));
    printf("%d\n", *(values+9));
    printf("%d\n", *(values+10));
    return 0;
}
