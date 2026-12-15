#include<stdio.h>
#include<Windows.h>
int main(){

   int n;
   printf("Enter the number of rows");

   scanf("%d",n);

   printf("\n\n\n");

   for(int i=1;i<=n;i++){
     
    for(int j=1;j<=i;j++){
        printf("*");
        sleep(500);
    }
         printf("\n");
   }


    return 0;
}