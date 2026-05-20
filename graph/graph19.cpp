#include<bits/stdc++.h>
using namespace std;   // this code is for the Course Schedule I and II | Pre-requisite Tasks | Topological Sort
class solution{
    public:
    vector<int>findorder(int v,int m,vector<vector<int>>prerequisites){
     vector<int>adj[v];
     for(auto it: prerequisites){
        adj[it[1]].push_back(it[0]);
     }
     int indegree[v]={0};
     for(int i=0;i<v;i++){
        for(auto it: adj[i]){
            indegree[it]++;
        }
     }
     queue<int>q;
     for(int i=0;i<v;i++){
        if(indegree[i]==0){
            q.push(i);
        }
     }
     vector<int>topo;
     while(!q.empty()){
        int node=q.front();
        q.pop();
        topo.push_back(node);
        //node is in you topo sort so please remove it from the indegree
        for(auto it: adj[node]){
            indegree[it]--;
            if(indegree[it]==0)q.push(it);
        }
     }
     if(topo.size()==v)return topo;
     return {};
    }

    
};
int main(){

}