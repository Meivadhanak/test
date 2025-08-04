#include <stdio.h>

void log(int* ptr, int size) {
    for (int i = 0; i < size; i++) {
        printf("Value: %d\tAddress: %p\n", *(ptr + i), (ptr + i));
    }
}

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int size = 5;

    log(numbers, size);

    return 0;
}