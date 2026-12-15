#include<stdio.h>
int main(){
   int n;
   float sum=0,avg;
   printf("Enter the number of elements   :  \n");
   scanf("%d",&n);
   float marks[n];
   printf("Enter the numbers :  \n\n\n");
   for(int i=0;i<n;i++){
    scanf("%f",&marks[i]);
    sum+=marks[i];
   
   }
   avg=sum/(float)n;

printf("Average is  %.3f",avg);

    return 0;
}