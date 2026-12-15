#include<stdio.h>
int isFactor(int  num, int candi){
     return (num%candi==0);
}

int isPrime(int ver){
      
   int cnt=0;
   for(int i=1;i<=ver;i++){
    if(ver%i==0) cnt++;
   }
   if(cnt==2) return 1;
   else return 0; 
}

int how_many_times(int numb,int x){
    int c=0;
    while(numb%x==0){
        c++;
        numb/=x;
    }
    return c;
}
int main(){

  int n,cnt=0;

  printf("Enter the number   :   \n");

  scanf("%d",&n);

  for(int i=2;i<=n;i++){
    if(isFactor(n,i) && isPrime(i)){
        printf("%d(%d)\n",i,how_many_times(n,i)),cnt++;
    }
  }
if(cnt==0) printf("%d(%d)",n,1);


    return 0;
}