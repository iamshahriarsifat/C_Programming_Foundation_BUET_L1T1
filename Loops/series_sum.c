#include<stdio.h>
int main(){

   int n;
   printf("Enter the number of last term   :    ");
   scanf("%d",&n);

   //1^2-2^2+3^2-....upto n^2
int sum= 0;

   for(int i=1;i<=n;i++){
    
    if(i%2==0)  {
         sum=sum-(i*i);
    }
    else sum=sum+(i*i);
   }




printf("%d",sum);

    return 0;
}