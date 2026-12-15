#include<stdlib.h>
#include<stdio.h>
int main(){
   
   int n;

   printf("Total cases :   ");
   scanf("%d",&n);
   int *p;
   p=malloc(n*sizeof(int));

   for(int i=0;i<n;i++){
    scanf("%d",&p[i]);
    
   }
for(int i=0;i<n;i++){
    printf("%d\n",p[i]);
}
free(p);
    return 0;
}