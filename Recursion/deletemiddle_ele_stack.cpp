// this is code for deleting the middle element of stack by using the recursion
#include<bits/stdc++.h>
using namespace std;

void solve(stack<int>&stk,int k){
    if(k==1){
        stk.pop();
        return;
    }
    int temp=stk.top();
    stk.pop();
    solve(stk,k-1);
    stk.push(temp);
}
int main(){
    cout<<"Enter the number of element you want to insert in stack"<<endl;
    int n;
    cin>>n;
    stack<int>stk;
    while(n!=0){
        int x;
        cin>>x;
       stk.push(x);
       n--;
    }
    int k=(stk.size()/2)+1;
    solve(stk,k);
    while(!stk.empty()){
        cout<<stk.top()<<endl;
        stk.pop();
    }
} 