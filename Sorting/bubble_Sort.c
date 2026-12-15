#include <stdio.h>
int main()
{
    // bubble sort
    int arr[] = {2, 6, 4, 5, 1, 9, 8, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("\n\nBefore Sort\n\n");
    for (int i = 0; i < n-1; i++)
        printf("%d ", arr[i]);
    for (int i = 0; i < n - 1; i++)
    {
        int flag = 1;
        for (int j = 0; j <= n - 1 -i; j++)
        {
             //note that n-1-i 
        //after ith pass we'll get total of i  
        // max num sorted at the end 
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = 0;
            }
        }
        if (flag)
            break;
    }
    printf("\n\nDone Sort!!\n\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}