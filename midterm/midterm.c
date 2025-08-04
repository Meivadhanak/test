#include<stdio.h>
#include<time.h>
void DisplayGrid(char grid[5][5]){
    for (int i = 0 ; i< 5;i++){
        for (int j = 0 ; j < 5 ; j++){
            printf("%c ", grid[i][j]);
        }
        printf("\n");
    }
}
void moveCaptain(char grid[5][5],char move){
    int x,y;
    for (int i = 0 ; i < 5; i++){
        for (int j = 0 ; j < 5 ; j++){
            if (grid[i][j] =='C'){
            x= i;
            y = j ;
            }
        }
    }
    if (move == 'U'){
        if (x>0){
            grid [x-1][y]='C';
            grid[x][y] = '0';
        }
        else {
            printf("invalid \n");
        }
    }
    if (move == 'D'){
        if (x<4){
            grid [x+1][y]='C';
            grid[x][y] = '0';
        }
        else {
            printf("invalid \n");
        }
    }
    if (move == 'R'){
        if (x<4){
            grid [x][y+1];
            grid [x][y] = '0';
        
        }
        else {
            printf("invaild \n");
        }
    }
    if (move == 'L'){
        if (x>0){
            grid [x][y-1];
            grid[x][y]='0';
        } 
        else {
            printf("invalid\n");
        }
    }
}


int main (){
    char grid[5][5]={
        {'0','0','0','0','0'},
        {'0','C','0','0','0'},
        {'0','0','0','0','0'},
        {'0','0','0','0','0'},
        {'0','0','0','0','0'},
    };
    printf("move captain :\n");
    DisplayGrid(grid);
    char move;
    while (1){
        printf("move c:(U) (D) (L) (R)\n");
        scanf("%c",&move);
        moveCaptain(grid,move);
    }
    return 0;
}