#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
    vector<int>dijkstra(int v,vector<vector<int>>adj[],int s){
        set<pair<int,int>>st;
        vector<int>dist(v,1e9);
        st.insert({0,s});
        while(!st.empty()){
            auto it=*(st.begin());
            int node=it.second;
            int dis=it.first;
            st.erase(it);
            for(auto it: adj[node]){
                int adjnode=it[0];
                int edgw=it[1];
                if(dis + edgw<dist[adjnode]){
                    if(dist[adjnode]!=1e9){
                        st.erase({dist[adjnode],adjnode});
                    }
                    dist[adjnode]=dis+edgw;
                    st.insert({dist[adjnode],adjnode});
                }
            }
        }
        return dist;
    }
};
int main(){

}