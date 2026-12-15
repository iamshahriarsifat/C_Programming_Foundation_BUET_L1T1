#include<stdio.h>
int main(){
  
  int n;

  printf("Enter the row  size :  ");
  scanf("%d",&n);
  int t_arr[n][n];

  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
          if(i>j) t_arr[i][j]=-1;
          else if(i<j) t_arr[i][j]=1;
          else t_arr[i][j]=0;       
    }
  }
  
    
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d           ",t_arr[i][j]);
    }
    printf("\n\n\n\n\n");
  }


  return 0;
}