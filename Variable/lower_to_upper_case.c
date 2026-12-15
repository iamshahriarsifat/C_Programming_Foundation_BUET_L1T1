#include<stdio.h>


int main(){
    char p;


printf("Enter the lower case character :\n");

scanf("%c",&p);

   p-=32;

   printf("Upper case character:\n%c\n",p);


return 0;
}