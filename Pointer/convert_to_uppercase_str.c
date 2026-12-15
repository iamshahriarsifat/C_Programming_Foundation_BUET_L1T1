//using pointer 
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){

  char str[60];
  printf("Enter the string :  ");
  gets(str);
  char *ptr=&str[0];
  while(*ptr!='\0'){
      *ptr=toupper(*ptr);
      ptr++;
    }
  
//   printf("%s",str);
puts(str);
return 0;
}