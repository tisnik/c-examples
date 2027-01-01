#include <stdio.h>

int main(void) {
    int x = 052;
    int y = 0o52;
    int z = 0O52;

    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);

    return 0;
}
