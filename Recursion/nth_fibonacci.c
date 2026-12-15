#include<stdio.h>
int nth_fibo(int a){
        if(a==1||a==2) return 1;
     
    return  nth_fibo(a-1)+nth_fibo(a-2); 
}
int main(){
printf("Enter n for 1 to n    :    ");
int n;
scanf("%d",&n);
printf("%d",nth_fibo(n));
    return 0;
} 