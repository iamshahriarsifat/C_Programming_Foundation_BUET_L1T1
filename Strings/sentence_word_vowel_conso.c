#include<stdio.h>
#include<string.h>
// #include <ctype.h>
int main(){


 char ch, sen[80];
 int v,c,w,l;
 v=c=w=l=0;
 gets(sen);

 for(int i=0;i<strlen(sen);i++){
//    ch=tolowercase(sen[i]);
ch=sen[i];
   if(ch==' ') w++;
   else if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') v++;
   else c++;
}

printf("Words :  %d\n",w+1);
printf("Vowels :  %d\n",v);
printf("Consonants :  %d\n",c);
printf("letters :  %d\n",v+c);



    return 0;
}