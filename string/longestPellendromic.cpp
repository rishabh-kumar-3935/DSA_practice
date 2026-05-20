// this is code for longest palindromic substring
#include<bits/stdc++.h>
using namespace std;

int expand(string &s,int left,int right){
    while(left>=0 && right<s.size() && s[left]==s[right]){
        left--;
        right++;
    }
    return right-left-1;
}

string longestpelindrome(string s){
    int start=0,end=0;
    for(int i=0;i<s.size();i++){
        int len1=expand(s,i,i);
        int len2=expand(s,i,i+1);
        int maxlen=max(len1,len2);
        if(maxlen>end-start+1){
            start=i-(maxlen-1)/2;
            end=i+maxlen/2;
        }
    }
    return s.substr(start,end-start+1);
}
int main(){
    string s;
    cin>>s;
    int n=s.size();
    cout<<longestpelindrome(s)<<endl;
}