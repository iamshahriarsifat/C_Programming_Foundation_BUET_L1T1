#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cout<<"Enter the number of rows      :    ";
    
    cin>>n;
    
    cout<<"Processing...............................\n\n\n\n\n";



    for(int i=1;i<=n;i++){
      
        for(int j=1;j<=n+1-i;j++){
            cout<<j<<" ";
         
        }
       
        // //or method
        // for(int k=n;k>=i;k--){
        //     cout<<k<<" ";
       
        // }
cout<<endl;

    }


    cout<<"\n\n\n..............................................";
    cout<<"Exit...............................................";
    return 0;
}