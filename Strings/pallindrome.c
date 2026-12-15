#include<stdio.h>
#include<string.h>
int main(){

    char str[90];

    printf("Enter the word  ");
    gets(str);
    char strr[90];
    strcpy(strr,str);
    strrev(str);
    if(strcmpi(strr,str)==0) printf("It's Pallindrome\n");
    else printf("It's not pallindrome\n");

    return 0;
}