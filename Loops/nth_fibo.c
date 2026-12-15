#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int f1=1;
    int f2=1;
    int f;
    for(int i=3;i<=n;i++){
           f=f1+f2;
           f1=f2;
           f2=f;
    }

    printf("fibo num is %d",f2);

    return 0;
}