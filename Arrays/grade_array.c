#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int score[n];
    char grade[n];

    printf("Enter the number ....\n\n");

    for(int i=0;i<n;i++){
      scanf("%d",&score[i]);
     if(score[i]>=90 && score[i]<=100) grade[i]='A';
     else if(score[i]>=80)  grade[i]='B';
     else if(score[i]>=70)  grade[i]='C';
     else if(score[i]>=60)  grade[i]='D';
     else grade[i]='F';
    }
    for(int j=0;j<n;j++){
    printf("%d. marks=%d grade=%c\n",j+1,score[j],grade[j]);

    }

    return 0;
}