#include<bits/stdc++.h>
using namespace std;
class solution{
    private:
    bool dfs(int node,int parent,int vis[],vector<int>adj[]){
        vis[node] = 1;
        for(auto adjacent:adj[node]){
            if(!vis[adjacent]){
                if(dfs(adjacent,node,vis,adj)==true)return true;
            }else if(adjacent !=parent)return true;
        }
          return false;
    }
    public:
    bool iscycle(int v,vector<int> adj[]){
        int vis[v]={0};
        for(int i=0;i<v;i++){
            if(!vis[i]){
                if(dfs(i,-1,vis,adj)==true)return true;
            }
        }
    }
};
int main(){

}