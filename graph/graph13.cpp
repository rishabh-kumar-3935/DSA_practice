#include<bits/stdc++.h>   // this is code for the finding the "number of distinct island" that mean unique not have a same shape like      1 1 0 0 (1 1)  // which is under the bracket are identical 
using namespace std;              //   1 0 0 0 0 0    // but which is at the top left and bottom right
class solution{                  //    0 0 0 0 0 1    // not identical so that answer is 3
    private:                    //     (1 1) 0 0 1 1
    void dfs(int row, int col,vector<vector<int>>vis,vector<vector<int>>grid,vector<vector<int>>ves,int row0,int col0){
        vis[row][col]=1;
        int n=grid.size();
        int m=grid[0].size();
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && vis[nrow][ncol]==0 && grid[nrow][ncol]==1){
               dfs(nrow,ncol,vis,grid,ves,row0,col0);
            }
        }
    }
    public:
    int countdistisland(vector<vector<int>>grid){
        int n=grid.size();
        int m=grid[0].size();
        set<vector<vector<int>>>st;
        vector<vector<int>>vis;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                  vector<vector<int>>ves;
                  dfs(i,j,vis,grid,ves,i,j);
                  st.insert(ves);
                }
            }
        }
    }
};
/*

*/
int main(){

}