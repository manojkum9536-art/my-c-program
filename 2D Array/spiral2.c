
#include <stdio.h>

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    int a[100][100];

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;

    int num = 1;

    while (top <= bottom && left <= right)
    {
        // Left to Right
        for (int j = left; j <= right; j++)
        {
            a[top][j] = num++;
        }
        top++;

        // Top to Bottom
        for (int i = top; i <= bottom; i++)
        {
            a[i][right] = num++;
        }
        right--;

        // Right to Left
        if (top <= bottom)
        {
            for (int j = right; j >= left; j--)
            {
                a[bottom][j] = num++;
            }
            bottom--;
        }

        // Bottom to Top
        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
            {
                a[i][left] = num++;
            }
            left++;
        }
    }

    // Print Matrix
    printf("\nSpiral Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
