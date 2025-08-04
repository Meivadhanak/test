#include <stdio.h>

int main(){
    int d1, m1, y1;
    int d2, m2, y2;
    printf("\nfirst person input your day:");
    scanf("%d", &d1);
    printf("\nfirst person input your month:");
    scanf("%d", &m1);
    printf("\nfirst person input your year:");
    scanf("%d", &y1);
    printf("\nsecond person input your day:");
    scanf("%d", &d2);
    printf("\nsecond person input your month:");
    scanf("%d", &m2);
    printf("\nsecond person input your year:");
    scanf("%d", &y2);
    if(y1<y2){
        printf("the second person is younger");}
    else if(y1>y2){
        printf("the first person is younger");
    }
    else {
        //when the year is equal, compare month;
        if(m1>m2){
            printf("the first person is younger");}
            else if (m1<m2){
            printf("the second person is younger");
        }
        //when the month is eqaul, compare day;
        else if(d1>d2){
            printf("the first person is younger");
        }else if(d1<d2){
                printf("the second person is younger")
        }else (d1=d2){
                printf("the first person and the second have the same age")
            }
        }
    return 0;
} int 