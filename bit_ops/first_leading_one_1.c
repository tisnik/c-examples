#include <stdio.h>
#include <stdbit.h>

int main(void) {
    unsigned char c = 0x01;
    unsigned short s = 0x01;
    unsigned int i = 0x01;
    unsigned long l = 0x01;
    unsigned long long ll = 0x01;

    printf("first leading one char:      %d\n", stdc_first_leading_one_uc(c));
    printf("first leading one short:     %d\n", stdc_first_leading_one_us(s));
    printf("first leading one int:       %d\n", stdc_first_leading_one_ui(i));
    printf("first leading one long:      %d\n", stdc_first_leading_one_ul(l));
    printf("first leading one long long: %d\n", stdc_first_leading_one_ull(ll));

    return 0;
}

