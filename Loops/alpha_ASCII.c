#include<stdio.h>

int main(){

    printf("Aphabets and their ASCII Value ......\n\n");
   
    char ch='A';
    char chl='a';

    while(ch<='Z'){
        printf("%c    %d\n",ch,ch);
        ch++;
    }

    printf("\n\nNow it is lowercase alphabets\n\n");

    
    while(chl<='z'){
        printf("%c    %d\n",chl,chl);
        chl++;
    }









    return 0;
}