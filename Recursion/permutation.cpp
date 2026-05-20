/*
if give string is ABC
 then i have to return the all permutation like
 ABC
 A_BC
 AB_C
 A_B_C
*/
#include<bits/stdc++.h>
using namespace std;
void solve(string ip,string op){
    if(ip.size()==0){
        cout<<op<<endl;
        return;
    }
    string op1=op;
    string op2=op;
    op1.push_back('_');
    op1.push_back(ip[0]);
    op2.push_back(ip[0]);
    ip.erase(ip.begin()+0);
    solve(ip,op1);
    solve(ip,op2);
    return;
}
int main(){
  solve("BC","A");
}