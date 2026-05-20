#include<bits/stdc++.h>
using namespace std; // this code is for the Find Eventual Safe States - BFS - Topological Sort

class solution{
    public:
    vector<int>eventualsafenode(int v,vector<int>adj[]){
        vector<int>adjrev[v];
        int indegree[v]={0};
        for(int i=0;i<v;i++){
            for(auto it: adj[i]){
                adjrev[it].push_back(i);
               indegree[i]++;
            }
        }
        queue<int>q;
        vector<int>safenode;
        for(int i=0;i<v;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int node=q.front();
            q.pop();
            safenode.push_back(node);
            for(auto it:adjrev[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        sort(safenode.begin(),safenode.end());
         return safenode;
    }
};
int main(){

}