#include <stdio.h>

#define IS_TYPE(expr, T) _Generic((expr), T: "yes", default: "no")

int main(void) {
    auto x = 10000;
    auto y = 1.2345;

    typeof(y) z = y * x;

    printf("x is bool:   %s\n", IS_TYPE(x, bool));
    printf("x is int:    %s\n", IS_TYPE(x, int));
    printf("x is float:  %s\n", IS_TYPE(x, float));
    printf("x is double: %s\n", IS_TYPE(x, double));
    printf("\n");

    printf("y is bool:   %s\n", IS_TYPE(y, bool));
    printf("y is int:    %s\n", IS_TYPE(y, int));
    printf("y is float:  %s\n", IS_TYPE(y, float));
    printf("y is double: %s\n", IS_TYPE(y, double));
    printf("\n");

    printf("z is bool:   %s\n", IS_TYPE(z, bool));
    printf("z is int:    %s\n", IS_TYPE(z, int));
    printf("z is float:  %s\n", IS_TYPE(z, float));
    printf("z is double: %s\n", IS_TYPE(z, double));
    printf("\n");

    return 0;
}
