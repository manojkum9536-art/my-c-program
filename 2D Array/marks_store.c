#include<stdio.h>
int main(){
    int r;
    printf("Enter the rollnumber :");
    scanf("%d",&r);
    int m;
    printf("Enter the marks:");
    scanf("%d", &m);
    
    int arr[r][m];
    for(int i=0; i<r; i++){
        for(int j=0; j<m; j++){
            
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<m; j++){
            printf("%d ", arr[i] [j]);
        }
        printf("\n");
    }
    return 0;
}