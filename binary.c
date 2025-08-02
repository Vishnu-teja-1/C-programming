// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
int binary_search(int arr[],int target,int n){
    int low=0,high=n-1,mid;
    while(low<=high){
        int mid = low+high/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(target<arr[mid]){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
int main() {
    int arr[]={1,2,3,4,5,6,7},target=5;
    int n = sizeof(arr)/sizeof(arr[0]);
    int index = binary_search(arr,target,n);
    if(index==-1){
        printf("element was not found");
    }
    return 0;
}