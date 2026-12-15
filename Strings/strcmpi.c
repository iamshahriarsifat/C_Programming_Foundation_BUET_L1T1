#include<stdio.h>
#include<string.h>
int main(){

   char str1[]="Cat";
   char str2[]="cat"; //diff alphabetic case 

   int x=strcmp(str2,str1);
   int y=strcmpi(str2,str1);

   printf("with strcmp  :  %d\n",x);
   
   printf("with strcmpi :  %d\n",y);



    return 0;
}