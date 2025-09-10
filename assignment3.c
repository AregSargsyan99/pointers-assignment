#include <stdio.h>

void swap(int *a, int *b) {
    int man = *a;
    *a = *b;
    *b = man;
}

int main() {
    int x = 0, y = 1;

    printf("%d %d\n", x, y);
    swap(&x, &y);
    printf("%d %d\n", x, y);

    return 0;
}
