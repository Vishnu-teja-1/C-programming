#include<stdio.h>
int main(){
    int n,i,j,temp,left,right;
    printf("Enter the length of the array : \n"); 
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of the array : \n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("BEFORE the elements : \n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    left=0;
    right=n-1;
    while(left<right){
        temp=arr[left];
        arr[left]=arr[right];
        arr[right]=temp;
        left++;
        right--;
    }
    printf("AFTER the elements : \n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}