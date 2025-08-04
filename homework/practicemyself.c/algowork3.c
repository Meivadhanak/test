#include<stdio.h>
void getarr(float M[3][3]){
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%.2f ", array[i][j]);
        }
        printf("\n");
    }
}
void sum( int row, int col, arr[row][col]){
    int s_arr[3][3];
    for (int i = 0; i < 3; i++){
        for (int j =0; j < 3; j++){
            a_arr[3][3] = arr1[i][j] + arr2[i][j];

        }
    }
}
void sub( int row, int col, arr[row][col]){
    int n_arr[3][3];
    for (int i = 0; i < 3; i++){
        for ( int j = 0; j < 3 ; j++){
            n_arr[i][j]= arr1[i][j] - arr2[i][j];
            printf("The sum of matrix: %d",n_arr[i][j])
        }

    }

}
int main(){
    float arr[3][3]={{11, 12.5, 13.2},
               {2.1, 2.2, 2.3},
               { 3, 3.1, 3.3 },
};

float arr1[3][3]={{11, 12.5, 13.2,
            {2.1, 2.2, 2.3},
            { 3, 3.1, 3.3 }};

float arr2[3][3]={{11, 12.5, 13.2},
            {2.1, 2.2, 2.3},
            { 3, 3.1, 3.3 }};

return 0;
}


