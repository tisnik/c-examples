#include <stdio.h>

int main(void) {
    if (FILE *fin = fopen("does-not-exists", "rt")) {
        char buffer[1000];
        while (fgets(buffer, sizeof(buffer), fin)) {
            printf("%s", buffer);
        }
        fclose(fin);
    } else {
        perror("fopen");
        return 1;
    }

    return 0;
}
