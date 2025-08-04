#include <stdio.h>
#include <string.h>

struct Time {
    int h;
    int min;
    int s;
};

struct Attendance {
    char name[50];
    struct Time time;
};

// Compare two Time values
// Returns 1 if time1 > time2, -1 if time1 < time2, 0 if equal
int compareTime(struct Time time1, struct Time time2) {
    int sum1 = time1.h * 3600 + time1.min * 60 + time1.s;
    int sum2 = time2.h * 3600 + time2.min * 60 + time2.s;

    if (sum1 > sum2)
        return 1;
    else if (sum1 < sum2)
        return -1;
    else
        return 0;
}

// Return the latest attendance (student with the greatest time)
struct Attendance getLatest(struct Attendance attendances[5]) {
    struct Attendance latest = attendances[0];
    for (int i = 1; i < 5; i++) {
        if (compareTime(attendances[i].time, latest.time) > 0) {
            latest = attendances[i];
        }
    }
    return latest;
}

int main() {
    struct Attendance attendances[5];

    // Input student data
    for (int i = 0; i < 5; i++) {
        printf("Enter student %d name: ", i + 1);
        scanf(" %[^\n]", attendances[i].name); // Read full line including spaces

        printf("Enter hour: ");
        scanf("%d", &attendances[i].time.h);
        printf("Enter minute: ");
        scanf("%d", &attendances[i].time.min);
        printf("Enter second: ");
        scanf("%d", &attendances[i].time.s);
    }

    // Find and print the latest student
    struct Attendance latest = getLatest(attendances);
    printf("The latest student is: %s\n", latest.name);

    return 0;
}