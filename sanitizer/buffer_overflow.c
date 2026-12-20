#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    /* při více než osmi znacích se přepíše buffer a nastane segfault */
    char buffer[5];

    /* překladač nemůže dopředu vědět, kolik znaků uživatel zadá */
    if (argc < 2) {
        printf("Usage: %s <characters>\n", argv[0]);
        exit(0);
    }

    /* teprve zde může dojít k buffer overflow */
    strcpy(buffer, argv[1]);
    printf("buffer = %s\n", buffer);

    printf("strcpy() seems to work correctly\n");

    return 0;
}
