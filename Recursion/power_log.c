#include<stdio.h>
int pow_log(int a,int n){
    if(n==0) return 1;
    if(n==1) return a;
    int p=pow_log(a,n/2);
    if(n%2==0) {
       return p*p;
    }
    else return p*p*a;
}
int main(){

int x,y;

printf("Enter the power and the base :  ");

scanf("%d %d",&x,&y);

printf("%d raised to the power %d is  :   %d",x,y,pow_log(x,y));

}