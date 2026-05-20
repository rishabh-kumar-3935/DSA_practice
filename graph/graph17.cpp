#include<bits/stdc++.h>
using namespace std;    // this is code for finding the eventual safe state .that mean a graph is give  and we have to find out the 
class solution{
    private:
    bool dfs(int node,int vis[],int pathvis[],int check[],vector<int>adj[]){
        vis[node]=1;
        pathvis[node]=1;
        for(auto it:adj[node]){
            if(vis==0){
                if(dfs(it,vis,pathvis,check,adj)==true){
                    check[node]=0;
                    return true;
                }
            }else if(pathvis[it]){
                return true;
            }
        }
        check[node]=0;
        pathvis[node]=0;
        return false;

    }
    public:
    vector<int>eventualsafenode(int v,vector<int>adj[]){
        int vis[v]={0};
        int pathvis[v]={0};
        int check[v]={0};
        vector<int>safenode;
        for(int i=0;i<v;i++){
            if(!vis[i]){
                dfs(i,vis,pathvis,check,adj);
            }
        }
        for(int i=0;i<v;i++){
            if(vis[i]==1){
                safenode.push_back(i);
            }
        }
        return safenode;
    }
};
int main(){

}