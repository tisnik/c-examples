#include <stdio.h>

int main(void) {
    int i = 1;
outer:
    while (i <= 10) {
        int j = 1;
        while (j <= 10) {
            printf("%2d ", i * j);
            if (i > 4 && j > 4) {
                break outer;
            }
            j++;
        }
        putchar('\n');
        i++;
    }
    return 0;
}
