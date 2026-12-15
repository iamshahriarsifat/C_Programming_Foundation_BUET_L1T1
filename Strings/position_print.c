#include<stdio.h>
#include<string.h>
int main(){

    char str[80];
    gets(str);

    printf("%d\n\n",strlen(str));
    int x;
    printf("Enter the ");
    scanf("%d",&x);
    if(x>strlen(str)-1) printf("Error");

    else {
    printf("You character is :  %c",str[x]);
    }
    return 0;
}