//or method
#include<stdio.h>
#include<string.h>
int main(){

  char s[50],t[50];
  char *p,*q;
  gets(s);
  while(*p!='\0')p++;
  p--;
  while(*p>=s[0]){
    *q=*p;
    q++; 
    p--;
}




    return 0;
}









#include<stdio.h>
#include<string.h>
int main(){

    char s[50],sr[80];
    gets(s);
//extra array 
    for(int i=0;i<strlen(s);i++){

   sr[i]=s[strlen(s)-1-i];

    }

puts(sr);



    return 0;
}