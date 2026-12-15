#include<stdio.h>
int main(){

   int x;
   printf("Enter the number :  ");
   scanf("%d",&x);
   for(int i=1;i<=x;i++){
     int c=0;
     for(int j=1;j<=i;j++){
        if(i%j==0) c++;
     }
     if(c==2 && x%i==0)
     printf("%d\n",i);

   }


//efficient code first ei x%i==0 kina dekhe
//neya 


    return 0;
}