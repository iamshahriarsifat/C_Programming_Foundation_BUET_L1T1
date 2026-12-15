#include<stdio.h>
void num_print(int num){
    if(num==0) return ;
    num_print(num-1);
    printf("%d\n",num);
}
int main(){

num_print(10);

    return 0;
}