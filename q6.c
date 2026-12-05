#include <stdio.h>
#include <stdlib.h>

int main() {
    char *str;
    int capacity = 4;
    int count = 0;
    int ch;
    int vowels = 0;

    str = (char *)malloc(capacity * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter a sentence: ");

    while ((ch = getchar()) != '\n' && ch != EOF) {

        if (count + 1 >= capacity) {
            capacity = capacity * 2;

            char *temp = (char *)realloc(str, capacity * sizeof(char));

            if (temp == NULL) {
                free(str);
                printf("Memory allocation failed");
                return 1;
            }

            str = temp;
        }

        str[count] = ch;
        count++;
    }

    str[count] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a' || str[i] == 'e' ||
            str[i] == 'i' || str[i] == 'o' ||
            str[i] == 'u' || str[i] == 'A' ||
            str[i] == 'E' || str[i] == 'I' ||
            str[i] == 'O' || str[i] == 'U') {
            vowels++;
        }
    }

    printf("Reversed = ");

    for (int i = count - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\nVowels = %d", vowels);

    free(str);

    return 0;
}
