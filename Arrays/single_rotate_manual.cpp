#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k; // k roatate
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    k %= n;

    for (int i = 0; i < k; i++)
    {
        int temp = arr[n - 1];
        for (int j = n - 2; j >= 0; j--)
        {
            arr[j + 1] = arr[j];
        }
        arr[0] = temp;
    }
    cout << "Printing the result......." << endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}