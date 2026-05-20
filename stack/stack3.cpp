#include<bits/stdc++.h>  //nearest greater to the left
using namespace std;
int main(){
    vector<int>v={5,2,6,1,8,9,4};
    int n=v.size();
    vector<int>r;
    stack<int>stk;
    for(int i=0;i<n;i++){
        if(stk.empty()){
            r.push_back(-1);

        }else if(!stk.empty() && stk.top()>v[i]){
            r.push_back(stk.top());
        }else if(!stk.empty()&& stk.top()<=v[i]){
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
    for(int i=0;i<n;i++){
        cout<<r[i]<<" ";
    }
}