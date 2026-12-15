#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int score[n];
  

    printf("Enter the number is asscending order  ....\n\n");

    for(int i=0;i<n;i++){
      scanf("%d",&score[i]);
    }
    int first=0;
    int last=n-1;
    int mid,idx=-1;
    printf("Number you want to find :  \n");
    int t;
    scanf("%d",&t);

    for(int i=first;i<=last;i++){
        mid=first+last/2;
        if(score[mid]>t) last=mid-1;
        else if(score[mid]<t) first=mid+1;
        else {
             idx=mid;
            break; 
        }
}
if(idx==-1) printf("Not found  !!!\n");
else 
printf("Found at the index   =   %d",idx);
    return 0;
}