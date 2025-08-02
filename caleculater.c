#include<stdio.h>
int add(int a,int b){
    return a+b;
}
int substract(int a,int b){
    return a-b;
}
int multiply(int a,int b){
    if(a || b==0){
        return 1;
    }
    else{
        return a*b;
    }
}
float divide(int a,int b){
    if(a||b==0){
        return 1;
    }
    else{
        return a/b;
    }
}

int main(){
    int num1,num2,result;
    int choice;
    printf("1.add\n");
    printf("2.substract\n");
    printf("3.multiply\n");
    printf("4.divide\n");
    printf("SELECT THE OPTION\n");
    scanf("%d",&choice);
    do{
    if(choice>=1 && choice<=4){
        
        printf("enter the num1\n");
        scanf("%f",&num1);
        printf("enter the num2\n");
        scanf("%f",&num2);
    }
    switch (choice)
    {
        
        case 0:
        printf("exicting loop");
        case 1:
        result=add(num1,num2);
        printf("result : %d\n",result);
        break;
        case 2:
        result=substract(num1,num2);
        printf("result : %d\n",result);
        break;
        case 3:
        result=multiply(num1,num2);
        printf("result : %d\n",result);
        break;
        case 4:
        result=divide(num1,num2);
        printf("result : %.2f\n",result);
        break;
        default:
        printf("invalid choice try again");
        break;
        }
    }while (choice!=0);  
    return 0;
}