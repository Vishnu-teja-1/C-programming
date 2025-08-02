#include<stdio.h>
#include<string.h>

int main (){
  int n,i,j;
  printf("enter the n ");
  scanf("%d",&n);
  for(i=0;i<n;i++){
    for(j=0;j<=i;j++){
      printf("* ");
    }
    printf("\n");
  }
}
/*struct car {
  int mynum ;
  char myletter;
  char myname[30];
  
};
int main (){
  struct car c1;
  printf("enter the num :");
  scanf("%d",&c1.mynum);
  printf("enter the letter :");
  scanf("%s",&c1.myletter);
  printf("enter the name :");
  scanf("%s",c1.myname);
  printf("%d\n",c1.mynum);
  printf("%c\n",c1.myletter);
  printf("%s\n",c1.myname);
    
}*/
