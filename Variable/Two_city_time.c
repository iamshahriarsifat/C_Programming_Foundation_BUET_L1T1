#include<stdio.h>
void mod(int x,int y){
    
    int p;
    if(x>y){
     p=x-y;

    }else p=y-x;

   int a,b;
   a=p/60;
   b=p%60;

   printf("Time difference is %d:%d",a,b);
 
}


int main(){
   printf("Enter hour_1:minute_1 and hour_2:minutes_2\n");
    int h1,m1,h2,m2,m3,m4;
    
    scanf("%d:%d",&h1,&m1);
    scanf("%d:%d",&h2,&m2);
    m3=(60*h1)+m1;
    m4=(60*h2)+m2;

  mod(m3,m4);
     

    return 0;
}

//single value return hole emon hoto 
//int diff=mod(m3:m4);  
//printf("End Result is %d",diff);