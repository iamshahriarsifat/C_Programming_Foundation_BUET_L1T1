#include<stdio.h>
#include<math.h>
int main(){

    int n;
    //sqrt() only for this 

    printf("Enter that number   :  ");
    scanf("%d",&n);

    int count=0;
    if(n==1)  printf("Invalid attempt!!!\nTry again ");
    else
    {for(int i=2;i*i<=n;i++){
        if(n%i==0){
            count++;
            break;
    }
}

if(count)  printf("Nuwmber is not prime ");
else printf("The number is prime ");

    }




    return 0;
}