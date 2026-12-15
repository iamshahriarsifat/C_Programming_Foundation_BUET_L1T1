#include<stdio.h>
int main(){
  
  int r,c;
  printf("Enter the row  size :  ");
  scanf("%d",&r);
  printf("Enter the column size :  ");
  scanf("%d",&c);
  

  int tarr[r][c];
  for(int i=0;i<r;i++){
     for(int j=0;j<c;j++){
        tarr[i][j]=i+j;
        
     }
  }
    for(int i=0;i<r;i++){
     for(int j=0;j<c;j++){
        printf("%d  ",tarr[i][j]);
       
     }  
     printf("\n");
  }






    return 0;
}







// #include<stdio.h>
// int main(){
  
//   int r,c;
//   printf("Enter the row  size :  ");
//   scanf("%d",&r);
//   printf("Enter the column size :  ");
//   scanf("%d",&c);
//   int p=c;

//   int tarr[r][c];
//   for(int i=0;i<r;i++){
//      for(int j=i;j<c;j++){
//         tarr[i][j]=j;
//         c++; 
//      }
//   }
//     for(int i=0;i<r;i++){
//      for(int j=0;j<p;j++){
//         printf("%d  ",tarr[i][j]);
       
//      }  
//      printf("\n");
//   }






//     return 0;
// }