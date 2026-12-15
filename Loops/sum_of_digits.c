#include<stdio.h>

int main(){

    long long n;
    printf("Enter the number    :    ");
    scanf("%lld",&n);
    
  int l,sum=0;

    while(n){
     
        l=n%10;
        sum+=l;
        n/=10;

    }

printf("Sum of digits is   :   %d",sum);

    return 0;
}