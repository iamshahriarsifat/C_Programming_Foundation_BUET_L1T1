//important prograM

#include<stdio.h>
int main(){

  int s,m,x,y;

  m=0;
  s=0;

  printf("Enter your numbers   :    ");

  while(1){
  
  
    scanf("%d",&x);
    if(x==0) break; 
     if(x>m) {
      s=m; m=x;
     }
      else if(x<=m && x>s)  {
          s=x;
      }

  }

  printf("Second Largest is  %d",s);




    return 0;
}