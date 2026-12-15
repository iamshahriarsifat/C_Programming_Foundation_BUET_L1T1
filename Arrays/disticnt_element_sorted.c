#include<stdio.h>
int main(){
//input must be in sorted format 
int n;
    printf("Enter the number of student : ");
    scanf("%d",&n);
    int num_set[n];

    printf("input must be in sorted format \nEnter the number ....\n\n");
    int c=n;
    for(int i=0;i<n;i++){
        scanf("%d",&num_set[i]);
    }
    for(int i=0;i<n-1;i++){
        if(num_set[i]==num_set[i+1]) c--;
    }


printf("Total distinct number is    %d",c);

    return 0;
}