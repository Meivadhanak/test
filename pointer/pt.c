#include<stdio.h>
void swap(int* a, int* b){
int temp = 0;    
    temp = *a;
    *a = *b;
    temp = *b;
}
int main(){
    int firstinput, secondinput;
    printf ("before the swap\n");
    printf("enter first number:");
    scanf("%d", &firstinput);
    printf("enter second number:");
    scanf("%d", &secondinput);
    swap(&firstinput, &secondinput);
    printf("after the swap\n%d=%p, %d=%p", firstinput,&firstinput,  secondinput,&secondinput);
    return 0;


    
}