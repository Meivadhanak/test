// #include<stdio.h>
// typedef struct{
//     float x;
//     float y;
// }Point;
// typedef struct{
//     Point topleft;
//     Point bottomright;
// }Rectangle;
// int getPerimeter(Rectangle rect){
//     float width = (rect topleft.x  + rect bottomright.y);
//     float height = (rect topleft.x + rect bottomright.y);
//     float parimeter = 2 * ( width + height );
//     return (int)parimeter;
// }
// int main(){
//     Point p1;
//     printf("enter your height:");
//     scanf("%f", &p1.x);
//     printf("enter your length:");
//     scanf("%f", &p1.y);
//     getPerimeter(p1.x, p1.y); 
//     printf("your number is %f, %f", p1.x, p1.y);
//     return 0;
// }
// #include <stdio.h>

// typedef struct {
//     float x;
//     float y;
// } Point;

// typedef struct {
//     Point topLeft;
//     Point bottomRight;
// } Rectangle;

// // Function to compute the perimeter
// int getPerimeter(Rectangle rect) {
//     float width = rect.bottomRight.x - rect.topLeft.x;
//     float height = rect.topLeft.y - rect.bottomRight.y;
//     float perimeter = 2 * (width + height);
//     return (int)perimeter; // return as int because function returns int
// }

// int main() {
//     Rectangle rect;

//     // Input
//     printf("Enter top-left point (x y): ");
//     scanf("%f %f", &rect.topLeft.x, &rect.topLeft.y);

//     printf("Enter bottom-right point (x y): ");
//     scanf("%f %f", &rect.bottomRight.x, &rect.bottomRight.y);

//     // Call function and print result
//     int result = getPerimeter(rect);
//     printf("%d\n", result);
//     return 0;
// }

// #include<stdio.h>
// #define MAX_LEN 100

// typedef struct{
//     char data[MAX_LEN];
// }string;

// String substring(String src, int start, int end){

// }


#include <stdio.h>
#define MAX_LEN 100

typedef struct {
    char data[MAX_LEN];
} String;

String substring(String src, int start, int end) {
    String result;
    int j = 0;
    
    for (int i = start; i <= end; i++) {
        result.data[j++] = src.data[i];
    }

    result.data[j] = '\0'; // Null-terminate the string
    return result;
}
int main() {
    String str = {"hamburger"};
    String sub = substring(str, 4, 8);
    printf("Substring: %s\n", sub.data);  // Output: urger

    String str2 = {"international"};
    String sub2 = substring(str2, 0, 4);
    printf("Substring: %s\n", sub2.data);  // Output: inter

    String str3 = {"celebration"};
    String sub3 = substring(str3, 3, 6);
    printf("Substring: %s\n", sub3.data);  // Output: ebra

    return 0;
}