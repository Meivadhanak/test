//#include<stdio.h>
//#include<string.h>
//typedef struct{
    //char productname[10];
  //  int amount;
    //int barcode;
//}selling;
//int main(){
  //  selling firstselling ("coca", 3, 1234);
    //selling secondselling ("fanta", 5, 12345);
    //printf("the first selling is %s, %s, %s"; productname.coca, amount.3, barcaode.1234);
    //printf("the second selling is %s, %s, %s"; productname.fanta, amount5, barcode.12345);
    //return 0; 
//}

#include <stdio.h>

typedef struct {
    char productname[10];   // 9 chars + '\0'. Increase if you need longer names.
    int  amount;
    int  barcode;
} selling;

int main(void) {
    selling firstselling  = {"coca",  3, 1234};
    selling secondselling = {"fanta", 5, 12345};

    printf("The first selling is %s, %d, %d\n",
           firstselling.productname,
           firstselling.amount,
           firstselling.barcode);

    printf("The second selling is %s, %d, %d\n",
           secondselling.productname,
           secondselling.amount,
           secondselling.barcode);

    return 0;
}