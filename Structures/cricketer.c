#include<stdio.h>
#include<string.h>


int main(){
    typedef struct cricketer{
    char name[20];
    int age ;
    int noOfMatches;
    float average;

}cricketer;

//3 cricketers;
      cricketer arr[3];
      for(int i=0; i<3; i++){
        scanf("%s",arr[i].name);
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].noOfMatches);
        scanf("%f",&arr[i].average);
        
      }

      printf("\n");
      for(int i=0; i<3; i++){
        printf("Name :%s\n",arr[i].name);
        printf("age :%d\n",arr[i].age);
        printf(" N0 of matches :%d\n",arr[i].noOfMatches);
        printf(" average :%f\n",arr[i].average);
        printf("\n");
        
      }
     

   return 0;   
}