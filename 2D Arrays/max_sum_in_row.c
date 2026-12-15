#include<stdio.h>
int main(){
    int m,n;
    scanf("%d%d",&m,&n);
   int arr[m][n];
   int max_sum=-100000;
   int idx=-1;
   for(int i=0;i<m;i++){
    int sum=0;
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
        sum+=arr[i][j];
    }
    if(max_sum<sum) {
        max_sum=sum;
        idx=i;
    }

   }


   printf("max sum row is %d",idx+1);


}