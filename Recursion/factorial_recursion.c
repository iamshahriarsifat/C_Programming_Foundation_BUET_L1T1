// Write down a recursive function that will recursively
// compute and print summation of all natural numbers up to N.
// N will be a parameter to your function

#include<stdio.h>
int factorial(int n){
    if(n==0) return 1;//1-->>1
    else return factorial(n-1)*n;
}
int main(){
  int a;
  printf("Enter your number/parameter :  ");
  scanf("%d",&a);
  printf("Factorial is :  %d",factorial(a));

    return 0;
}