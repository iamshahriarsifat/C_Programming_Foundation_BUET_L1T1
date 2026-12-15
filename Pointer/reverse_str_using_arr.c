//using extra array 
#include<stdio.h>
#include<string.h>
int main(){

  char str[50];
  printf("Enter the string :  ");
  gets(str);
  char *ptr=&str[0];
  char strr[50];
  char *ptrr=&strr[strlen(str)-1];
  strr[strlen(str)]='\0';
  for(int i=0;i<strlen(str);i++){
    *ptrr=*ptr;
    ptr++;
    ptrr--;

    //(strlen(str)/2)-1  
    //swap them 
  }
puts(strr);

return 0;
}