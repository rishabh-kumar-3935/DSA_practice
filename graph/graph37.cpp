#include<bits/stdc++.h>
using namespace std;
int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    #endif
    Disjointset ds(7);
    ds.unionbysize(1,2);
    ds.unionbysize(2,3);
    ds.unionbysize(4,5);
    ds.unionbysize(6,7);
    ds.unionbysize(5,6);
    if(ds.findupar(3)==ds.findupar(7)){
        cout<<"same\n";
    }else cout<<"not same\n";
   
    ds.unionbysize(3,7);
    if(ds.findupar(3)==ds.findupar(7)){
        cout<<"same\n";
    }
    else cout<<"not same\n";
    

    return 0;
}