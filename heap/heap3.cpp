#include<bits/stdc++.h>  // nearest 3 numeber of give number in a given array
using namespace std;
int main(){
    int a[5]={32,31,43,23,13};  // { 1,0,12,8,18}
    priority_queue<pair<int,int>>q;
    for(int i=0;i<5;i++){
        q.push({abs(a[i]-31),a[i]});
        if(q.size()>3){
            q.pop();
        }
        
    }
    while(!q.empty()){
            cout<<q.top().second<<" ";
            q.pop();
        }
}