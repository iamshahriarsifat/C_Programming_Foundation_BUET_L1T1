#include<stdio.h>

int main(){


  int a,b,c,max,min,sec;

  printf("Enter the number :\n");

  scanf("%d %d %d",&a,&b,&c);

//ternery operator 
max=(a>b)?a:b; 
max=(max>c)? max:c;


min=(a>b)?b:a;
min=(min<c)?min:c;

sec=(a+b+c)-(max+min);

  printf(" max  is %d\n min is %d\n sec is %d\n",max,min,sec);


    return 0;
}