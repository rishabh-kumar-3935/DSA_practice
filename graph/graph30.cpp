#include<bits/stdc++.h>   // this is code for the finding the minimum effort in this problem we have give a matrix and we have to find the minimum effort to go from the {0,0} index to {n,m} which is last index. and minimum effort means we have to subtraction of current and next index
using namespace std;

class solution{
    public:
    int minimumeffort(vector<vector<int>>&grid){
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>q;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        q.push({0,{0,0}});
        int delrow[4]={-1,0,1,0};
        int delcol[4]={0,-1,0,1};
        while(!q.empty()){
           auto it=q.top();
           int dis=it.first;
           int row=it.second.first;
           int col=it.second.second;
           if(row==n-1 && col==m-1)return dis;
           for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m ){
                int neweffort=max(abs(grid[row][col]-grid[nrow][ncol]),dis);
                if(neweffort<dist[nrow][ncol]){
                    dist[nrow][ncol]=neweffort;
                    q.push({neweffort,{nrow,ncol}});
                }
            }
           }

        }
        return 0;

    }

};
int main(){

}