#include<stdio.h>
int main(){

    int n;

    printf("Enter that number   :  ");
    scanf("%d",&n);

    for(int i=n/2;i>1;i--){

       if(n%i==0) {
        printf("largest factor is  :    %d\n",i);
    break;
    }
    }



    return 0;
}