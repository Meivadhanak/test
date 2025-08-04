#include <stdio.h>
#include <stdbool.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("you are %d years old",age);
    if (age<18){
        printf("not elligible to vote")};
        else (age>18){
            printf("elligible to vote");
        }return 0;
    

}
