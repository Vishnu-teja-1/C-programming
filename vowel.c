#include<stdio.h>
int main(){
   /* char n;
    printf("enter the vowel letter : \n");
    scanf("%c",&n);
    if(n=='a'||n=='e'||n=='i'||n=='o'||n=='u'){
        printf("The letter is a vowel\n");
    }
    else{
        printf("The letter is a consonant\n");
    }
    return 0;*/
    int x,y;
    char str1[x];
    printf("Enter the first string length: \n");
    scanf("%d",&x);
    printf("Enter the first string: \n");
    scanf("%s",str1);
    char str2[y];
    printf("Enter the second string length: \n");
    scanf("%d",&y);
    printf("Enter the second string: \n");
    scanf("%s",str2);
    int i=0;
    while(str1[i]!='\0'){
        i++;
    }
    int j=0;
    while(str2[j]!='\0'){
        str1[i]=str2[j];
        i++;
        j++;
    }
    str1[i]='\0';
    printf("The concatenated string is: %s\n",str1);
    return 0;
}