#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || cols <= 0) {
        printf("Invalid size");
        return 1;
    }

    int **m = (int **)malloc(rows * sizeof(int *));

    if (m == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    int i;

    for (i = 0; i < rows; i++) {
        m[i] = (int *)malloc(cols * sizeof(int));

        if (m[i] == NULL) {
            printf("Memory allocation failed");

            for (int j = 0; j < i; j++) {
                free(m[j]);
            }

            free(m);
            return 1;
        }
    }

    printf("Enter matrix elements:\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    int **t = (int **)malloc(cols * sizeof(int *));

    if (t == NULL) {
        for (int i = 0; i < rows; i++) {
            free(m[i]);
        }

        free(m);
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < cols; i++) {
        t[i] = (int *)malloc(rows * sizeof(int));

        if (t[i] == NULL) {
            printf("Memory allocation failed");

            for (int j = 0; j < i; j++) {
                free(t[j]);
            }

            free(t);

            for (int j = 0; j < rows; j++) {
                free(m[j]);
            }

            free(m);
            return 1;
        }
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            t[j][i] = m[i][j];
        }
    }

    printf("\nOriginal Matrix:\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", m[i][j]);
        }

        printf("\n");
    }

    printf("\nTranspose:\n");

    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d ", t[i][j]);
        }

        printf("\n");
    }

    for (int i = 0; i < rows; i++) {
        free(m[i]);
    }

    free(m);

    for (int i = 0; i < cols; i++) {
        free(t[i]);
    }

    free(t);

    return 0;
}
