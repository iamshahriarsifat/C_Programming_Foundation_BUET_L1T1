#include<stdio.h>
#include<string.h>
int main(){

   char str[90],strr[90];
   gets(str);
   int j=0;
   for(int i=strlen(str)-1;i>=0;i--){
    strr[j]=str[i];
    j++;
   }
   //eta eporjonto array ase last \0 dile string hobe 
   strr[j]='\0';

//    if(strcmpi(strr,str)) printf("It's not pallindrome\n");
//    else printf("It's Pallindrome\n");


   //without strcmpi compere 
   int count=0;
   int l=strlen(str);
   for(int i=0;i<strlen(str);i++){
     if(strr[i]==str[i]) count++;

   }
   if(count==l) printf("It's Pallindrome");
   else printf("No bro \n");

    return 0;
}