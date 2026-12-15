#define PI 3.14159265359
#define area(r) PI*r*r
#include<stdio.h>
int main(){
   int p=5;
   printf("%lf\n",area(p));
   printf("%.54lf",PI);
//last er diker gula garbage value 
}