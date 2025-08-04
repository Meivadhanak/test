#include <stdio.h>
#include <stdbool.h>

#define N 5
#define TARGET_SUM 65

bool checkUniqueNumbers(int grid[N][N]) {
    bool seen[N*N + 1] = { false }; // 1 to 25

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int num = grid[i][j];
            if (num < 1 || num > N*N || seen[num]) {
                return false;
            }
            seen[num] = true;
        }
    }
    return true;
}

bool checkMainDiagonals(int grid[N][N]) {
    int mainDiag = 0, antiDiag = 0;

    for (int i = 0; i < N; i++) {
        mainDiag += grid[i][i];
        antiDiag += grid[i][N - i - 1];
    }

    return mainDiag == TARGET_SUM && antiDiag == TARGET_SUM;
}

bool checkRowsSum(int grid[N][N]) {
    for (int i = 0; i < N; i++) {
        int rowSum = 0;
        for (int j = 0; j < N; j++) {
            rowSum += grid[i][j];
        }
        if (rowSum != TARGET_SUM) return false;
    }
    return true;
}

bool checkColumnsSum(int grid[N][N]) {
    for (int j = 0; j < N; j++) {
        int colSum = 0;
        for (int i = 0; i < N; i++) {
            colSum += grid[i][j];
        }
        if (colSum != TARGET_SUM) return false;
    }
    return true;
}

bool isMagicSquare(int grid[N][N]) {
    return checkUniqueNumbers(grid) &&
           checkMainDiagonals(grid) &&
           checkRowsSum(grid) &&
           checkColumnsSum(grid);
}

int main() {
    int magicSquare[N][N] = {
        {17, 24,  1,  8, 15},
        {23,  5,  7, 14, 16},
        { 4,  6, 13, 20, 22},
        {10, 12, 19, 21,  3},
        {11, 18, 25,  2,  9}
    };

    if (isMagicSquare(magicSquare)) {
        printf("Valid magic square.\n");
    } else {
        printf("Not a valid magic square.\n");
    }

    return 0;
}