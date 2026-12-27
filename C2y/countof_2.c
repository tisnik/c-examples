#include <stdio.h>
#include <stdcountof.h>


int main(void) {
    int a[20];
    char b[20];
    double c[20];

    printf("int a[20]:    %ld\n", countof(a));
    printf("char b[20];   %ld\n", countof(b));
    printf("double c[20]; %ld\n", countof(c));

    return 0;
}

