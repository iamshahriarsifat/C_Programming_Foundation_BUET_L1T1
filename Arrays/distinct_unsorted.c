#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int score[n];
  

    printf("Enter the number ....\n\n");

    for(int i=0;i<n;i++){
      scanf("%d",&score[i]);
    }

    int c=n;
    
    for(int i=0;i<n-1;i++){
      
      for(int j=i+1;j<n-1;j++){
        if(score[j]==score[i]) {
            c--;
            break;
      }
    }

    }

    printf("Total number of distinct number :  %d",c);

      return 0;
    }