#include<stdio.h>

int main(){


    //  -1+2-3+4................upto n ; find the sum;

    int n;
    printf("Enter the number    :    ");
    scanf("%d",&n);
    int sum=0;
    for(int i=1;i<=n;i++){
        if(i%2==0) sum+=i;
        else sum-=i;
    }

printf("Sum of the series is    :   %d",sum);

    return 0;
}

//also we have the mathematical approach
// there sum will be 
// sum=n/2 is n is even 
//sum=-(n+1)/2; where n is odd ; 
