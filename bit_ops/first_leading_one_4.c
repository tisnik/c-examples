#include <stdio.h>
#include <stdbit.h>

int main(void) {
    unsigned char c = 0x42;
    unsigned short s = 0x42;
    unsigned int i = 0x42;
    unsigned long l = 0x42;
    unsigned long long ll = 0x42;

    printf("first leading one char:      %d\n", stdc_first_leading_one(c));
    printf("first leading one short:     %d\n", stdc_first_leading_one(s));
    printf("first leading one int:       %d\n", stdc_first_leading_one(i));
    printf("first leading one long:      %d\n", stdc_first_leading_one(l));
    printf("first leading one long long: %d\n", stdc_first_leading_one(ll));

    return 0;
}

