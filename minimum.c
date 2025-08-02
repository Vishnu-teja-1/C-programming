#include <stdio.h>

int main() {
    int n,min;
    printf("enter the array size\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    min=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<min){
            min = arr[i];
        }
    }
        printf("minimum element is %d\n",min);  
}