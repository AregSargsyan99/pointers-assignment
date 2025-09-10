#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *pr = arr;

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(pr + i));
    }
    printf("\n");

    for (int i = 0; i < 5; i++) {
        *(pr + i) = *(pr + i) / 2;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}