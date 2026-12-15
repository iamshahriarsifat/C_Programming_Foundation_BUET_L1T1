#include<stdio.h>
int day_count(int x);
int leap_year(int a);
int day_count(int x){
    if(leap_year(x)) return 366;
    else return 365;

}
int leap_year(int a){

    if(a%400==0 || (a%4==0 && a%100!=0))
    return 1;
    else return 0;
}
int main(){

   int y;
   printf("Enter the year :  \n");
   scanf("%d",&y);
   
   if(leap_year(y))printf("Leap Year!\n");
   else printf("Not lear !\n");
   printf("Number of days in this year is: %d",day_count(y));


    return 0;
}