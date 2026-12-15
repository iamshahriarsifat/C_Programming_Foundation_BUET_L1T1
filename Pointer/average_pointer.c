//average of an array using pointer 
#include<stdio.h>
int main(){
    int n;
   printf("Enter how number you have :   ");
   scanf("%d",&n);
   int arr[n];
   int *ptr=arr;//no & needed for array
   int avg=0;
   for(int i=0;i<n;i++){
     scanf("%d",&(*ptr));
    avg+=*ptr;
    ptr++;
    }

printf("average is %lf",(double)avg/n);



}