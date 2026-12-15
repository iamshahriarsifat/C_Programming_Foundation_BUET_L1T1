#include<stdio.h>

int main(){

/// up n factorial program


    int n;
    printf("Enter the number upto which you want to print factorial   :    ");
    scanf("%d",&n);
    int fact=1;
    if(n==0)printf("The factorial of  %d   is :     %d\n",n,fact);
    else { for(int i=1;i<=n;i++){
        fact*=i;
         printf("The factorial of  %d   is :     %d\n",i,fact);
     }

    }

    return 0;
}