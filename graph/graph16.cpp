#include<bits/stdc++.h>  // this code is for detect a cycle using given graph by dfs
using namespace std;
class solution{
    private:
    bool dfscheck(int node,vector<int>adj[],int vis[],int path[]){
      vis[node]=1;
      path[node]=1;
      for(auto it:adj[node]){
        if(vis[it]==0){
             if(dfscheck(it,adj,vis,path)==true)return true;
        }else if(path[it]){
            return true;
        }
      }
      path[node]=0;
      return false;
    }
    public:
    bool iscycle(int v,vector<int>adj[]){
        int vis[v]={0};
        int path[v]={0};
        for(int i=0;i<v;i++){
            if(vis[i]==0){
                if(dfscheck(i,adj,vis,path)==true){
                    return true;
                }
            }
        }
        return false;
    }
};
int main(){
  
}