#include <stdio.h>
#include <stdlib.h>

struct time {
    int h;
    int min;
    int s;
};

// Compare two times and return:
//  -1 if time1 < time2
//   0 if time1 == time2
//   1 if time1 > time2
int compareTime(struct time time1, struct time time2) {
    int sum1 = time1.h * 3600 + time1.min * 60 + time1.s;
    int sum2 = time2.h * 3600 + time2.min * 60 + time2.s;

    if (sum1 > sum2)
        return 1;
    else if (sum1 < sum2)
        return -1;
    else
        return 0;
}

int main() {
    struct time time1, time2;

    // Input first time
    printf("Enter Hours1: ");
    scanf("%d", &time1.h);
    printf("Enter Minute1: ");
    scanf("%d", &time1.min);
    printf("Enter Second1: ");
    scanf("%d", &time1.s);
    printf("Your 1st time is %dh %dmin %ds\n", time1.h, time1.min, time1.s);

    // Input second time
    printf("Enter Hours2: ");
    scanf("%d", &time2.h);
    printf("Enter Minute2: ");
    scanf("%d", &time2.min);
    printf("Enter Second2: ");
    scanf("%d", &time2.s);
    printf("Your 2nd time is %dh %dmin %ds\n", time2.h, time2.min, time2.s);

    // Compare and display result
    int result = compareTime(time1, time2);
    if (result == 1)
        printf("Time 1 is later than Time 2\n");
    else if (result == -1)
        printf("Time 2 is later than Time 1\n");
    else
        printf("Both times are equal\n");

    return 0;
}