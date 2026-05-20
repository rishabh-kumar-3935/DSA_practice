#include<bits/stdc++.h>  // this is code the finding the number of ways to arrive at destination
using namespace std;
class solution{
    public:
    int countpath(int n, vector<vector<int>>&road){
        vector<pair<int,int>>adj[n];
        for(auto it:road){
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>dis(n,1e9),way(n,0);
        dis[0]=0;
        way[0]=1;
        pq.push({0,0});
        int mod=(int)(1e9+7);
        while(!pq.empty()){
            int dist=pq.top().first;
            int node=pq.top().second;
            pq.pop();
            for(auto it:adj[node]){
                int adjnode=it.first;
                int  edw=it.second;
                if(dist+edw<dis[adjnode]){
                    dis[adjnode]=dist+edw;
                     pq.push({dist+edw,adjnode});
                     way[adjnode]=way[node];
                }else if(dist+edw==dis[adjnode]){
                    way[adjnode]=(way[adjnode]+way[node]%mod);
                }
            }
        }

    }
};
int main(){

}