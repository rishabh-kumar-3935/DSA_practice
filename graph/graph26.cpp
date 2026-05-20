#include<bits/stdc++.h>
using namespace std;    // this is code for the dijkstra algorithm using the heap
class solution{
    public:
    vector<int>dijkstra(int v,vector<vector<int>>adj[],int s){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<int>dist(v);
    for(int i=0;i<v;i++){
        dist[i] = 1e9;
    }
    pq.push({0,s});
    while(pq.empty()){
        int dis=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto it:adj[node]){
            int edgeweidth=it[1];
            int adjnode=it[0];
            if(dis+edgeweidth<dist[adjnode]){
                dist[adjnode]=dis+edgeweidth;
                pq.push({dist[adjnode],adjnode});
            }
        }

    }
    return dist;
    }
};
int main(){

}