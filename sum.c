#include<stdio.h>
/*
//0//
int main(){
   int n;
   printf("enter the length of array\n");
   scanf("%d",&n);
   int arr[n];
   printf("enter the elements");
   for(int i=0 ; i<n ; i++){
      scanf("%d",&arr[i]);
   }
   int *ptr;
   ptr = arr;
   for(int i=0; i<n ;i++){
      printf("%d ",*(ptr+i));
   }
   printf("\n");
}


//1//
int swap(int *x,int *y){
   int temp = *x;
   *x = *y;
   *y = temp;
}
int main(){
   int a,b;
   printf("enter the two numbers\n");
   scanf("%d %d",&a,&b);
   printf("before swaping %d %d\n",a,b);
    swap(&a,&b);
   printf("after swaping %d %d\n",a,b);

}

//2//
int main(){
   int n ;
   int arr[n];
   int flag=0;
   printf("enter the length of array\n");
   scanf("%d",&n);
   for(int i=0;i<n;i++){
      printf("enter the array elements:\n");
      scanf("%d",&arr[i]);
   }
   int search;
   printf("enter the search element\n");
   scanf("%d",&search);
   for(int i=0;i<n;i++){
      if(search==arr[i]){
         flag=1;
      }
   }
   if(!flag){
      printf("the element was not found %d",search);
   }
}

//3//
int main(){
   int n ;
   int arr[n];
   printf("enter the length of array\n");
   scanf("%d",&n);
   for(int i=0;i<n;i++){
      printf("enter the array elements:\n");
      scanf("%d",&arr[i]);
   }
   int sum=0;
   for(int i=0;i<n;i++){
      sum += arr[i];
   }
 printf("sum of array is : %d\n",sum); 
}
//4//
int main(){
   int num ;
   printf("enter the number:\n");
   scanf("%d",&num);
   if(num==0){
      printf("the entered number is zero :%d\n",num);
   }
   else if(num>0){
      printf("the entered number is positive :%d",num);
   }
   else{
      printf("the entered number is negitive :%d",num);
   }
   return 0;
}
//5//
int main(){
   int a,b,c;
   printf("enter the three numbers :\n");
   scanf("%d %d %d ",&a,&b,&c);
   if(a>b && a>c){
      printf("%d is largest one\n ",a);
   }
   else if (b>a && b>c){
      printf("%d is largest one\n",b);
   }
   else{
      printf("%d is largest one\n",c);
   }
return 0;
}
//6//
int main(){
   int year;
   printf("enter the number :");
   scanf("%d",year);
   if(year%400==0){
      printf("%d is a leap year",year);
   }
   else if(year%100==0){
      printf("%d is not a leap year",year);
   }
   else if(year%4==0){
      printf("%d is a leap year",year);
   }

return 0;
}*/