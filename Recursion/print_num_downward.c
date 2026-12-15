#include<stdio.h>
void num_print(int num){
    if(num==0) return ;
    printf("%d\n",num);
    num_print(num-1);

    //ekhane kichu nei tai back kore kichu korte hoyni 
}
int main(){

num_print(10);

    return 0;
}