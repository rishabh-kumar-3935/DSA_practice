// this is program for the permutaino fo give string such that
/*
a1b2
ans
a1b2
a1B2
A1b2
A1B2

*/
#include<bits/stdc++.h>
using namespace std;
void solve(string ip, string op,vector<string>&v){
    if(ip.size()==0){
        v.push_back(op);
        return;
    }
    if(isalpha(ip[0])){
        string op1=op;
        string op2=op;
        op1.push_back(tolower(ip[0]));
        op2.push_back(toupper(ip[0]));
        ip.erase(ip.begin()+0);
        solve(ip,op1,v);
        solve(ip,op2,v);

    }else{
        string op1=op;
        op1.push_back(ip[0]);
        ip.erase(ip.begin()+0);
        solve(ip,op1,v);
    }
    
}
int main(){
  vector<string>s;
  string ip="a1b2";
  string op="";
  solve(ip,op,s);
  for(auto it:s){
    cout<<it<<endl;
  }
}