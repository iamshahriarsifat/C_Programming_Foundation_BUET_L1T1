#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of elements :  \n");
    scanf("%d",&n);
    printf("Enter those numbers.........\n\n");
    int arr[n];
    
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }
    int temp=arr[0];

    printf("Shifting one step toward left side .......\n\n");
  
    for(int i=0;i<n;i++){
       arr[i]=arr[i+1];
      }
      arr[n-1]=temp;

    for(int i=0;i<n;i++){
        printf("%d\n",arr[i]);

    }

    return 0; 
}