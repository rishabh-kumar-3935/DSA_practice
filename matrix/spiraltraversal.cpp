#include<bits/stdc++.h>
using namespace std;
vector<int> spiral(vector<vector<int>>&matrix){
    int n=matrix.size();
    int m=matrix[0].size();
    int srow=0;
    int scol=0;
    int erow=n-1;
    int ecol=m-1;
    vector<int>ans;
    while(srow<=erow && scol<=ecol){
        //top
        for(int i=scol;i<=ecol;i++){
            ans.push_back(matrix[srow][i]);
        }
        //right
        for(int i=srow+1;i<=erow;i++){
           ans.push_back(matrix[i][ecol]);
        }
        //bottom
        for(int i=ecol-1;i>=scol;i--){
            if(srow==erow){
                break;
            }
            ans.push_back(matrix[erow][i]);
        }
        //left
        for(int i=erow-1;i>=srow+1;i--){
            if(scol==ecol){
                break;
            }
            ans.push_back(matrix[i][scol]);
        }
        srow++;
        scol++;
        erow--;
        ecol--;
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>matrix(n,vector<int>(m,0));
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>matrix[i][j];
    }
   }
   vector<int>ans=spiral(matrix);
   for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
   }
}