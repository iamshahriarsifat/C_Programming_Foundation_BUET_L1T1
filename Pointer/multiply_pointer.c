// Write down a program that will take
// two integers as input using pointers.
// Then using pointers multiply the two values and display 
// the result
#include<stdio.h>
int main(){
int x,y;

int *p=&x;
int *q=&y;
printf("Enter those two number :  ");
scanf("%d %d",p,q);
printf("The product of those two number :   %d",(*p)*(*q));




}