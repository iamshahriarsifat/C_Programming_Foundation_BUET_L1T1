#include<stdio.h>

int main(){

  int p,q,r,max,sec_max;

  printf("Enter those three Numbers :\n");

  scanf("%d %d %d",&p,&q,&r);

  if(p>q)
{
    max=p;
    sec_max=q;
}
else 
{
    max=q;
    sec_max=p;
}
if(max<r)  
{            sec_max=max;
             max=r;
}
  else {
    if(sec_max<r) {
    sec_max=r;  
    }
  }
printf("Second Maximum Number is %d\n",sec_max);


    return 0;
}