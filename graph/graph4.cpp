#include<bits/stdc++.h>  //this is code for DFS traversal in the graph
using namespace std;
void dfs(int node,vector<int>adj[],vector<int>&ls,int vis[]){
    vis[node]=1;
    ls.push_back(node);// this part is for the recursive code
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs(it,adj,ls,vis);
        }
    }
}
/*
void dfs(int node,vector<int>adj[],vector<int>&ls,int vis[]){
 vis[node]=1;
 ls.push_back(node);
 for(auto it: adj[node]){
  if(!vis[it]){
    dfs(it,adj,ls,vis)
  }

 }
}
*/
vector<int>dfsofgraph(int v,vector<int>adj[]){
    int vis[v]={0};
    int start=0;
    vector<int>ls;
    dfs(start,adj,ls,vis);
    return ls; // it is necessary 
}
void display(vector<int>&dfs){
    for(int i=0;i<dfs.size();i++){
        cout<<dfs[i]<<" ";
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int>adj[n+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>dfs=dfsofgraph(n,adj);
    display(dfs);
}
/*
 int n,m;
 cin>>n>>m;
 vector<int>adj[n+1];
 for(int i=0;i<m;i++){
   int u,v;
   cin>>u>>v;
   adj[u].push_back(v);
   adj[v].push_back(u);
 }
   vector<int>dfs=dfsofgraph(n,adj);
*/