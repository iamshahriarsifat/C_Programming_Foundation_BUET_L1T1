#include<stdio.h>

int main(){

    long long  n;
    printf("Enter the number    :    ");
    scanf("%lld",&n);

    int count=0;
   
    while(n)
    {
      count++;
      n/=10;
    }



    printf("The number of digits are  :  %d",count);

    return 0;
}