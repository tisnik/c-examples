// Sanitizers in GCC C and Clang compilers
// ---------------------------------------
//
// Array bounds checking
//
// Used in the following article:
//
// Dezinfekce v překladači GCC C a Clang: detekce chybné práce s pamětí i použití nedefinovaných operací
// https://www.root.cz/clanky/dezinfekce-v-prekladaci-gcc-c-a-clang-detekce-chybne-prace-s-pameti-i-pouziti-nedefinovanych-operaci/

#include <stdio.h>

static void update_array(int* values) {
    printf("%d\n", values[0]);
    printf("%d\n", values[9]);
    printf("%d\n", values[10]);
}

int main(void) {
    int values[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    update_array(values);
    return 0;
}
