#include <stdio.h>
#include <stdlib.h>

int main() {
    int *marks = NULL;
    int size = 0;
    int choice, mark, index;
    int sum, max, min;
    float average;

    do {
        printf("\n\n1. Add Mark");
        printf("\n2. Insert Mark");
        printf("\n3. Delete Mark");
        printf("\n4. Display Marks");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter mark: ");
            scanf("%d", &mark);

            int *temp = (int *)realloc(marks, (size + 1) * sizeof(int));

            if (temp == NULL) {
                printf("Memory allocation failed");
            }
            else {
                marks = temp;
                marks[size] = mark;
                size++;

                printf("Mark added successfully");
            }
        }

        else if (choice == 2) {
            printf("Enter index: ");
            scanf("%d", &index);

            if (index < 0 || index > size) {
                printf("Invalid index");
            }
            else {
                printf("Enter mark: ");
                scanf("%d", &mark);

                int *temp = (int *)realloc(marks, (size + 1) * sizeof(int));

                if (temp == NULL) {
                    printf("Memory allocation failed");
                }
                else {
                    marks = temp;

                    for (int i = size; i > index; i--) {
                        marks[i] = marks[i - 1];
                    }

                    marks[index] = mark;
                    size++;

                    printf("Mark inserted successfully");
                }
            }
        }

        else if (choice == 3) {
            if (size == 0) {
                printf("Array is empty");
            }
            else {
                printf("Enter index to delete: ");
                scanf("%d", &index);

                if (index < 0 || index >= size) {
                    printf("Invalid index");
                }
                else {
                    for (int i = index; i < size - 1; i++) {
                        marks[i] = marks[i + 1];
                    }

                    size--;

                    if (size == 0) {
                        free(marks);
                        marks = NULL;
                    }
                    else {
                        int *temp = (int *)realloc(marks, size * sizeof(int));

                        if (temp != NULL) {
                            marks = temp;
                        }
                    }

                    printf("Mark deleted successfully");
                }
            }
        }

        else if (choice == 4) {
            if (size == 0) {
                printf("Array is empty");
            }
            else {
                sum = 0;
                max = marks[0];
                min = marks[0];

                printf("Marks: ");

                for (int i = 0; i < size; i++) {
                    printf("%d ", marks[i]);

                    sum = sum + marks[i];

                    if (marks[i] > max) {
                        max = marks[i];
                    }

                    if (marks[i] < min) {
                        min = marks[i];
                    }
                }

                average = (float)sum / size;

                printf("\nAverage = %.2f", average);
                printf("\nHighest = %d", max);
                printf("\nLowest = %d", min);
            }
        }

        else if (choice == 5) {
            printf("Exiting...");
        }

        else {
            printf("Invalid choice");
        }

    } while (choice != 5);

    free(marks);
    marks = NULL;

    return 0;
}
