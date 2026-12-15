#include<stdio.h>
int prime_num_detector(int num){
    int count =0;
    for(int i=1;i*i<=num;i++){
        if(num==1)continue;
        if(num%i==0) count++;
    }
    if(count==1) return 1;
    else return 0;
}
int main(){

     int number ;

     printf("Enter a number :  \n");
     

     scanf("%d",&number);


    printf("Return value 1 is for Prime 0 is for non prime \n\n");

    printf("Return Value : %d",prime_num_detector(number));

    return 0;
}