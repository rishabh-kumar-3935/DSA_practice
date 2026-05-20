#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,r,s;
    vector<int>v;
    cin>>a;
    while(a){
        r=a%2;
       v.push_back(r);
       a=a/2;

    }
    s=v.size();
    reverse(v.begin(),v.end());
    for(int i=0;i<s;i++){
        cout<<v[i];
    }
return 0;
}
