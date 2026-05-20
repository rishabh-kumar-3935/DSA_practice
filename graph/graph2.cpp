#include<bits/stdc++.h>
using namespace std;// through the process of list (store in list) complexity reduce much much smaller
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
    //if there is directed graph
    // for(int i=0;i<m;i++){
    //     int u,v;
        //(u-->v) u related to v but not v related to u
    //     cin>>u>>v;
    //     adj[u].push_back(1);
       
    // }
    
    return 0;
}
