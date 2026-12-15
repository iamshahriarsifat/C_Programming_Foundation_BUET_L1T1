#include <stdio.h>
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

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n\nHere is the after operation:  \n");

    for (int i = 0; i < n - 1; i++)
    {  //note that n-1-i 
        //after ith pass we'll get total of i 0's 
        //at the end 
        for (int j = i; j < n - 1 - i; j++)
        {
            if (arr[j] == 0 && !arr[j + 1] == 0)
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}