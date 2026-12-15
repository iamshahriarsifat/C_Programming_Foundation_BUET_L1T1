//Write down a recursive function that will compute and print x^n recursively.
//Both x and n will be a parameter to your function.

//defination x^n=x*x^n-1;
//base case n=0 return 1 

#include<stdio.h>
int power(int x,int n){
    if(n==0) return 1;
    else return power(x,n-1)*x;
  
}
int main(){
  int a;
  printf("Enter your base :  ");
  scanf("%d",&a);
  int m;
  printf("Enter the power :  ");
  scanf("%d",&m);
  printf("power result  is :  %d",power(a,m));
  return 0;
}