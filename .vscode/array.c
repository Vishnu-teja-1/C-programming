#include <stdio.h>

int main()
{
    int matrix[3][3];
    printf("enter the 3*3 matrix :\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
        printf("\n");
    }
    // printf("The matrix is :\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}


/*search element in the array
int main(){
    int n;
    printf("enter the n value");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int key;
    printf("enter the key");
    scanf("%d",&key);
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            printf("found the value");
            return 0;
        }
    }

   printf("not found");
   return 0;
}*/