#include<stdio.h>
#include<string.h>
void swap(char *x,char *y){
    char temp=*x;
    *x=*y;
    *y=temp;
}
int main(){

    char s[50];
    gets(s);
//extra array 
    for(int i=0;i<strlen(s)/2;i++){
       swap(&s[i],&s[strlen(s)-1-i]);
    }
    
puts(s);



    return 0;
}