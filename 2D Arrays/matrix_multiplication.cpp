#include<bits/stdc++.h>
using namespace std;
int main(){
int m,n,p,q;
cin>>m>>n>>p>>q;
if(n!=p){
    cout<<"Error!!!\n";
    return 0;
}
int a[m][n],b[p][q],mul[m][q];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>a[i][j];
    }
  }
  cout<<"Next\n";
  for(int i=0;i<p;i++){
    for(int j=0;j<q;j++){
        cin>>b[i][j];
    }
  }
  for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
        int sum=0;
        for(int k=0;k<n;k++)
          sum+=a[i][k]*b[k][j];  
        mul[i][j]=sum;
    }
  }
for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
        cout<<mul[i][j]<<" ";
    }
  cout<<endl;  
}

}