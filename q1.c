#include <stdio.h>
#include <stdlib.h>

/*
int arr[n] is run-time allocation (VLA).
arr is stored on the stack.
The malloc array is stored on the heap.
The malloc array can be resized using realloc().
*/

int main() {
    int n, x = 10;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size");
        return 1;
    }

    int arr[n];

    int *ptr = (int *)malloc(n * sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
        ptr[i] = i + 1;
    }

    printf("\nStatic Array:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nDynamic Array:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    printf("\n\nAddresses:\n");

    printf("arr = %p\n", (void *)arr);
    printf("ptr = %p\n", (void *)ptr);
    printf("x = %p\n", (void *)&x);

    free(ptr);

    return 0;
}
