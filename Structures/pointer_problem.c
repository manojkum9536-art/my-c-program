#include<stdio.h>
typedef int* pointer;

int main()
{
    int x= 5,y=7;
    pointer a= &x, b= &y;
    printf("%u\n", a);
    printf("%u\n", b);

    return 0;
}