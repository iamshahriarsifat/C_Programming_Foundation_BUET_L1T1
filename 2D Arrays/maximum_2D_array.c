#include<stdio.h>
int main(){
  
  int r,c;
  printf("Enter the row  size :  ");
  scanf("%d",&r);
  printf("Enter the column size :  ");
  scanf("%d",&c);

  int darr[r][c];
    
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){

        scanf("%d",&darr[i][j]);
       }
    }
    int max=darr[0][0];

for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){

       if(max<darr[i][j]) max=darr[i][j];
       }
    }

    printf("The maximum in the 2D array is :  %d ",max);




  return 0;
}