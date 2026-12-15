#include<stdio.h>
void swap(int *a,int *b){
   int temp=*a;
   *a=*b;
   *b=temp;
}
int main(){
    int n,index;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int score[n];
  

    printf("Enter the number is asscending order  ....\n\n");

    for(int i=0;i<n;i++){
      scanf("%d",&score[i]);
    }

   
    for(int k=0;k<n;k++){
        int min=score[k];
        index=k;
        for(int p=k+1;p<n;k++){
            if(min>score[p]);
        }
    for(int j=0;j<n;j++){
        if(min>score[j]) swap(&min,&score[j]);
    }
    }

    return 0;
}