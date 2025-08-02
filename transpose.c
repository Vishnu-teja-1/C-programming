#include<stdio.h>
int main(){
    int i,j,matrix1[3][3],transpose[3][3];
    printf("Enter the elements of the matrix: ");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&matrix1[i][j]);
        }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            transpose[j][i]=matrix1[i][j];
        }
    }
    printf("The transpose of the matrix is: \n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;

}