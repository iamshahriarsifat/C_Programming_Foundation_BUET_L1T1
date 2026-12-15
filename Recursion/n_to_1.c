#include<stdio.h>
void print(int a){
    if(a==0){
        return ;}

    printf("\n%d\n",a);
     print(a-1);
     //no need of return just call
     //but returning is a good practise
     }
int main(){


printf("Enter n for n to 1    :    ");
int n;
scanf("%d",&n);
print(n);
    return 0;
}