#include<stdio.h>
int main(){
  
  int r,c;
  printf("Enter the row  size :  ");
  scanf("%d",&r);
  printf("Enter the column size :  ");
  scanf("%d",&c);

  int darr[r][c];

 
printf("Now , Enter array elements .....\n\n ");    
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){

        scanf("%d",&darr[i][j]);
       }
    }
  printf("\n\nSearching the number :  ");

  int x,count=0;
  scanf("%d",&x);

    for(int i=0;i<r;i++){
      
       for(int j=0;j<c;j++){
       
        if(darr[i][j]==x) count++;
        
       }
    }

printf("The number '%d' found %d time   ",x,count);
 

    return 0;
  }