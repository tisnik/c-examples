#include <stdio.h>

int main(void) {
    int i = 1;
outer:
    do {
        int j = 1;
        do {
            printf("%2d ", i * j);
            if (i > 4 && j > 4) {
                break outer;
            }
            j++;
        } while (j <= 10);
        putchar('\n');
        i++;
    } while (i <= 10);
    return 0;
}
