#include <stdio.h>


int main(void) {
    int a[20];
    char b[20];
    double c[20];

    printf("int a[20]:    %ld\n", sizeof a / sizeof(int));
    printf("char b[20];   %ld\n", sizeof b / sizeof(char));
    printf("double c[20]; %ld\n", sizeof c / sizeof(double));

    return 0;
}

