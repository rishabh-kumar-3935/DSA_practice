#include<bits/stdc++.h>// 'k' closet point to origin .k is the number of cordinate 
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n][n-2];
    for(int i=0;i<n;i++){
        for(int j=0;j<n-2;j++){
            cin>>a[i][j];
        }
    }
    priority_queue<pair<int,pair<int,int>>>q;  //this is a queue for storing the pair of the (integer) and (pair of integer);
    for(int i=0;i<n;i++){
        q.push({(a[i][0]*a[i][0]+a[i][1]*a[i][1]),{a[i][0],a[i][1]}});//whenever we push in the pair then we have to take in mind 
        if(q.size()>2){                                               // pair are always push in the curly bracket{};
            q.pop();
        }
    }
    while(!q.empty()){
        pair<int,int>p=q.top().second;
       cout<<p.first<<" "<<p.second <<endl;
       q.pop();
    }
}