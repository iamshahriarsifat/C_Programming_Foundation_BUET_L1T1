#include<stdio.h>
int main(){

  char str[50];
  printf("Enter the string :   ");
  gets(str);
  char *ptr=str;
  char *ptrc;
  ptrc=ptr;

  for(int i=0;str[i]!='\0';i++){
    ptr++;
  }
//better loop
//while(*ptr!='\0') ptr++;

 printf("String length is  %d",ptr-ptrc);


    return  0;
}