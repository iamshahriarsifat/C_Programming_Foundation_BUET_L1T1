//max 3 steps
#include<stdio.h>
int count_stair_path(int n){
     if(n==1) return 1;
     if(n==2) return 2;
     if(n==3) return 4;
     return count_stair_path(n-1)+count_stair_path(n-2)+count_stair_path(n-3);

}
int main(){
int x;
printf("enter number of stair   :   ");
scanf("%d",&x);
printf("Number of ways are    :  %d",count_stair_path(x));
    return 0;
}