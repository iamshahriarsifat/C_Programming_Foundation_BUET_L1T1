#include<stdio.h>

int main(){

  int m,n,p,q,r,s;
  printf("Enter that four digit number\n");
  scanf("%d",&n);

  p=n/1000;
  q=(n%1000)/100;
  r=(n%100)/10;
  s=n%10;

   m=1000*s+100*r+10*q+p;

   printf("%d",m);


    return 0;
}