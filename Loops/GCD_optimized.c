
#include<stdio.h>
int main(){

    int x,y;
    printf("Enter the number :  ");
    scanf("%d%d",&x,&y);
    int l,s,r;
    l=(x>y)?x:y;
    s=(x<y)?x:y;
    while(s){
        r=l%s;
        l=s;
        s=r;
    }
    printf("The gcd is %d",l);
    return 0;
}



