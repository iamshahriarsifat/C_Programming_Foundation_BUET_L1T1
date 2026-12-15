#include<stdio.h>
#include<string.h>
#include<windows.h>
int main(){
 char str[80];
 printf("Enter the string :  ");

 gets(str);

 for(int i=0;i<strlen(str);i++){

    printf("%c\n",str[i]);
    sleep(300);
 }

    return 0;
}