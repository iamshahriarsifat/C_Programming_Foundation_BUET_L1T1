#include<stdio.h>

int main(){

    long long n;
    printf("Enter the number    :    ");
    scanf("%lld",&n);
    int m=n;
  int l;
  long long r=0;
    while(n){
        r*=10;
        l=n%10;
        r+=l;
        n/=10;

    }

printf("Sum of reverse of the number and the numnber is    :   %d",r+m);

    return 0;
}
