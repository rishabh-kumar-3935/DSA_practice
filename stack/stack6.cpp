#include<bits/stdc++.h>
using namespace std;
int func(int t, int a[]){                //vector<int>&a
    vector<int>l;
    vector<int>r;
    stack<pair<int,int>>stk;
    stack<pair<int,int>>s;
    vector<int>w;
    vector<int>A;
    for(int i=0;i<t;i++){
        if(stk.empty()){
            l.push_back(-1);

        }else if(!stk.empty() && stk.top().first<a[i]){
            l.push_back(stk.top().second);
        }else if(!stk.empty() && stk.top().first>=a[i]){
           while(!stk.empty() && stk.top().first >=a[i]){
            stk.pop();
           }
           if(stk.empty()){
            stk.pop();
           }else{
            l.push_back(stk.top().second);
           }
        }
        stk.push({a[i],i});
    } 
    for(int i=t-1;i>=0;i--){
        if(s.empty()){
            r.push_back(-1);

        }else if(!s.empty() && s.top().first<a[i]){
            r.push_back(s.top().second);
        }else if(!s.empty() && s.top().first>=a[i]){
           while(!s.empty() && s.top().first>=a[i]){
            s.pop();
           }
           if(s.empty()){
            s.pop();
           }else{
            r.push_back(s.top().second);
           }
        }
        s.push({a[i],i});
    } 
    reverse(r.begin(),r.end());
    for(int i=0;i<t;i++){
        w[i]=l[i]-r[i]-1;
    }
    for(int i=0;i<t;i++){
        A[i]=w[i]*a[i];
    }
    return *max_element(A.begin(),A.end());

}
int main(){
    int t;
    cin>>t;
   int a[t];
   for(int i=0;i<t;i++){
    cin>>a[i];
   }
    // vector<int>a(t);
    int res = func(t , a);
    cout<<res<<endl;
    
}