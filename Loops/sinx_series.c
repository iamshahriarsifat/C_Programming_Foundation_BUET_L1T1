#include<stdio.h>
#include<math.h>
int  fact(int a){
    int fact=1;
    for(int i=1;i<=a;i++){
        fact*=i;
    }
    return fact;
}
int main(){

    int n;
    printf("Upto which term   :  ");
    scanf("%d",&n);

    float x;
    printf("angler is radian   :  ");
    scanf("%f",&x);
    float sum=0;
    for(int i=1;i<=n;i++){
          int m=(2*i)-1;
          float y=fact(m);
        if(i%2==0) sum=sum-((pow(x,m))/(fact(m)));
        else sum=sum+((pow(x,m))/(fact(m)));

    }



printf("Sin(%f)=%f",x,sum);




    return 0;
}