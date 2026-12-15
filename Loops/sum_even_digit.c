#include<stdio.h>

int main(){

    // even digit will be calculated from left to right 


    long long n;
    printf("Enter the number    :    ");
    scanf("%lld",&n);
    
  int l,sum=0,i=1;

    while(n){
     
        l=n%10;
       
        if(i%2==0)sum+=l;
        i++;
        n/=10;

    }

printf("Sum of the even digits is   :   %d",sum);

    return 0;
}