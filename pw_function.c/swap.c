#include <stdio.h>

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    return;
}
int main()
{
    int a;
    printf("Enter a");
    scanf("%d", &a);
    int b;
    printf("Enter b");
    scanf("%d", &b);
    swap(a, b);

    printf("the value of is  a :%d\n", a);
    printf("the value  of is b: %d\n", b);
    return 0;
}