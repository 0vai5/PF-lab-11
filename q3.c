#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a, *b;
    int count = 0;

    a = (int *)malloc(8 * sizeof(int));
    b = (int *)calloc(8, sizeof(int));

    if (a == NULL || b == NULL) {
        printf("Memory allocation failed");
        free(a);
        free(b);
        return 1;
    }

    printf("Malloc Array:\n");

    for (int i = 0; i < 8; i++) {
        printf("%d ", a[i]);
    }

    printf("\nCalloc Array:\n");

    for (int i = 0; i < 8; i++) {
        printf("%d ", b[i]);
    }

    // malloc gives uninitialized memory, so its values are indeterminate.
    // calloc initializes all allocated bytes to zero.

    for (int i = 0; i < 8; i++) {
        b[i] = (i + 1) * (i + 1);
    }

    for (int i = 0; i < 8; i++) {
        if (b[i] % 2 == 0) {
            count++;
        }
    }

    printf("\n\nSquare Numbers:\n");

    for (int i = 0; i < 8; i++) {
        printf("%d ", b[i]);
    }

    printf("\nEven Count = %d", count);

    free(a);
    free(b);

    return 0;
}
