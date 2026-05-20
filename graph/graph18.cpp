#include<bits/stdc++.h>
using namespace std;  // this code is for topoligical sort
class solution{
    private:
    void dfs(int node, int vis[],stack<int>&st,vector<int>adj[]){
        vis[node]=1;
        for(auto it: adj[node]){
            if(!vis[it])dfs(it,vis,st,adj);
        }
        st.push(node);
    }
    public:
    vector<int>toposort(int v, vector<int>adj[]){
        int vis[v]={0};
        stack<int>st;
        for(int i=0;i<v;i++){
            if(!vis[i]){
                dfs(i,vis,st,adj);
            }
        }
    }
};
int main(){

}