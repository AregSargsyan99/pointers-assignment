#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *pr = str;
    int counter = 0;

    while (*pr != '\0') {
        printf("%c", *pr);
        counter++;
        pr++;
    }

    printf("\n%d\n", counter);

    return 0;
}
