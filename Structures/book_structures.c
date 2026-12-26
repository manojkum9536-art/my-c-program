#include<stdio.h>
#include<string.h>

int main(){

    struct book{
        char name[50];
        int noofpages;
        float  price;
    } a,b,c;
    a.noofpages = 100;
    a.price = 411.5;
    strcpy(a.name,"physics");

    b.noofpages = 250;
    b.price = 500.42;
    strcpy(b.name,"math");


    printf(" book of page = %d\n",a.noofpages);
    printf(" book of price = %f\n", a.price);
    printf("book name : %s\n", a.name);

    printf("\n");
    

    printf(" book of page = %d\n",b.noofpages);
    printf(" book of price = %f\n", b.price);
    printf("book name : %s\n", b.name);

    return 0;

}