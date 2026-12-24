#include <stdio.h>

int main(void) {
    for (int k = 1; k < 5; k++) {
    outer:
        for (int i = 1; i <= 10; i++) {
            for (int j = 1; j <= 10; j++) {
                printf("%2d ", i * j);
                if (i > 4 && j > 4) {
                    break outer;
                }
            }
            putchar('\n');
        }
        printf("\n\n");
    }
    return 0;
}
