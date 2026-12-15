//without using extra array 
#include<stdio.h>
#include<string.h>
int main(){

  char str[50];
  printf("Enter the string :  ");
  gets(str);
  char *ptr=&str[0];
  char *ptrr=&str[strlen(str)-1];
  str[strlen(str)]='\0';

  for(int i=0;i<strlen(str)/2;i++){
    char temp=*ptrr;
    *ptrr=*ptr;
    *ptr=temp;
    //swap
   ptr++;
   ptrr--;
  }
puts(str);

return 0;
}