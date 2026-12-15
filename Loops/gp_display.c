#include<stdio.h>
#include<math.h>
int main(){
int n;
printf("Enter the value of n\n");
scanf("%d",&n);

for(int i=0;i<n;i++){
  int p=pow(2,i);
 printf(" %d +\n",p);

}

return 0;

}