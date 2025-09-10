#include <stdio.h>

int main() {
    int x = 99;
    int *pr = &x;
    int **doub_pr = &pr;

    printf("%d\n", *pr);
    printf("%d\n", **doub_pr);

    return 0;
}
