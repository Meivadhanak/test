#include<stdio.h>
#include<string.h>

typedef struct {
    char name[100];
    int age;
    char sex[10];
    char major[10];
}student;

int main(){
    student students[100];
    int n = 0;
    printf("input amount of student :");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n ; i++){
        printf("student %d name", i+1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
      
        printf("student %d age", i+1);
        scanf("%d" , &students[i].age);
        getchar();
    }
    return 0;
}