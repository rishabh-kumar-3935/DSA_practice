#include<bits/stdc++.h>// this is code for rotating the matrix 270 degree clockwise approach is first transpose the matrix and then reverse the matrix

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
        for(int j=i;j<m;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    reverse(matrix.begin(),matrix.end());
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
            
        }
        cout<<endl;
    }
    
}