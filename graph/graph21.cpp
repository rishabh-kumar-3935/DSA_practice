#include<bits/stdc++.h>
using namespace std;  // this is code for the Alian dictionary (not follow the real dictionary)Topoligival sort
class solution{
    private:  // this part is common for previour code which is for the toposort
    vector<int>toposort(int v,vector<int>adj[]){
        int indegree[v]={0};
        for(int i=0;i<v;i++){
           for(auto it:adj[i]){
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
        for(int i=0;i<v;i++){
            int node=q.front();
            q.pop();
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0)q.push(it);
            }
        }
        return topo;
    }
    public:// main  part of this code is;
    string findorder(  string dict[],int n,int k){
        vector<int>adj[k];
        for(int i=0;i<n;i++){

            string s1=dict[i];
            string s2=dict[i+1];
            int len=min(s1.size(),s2.size());
            for(int j;j<len;j++){

                if(s1[i]!=s2[i]){
                 adj[s1[j]-'a'].push_back(s2[j]-'a');
                 break;
                }
            }
        }
        vector<int>topo=toposort(k,adj);  // this part is for converting the integer into the character
        string ans="";
        for(auto it:topo){
            ans=ans+char(it+'a');
        }
        return ans;
    }
};
int main(){

}