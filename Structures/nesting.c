#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct pokemon{
        int attack;
        int hp;
        int speed;
        char tier;
        char name[15];
    }pokemon;
    typedef struct lengedrpokemon
    {
        pokemon normal;
        char ability[100];

    }lengedrpokemon;

    typedef struct godpokemon{
        lengedrpokemon legend;
        int specilattack;
    }godpokemon;

    godpokemon arcues;
    arcues.specilattack = 300;
    strcpy(arcues.legend.ability,"Turn Anyone to stone");
    arcues.legend.normal.attack = 300;
    arcues.legend.normal.hp = 230;
    strcpy(arcues.legend.normal.name, "goku");
    
    //print arcues;
    printf("Arceus Special Attack: %d\n", arcues.specilattack);
printf("Arceus Ability: %s\n", arcues.legend.ability);
printf("Arceus Attack: %d\n", arcues.legend.normal.attack);
printf("Arceus hp %d\n", arcues.legend.normal.hp);
printf("Arceus ka name :%s\n",arcues.legend.normal.name);


    lengedrpokemon mewtwo;
    strcpy(mewtwo.ability,"Pressure");
    mewtwo.normal.hp = 150;
    strcpy(mewtwo.normal.name,"mewtwo");
    mewtwo.normal.speed = 120;
    mewtwo.normal.tier = 'S'; 
     mewtwo.normal.attack = 130;
     // Print Mewtwo
printf("\nMewtwo Name: %s\n", mewtwo.normal.name);
printf("Mewtwo Ability: %s\n", mewtwo.ability);
printf("Mewtwo HP: %d\n", mewtwo.normal.hp);
printf("Mewtwo Speed: %d\n", mewtwo.normal.speed);
printf("Mewtwo Tier: %c\n", mewtwo.normal.tier);
printf("Mewtwo Attack: %d\n", mewtwo.normal.attack);
    
    return 0;
}
