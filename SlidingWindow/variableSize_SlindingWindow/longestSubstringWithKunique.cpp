//this is code for finding the longest Substring with k unique character //variable size sliding window

#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter the string: ";
    string s;
    cin>>s;
    cout<<"number of unique character needed: ";
    int k;
    cin>>k;

    int i=0;
    int j=0;
    int mx=0;
    map<char,int>mp;

    while(j<s.size()){
      mp[s[j]]++;
      if(mp.size()<k){
        j++;
      }else if(mp.size()==k){
        mx=max(mx,j-i+1);
        j++;
      }else{
        while(mp.size()>k){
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