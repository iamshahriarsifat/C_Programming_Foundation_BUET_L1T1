#include<stdio.h>
int main(){
int h,price;//per hour wage is 10$
    printf("Enter the hour of work in a week   :\n");
    scanf("%d",&h);
    if(h>40)
     price= (40*10)+((h-40)*15);
else {price=h*10;}

printf("The salary is %d",price);

    return 0;
}

