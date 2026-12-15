#include<stdio.h>

int main(){

    int a,b;
    printf("Enter the base    :    ");
    scanf("%d",&a);
    printf("Enter the power   :    ");
    scanf("%d",&b);
    int p;
    if(b<0) p=-b;
    else p=b;
    if(a==0 && b==0) printf("Boss,\nError : Try Again!!!");
    else{
    int pow=1;
    
    for(int i=1;i<=p;i++)   pow*=a;
    float pown=(float)pow;
    if(b>=0) printf("%d^%d = %d",a,b,pow);
    else {
   
    float new_pow=1.0/pown;
    printf("%d^%d = %f",a,b,new_pow);

    }

    }


    return 0;
}