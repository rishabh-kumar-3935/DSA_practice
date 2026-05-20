#include<bits/stdc++.h>//rotation of matrix by 90 degree approach is withdrawal the tranpose of a matrix and then reverse by the row 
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
          swap(matrix[j][i],matrix[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }

   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cout<<matrix[i][j]<<" ";
    }
    cout<<endl;
   }
}