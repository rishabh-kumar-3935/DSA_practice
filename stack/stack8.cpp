#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    stack<int>stk;
    stack<int>ss;
    for(int i=0;i<n;i++){
        cin>>a[i];

    }
    for(int i=0;i<n;i++){
        if(stk.empty()){
            stk.push(a[i]);
            ss.push(a[i]);
        }else if(ss.top()>=a[i]){
            stk.push(a[i]);
            ss.push(a[i]);
        }else if(ss.top()<a[i]){
            stk.push(a[i]);
            
        }
    }
    while(!stk.empty()){
        cout<<stk.top()<<" ";
        stk.pop();
    }
    
    while(!ss.empty()){
        cout<<ss.top()<<" ";
        ss.pop();
    }
}