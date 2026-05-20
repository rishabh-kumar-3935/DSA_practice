// this is code for determining if two string are in premutation or not
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1,s2;
    cin>>s1>>s2;
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    if(s1==s2){
        cout<<"yes these two string are in permutation of each other"<<endl;
    }
    else{
        cout<<"no these two string are not in permutation of each other"<<endl;
    }
    return 0;
}