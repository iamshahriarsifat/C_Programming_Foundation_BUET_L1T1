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
    int trans[c][r];

for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
          trans[j][i]=darr[i][j];
       }
    }
     printf("Now the time for transpose......\n\n");
    for(int i=0;i<c;i++){
       for(int j=0;j<r;j++){
          printf("%d  ",trans[i][j]);
       }
       printf("\n");
    }




    return 0;
}