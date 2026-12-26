#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
    int hp;
    int speed;
    int attack;
    char tier;
    char name[15];
    } pokemon;
    
    pokemon arr[3];
    arr[0].attack = 50;
    arr[0].hp = 100;
    arr[0].speed = 30;
    arr[0].tier = 'A';
    strcpy(arr[0].name,"Charizard");

    arr[1].attack = 50;
    arr[1].hp = 100;
    arr[1].speed = 30;
    arr[1].tier = 'A';
    strcpy(arr[1].name,"Mewteo");

    arr[2].attack = 50;
    arr[2].hp = 100;
    arr[2].speed = 30;
    arr[2].tier = 'A';
    strcpy(arr[2].name,"gojo saturo");

    for(int i=0; i<3; i++){
        printf("\n");  
        printf("Name :%s\n",arr[i].name);
        printf("atack :%d\n",arr[i].attack);
        printf("hp :%d\n",arr[i].hp);
        printf("speed :%d\n", arr[i].speed);
        printf("tier :%d\n",arr[i].tier);
        
    }


    return 0;
}