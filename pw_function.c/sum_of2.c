#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    int a;
    printf("enter the 1st number:");
    scanf("%d", &a);

    int b;
    printf("enter the 2nd number:");
    scanf("%d", &b);
    int sum = add(a, b);

    printf("Enter the sum : %d", sum);

    return 0;
}