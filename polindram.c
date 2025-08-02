// Online C compiler to run C program online
#include <stdio.h>
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main(){
    int found=0;
    char str[10];
    printf("enter the string\n");
    scanf("%s",str);
    int mid = strlen(str)/2;
    int len = strlen(str);
    for(int i=0;i<mid;i++){
        if(str[i]!=str[len-i-1]){
            found =1;  
        }
    }
    if(found==1){
        printf("it is not polindrm\n");
    }
    else{
        printf("it is polindrm\n");
    }
        
    }