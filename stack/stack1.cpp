#include<bits/stdc++.h>  //nearest greatest to the right 
using namespace std;
int main(){
    vector<int>v={6,3,8,2,8,1,9};
    int n=v.size();
    stack<int>stk;
    vector<int>r;
    for(int i=n-1;i>=0;i--){
        if(stk.empty()){
          r.push_back(-1);
        }else if(!stk.empty() && stk.top()>v[i]){
            r.push_back(stk.top());
        }else if(!stk.empty() && stk.top()<=v[i]){
            while(!stk.empty() && stk.top()<=v[i]){
                stk.pop();

            }
            if(stk.empty()){
                r.push_back(-1);
            }else if(stk.top()>v[i]){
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