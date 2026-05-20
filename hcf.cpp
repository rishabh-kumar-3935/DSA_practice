#include<bits/stdc++.h>// this is code for the finding the highest common factor
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int mn;
    if(a>b){
        mn=b;
    }else{
        mn=a;
    }
    int hcf=1;
    for(int i=1;i<mn;i++){
        if(a%i==0 && b%i==0){
           hcf=i;
        }
    }
    cout<<hcf<<endl;
}