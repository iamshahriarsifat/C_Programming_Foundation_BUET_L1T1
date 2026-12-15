#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cout<<"Enter the number of rows      :    ";
    
    cin>>n;
    
    cout<<"Processing...............................\n\n\n\n\n";

    for(int i=1;i<=n;i++){
      
        for(int j=1;j<=2*i-1;j+=2){
            cout<<j<<" ";
        }
// or method 
// using extra variable a 
// a+=2;

cout<<endl;

    }


    cout<<"\n\n\n..............................................";
    cout<<"Exit...............................................";
    return 0;
}