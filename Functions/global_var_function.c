#include<stdio.h>
//universal decleration

int a,b;

int max(void){
    int r;
     if(a>b) r=a;
     else r=b;
    return r;

}

int main(){

   int p;
  printf("Enter those numbers :  "); 
scanf("%d%d",&a,&b);

   p=max();

   printf("max is : %d",p);


    return 0;
}