#include<stdio.h>
#include<math.h>
int main(){
   
    
float p,n,r,f;
printf("Put Current Deposite Saving Duration and Interest Rate \n");
     scanf("%f %f %f",p,n,r);

    f=p*pow((1+r/100),n);

printf("Your final balance  :  %f ",f);


    return 0;
}



//review needed