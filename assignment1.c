#include <stdio.h>

int main() {
    int x = 17;
    int *pr = &x;

    printf("%p\n", &x);
    printf("%p\n", pr);

    *pr = 10;
    printf("%d\n", x);

    return 0;
}