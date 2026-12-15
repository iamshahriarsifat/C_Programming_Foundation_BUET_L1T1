#include<stdio.h>
int main(){
  
  int r1,c1,r2,c2;
  printf("Enter the row  size of 1st Matrix :   ");
  scanf("%d",&r1);
  printf("Enter the column size of 1st Matrix :  ");
  scanf("%d",&c1);

  int darr1[r1][c1];
   printf("Enter the row  size of 2nd Matrix:  ");
  scanf("%d",&r2);
  printf("Enter the column size of 2nd Matrix:  ");
  scanf("%d",&c2);

  int darr2[r2][c2];

  if(r1==r2 && c1==c2){
      printf("Now , Enter 1st Matrix elements .....\n\n ");    
    for(int i=0;i<r1;i++){
       for(int j=0;j<c1;j++){
        scanf("%d",&darr1[i][j]);
       }
    }

    printf("Now , Enter 2nd Matrix elements .....\n\n ");    
    for(int i=0;i<r2;i++){
       for(int j=0;j<c2;j++){
          scanf("%d",&darr2[i][j]);
       }
    }
   printf("\n\nMatrix Sum is here ......\n\n");
    for(int i=0;i<r2;i++){
       for(int j=0;j<c2;j++){
          printf("%d  ",darr1[i][j]+darr2[i][j]);
       }
       printf("\n");  
      }




  }


else{
    printf("Error!!!");
}


  return 0;
}