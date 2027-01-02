#include <stdio.h>
#include <stdbit.h>

int main(void) {
    printf("__STDC_ENDIAN_LITTLE__: %d\n", __STDC_ENDIAN_LITTLE__);
    printf("__STDC_ENDIAN_BIG__:    %d\n", __STDC_ENDIAN_BIG__);
    printf("__STDC_ENDIAN_NATIVE__: %d\n", __STDC_ENDIAN_NATIVE__);
    return 0;
}

