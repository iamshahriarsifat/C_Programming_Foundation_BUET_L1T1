#include<stdio.h>
#include<string.h>
int main(){
  
  
   char str[100];
   gets(str);
   
   printf("\nWhich number you want to find\n");
   char a;
   scanf("%c",&a);
 
   int count=0;
   for(int i=strlen(str)-1;i>0;i--){
    if(a==str[i]) {
       count++;
 
  }
}if(count==0)printf("Not found!!!");
else 
 printf("number found  %d  times",count);

    return 0;
}