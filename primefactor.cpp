#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    vector<int>v;
    for(int i=1;i<a;i++){
      if(a%i==0){
         v.push_back(i);
      }
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}