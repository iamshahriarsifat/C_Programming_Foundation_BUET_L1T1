#include<stdio.h>

int fact(int x){
    int f=1;
    if(x==0)
      return f;
    for(int i=2;i<=x;i++)
      f*=i;
      if(x==0)
      return f;
}

int combi(int n,int r)
{
    return (fact(n)/(fact(r)*fact(n-r)));
}
int main(){


int a,b;
scanf("%d %d",&a,&b);

printf("a combination b is %d",combi(a,b));

}