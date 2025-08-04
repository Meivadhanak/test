#include<stdio.h>
#include<time.h>
// return a random number betwee min and max
int getRandomInRange(int min, int max) {
    return min + rand() % (max - min + 1);		
}

int main() {
    srand(time(NULL)); // Seed random number generator
    …
}
// knight regular attack
int attack(){
    int atk getRandomInRange(5, 12);
    return atk;
}

//healing
int heal(){
    int heal getRandomInRange(8,12);
    return heal;
}

//special attack
int specialAttack(){
    int specialAttack getRandomInRange(8, 25);
    int arr [i] = {}
    int(for i=0, i<num, i+=3);{
        return specialAttack;
    }
}

//Monster's Counterattack
int monsterAttack(){
    int monsterAttack getRandomInRange(8, 12);
    return monsterAttack;
}

// Print status
void printStatus(){
    int monster;
    int knight;
    printf("%d\n & %d\n" ,monster live, knight lives);
}

//print roundlog 
void printroundlog(){
    int attack;
    int healing; 
    int specialAttack;
    int monstercounterattack;
    if(monster==counterattack);{
        printf("%c", monster counter attack);
        else if(monster==special attack);{
            printf("%c", monster special attack);
            else if(knight==regularattack);{
                printf("%c", knight regular)
                else printf("%c", healing);


            }
        }
    }

}
#include<stdio.h>
#include<time.h>
int main(){
    int knightlife =20;               //The knight lives

    int monsterLife =20;                 //The monster lives

    int turn = 1;                     //The round index

    int action

    int attack, healing, special attack, monstercounterattack

for(i=0; i>3; i++);{

    printf("%c", choose your action:);   // fight the monster

    scanf("%c", action);

    if(action==attack);{

      (attack==getRandomInRange(5, 12));

        return 5 + rand() % 12;

        (monsterlife=monsterlife-attack)

        else if(action==healing);{

            (healing==getRandomInRange(8, 12));

            return 8 + rand() % 12;

            (knightlife=monsterlife+healing)

        else ( if turn % 3==0 && action==specialAttack){

            (specialAttack==getRandomInRange(8, 25));

            return 8 + rand() % 25;

            (monsterlife=monsterlife-specialAttack);

            else printf("%c", this cannot be chosen);
        }
        }
    }

    }(monstercounterattack);{

        (attack==getRandomInRange(8, 12);)

        return 8 + rand () % 12;

    }
 // print status

 void print status 

if(knightlife<0);{

    printf ("%c", knight has loss the game);

    else if(knightlife > 0);{

        printf(the knight has score"%d", action);
    }
if(monsterlife<0);{

    printf ("%c", monster has loss the game);}

    else if (monsterlife > 0){

        printf(the monster has score "%d", action);

    }   
}

//print roundlog

void print roundlog

if(action==attack);{

    printf(monsterlife deal with"%d", action);

    else if(action==healing);{

        printf(knightlife deal with"%d", action);

        else (specialAttack);{

            printf(monsterlife deal with"%d", action);
            
        }
    }
}
(monstercounterattack);{

    printf(knight life deal with"%d", action);

}
return 0;
}