#include<bits/stdc++.h>  // this is code for the Bllman Ford Algorithm it is related to dijkastra algorithm but in the dijkstra algorithm there is no any negative edege consider
using namespace std;
class solution{
    public:
    vector<int>belllman_ford(int v,vector<vector<int>>&edges,int s){
        vector<int>dist(v,1e8);
        dist[s]=0;
        for(int i=0;i<v-1;i++){
           for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            if(dist[u] !=1e8 && dist[u]+wt<dist[v]){
                dist[v]=dist[u]+wt;
            }
           }
        }
        for(auto it: edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            if(dist[u]!=1e8 && dist[u]+wt<dist[v]){
                return {-1};
            }
        }
        return dist;
    }

};
int main(){

}