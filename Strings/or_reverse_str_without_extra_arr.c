#include<stdio.h>
#include<string.h>
int main(){

   char str[80];
   gets(str);
   int n=strlen(str);
   char *p=&str[0];
   char *q=&str[n-1];

   for(int i=0;i<strlen(str)/2;i++){
     char temp=*p;
     *p=*q;
     *q=temp;
     p++;
     q--;//address continuously change korte hobe 
   }
puts(str);

    return 0;
}