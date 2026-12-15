#include<stdio.h>
#include<string.h>
int main(){

   char str1[90],str2[90];
   printf("Enter string ....");
    fgets(str1, sizeof(str1), stdin);
   printf("Enter string ....");
  
fgets(str2, sizeof(str2), stdin);

   int x=strcmp(str1,str2);//str1-str2
if(x==0) printf("Those are equal");
else if(x>0) printf("%s comes before %s",str2,str1);
else if(x<0) printf("%s comes before %s",str1,str2);


    return 0;
}