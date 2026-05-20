#include<bits/stdc++.h>
using namespace std;
bool canformdate(const vector<int>&freq){
  vector<int>target(10,0);
  target[0]=3;
  target[1]=1;
  target[2]=2;
  target[3]=1;
  target[5]=1;
  for(int i=0;i<10;i++){
    if(freq[i]<target[i]){
      return false;
    }
  }
  return true;
}
int main(){
  int t;
  cin>>t;
  while(t--){
    int n;
    cin>>n;
    vector<int>digit(n);
    for(int i=0;i<n;i++){
      cin>>digit[i];
    }
    vector<int>freq(10,0);
    int ans=0;
    for(int i=0;i<n;i++){
      freq[digit[i]]++;
      if(canformdate(freq)){
        ans=i+1;
        break;
      }
    }
    cout<<ans<<endl;
  }
}