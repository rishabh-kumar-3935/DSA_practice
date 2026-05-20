// this is code for the finding the permutation of first string exist in second string or not
//approch is sliding window+frequency count
#include<bits/stdc++.h>
using namespace std;

 bool isexist(string s,string t){
    vector<int>freq1(26,0),freq2(26,0);

    for(char c: s)freq1[c-'a']++;
    int n=s.size();
    for(int i=0;i<n;i++){
        freq2[t[i]-'a']++;
    }
    int m=t.size();
    if(freq1==freq2){
        return true;
    }
    for(int i=n;i<m;i++){
      freq2[t[i]-'a']++;
      freq2[t[i-n]-'a']--;
    
      if(freq1==freq2){
        return true;
      }
        
    }
    return false;
 }
int main(){
    string s,t;
    cin>>s>>t;
   bool flag=isexist(s,t);
   cout<<flag<<endl;
}