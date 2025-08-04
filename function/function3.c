#include <stdio.h>

int findMaxIn2DArray(int rows, int cols, int array[rows][cols]) {
    int max = array[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (array[i][j] > max) {
                max = array[i][j];
            }
        }
    }
    return max;
}

int main() {
    int array[3][3] = {
        {3, 5, 1},
        {7, 2, 8},
        {4, 9, 6}
    };

    int max = findMaxIn2DArray(3, 3, array);
    printf("Maximum value in the 2D array: %d\n", max);

    return 0;
}