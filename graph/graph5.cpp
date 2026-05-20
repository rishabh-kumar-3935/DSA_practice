#include<bits/stdc++.h>  //this is the code for the count the number of privences in the graph
using namespace std;
void dfs(int node,vector<int> adjls[],int vis[]){
     vis[node]=1;
      for(auto it:adjls[node]){
        if(!vis[it]){
           dfs(it,adjls,vis);
        }
      }
   }
void dfs(int node,vector<int> adjls[],int vis[]){
   vis[node]=1;
   for(auto it:adjls[node]){
      if(!vis[it]){
         dfs(it,adjls,vis);
      }
   }
}
int numofprivences(vector<vector<int>>adj,int v){
     vector<int>adjls[v];
     for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
           if(adj[i][j]==1 && i!=j){
            adjls[i].push_back(j);
            adjls[j].push_back(i);
           }
        }
     }
     int vis[v]={0};
     int count=0;
     for(int i=0;i<v;i++){
        
        if(!vis[i]){
          count++;
          dfs(i,adjls,vis);
        }
     }
     return count;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n,vector<int>(n,0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }

    int x=numofprivences(adj,n); //here i found the error in thsi code
    return 0;
}