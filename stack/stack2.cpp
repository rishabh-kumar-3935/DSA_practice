#include<bits/stdc++.h>   //number of possible paranthesis in given string like[(()))())] =6
using namespace std;
int main(){
    string s;
    cin>>s;
    int a=0;
    int l=s.size();
    stack<char>stk;
    for(int i=0;i<l;i++){
       if(s[i]=='('){
          stk.push(s[i]);
       }else{
         if(!stk.empty()){
             stk.pop();
             a++;
         }
       }
    }
    cout<<2*a<<endl;

}