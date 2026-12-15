#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    cin>>arr[i];
   bool flag=false;
   int marker=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){ 
                marker++;  
                cout<<"Dupliacte element no "<<marker<<" is  :   "<<arr[i]<<endl;
                flag =true;
            }
        }
    }

    if(!flag) cout<<"No Duplicate item found!!! "<<endl;
}