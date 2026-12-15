// Write down a recursive function that will recursively
// compute and print summation of all natural numbers up to N.
// N will be a parameter to your function

#include<stdio.h>
int sum(int a ){
  
  if(a==0) return 0;//or 1-->>1
  else return (sum(a-1)+a);
  
}
int main(){
    printf("Enter the input :  ");
    int n;
    scanf("%d",&n);
    printf("%d",(sum(n)));
    return 0;
}