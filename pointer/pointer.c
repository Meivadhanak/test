#include <stdio.h>

// Function definition
void sumupallnum(int a, int b) {
    for (int i = 0; i < 5; i++) {
        int sum = a + b;
        printf("Sum of a and b: %d\n", sum);
    }
}

int main() {
    int a = 2;
    int b = 3;

    sumupallnum(a, b); // Call the function with parameters

    return 0;
}