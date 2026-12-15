#include<stdio.h>

int main(){

    int n;
    printf("Enter the number    :    ");
    scanf("%d",&n);
    
    int f1,f2,f;
    f2=1;
    f1=1;
   
   if(n>=1) printf("Fibonacci number of   1   is   :    %d\n",f1);
   if(n>=2) printf("Fibonacci number of   2   is   :    %d\n",f1);
    for(int i=3;i<=n;i++){
       f=f1+f2;
       f2=f1;
       f1=f;
            printf("Fibonacci number of   %d   is  :    %d\n",i,f1);
    }


    return 0;
}