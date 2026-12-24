#include <stdio.h>

void print_grade(unsigned char percent) {
    switch (percent) {
    case 90 ... 100:
        printf("A\n");
        break;
    case 80 ... 89:
        printf("B\n");
        break;
    case 70 ... 79:
        printf("C\n");
        break;
    case 60 ... 69:
        printf("D\n");
        break;
    case 0 ... 59:
        printf("F\n");
        break;
    default:
        printf("Improper input");
        break;
    }
}

int main(void) {
    for (unsigned char percent = 0; percent <= 101; percent++) {
        printf("%3d ", percent);
        print_grade(percent);
    }

    return 0;
}
