#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size");
        return 1;
    }

    char **names = (char **)malloc(n * sizeof(char *));

    if (names == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char temp[100];

        printf("Enter name %d: ", i + 1);
        scanf("%99s", temp);

        int len = 0;

        while (temp[len] != '\0') {
            len++;
        }

        names[i] = (char *)malloc((len + 1) * sizeof(char));

        if (names[i] == NULL) {
            for (int j = 0; j < i; j++) {
                free(names[j]);
            }

            free(names);
            printf("Memory allocation failed");
            return 1;
        }

        for (int j = 0; j <= len; j++) {
            names[i][j] = temp[j];
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                char *temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    int longest = 0;

    printf("\nSorted Names:\n");

    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);

        if (strlen(names[i]) > strlen(names[longest])) {
            longest = i;
        }
    }

    printf("\nLongest Name = %s", names[longest]);

    for (int i = 0; i < n; i++) {
        free(names[i]);
    }

    free(names);

    return 0;
}
