#include<bits/stdc++.h>
using namespace std;

void insert(stack<int>&stk,int temp){
    if(stk.size()==0 || stk.top()) {
        stk.push(temp);
        return;
    }
    int val=stk.top();
    stk.pop();
    insert(stk,temp);
    stk.push(val);

}
void sort(stack<int> &stk){
    if(stk.size()==1){
        return;
    }
    int temp=stk.top();
    stk.pop();
    sort(stk);
    insert(stk,temp);
    return;
}
int main(){
   stack<int>stk;
   stk.push(5);
   stk.push(0);
   stk.push(1);
   stk.push(2);
   sort(stk);
   while(!stk.empty()){
    cout<<stk.top()<<" ";
    stk.pop();
   }
}