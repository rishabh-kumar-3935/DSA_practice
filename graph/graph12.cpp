#include<bits/stdc++.h>   // this is code for the (sorrounded region conver O's to *'s)converting the 'O' to the '*' which is ont present at the border of the matrix or which can not come with the "O" conscutive like 1 1 1 0   answer is 1 1 1 0
using namespace std;                                   // 0 1 1 1             0 1 1 1
class solution{                                       //  1 0 0 1             1 1 1 1
    private:                                          //  1 1 1 1             1 1 1 1 
    void dfs(vector<vector<char>>grid,vector<vector<int>>vis,int row,int col,int n,int m){
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]=='O' && vis[nrow][ncol]==0){
                dfs(grid,vis,nrow,ncol,n,m);
            }
        }
    }
    public:
    vector<vector<char>>fill(int n,int m,vector<vector<char>>grid){
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        vector<vector<int>>vis(n,vector<int>(m,0));
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++){
            if(grid[i][0]=='O' && !vis[i][0]){
                dfs(grid,vis,i,0,n,m);
            }
            if(grid[i][m-1]=='0' && !vis[i][m-1]){
                dfs(grid,vis,i,m-1,n,m);
            }
        }
        for(int j=0;j<m;j++){
            if(grid[0][j]=='O' && !vis[0][j]){
                dfs(grid,vis,0,j,n,m);
            }
            if(grid[n-1][j]=='0' && !vis[n-1][j]){
                dfs(grid,vis,n-1,j,n,m);
            }
        }
        return grid;
    }
};
int main(){

}