#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int score[n];
    char grade[n];
int a,b,c,d,f;
a=0;b=0;c=0;d=0;f=0;

    printf("Enter the number ....\n\n");

    for(int i=0;i<n;i++){
      scanf("%d",&score[i]);
     if(score[i]>=90 && score[i]<=100) grade[i]='A';
     else if(score[i]>=80)  grade[i]='B';
     else if(score[i]>=70)  grade[i]='C';
     else if(score[i]>=60)  grade[i]='D';
     else grade[i]='F';
    }
    for(int k=0;k<n;k++){
        if(grade[k]=='A') a++;
        else if(grade[k]=='B') b++;
        else if(grade[k]=='C') c++;
        else if(grade[k]=='D') d++;
        else f++;
    }
    printf("A grade holder =%d, B grade holder =%d C grade=%d , D grade=%d, F grade =%d\n",a,b,c,d,f);

    return 0;
}