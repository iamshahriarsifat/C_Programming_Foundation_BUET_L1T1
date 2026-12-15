#include<stdio.h>

int main(){

    int n;
    printf("Enter the number    :    ");
    scanf("%d",&n);
    
    int f1,f2,f;
    f2=1;
    f1=1;
   
    for(int i=2;i<n;i++){
       f=f1+f2;
       f2=f1;
       f1=f;
    }

   printf("Fibonacci number of   %d   is   :    %d ",n,f1);

    return 0;
}