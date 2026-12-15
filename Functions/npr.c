#include<stdio.h>

int fact(int x){
    int f=1;
   
    for(int i=2;i<=x;i++)
      f*=i;
      
      return f;
}

int combi(int n,int r)
{
    return (fact(n)/fact(n-r));
}
int main(){


int a,b;
scanf("%d %d",&a,&b);

printf("a combination b is %d",combi(a,b));

}