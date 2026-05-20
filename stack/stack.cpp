#include<bits/stdc++.h>  //paranthesis problem such as ((()))()=yes other wise no
using namespace std;
int main(){
    string s;
    cin>>s;
    bool isvalid = true;
    int l= s.size();
    stack<char>stk;
    for(int i=0;i<l;i++){
         if(s[i]=='(' && s[i]=='[' && s[i]=='{'){
            stk.push(s[i]);
         }else{
           if(stk.empty()){
               isvalid=false;
           }else{
            if(stk.top()==s[i]){
                stk.pop();
            }else{
               isvalid= false;
            }
           }
         }
    }
   if(!isvalid,!stk.empty()){
    cout<<"false"<<endl;

   }else{
    cout<<"True"<<endl;
   }
}