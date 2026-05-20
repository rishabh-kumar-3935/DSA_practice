#include<bits/stdc++.h>// rotation of matrix by 180 degree approach is first reverse the all row and then reverse the whole matrix
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>matrix(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }
     reverse(matrix.begin(),matrix.end());
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
            
        }
        cout<<endl;
    }
    
}