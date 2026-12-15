#include<stdio.h>
int max_in_array(int brr[],int size){
    int m=-32368;
   int j;
    for(j=0;j<size;j++){
          if(m<brr[j]) m=brr[j];
    }
return m;

}
int main(){
    int n;
   
    printf("How many elements  :  \n");
    scanf("%d",&n);
      int arr[n];
    printf("Enter those numbers  :  \n");

    for(int i=0;i<n;i++){

        scanf("%d",&arr[i]);
    }


  printf("Max number in this array is : %d ",max_in_array(arr,n));

    return 0;
}