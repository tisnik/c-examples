#include <stdio.h>
#include <stdbit.h>

int main(void) {
    unsigned char c = 0x01;
    unsigned short s = 0x01;
    unsigned int i = 0x01;
    unsigned long l = 0x01;
    unsigned long long ll = 0x01;

    printf("leading zeros char:      %d\n", stdc_leading_zeros_uc(c));
    printf("leading zeros short:     %d\n", stdc_leading_zeros_us(s));
    printf("leading zeros int:       %d\n", stdc_leading_zeros_ui(i));
    printf("leading zeros long:      %d\n", stdc_leading_zeros_ul(l));
    printf("leading zeros long long: %d\n", stdc_leading_zeros_ull(ll));

    return 0;
}

