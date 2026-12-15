#include<stdio.h>
//without pow function
int main(){
int n;
printf("Enter the value of n\n");
scanf("%d",&n);
//3 +12 +48
 int a=3;
for(int i=0;i<n;i++){
 
 printf(" %d +",a);
    a*=4;
}

return 0;

}