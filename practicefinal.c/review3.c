#include <stdio.h>

int main(void) {
    int num, sum = 0;

    printf("Enter numbers to sum (0 to stop):\n");

    do {
        printf("Enter number: ");
        if (scanf("%d", &num) != 1) {          // simple input‑validation guard
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }

        if (num != 0)                          // only add if it isn't the sentinel
            sum += num;
    } while (num != 0);

    printf("Total sum is: %d\n", sum);
    return 0;
}