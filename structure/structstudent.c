//#include<stdio.h>
#include<string.h>

 //struct student{
   // char name[50];
    //int id;
    //float scores[5];
//};
//int main(){
   // struct student student1 ("viseth", 168, 67);
    //struct student student2 ("sousdey", 169, 55);
    //double getScoresAverage (student1);
    //double getScoresAverage (student2);
    //printf("visoth id:%d, score:%f"; student1 id, scores);
    //printf("sousdey id:%d, score:%f"; student2 id, scores);
    //return 0;
//}





#include <stdio.h>
#include <string.h>

struct student {
    char name[50];
    int id;
    float scores[5];
};

double getScoresAverage(float scores[5]){
    double sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += scores[i];
    }
    return sum / 5;
}

int main(){
    struct student student1 = {"viseth", 168, {67, 70, 65, 68, 72}};
    struct student student2 = {"sousdey", 169, {55, 60, 58, 62, 59}};

    double avg1 = getScoresAverage(student1.scores);
    double avg2 = getScoresAverage(student2.scores);

    printf("%s ID: %d, Average Score: %.2f\n", student1.name, student1.id, avg1);
    printf("%s ID: %d, Average Score: %.2f\n", student2.name, student2.id, avg2);

    return 0;
}