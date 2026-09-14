// shortest job first
#include<bits/stdc++.h>
using namespace std;
bool funct(vector<int>&v){
    sort(v.begin(),v.end());
    int t=0;
    int wt=0;
    for(int i=0;i<v.size();i++){
        wt+=t;
        t+=v[i];
    }
    return (wt/v.size());
}
int main(){

}