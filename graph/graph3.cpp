#include<bits/stdc++.h>
using namespace std;
vector<int>BFSofgraph(int v,vector<int>adj[]){
    int vis[v]={0};
    vis[0]=1;
    queue<int> q;
    q.push(0);
    vector<int>bfs;
    while(!q.empty()){
        int node=q.front();
        q.pop();
       bfs.push_back(node);
       for(auto it:adj[node]){
        if(!vis[it]){
            vis[it]=1;
            q.push(it);
        }
       }
    }
    return bfs;
}
/*
vector<int>bfsofgraph(int v,vector<int<adj[]){
int vis[v]={0};
queue<int>q;
q.push(0);
 while(!q.empty()){
 int node=q.pop();
  q.pop();
  for(auto it: adj[node]){
    if(!vis[it]){
     vis[it]=1;
     q.push(it);
    }
  }
 }
}
*/

vector<int>bfs(int v,vector<int>adj[]){
    int vis[v]={0};
    vis[0]=1;

}
void display(vector<int>&bfs){
    for(int i=0;i<bfs.size();i++){
        cout<<bfs[i]<<" ";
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
   vector<int>bfs= BFSofgraph(n,adj);
    display(bfs);
}
