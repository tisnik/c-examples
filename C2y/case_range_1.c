#include <stdio.h>

void print_grade(char grade) {
    switch (grade) {
    case 'A' ... 'B':
        printf("Perfect: %c\n", grade);
        break;
    case 'C' ... 'D':
        printf("Not bad: %c\n", grade);
        break;
    case 'F':
        printf("Fail: %c\n", grade);
        break;
    default:
        printf("Improper input: %c\n", grade);
        break;
    }
}

int main(void) {
    print_grade('A');
    print_grade('B');
    print_grade('C');
    print_grade('D');
    print_grade('F');
    print_grade('X');

    return 0;
}
