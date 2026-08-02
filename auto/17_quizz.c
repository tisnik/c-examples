#include <stdio.h>

void foo() {
    extern int x;
    x = 2;
    printf("%d ", x);
}

int x = 1;

int main() {
    foo();
    printf("%d", x);
    return 0;
}
