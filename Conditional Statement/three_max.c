//Unique Methode

#include<stdio.h>

int main(){

  int p,q,r,max;

  printf("Enter those three Numbers :\n");

  scanf("%d %d %d",&p,&q,&r);

  if(p>q)max=p;
   
  else max=q;

  if(max<r)  max=r;

printf("Maximum Number is %d\n",max);




    return 0;
}