#include<stdio.h>
int main(){

  int n;

  printf("Enter the number :\n");

   scanf("%d",&n);

   switch(n%2){
   case 0:
    printf("Even\n");
   break;
  case 1:
   printf("Odd");
    break;
    default:
      printf("Error");
   }

    return 0;
}