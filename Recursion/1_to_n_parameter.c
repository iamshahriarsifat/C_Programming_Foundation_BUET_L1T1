#include<stdio.h>
void print(int x,int a){
    if(a<x)return ;
    printf("\n%d\n",x);
     print(x+1,a);
     
}
int main(){


printf("Enter n for 1 to n    :    ");
int n;
scanf("%d",&n);
print(1,n);

    return 0;
} 