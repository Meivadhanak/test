#include<stdio.h>
void placeyoursymbol(char[5][5], int choice1, int choice2 ){
for(int i = 0; i < 5; i++){
    for( int j = 0; j < 5; j++){
        printf("player 1 please choose your symbol:");
        scanf("%d", choice1);
        printf("player 2 please choose your symbol:");
        scanf("%d", choice2);
    } 
   }
}
int main(){
int x;
int o;
int choice1;
int choice2;
char arr[5][5]={ {'1','2','3','4','5'},
                {'6','7','8','9','10'},
                {'11','12','13','14','15'},
                {'16','17','18','19','20'},
                {'21','22','23','24','25'} };
               {
                for( int i = 0; i <; i++){
                    for ( int j = 0; j < 5; j++){
                        if( chocie1 == 1) && ( arr[0][0]==1 ){
                            arr[0][0]=x;
                            else if ( choice1 == 2 ) && ( arr[0][1]==2 ){
                                arr[0][1]=x;
                                else if ( choice1 == 3 ) && ( arr[0][2]==3 ){
                                    arr[0][2]=x;
                                    else if ( choice1 == 4) && ( arr[0][3]==4){
                                        arr[0][3]=x;
                                        else if ( choice1 == 5 ) && ( arr[0][4]==5){
                                            arr[0][4]=x;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }     
            if( choice1 == 1) && ( arr[0][0]==1 ){
                            arr[0][0]=o;
                            else if ( choice1 == 2 ) && ( arr[0][1]==2 ){
                                arr[0][1]=o;
                                else if ( choice1 == 3 ) && ( arr[0][2]==3 ){
                                    arr[0][2]=o;
                                    else if ( choice1 == 4) && ( arr[0][3]==4){
                                        arr[4]=o;
                                        else if ( choice1 == 5 ) && ( arr[0][4]==5){
                                            arr[0][5]=o;
                                        }
                                    }
                                }
                            }
                        }
                        checkforwin()
                        if(arr [0][0]==arr[0][1] && arr[0][1]==arr[0][2] && arr[0][2]==arr[0][3] && arr[0][3]==arr[0][4])        //check for row
                            return 1;
                        else if ( arr[1][0]==arr[1][1] && arr[1][1]==arr[1][2] && arr[1][2]==arr[1][3] && arr[1][3]==arr[1][4])
                            return 1;
                        else if ( arr[2][0]==arr[2][1] && arr[2][1]==arr[2][2] && arr[2][2]==arr[2][3] && arr[2][3]==arr[2][4])
                            return 1; 
                        else if ( arr[3][0]==arr[3][1] && arr[3][1]==arr[3][2] && arr[3][2]==arr[3][3]&& arr[3][3]==arr[3][4])
                            return 1;
                        else if (arr[4][0]==arr[4][1] && arr[4][1]==arr[4][2] && arr[4][2]==arr[4][3] && arr[4][3]==arr[4][4])
                            return 1;
                        if( arr[0][0]==arr[1][0] && arr[1][0]==arr[2][0] && arr[2][0]==arr[3][0] && arr[3][0]==arr[4][0])        //check for column
                            return 1;
                        else if ( arr[0][1]==arr[1][1] && arr[1][1]==arr[2][1] && arr[2][1]==arr[3][1] && arr[3][1]==arr[4][1])
                            return 1;
                        else if ( arr[0][2]==arr[1][2] && arr[1][2]==arr[2][2] && arr[2][2]==arr[3][2] && arr[3][2]==arr[4][2])
                            return 1;
                        else if ( arr[0][3]==arr[1][3] && arr[1][3]==arr[2][3] && arr[2][3]==arr[3][3]&& arr[3][3]==arr[4][3])
                            return 1;
                        else if ( arr[0][4]==arr[1][4] && arr[1][4]==arr[2][4] && arr[2][4]==arr[3][4] && arr[3][4]==arr[4][4])
                            return 1;
                        else if ( arr[0][4]==arr[1][3] && arr[1][3]==arr[2][2] && arr[2][2]=arr[3][1] && arr[3][1]==arr[4][0])  //check for diagonal 
                        else printf("the game is draw")
                    }    
                    if checkforwin(){
                       if (arr[][]==o){
                        printf("player one win the game");
                        else if (arr[][]==x){
                            printf("player two win the game");
                            else printf("the game is draw")
                        }
                      }
                    }  
                     return 0;
                     
                
                
                   