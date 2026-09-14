//this is code for finding the longest substring with without repeating character //variable size sliding window
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int i=0;
    int j=0;
    int mx=0;
    map<char,int>mp;

    while(j<s.size()){
       mp[s[j]]++;
       if(mp.size()==j-i+1){
        mx=max(mx,j-i+1);
        j++;
       }else if(mp.size()<j-i+1){
        while(mp.size()<j-i+1){
            mp[s[i]]--;
            if(mp[s[i]]==0){
                mp.erase(s[i]);
            }
            i++;
        }
         j++;
       } 
    }
    cout<<mx<<endl;
}