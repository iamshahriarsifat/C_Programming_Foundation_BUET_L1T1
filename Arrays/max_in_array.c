#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of elements :  \n");
    scanf("%d",&n);
    printf("Enter those numbers.........\n\n");
    int arr[n];
    
    int i;
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }
      int max=arr[0];
    for(i=0;i<n;i++){
     
        if(max<arr[i]) max=arr[i];
    }
    printf("Printing the maximum number ......\nmaximum nummber is %d",max);
    printf("Index is %d",i);


    return 0;
}
