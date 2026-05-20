#include<bits/stdc++.h>
using namespace std;  // this code is for the counting the number of island in the given matrix
class solution{   // this code using the bfs algorithm
   private:
   void bfs(int i,int j,vector<vector<int>> &vis,vector<vector<char>>&grid){
       vis[i][j]=1;
       queue<pair<int,int>>q;
       q.push({i,j});
       int n=grid.size();
       int m=grid[0].size();
       while(!q.empty()){
        int row =q.front().first;
        int col= q.front().second;
        q.pop();
        for(int delrow=-1;delrow<=1;delrow++){  // in the counting of island those which are connected with each other that's why i have to use the 2 for loop (diagonal element also consider)
          for(int delcol=-1;delcol<=1;delcol++){
            int nrow=row+delrow;
            int ncol=col+delcol;
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]=='1' && vis[nrow][ncol]==0){
              vis[nrow][ncol]=1;  // if there is dfs then it is done above the loop it is not here
              q.push({nrow,ncol});// if there is dfs the we make the recursive call here
                }
          }
        }
      }
    }
    public:
    int numislands(vector<vector<char>>&grid){
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int cnt=0;
        for(int row=0;row<n;row++){
            for(int col=0;col<m;col++){
                if(!vis[row][col]){      // there is for loop because the  we have to find the total number of island that why we have to go to the all index that's why 2 for loop are used here
                cnt++;
                bfs(row,col,vis,grid);
            }
            }
        }
        return cnt;



        
    }

};
int main(){
    
}