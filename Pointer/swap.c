#include<stdio.h>
int Swap(int *x,int *y){
    int tmp=*x;
    *x=*y;
    *y=tmp;
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    Swap(&a,&b);
    printf("%d %d",a,b);

}