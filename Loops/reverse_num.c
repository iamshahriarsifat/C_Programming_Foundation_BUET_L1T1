#include<stdio.h>

int main(){

    long long n;
    printf("Enter the number    :    ");
    scanf("%lld",&n);
    
  int l;
  long long r=0;
    while(n){
        r*=10;
        l=n%10;
        r+=l;
        n/=10;

    }

printf("Reverse of the number is    :   %d",r);

    return 0;
}