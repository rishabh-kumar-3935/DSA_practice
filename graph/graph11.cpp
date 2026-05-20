#include<bits/stdc++.h>
using namespace std;   //this is code which is for the distance of nearest cell having 1
class solution{
    vector<vector<int>>nearest(vector<vector<int>>&grid){
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dis(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    q.push({{i,j},0});
                }else {
                    vis[i][j]=0;
                }
            }
        }
        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};
        while(!q.empty()){ 
         int row=q.front().first.first;
         int col=q.front().first.second;
         int tm=q.front().second;
         q.pop();
         dis[row][col]=tm;
         for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];
            if(nrow>=0 && ncol>=0 && nrow<n && ncol<n && vis[nrow][ncol]==0){
                vis[nrow][ncol]=1;
                q.push({{nrow,ncol},tm+1});

            }
         }

        }
        return dis;
    }
};
int main(){

}