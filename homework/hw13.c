#include <stdio.h>
int main(){
    int d1, m1, y1;
    int d2, m2, y2;
    printf("first person input your born day:");
    scanf("%d", &d1);
    printf("first person input your born month:");
    scanf("%d", &m1);
    printf("first person input your bornn year:");
    scanf("%d", &y1);
    printf("second person input your born day:");
    scanf("%d", &d2);
    printf("second person input your born month:");
    scanf("%d", &m2);
    printf("second person input your born year:");
    scanf("%d", &y2);
    if(y1>y2){
        printf("the second person is the  youngest");
        else if (y1<y2){
            printf("the first person is the youngest");
        }
        else(m1>m2){
            printf("the first person is the youngest");
        }
        
            
        }
    }
}