#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5]={3,6,4,10,32};//K(th) smallest element in array ;if he talk about the smallest the we have to think about maximum array
    int k;
    cin>>k;
    priority_queue<int>h;
    for(int i=0;i<5;i++){
        h.push(a[i]);
        if(h.size()>k){
            h.pop();
        }
    }

    cout<<h.top()<<endl;
}