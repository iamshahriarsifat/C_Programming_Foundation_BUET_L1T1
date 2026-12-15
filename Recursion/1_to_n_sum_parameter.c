#include<stdio.h>
void sum(int n,int s){
        if(n==0){
        printf("%d",s);
        return ;
    }
    return  sum(n-1,s+n); 
}
int main(){
printf("Enter n for 1 to n    :    ");
int n;
scanf("%d",&n);
sum(n,0);
    return 0;
} 