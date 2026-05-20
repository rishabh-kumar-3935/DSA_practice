#include<bits/stdc++.h>   // this is code for the bipartite graph means color should be fill in alternate like (blue,white, blue,white)no color conscutive color same.in cyclic or acyclic graph
using namespace std;
class solution{
    private:
    bool check(int start,int v,vector<int>adj[],int color[]){
        queue<int>q;
        q.push(start);
        color[start]=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto it:adj[node]){
                if(color[it]==-1){
                    color[it]=!color[node];
                    q.push(it);
                }else if(color[it]==color[node]){
                    return false;
                }
            }
        }
        return true;
    }
    public:
    bool isbipartite(int v,vector<int>adj[]){
       int color[v];
       for(int i=0;i<v;i++)color[i]=-1;
       for(int i=0;i<v;i++){
        if(color[i]==-1){
            if(check(i,v,adj,color)==false){
                return false;
            }
        }
       }
       return true;
    }
   
};
int main(){

}