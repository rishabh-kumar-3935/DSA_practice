#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n=s.size();
    stack<string>st;
    stack<int>nst;

    string curr="";
    int num=0;

    for(char c:s){
        if(isdigit(c)){
            num=num*10+(c-'0');
        }else if(c=='['){
            st.push(curr);
            nst.push(num);

            num=0;
            curr="";
        }else if(c==']'){
            int repet=nst.top();
            nst.pop();
            string prev=st.top();
            st.pop();

            string temp="";
            for(int  i=0;i<repet;i++)
                temp+=curr;
            curr=prev+temp;
        }else{
            curr+=c;
        }
    }
    cout<<curr<<endl;
}