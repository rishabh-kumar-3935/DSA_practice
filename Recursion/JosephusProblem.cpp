// in this problem i have give the value of n and k . where n is number of people and kth possition i have to kill the kth possition person.repeat this process till end , at the end one person remain then i have to find which person have life

#include<bits/stdc++.h>
using namespace std;
void solve (vector<int>&v,int k, int index,int &ans){
  if(v.size()==1){
    ans=v[0];
    return;
  }
  index=(index+k)%v.size();
  v.erase(v.begin()+k);
  solve(v,k,index,ans);
}
int main(){

}