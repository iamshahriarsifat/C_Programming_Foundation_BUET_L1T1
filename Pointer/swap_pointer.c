#include<stdio.h>
void swap(int *p, int *q){
  int temp=*p;
  *p=*q;
  *q=temp;

}


int main(){

int a,b;
int *x=&a;
int *y=&b;
 printf("Enter two numbers :  ");
   scanf("%d %d",x,y);
 swap(x,y);
printf("Swap Done !!!  (%d,%d) ",*x,*y);
}