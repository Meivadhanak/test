#include <stdio.h>
#include <string.h>

struct inputstudent {
    char name[50];
    int score;
    int absences;
};

int main() {
    struct inputstudent firststudent;
    strcpy(firststudent.name, "thomas");
    firststudent.score = 67;
    firststudent.absences = 1;

    struct inputstudent secondstudent;
    strcpy(secondstudent.name, "ronaldo");
    secondstudent.score = 85;
    secondstudent.absences = 3;

    printf("%s\n", firststudent.name);
    printf("%d\n", firststudent.score);
    printf("%d\n", firststudent.absences);

    printf("%s\n", secondstudent.name);
    printf("%d\n", secondstudent.score);
    printf("%d\n", secondstudent.absences);

    return 0;
}