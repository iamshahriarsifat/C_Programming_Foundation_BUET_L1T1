#include<stdio.h>
int power(int a,int n){
    if(n==0)return 1;
    return a*power(a,n-1);
}
int main(){
int x,y;
printf("enter base and power  :   ");
scanf("%d %d",&x,&y);

printf("Answer is :  %d ",power(x,y));
}