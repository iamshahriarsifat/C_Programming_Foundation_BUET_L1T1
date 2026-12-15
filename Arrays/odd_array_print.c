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
    printf("Printing all odd number you entered......\n");
      for(int i=0;i<n;i++){
        if(arr[i]%2!=0)
        printf("%d\n",arr[i]);
    }


    return 0;
}