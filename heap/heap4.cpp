#include<bits/stdc++.h> //top 3 frequent number in given array
using namespace std;
int main(){
    int a[7]={ 1,1,1,3,2,2,4};
    map<int,int>m;
    int k=3;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
    for(int i=0;i<7;i++){   //this code is for finding the frequency of given array
       m[a[i]]++;
    }
    for(auto i=m.begin();i!=m.end();i++){
        q.push({i->second,i->first});
       if(q.size()>k){
        q.pop();
       }
    }
    while(!q.empty()){
        cout<<q.top().second<<" ";
        q.pop();
    } 
}