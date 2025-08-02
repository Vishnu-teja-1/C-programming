#include<stdio.h>
int main(){
    int i,j,n,sum;
    printf("Enter the size of the matrix : \n");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter the elements of the matrix : \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The matrix is : \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    sum = 0;
    for(i=0;i<n;i++){
        
        sum = sum + arr[i][i];
        
    }
    printf("The sum of the matrix elements is : %d\n",sum);
    return 0;
}