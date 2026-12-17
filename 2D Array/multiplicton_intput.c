#include <stdio.h>
int main()
{

    int m;
    printf("enter no of rows of 1st matrix :");
    scanf("%d", &m);
    int n;
    printf("enter no of colums of 1st matrix :");
    scanf("%d", &n);
    int a[m][n];
    // input the  first matrix
    printf("Enter elements of 1st matrix :\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    // 2nd matrix
    int p;
    printf("enter no of rows of 2nd matrix :");
    scanf("%d", &p);
    int q;
    printf("enter no of colums of 2nd matrix :");
    scanf("%d", &q);
    int b[p][q];
    printf("Enter elements of 2nd matrix : \n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // check
    if (n != p)
    {
        printf("The matrixes cannot be multipled");
    }
    else
    {
        // multiplicaton
        int res[m][q];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                res[i][j] = 0;
                // i row of a, j colum of b
                for (int k = 0; k < n; k++)
                {
                    res[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        // print
        printf("The resultant matrix is : \n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                printf("%d ", res[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}