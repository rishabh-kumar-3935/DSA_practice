#include<bits/stdc++.h>// diagonal wise traversal of matrix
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
    
    vector<int>diagoanl;
    for(int i=0;i<n+m-1;i++){
        for(int row=0;row<n;row++){
            int col=i-row;
            if(col>=0 && col<m){
                diagoanl.push_back(matrix[row][col]);
            }
        }
    }
    for(int i=0;i<diagoanl.size();i++){
        cout<<diagoanl[i]<<" ";
    }
}