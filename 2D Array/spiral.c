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

    printf("Enter elements of  matrix :\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    //spiral print
    printf("\n");
    int minr = 0;
    int maxr = m-1;
    int minc = 0;
    int maxc= n-1;
    int tne = m*n;
    int count =0;
    while(count<tne){
        //pint the minimum row
        for(int i=minc; i<=maxc; i++){
            printf("%d ", a[minr][i]);
            count++;
        }
        minr++;
        if(count>=tne) break;
        //print the maximum colum;
        for(int i=minr; i<=maxr; i++){
            printf("%d ",a[i][maxc]);
                count++;
        }
        maxc--;
        if(count>=tne) break;
        //print the maximum row
        for(int j=maxc; j>=minc; j--){
            printf("%d ",a[maxr][j]);
            count++;
        }
        maxr--;
        if(count>=tne) break;
        //print the minimum colum
        for(int i=maxr; i>=minr; i--){
            printf("%d ",a[i][minc]);
            count++;
        }
        minc++;
        if(count>=tne) break;
    }
        
 
    return 0;
}