#include<stdio.h>
int main(){

    int x,y;
    printf("Enter the number :  ");
    scanf("%d%d",&x,&y);
    if(x==0  || y==0) printf("GCD %d",x+y);
    else {for(int i=(x>y)?y:x;i>1;i--){
    if(x%i==0 && y%i==0){
    printf("GCD is   =  %d",i);
break;
  }
}
    }
    return 0;
}