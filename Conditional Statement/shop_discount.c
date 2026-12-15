#include<stdio.h>

int main(){

     float p,d;

     printf("Enter the price of the product :\n");


     scanf("%f",&p);


     if(p>10000) d= (50*5)+(50*10)+ ((p-10000)*0.2);
     else if(p>5000) d=(50*5)+((p-5000)*10);
     else d= p*0.05 ;


   printf("The Discount amount is :  %f",d);

    return 0;
}