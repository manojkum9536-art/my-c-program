#include<stdio.h>


int main(){
    struct pokemon{// user  defined date types;
        int hp;
        int speed;
        int attack;
        char tier;

    };
    struct pokemon pikachu;
    printf("Enter pickachu.atteck : ");
    scanf("%d", &pikachu.attack);
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier = 'A';

    struct pokemon charizard;
    charizard.attack = 130;
    charizard.hp = 80;
    charizard.speed = 80;
    charizard.tier = 's';

    printf("%d",pikachu.attack);
    
    return 0;
}