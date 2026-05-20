#include<bits/stdc++.h>
using namespace std;
void spiral(int n,const vector<vector<int>>&a){
   int top=0;
   int bottom=n-1;
   int left=0;
   int right=n-1;
   while(top<=bottom && left<=right){
    for(int i=left;i<=right;i++){
        cout<<a[top][i]<<" ";
    }
    top++;
    for(int i=top;i<=bottom;i++){
     cout<<a[i][right]<<" ";
    }
    right--;
    if(top<=bottom){
        for(int i=right;i>=left;i--){
        cout<<a[bottom][i]<<" ";
    }
    bottom--;
    }
    if(left<=right){
        for(int i=bottom;i>=top;i--){
        cout<<a[i][left]<<" ";
    }
    left++;
    }
    
    
   }
   cout<<endl;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>a(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    
    spiral(n,a);
}