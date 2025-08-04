#include<stdio.h>
int moveCaptain[5][5]{
for(int row = 0; row < 5; row++){
    for(int col = 0; col < 5; col++){
        printf("dir:");
        scanf("%c", dir);
        if (dir==right){
            moveCaptain[row++] [col];
            else if (dir==left){
                moveCaptain[row-=1] [col];
                else if (dir==up){
                    moveCaptain[row] [col++];
                    else (dir==down){
                        moveCaptain[row] [col-=1];
                       }
                    }
                }
            }
        }
    }
}
int main(){
    moveCaptain{0,0,0,0,0,
                0,c,0,0,0,
                0,0,0,0,0
                0,0,0,0,0
                0,0,0,0,0};
    printf("After moving:", moveCaptain[row][col]);
    return 0;

}