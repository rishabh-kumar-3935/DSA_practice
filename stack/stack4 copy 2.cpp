#include<bits/stdc++.h>     //nearest smallest to the right
using namespace std;
int main(){
    vector<int>v={5,3,6,2,8,7,9};
    stack<int>stk;
    vector<int>r;
    int n=v.size();
    for(int i=n-1;i>=0;i--){
        if(stk.empty()){
            r.push_back(-1);

        }else if(!stk.empty() && stk.top()<v[i]){
            r.push_back(stk.top());
        }else if(!stk.empty() && stk.top()>=v[i]){
            while(!stk.empty() && stk.top()>=v[i]){
                stk.pop();
            }
            if(stk.empty()){
                r.push_back(-1);
            }else if(stk.top()<v[i]){
                r.push_back(stk.top());
            }
        }
        stk.push(v[i]);
    }
    reverse(r.begin(),r.end());
    for(int i=0;i<n;i++){
        cout<<r[i]<<" ";
    }
}