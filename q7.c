#include <stdio.h>
#include <stdlib.h>

int* createArray(int n) {
    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        return NULL;
    }

    printf("Enter %d values:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    return arr;
}

int* filterEven(int *arr, int n, int *newsize) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }

    *newsize = count;

    if (count == 0) {
        return NULL;
    }

    int *even = (int *)malloc(count * sizeof(int));

    if (even == NULL) {
        *newsize = 0;
        return NULL;
    }

    int j = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even[j] = arr[i];
            j++;
        }
    }

    return even;
}

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int n, newsize;

    printf("Enter size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size");
        return 1;
    }

    int *arr = createArray(n);

    if (arr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    int *even = filterEven(arr, n, &newsize);

    if (newsize > 0 && even == NULL) {
        printf("Memory allocation failed");
        free(arr);
        return 1;
    }

    printf("Even Array: ");
    printArray(even, newsize);

    printf("\nSize = %d", newsize);

    // A local array is destroyed when its function returns.
    // A malloc array remains allocated until free() is called.

    free(arr);
    free(even);

    return 0;
}
