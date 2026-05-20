#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[7] ={1,1,1,3,2,2,4};
    map<int,int>m;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
    for(int i=0;i<7;i++){
        m[a[i]]++;
    }
    for(auto i=m.begin();i!=m.end();i++){
        q.push({i->second,i->first});

    }
    while(q.size()>0){
      int f=q.top().first;
     int ele=q.top().second;
     for(int i=1;i<=f;i++){
         cout<<ele<<endl;
         q.pop();
    }
    }
    
}