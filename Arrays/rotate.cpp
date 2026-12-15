#include<bits/stdc++.h>
using namespace std;
void reverse(int array[],int start , int end ){
    for(int i=start,j=end;i<j;i++,j--){
        int temp=array[i];
        array[i]=array[j];
        array[j]=temp;
    }
}

int main(){
 int n,k;
  cin>>n>>k;//k roatate  
  int arr[n];
  for(int i=0;i<n;i++)
  cin>>arr[i];
  k%=n;
  reverse(arr,0,n-k-1);
  reverse(arr,n-k,n-1);
  reverse(arr,0,n-1);
cout<<"Printing the result......."<<endl;
  for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";

}