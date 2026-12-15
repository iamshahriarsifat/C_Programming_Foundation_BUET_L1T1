#include<stdio.h>

int fact(int x){
    int f=1;
    
    for(int i=2;i<=x;i++)
      f*=i;

      return f;
}

int combi(int n,int r)
{
    return (fact(n)/(fact(r)*fact(n-r)));
}
int main(){

int n;
printf("upto which row :   ");
scanf("%d",&n);

for(int i=0;i<n;i++){
    for(int j=0;j<=i;j++){
    printf("%d ",combi(i,j));
    }
    printf("\n");
}
return 0;
}