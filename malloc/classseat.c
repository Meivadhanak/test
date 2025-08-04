#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;

    // Get number of rows and columns
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Allocate memory for row pointers
    int **seating = malloc(rows * sizeof(int *));
    if (seating == NULL) {
        printf("Memory allocation for rows failed.\n");
        return 1;
    }
    
    // Allocate memory for each row
    for (int i = 0; i < rows; i++) {
        seating[i] = malloc(cols * sizeof(int));
        if (seating[i] == NULL) {
            printf("Memory allocation for row %d failed.\n", i);
            // Free already allocated rows before exiting
            for (int j = 0; j < i; j++) {
                free(seating[j]);
            }
            free(seating);
            return 1;
        }
    }

    // Input student IDs
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter student ID at row %d, column %d: ", i, j);
            scanf("%d", &seating[i][j]);
        }
    }

    // Display the seating chart
    printf("\nSeating Chart:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", seating[i][j]);
        }
        printf("\n");
    }

    // Free memory
    for (int i = 0; i < rows; i++) {
        free(seating[i]);
    }
    free(seating);

    return 0;
}
