#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int number[n];
    int l,s;

    printf("Enter the number ....\n\n");
    
    for(int i=0;i<n;i++){
      scanf("%d",&number[i]);
    }
    if(number[0]>=number[1]) {
        l=number[0];
        s=number[1];
    }  
    else {
        s=number[0];
        l=number[1];
    }  
    for(int i=2;i<n;i++){
        if(l<number[i]) {
            s=l;
            l=number[i];
        }
        else if(l>=number[i] && s<number[i]) s=number[i];
    }
printf("Max is = %d\n Second Max = %d\n",l,s);
    return 0;
}