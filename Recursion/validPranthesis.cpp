//This is code for finding the all valid parenthesis 
#include<bits/stdc++.h>
using namespace std;
void solve(int opb,int clob,string op,vector<string>&v){
    if(opb==0 && clob ==0){
        v.push_back(op);
        return;
    }
    if(opb!=0){
        string op1=op;
        op1.push_back('(');
       
        solve(opb-1,clob,op1,v);
        
    }
    if(clob>opb){
        string op2=op;
        op2.push_back(')');
       
        solve(opb,clob-1,op2,v);
    }
}
int main(){
   vector<string>v;
   solve(3,3,"",v);
   for(auto it: v){
    cout<<it<<endl;
   }
}