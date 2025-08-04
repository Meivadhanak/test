#include<stdio.h>
void moveCaptain[5][5]{
    int move;
    int count=0;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("move:")
            scanf("%c",move);
            if(move==right){
                count[i][j++];
                else if(move==left){
                    count[i][j-=1];
                    else if (move==up){
                        count[i++][j];
                        else (move==down){
                            count[i-=1][j];
                        }
                    }
                }
            }
            
        }
    }
}
int main(){
    moveCaptain(0,0,0,0,0,
                0,c,0,0,0,0,
                0,0,0,0,0);  
return 0;
    }
