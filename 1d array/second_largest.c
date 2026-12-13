#include <stdio.h>
#include <limits.h>
int main()
{
    // find the second larget element in the given array;
    int arr[7] = {1, 2, 5, 8, 13,13, 5, };
    int max = INT_MIN;
    int smax = INT_MIN;
    for (int i = 0; i < 7; i++)
    {
        if (max < arr[i])
        {
            smax = max;
            max = arr[i];
            
        }
        else if(smax <arr[i] && max!=arr[i]){
            smax = arr[i];
        }
    }
    printf("%d", smax);
    return 0;
}