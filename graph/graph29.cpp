#include<bits/stdc++.h>   // this is code for finding the minimum distance between the given two cordinate .in this question you have give a grid matrix while is fill up with the 0 and 1 and we have to follow those path which include only '1' not 0 .we will take the maximum of tow difference in the selected path
using namespace std;
class solution{
    public:
    int shortestpath(vector<vector<int>>&grid,pair<int,int>source,pair<int,int>distination){
        queue<pair<int,pair<int,int>>>q;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        dist[source.first][source.second]=0;
        q.push({0,source});
        int delrow[4]={-1,0,1,0};
        int delcol[4]={0,1,0,-1};
        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int dis=it.first;
            int row=it.second.first;
            int col=it.second.second;
            for(int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && dis+1<dist[nrow][ncol]){
                    dist[nrow][ncol]=dis+1;
                    if(nrow==distination.first && ncol==distination.second){
                        return dis+1;
                    }
                    q.push({dis+1,{nrow,ncol}});
                }
                }

        }
        return -1;
    }
};
int main(){

}