#include<bits/stdc++.h>
using namespace std;
int main(){

 //count the numbers of triplets whose sum is equal to the given values of x
int n,tg;
cin>>n>>tg;
int arr[n];
for(int x=0;x<n;x++) arr[x]=x+1;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        for(int k=j+1;k<n;k++)
        if(arr[i]+arr[j]+arr[k]==tg) cout<<"("<<arr[i]<<","<<arr[j]<<","<<arr[k]<<")"<<endl;
    }
}

}