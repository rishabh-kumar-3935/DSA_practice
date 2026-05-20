#include<bits/stdc++.h>
using namespace std;
void solve(string s,int start,vector<string>&v){
     if (start == s.size()) {
        v.push_back(s);
        return;
    }
    unordered_set<char>mp;
    for(int i=start;i<s.size();i++){
        if(mp.find(s[i])==mp.end()){
            mp.insert(s[i]);
            swap(s[start],s[i]);
            solve(s,start+1,v);
            swap(s[start],s[i]);// this line is called the backtraking ,if i don't swap again then it start the work the result after the first swap but after using this is still start work on the original string
        }
    }
}
int main(){
    string s;
    cin>>s;
    vector<string>v;
    solve(s,0,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

}