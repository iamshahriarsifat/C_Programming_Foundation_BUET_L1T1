#include<stdio.h>
int main(){

    int n;

    printf("Enter that number   :  ");
    scanf("%d",&n);

    for(int i=2;i<=n/2;i++){

       if(n%i==0) {
        printf("smallest factor is  :    %d\n",i);
    break;
    }
    }



    return 0;
}