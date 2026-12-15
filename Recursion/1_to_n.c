#include<stdio.h>
void print(int a){
    if(a==0)   return ;
     print(a-1);
     printf("\n%d\n",a);
}
int main(){


printf("Enter n for 1 to n    :    ");
int n;
scanf("%d",&n);
print(n);

    return 0;
}