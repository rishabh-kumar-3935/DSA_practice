#include<bits/stdc++.h>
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
    // row_wise traversal
    cout<<"Row wise traversal"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    //column wise tarversal
    cout<<"column wise traversal"<<endl;
    for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    // transpose of a matrix
    cout<<"Transpose of a matrix"<<endl;
    vector<vector<int>>ans(m,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            ans[j][i]=matrix[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<ans[i][j]<<" ";
            
        }
        cout<<endl;
    }
    //diagonal wise traversal
    for(int i=0;i<n;i++){
        
    }
}