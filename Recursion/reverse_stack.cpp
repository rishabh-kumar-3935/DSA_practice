#include<bits/stdc++.h>
using namespace std;

void insert(stack<int>&stk,int ele){
    if(stk.size()==0){
        stk.push(ele);
        return;
    }
    int temp=stk.top();
    stk.pop();
    insert(stk,ele);
    stk.push(temp);
   return;
}

void reverse(stack<int>&stk){
    if(stk.size()==1){
        return;
    }
    int temp=stk.top();
    stk.pop();
    reverse(stk);
    insert(stk,temp);
   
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

    reverse(stk);
    while(!stk.empty()){
        cout<<stk.top()<<endl;
        stk.pop();
    }
}