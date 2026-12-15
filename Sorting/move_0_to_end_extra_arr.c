#include<stdio.h>
int main()
{
    // maintaing the order
    int n;
    printf("Enter the array size : ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("\n\nHere is the before operation:  \n");
    int brr[n];
    for (int i = 0; i < n; i++)
    {
     printf("%d ", arr[i]);
     brr[i]=0;
    
    }
    printf("\n\nHere is the after operation:  \n");
    int j=0;
    for (int i = 0; i < n; i++)
    {
            
            if (arr[i] != 0)
            {
             brr[j]=arr[i];
             j++;
            }
}

    for(int i = 0; i < n; i++)
        printf("%d ", brr[i]);


}


