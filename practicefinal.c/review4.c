// #include<stdio.h>
// #define SIZE 5

// void inputarr(int arr[], int num){
//     for (int i=0; i<size; i++){
//     printf("please input an array:", i+1);
//     scanf("%d", &arr[i]);         
//     }
// }
// void displayarr(int arr[], int num){
//     for (int i=0; i<size; i++){
//         printf ("the arr is:%d", i+1);
//     }
// }
// int sumarr(int arr[], int num){
//     int sum=0;
//     for (int i=0; i<size; i++){
//     sum+=arr[i];
//     }return sum;
// }
// int main(){
//     int number[SIZE];
//     int inputarr(int num, int arr[]);
//     int display(int num, int arr[]);
//     int total = sumarr(int arr[], int num);
//     printf("the sum of arr is %d", sum);
// } return 0;

#include <stdio.h>

#define SIZE 5

// Function to input elements into an array (non-return)
void inputArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

// Function to print elements of an array (non-return)
void printArray(int arr[], int size) {
    printf("Array elements are: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Function to calculate and return the sum of array elements (return)
int sumArray(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// Main function
int main() {
    int numbers[SIZE];

    inputArray(numbers, SIZE);      // Non-return function
    printArray(numbers, SIZE);      // Non-return function

    int total = sumArray(numbers, SIZE); // Return function
    printf("Sum of array elements: %d\n", total);
    
    return 0;
}